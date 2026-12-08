/* Register-exact original call bridge (ADR 0030).

   cm_regcall() calls the original routine at `target` ON the caller's virtual
   stack, with the caller's whole general register file, and hands back every
   register the routine left, its EFLAGS, and the number of bytes it popped. It
   computes nothing: the routine stays the original code, bound like every other
   cm_fn_<va> callee. Inline assembly stays forbidden in recovery/c sources; the
   assembly lives only here, as one file-scope thunk on the ADR 0010 pattern.

   Contract (the listing below is the whole implementation):
   - Call: the three arguments (target, regs, vsp) arrive in EAX, EDX and ECX (regparm(3)); the stack holds only the
     return address, and the thunk pops nothing.
   - In: EAX, ECX, EDX, EBX, ESI, EDI and EBP load from *regs. EFLAGS are not
     loaded: the callee starts with the flags of the thunk's last compare, so a
     caller that needs flags as a callee input cannot use this bridge (the
     generator treats flags as dead at a call, as it does for a plain call).
     The direction flag and the x87 and SSE state are not touched either way.
   - Stack: the machine ESP is set to `vsp`, the virtual ESP at the original
     CALL (the first argument slot), and the routine is CALLed there. Arguments
     therefore sit at their true addresses (a pointer to an argument slot is a
     pointer to the slot), there is no size limit on them, and the routine's
     own frame and dead data land in the virtual stack below `vsp`, exactly as
     in the original.
   - Layout the caller must provide (the generator does, and the thunk checks
     the part it can see, executing UD2 otherwise): the machine ESP at entry is
     below `vsp`, and `*regs` lies above `vsp`. The C function holds its virtual
     stack in a block taken from the stack last (alloca), so that block is the
     lowest live object of its machine frame, and nothing below it is needed
     after the call: the routine's frames grow down through the unused part of
     the block and then through free stack, as the original's did.
   - State: the thunk keeps nothing on the machine stack below `vsp`. Its own
     state (the return address, the caller's EBX, ESI, EDI, EBP and ESP, the
     previous anchor) lives in *regs, above the block. Three words of global
     state remain, one 12-byte object defined once (a linkonce data section):
     word 0 the open record (restored last-in first-out), words 1 and 2 two
     scratch words used between a few adjacent instructions.
   - Out: the seven registers and EFLAGS land in *regs at the callee's return;
     regs->pop is the callee's measured stack-pointer change in bytes (0 for a
     cdecl return, N for `ret N`; a callee that returns with its stack lower
     than it found it gives a negative value as an unsigned wrap-around, which
     no generated check accepts).
   - Re-entrancy: a routine may reach cm_regcall again (through recovered
     code). Not thread-safe: the global words are not per-thread, and an
     unwind (SEH, longjmp) that skips a return leaves _cm_regcall_cur at a dead
     record until the next call overwrites it.
   - x87: cm_regcall_st0 is the same code under a second name. A callee that
     returns a value in ST0 leaves it there, and the long double return type
     makes the C caller read it. For any other callee use cm_regcall; a callee
     that pushes the x87 stack unseen by its declared return type is not
     modelled. The bridge cannot present a live x87 value to the callee (the
     values live in C long doubles; only a per-helper bridge such as
     cmre_x87.h can load them), so the generator refuses a bridged call while
     its x87 depth is above zero. */
#ifndef CMRE_REGCALL_H
#define CMRE_REGCALL_H

#include "cmre.h"

struct cm_regs {
    u32 eax, ecx, edx, ebx, esi, edi, ebp, eflags, pop;
    u32 vsp, ret, esp, sebx, sesi, sedi, sebp, prev;    /* the thunk's own state; not for callers */
};

/* regparm(3): target in EAX, regs in EDX, vsp in ECX, so nothing is pushed for the call and nothing but alignment
   filler can lie below the caller's block at a bridged call (cmre.translit.bridged_layout_problems checks it). */
#define CM_REGCALL_ARGS __attribute__((regparm(3)))
void CM_REGCALL_ARGS cm_regcall(u32 target, struct cm_regs *regs, u32 vsp);
long double CM_REGCALL_ARGS cm_regcall_st0(u32 target, struct cm_regs *regs, u32 vsp);

__asm__(
    "\t.section .data$cm_regcall_state,\"w\"\n"
    "\t.linkonce discard\n"
    "\t.globl _cm_regcall_cur\n"
    "_cm_regcall_cur:\t.long 0, 0, 0\n"
    "\t.section .text$cm_regcall,\"x\"\n"
    "\t.linkonce discard\n"
    "\t.globl _cm_regcall\n"
    "\t.globl _cm_regcall_st0\n"
    "_cm_regcall:\n"
    "_cm_regcall_st0:\n"
    "\tmovl %eax, _cm_regcall_cur+4\n"
    "\tmovl %edx, %eax\n"
    "\tmovl %ebx, 48(%eax)\n"
    "\tmovl %esi, 52(%eax)\n"
    "\tmovl %edi, 56(%eax)\n"
    "\tmovl %ebp, 60(%eax)\n"
    "\tmovl %ecx, 36(%eax)\n"
    "\tmovl (%esp), %edx\n"
    "\tmovl %edx, 40(%eax)\n"
    "\tmovl %esp, 44(%eax)\n"
    "\tmovl _cm_regcall_cur, %edx\n"
    "\tmovl %edx, 64(%eax)\n"
    "\tmovl %eax, _cm_regcall_cur\n"
    "\tcmpl %esp, %ecx\n"
    "\tjbe 9f\n"
    "\tcmpl %ecx, %eax\n"
    "\tjbe 9f\n"
    "\tmovl %ecx, %esp\n"
    "\tmovl 4(%eax), %ecx\n"
    "\tmovl 8(%eax), %edx\n"
    "\tmovl 12(%eax), %ebx\n"
    "\tmovl 16(%eax), %esi\n"
    "\tmovl 20(%eax), %edi\n"
    "\tmovl 24(%eax), %ebp\n"
    "\tmovl (%eax), %eax\n"
    "\tcall *_cm_regcall_cur+4\n"
    "\tmovl %eax, _cm_regcall_cur+8\n"
    "\tmovl _cm_regcall_cur, %eax\n"
    "\tmovl %ebx, 12(%eax)\n"
    "\tmovl %ecx, 4(%eax)\n"
    "\tmovl %edx, 8(%eax)\n"
    "\tmovl %esi, 16(%eax)\n"
    "\tmovl %edi, 20(%eax)\n"
    "\tmovl %ebp, 24(%eax)\n"
    "\tmovl _cm_regcall_cur+8, %ecx\n"
    "\tmovl %ecx, (%eax)\n"
    "\tmovl %esp, %ecx\n"
    "\tleal 32(%eax), %esp\n"
    "\tpushfl\n"
    "\tsubl 36(%eax), %ecx\n"
    "\tmovl %ecx, 32(%eax)\n"
    "\tmovl 48(%eax), %ebx\n"
    "\tmovl 52(%eax), %esi\n"
    "\tmovl 56(%eax), %edi\n"
    "\tmovl 60(%eax), %ebp\n"
    "\tmovl 64(%eax), %edx\n"
    "\tmovl %edx, _cm_regcall_cur\n"
    "\tmovl 40(%eax), %ecx\n"
    "\tmovl 44(%eax), %esp\n"
    "\taddl $4, %esp\n"
    "\tjmp *%ecx\n"
    "9:\tud2\n"
    "\t.text\n");

#endif
