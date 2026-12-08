/* Register-exact original call bridge (ADR 0030).

   cm_regcall() calls the original routine at `target` with the caller's whole
   general register file and a copy of the virtual stack, and hands back every
   register the routine left, its EFLAGS, and the number of bytes it popped. It
   computes nothing: the routine stays the original code, bound like every other
   cm_fn_<va> callee. Inline assembly stays forbidden in recovery/c sources; the
   assembly lives only here, as one file-scope thunk on the ADR 0010 pattern.

   Contract (the listing below is the whole implementation):
   - In: EAX, ECX, EDX, EBX, ESI, EDI and EBP load from *regs. ESP is the
     thunk's own frame. EFLAGS are not loaded: the callee sees whatever the
     thunk's last instruction left, so a caller that needs flags as a callee
     input cannot use this bridge (the generator treats flags as dead at a
     call, as it does for a plain call). The direction flag and the x87 and
     SSE state are not touched in either direction.
   - Virtual stack: CM_REGCALL_WINDOW (256) bytes are read from `vsp`, the
     virtual ESP at the original CALL (the first argument slot), and presented
     to the callee as its stack, one return address below. `vsp` must have
     CM_REGCALL_WINDOW readable bytes; extra bytes are harmless to a callee.
     The thunk never reads past vsp + 256.
   - Out: the seven registers and EFLAGS land in *regs at the callee's return;
     regs->pop is the callee's measured stack-pointer change in bytes (0 for a
     cdecl return, N for `ret N`). A pop above CM_REGCALL_WINDOW, or a callee
     that returns with its stack pointer below where it found it, executes UD2:
     the window was too small to hold the callee's arguments, and the result
     would be meaningless.
   - Argument slots: the callee owns its copy. Each dword the callee changed
     is copied back to the virtual stack; a dword it did not change is left
     alone, so a store the callee made through a pointer into the virtual
     stack is never overwritten with the stale copy.
   - Re-entrancy: the frame anchor lives in _cm_regcall_sp, saved and restored
     LIFO around every call, so a callee may call cm_regcall again. The two
     data words are not per-thread: concurrent threads cannot share the bridge.
   - x87: cm_regcall_st0 is the same code under a second name. A callee that
     returns a value in ST0 leaves it there, and the long double return type
     makes the C caller read it. For any other callee use cm_regcall; a callee
     that pushes the x87 stack unseen by its declared return type is not
     modelled and shows up as a changed x87 depth. The bridge cannot present a
     live x87 value to the callee (the values live in C long doubles; only a
     per-helper bridge such as cmre_x87.h can load them). */
#ifndef CMRE_REGCALL_H
#define CMRE_REGCALL_H

#include "cmre.h"

struct cm_regs {
    u32 eax, ecx, edx, ebx, esi, edi, ebp, eflags, pop;
};

#define CM_REGCALL_WINDOW 256u

void CM_CDECL cm_regcall(u32 target, struct cm_regs *regs, u32 vsp);
long double CM_CDECL cm_regcall_st0(u32 target, struct cm_regs *regs, u32 vsp);

__asm__(
    "\t.section .text$cm_regcall,\"x\"\n"
    "\t.linkonce discard\n"
    "\t.globl _cm_regcall\n"
    "\t.globl _cm_regcall_st0\n"
    "_cm_regcall:\n"
    "_cm_regcall_st0:\n"
    "\tpushl %ebp\n"
    "\tpushl %ebx\n"
    "\tpushl %esi\n"
    "\tpushl %edi\n"
    "\tpushl _cm_regcall_sp\n"
    "\tmovl %esp, %ebp\n"
    "\tsubl $512, %esp\n"
    "\tmovl 32(%ebp), %esi\n"
    "\txorl %ecx, %ecx\n"
    "1:\tmovl (%esi,%ecx,4), %eax\n"
    "\tmovl %eax, (%esp,%ecx,4)\n"
    "\tmovl %eax, 256(%esp,%ecx,4)\n"
    "\tincl %ecx\n"
    "\tcmpl $64, %ecx\n"
    "\tjb 1b\n"
    "\tmovl %esp, _cm_regcall_sp\n"
    "\tmovl 28(%ebp), %eax\n"
    "\tmovl 4(%eax), %ecx\n"
    "\tmovl 8(%eax), %edx\n"
    "\tmovl 12(%eax), %ebx\n"
    "\tmovl 16(%eax), %esi\n"
    "\tmovl 20(%eax), %edi\n"
    "\tmovl 24(%eax), %ebp\n"
    "\tmovl (%eax), %eax\n"
    "\tcall *536(%esp)\n"
    "\tmovl %esp, _cm_regcall_after\n"
    "\tmovl _cm_regcall_sp, %esp\n"
    "\tpushfl\n"
    "\tpushl %ebp\n"
    "\tpushl %edi\n"
    "\tpushl %esi\n"
    "\tpushl %ebx\n"
    "\tpushl %edx\n"
    "\tpushl %ecx\n"
    "\tpushl %eax\n"
    "\tmovl 572(%esp), %edx\n"
    "\tmovl (%esp), %ecx\n"
    "\tmovl %ecx, (%edx)\n"
    "\tmovl 4(%esp), %ecx\n"
    "\tmovl %ecx, 4(%edx)\n"
    "\tmovl 8(%esp), %ecx\n"
    "\tmovl %ecx, 8(%edx)\n"
    "\tmovl 12(%esp), %ecx\n"
    "\tmovl %ecx, 12(%edx)\n"
    "\tmovl 16(%esp), %ecx\n"
    "\tmovl %ecx, 16(%edx)\n"
    "\tmovl 20(%esp), %ecx\n"
    "\tmovl %ecx, 20(%edx)\n"
    "\tmovl 24(%esp), %ecx\n"
    "\tmovl %ecx, 24(%edx)\n"
    "\tmovl 28(%esp), %ecx\n"
    "\tmovl %ecx, 28(%edx)\n"
    "\tmovl _cm_regcall_after, %eax\n"
    "\tsubl %esp, %eax\n"
    "\tsubl $32, %eax\n"
    "\tcmpl $256, %eax\n"
    "\tja 4f\n"
    "\tmovl %eax, 32(%edx)\n"
    "\tmovl 576(%esp), %esi\n"
    "\tleal 32(%esp), %edi\n"
    "\txorl %ecx, %ecx\n"
    "2:\tmovl (%edi,%ecx,4), %eax\n"
    "\tcmpl 256(%edi,%ecx,4), %eax\n"
    "\tje 3f\n"
    "\tmovl %eax, (%esi,%ecx,4)\n"
    "3:\tincl %ecx\n"
    "\tcmpl $64, %ecx\n"
    "\tjb 2b\n"
    "\tmovl 544(%esp), %eax\n"
    "\tmovl %eax, _cm_regcall_sp\n"
    "\tleal 544(%esp), %esp\n"
    "\tpopl %eax\n"
    "\tpopl %edi\n"
    "\tpopl %esi\n"
    "\tpopl %ebx\n"
    "\tpopl %ebp\n"
    "\tret\n"
    "4:\tud2\n"
    "\t.comm _cm_regcall_sp,4\n"
    "\t.comm _cm_regcall_after,4\n"
    "\t.text\n");

#endif
