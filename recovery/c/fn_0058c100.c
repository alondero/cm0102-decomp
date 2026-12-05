#include "cmre.h"

/* fn_0058c100 -- preferred-image VA 0x0058c100, image base 0x00400000.
   CM0102 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Original module: e:\dev\cm3\cm3 00-01\cm3\code\comp\intercomp\fifa_confed.cpp

   UNVALIDATED CANDIDATE -- must not be accepted as-is.
   The semantic gate's only mismatch is the word the harness's indirect-call
   stub records below the four arguments of the call at 0x0058c191.  In the
   original that word holds the caller's EDI: `push edi` (0x0058c182) is a
   delayed save of the callee-saved register and `pop edi` (0x0058c233)
   takes it back.  The callee consumes only the four arguments (0x10 bytes:
   the stack depth at 0x0058c1a3 and 0x0058c1a9 and the `mov ecx, [esp+0x418]`
   at 0x0058c2ad all follow from it), so the saved word is never read by the
   callee, but the harness stub records it and compares it.  Plain C cannot
   read the caller's incoming EDI on this ABI (no inline assembly), so that
   word cannot be reproduced; every other compared value matches (597 of the
   600 generated cases pass; the failures are exactly the cases whose
   incoming EDI is non-zero).  The private c_hints proposal for fn_0058c100
   carries the evidence for the harness decision.

   Frame layout (all displacements are relative to L, the local block that
   `sub esp, 0x40c` creates at 0x0058c115):
     L+0x000 .. L+0x40b  local block (0x40c bytes)
     L-0x004            saved EBX home (push ebx, 0x0058c11b)
     L-0x008            saved EBP home (push ebp, 0x0058c11c)
     L-0x00c            saved ESI home (push esi, 0x0058c11d)
     L-0x010            delayed EDI save home (push edi, 0x0058c182)
     L+0x40c            SEH record { prev, handler, state }
   The vtable call at 0x0058c191 is a thiscall: `mov ecx, esi` (0x0058c18f)
   passes the receiver in ECX and the four pushes at 0x0058c187/0x0058c18c/
   0x0058c18d/0x0058c18e are its stack arguments; the callee pops 0x10 bytes.
   Evidence for the 0x10 cleanup: after the call ESP is L-0x10, because
   `mov dword ptr [esp + 0x18], eax` (0x0058c1a3) then addresses L+0x008 and
   `mov dword ptr [esp + 0x424], ebp` (0x0058c1a9) then addresses L+0x414,
   the SEH state word.  The `push edi` at 0x0058c182 is therefore a delayed
   save of the callee-saved EDI (it is restored by `pop edi` at 0x0058c233,
   which reads exactly that slot), not a fifth argument: a fifth argument
   would make the callee pop 0x14 bytes and `pop edi` would then read a slot
   the callee had already consumed (the saved ESI home), which would also
   shift the `mov ecx, dword ptr [esp+0x418]` at 0x0058c2ad off the SEH prev.
   The vtable slot is therefore declared with exactly four stack arguments
   below, and no fifth source argument is added.  Plain C cannot reproduce
   the saved word itself: the caller's incoming EDI lives only in the EDI
   register on this ABI, and the original's callee never reads the word. */

typedef u32 CM_THISCALL (*vcall_t)(u32 self, u32 a1, u32 a2, u32 a3, u32 a4);

extern void cm_fn_005e8290(const char *p1, const char *p2, int p3);
extern u32 CM_THISCALL cm_fn_00684230(u32 self);
/* 22 stack dwords are pushed at 0x0058c1bc..0x0058c203 and the receiver is
   loaded into ECX at 0x0058c204; the callee pops all 22 (0x58 bytes). */
extern u32 * CM_THISCALL cm_fn_0068b100(u32 *p1, u32 p2, u32 p3, u32 p4, u32 p5,
     u32 p6, u32 p7, u32 p8, u32 p9, u32 p10, u32 p11, u32 p12, u32 p13,
     u32 p14, u32 p15, u32 p16, u32 p17, u32 p18, u32 p19, u32 p20, u32 p21,
     u32 p22, u32 p23);
/* cdecl: the three arguments pushed at 0x0058c159/0x0058c15e/0x0058c26b (and
   at 0x0058c265/0x0058c26a/0x0058c26b) are not popped by the callee; the
   single `add esp, 0x24` at 0x0058c291 clears all nine dwords at once. */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 a4);

u32 CM_THISCALL cm_fn_0058c100(u32 *param_1)
{
    volatile struct { void *prev; void *handler; u32 state; } frame;
    union {
        u8 b[0x40c];
        u32 w[(0x40c + 3) / 4];
    } scratch;
    u32 thisp = (u32)param_1;
    u32 vtable, alloc, alloc2, edi_val, result, i, srcbase;
    u32 *dst;
    u32 msg_a, msg_b, msg_line;
    u32 edx_res, arg8, arg9, arg10, arg13, arg16, arg19;
    vcall_t vt;
    char *msg;

    /* 0x0058c100-0x0058c10e: link the SEH record (push -1 / push handler /
       push prev, then mov fs:[0], esp). */
    frame.prev = CM_FS(void *, 0);
    frame.handler = (void *)0x958dae;
    frame.state = 0xffffffffu;
    CM_FS(void *, 0) = (void *)&frame;

    /* 0x0058c120-0x0058c127: new(0x10); ebx = eax (low dword of the
       64-bit return). */
    alloc = (u32)cm_fn_00944e46(0x10);

    if (alloc == 0) {
        /* 0x0058c132-0x0058c14b: format the message into L+0x20c and L+0x00c. */
        cm_fn_00944cff((u32)0x9c7474, 0, 0,
                       (void *)&scratch.b[0x20c], (void *)&scratch.b[0x0c]);
        msg_a = (u32)&scratch.b[0x20c];
        msg_b = (u32)&scratch.b[0x0c];
        msg_line = 0x2b3;
    } else {
        /* 0x0058c164-0x0058c17e: four dwords from [esi+0xee]+4,+12,+20,+28
           into the 0x10 block; [esi+0xee] is reloaded on every iteration. */
        dst = (u32 *)alloc;
        for (i = 0; i < 4; i++) {
            srcbase = *(volatile u32 *)(thisp + 0xee);
            *dst++ = *(u32 *)(srcbase + i * 8 + 4);
        }

        /* 0x0058c180-0x0058c191: indirect thiscall through vtable slot 0x3c.
           Argument order (right to left): 0, L+0x000, L+0x004, 0. */
        vtable = *(u32 *)thisp;
        vt = *(vcall_t *)(vtable + 0x3c);
        edi_val = vt(thisp, 0, (u32)&scratch.w[0], (u32)&scratch.w[1], 0);

        /* 0x0058c194-0x0058c1a0: new(0xee).  A 64-bit integer return travels
           in EDX:EAX, so the high half of the return value is exactly the
           EDX the listing keeps live for the partial register writes below. */
        {
            unsigned long long ret = cm_fn_00944cf1(0xee);
            alloc2 = (u32)ret;
            edx_res = (u32)(ret >> 32);
        }
        /* 0x0058c1a3: the new pointer is stored at L+0x008. */
        scratch.w[2] = alloc2;
        /* 0x0058c1a9: the SEH state word becomes 0. */
        frame.state = 0;

        if (alloc2 == 0) {
            /* 0x0058c20d: xor eax, eax */
            result = 0;
        } else {
            /* 0x0058c1b2: mov cx, word ptr [esi+0xd9] replaces CX only, so
               the upper half of ECX survives the two calls above; it is the
               value ECX had at 0x0058c18f (esi). */
            arg19 = (thisp & 0xffff0000u) | (u32)*(u16 *)(thisp + 0xd9);
            /* 0x0058c1b9: mov dl, byte ptr [esi+0x51] replaces DL only. */
            arg16 = (edx_res & 0xffffff00u) | (u32)*(u8 *)(thisp + 0x51);
            /* 0x0058c1ca: mov dx, word ptr [esi+0x40] replaces DX (and DL). */
            arg13 = (edx_res & 0xffff0000u) | (u32)*(u16 *)(thisp + 0x40);
            /* 0x0058c1de / 0x0058c1ec: the CL writes replace the low byte of
               the ECX pointer values. */
            arg8 = ((thisp + 0xbe) & 0xffffff00u) | (u32)*(u8 *)(thisp + 0xc2);
            arg10 = ((thisp + 0xbe) & 0xffffff00u) | (u32)*(u8 *)(thisp + 0xc4);
            /* 0x0058c1e5: the DL write replaces the low byte of the EDX
               pointer value. */
            arg9 = ((thisp + 0xc5) & 0xffffff00u) | (u32)*(u8 *)(thisp + 0xc3);

            /* 0x0058c1bc-0x0058c206: 22 pushes, receiver ECX = the 0xee
               block (mov ecx, eax at 0x0058c204). */
            result = (u32)cm_fn_0068b100(
                (u32 *)alloc2,                /* ECX receiver (0x0058c204) */
                thisp,                        /* arg1  (push esi,  0x0058c203) */
                4,                            /* arg2  (push 4,    0x0058c201) */
                alloc,                        /* arg3  (push ebx,  0x0058c200) */
                1,                            /* arg4  (push 1,    0x0058c1fe) */
                *(u32 *)(thisp + 4),          /* arg5  (push ecx,  0x0058c1fd) */
                edi_val,                      /* arg6  (push edi,  0x0058c1fc) */
                *(volatile u32 *)&scratch.w[0],/* arg7  (push edx,  0x0058c1fb) */
                arg8,                         /* arg8  (push ecx,  0x0058c1f7) */
                arg9,                         /* arg9  (push edx,  0x0058c1f2) */
                arg10,                        /* arg10 (push ecx,  0x0058c1eb) */
                thisp + 0xc5,                 /* arg11 (push edx,  0x0058c1e4) */
                thisp + 0xbe,                 /* arg12 (push ecx,  0x0058c1dd) */
                arg13,                        /* arg13 (push edx,  0x0058c1d0) */
                0,                            /* arg14 (push ebp,  0x0058c1cf) */
                *(volatile u32 *)&scratch.w[1],/* arg15 (push ecx,  0x0058c1ce) */
                arg16,                        /* arg16 (push edx,  0x0058c1c9) */
                2,                            /* arg17 (push 2,    0x0058c1c7) */
                0,                            /* arg18 (push ebp,  0x0058c1c6) */
                arg19,                        /* arg19 (push ecx,  0x0058c1c1) */
                0xffffffffu,                  /* arg20 (push -1,   0x0058c1bf) */
                0,                            /* arg21 (push ebp,  0x0058c1be) */
                2                             /* arg22 (push 2,    0x0058c1bc) */
            );
        }

        /* 0x0058c213: the SEH state word returns to 0xffffffff. */
        frame.state = 0xffffffffu;
        /* 0x0058c21e: *(*(this+0x0c)) = result */
        {
            u32 p = *(volatile u32 *)(thisp + 0xc);
            *(volatile u32 *)p = result;
        }
        /* 0x0058c220 / 0x0058c226: delete the 0x10 block, then the value the
           virtual call returned (edi, 0x0058c199). */
        cm_fn_009452ca(alloc);
        cm_fn_009452ca(edi_val);

        /* 0x0058c22b-0x0058c236: reload the pointer field and its target. */
        {
            u32 p = *(volatile u32 *)(thisp + 0xc);
            if (*(volatile u32 *)p != 0) {
                /* 0x0058c29e-0x0058c2a8 */
                *(u32 *)(thisp + 0x30) = 0;
                (void)cm_fn_00684230(*(volatile u32 *)p);
                CM_FS(void *, 0) = frame.prev;
                return 1;
            }
        }

        /* 0x0058c238-0x0058c254: format the message into L+0x30c and
           L+0x10c. */
        cm_fn_00944cff((u32)0x9c7474, 0, 0,
                       (void *)&scratch.b[0x30c], (void *)&scratch.b[0x10c]);
        msg_a = (u32)&scratch.b[0x30c];
        msg_b = (u32)&scratch.b[0x10c];
        msg_line = 0x2ca;
    }

    /* 0x0058c26c: 0x0090d130 takes no arguments; the three words pushed
       before it stay on the stack as the trailing varargs of the formatted
       call below (0x0058c271 pushes its result). */
    msg = cm_fn_0090d130();
    /* 0x0058c271-0x0058c27c */
    cm_fn_00944c9f((u32)0xae24d0, (u32)0x9870e8, (u32)msg, msg_a, msg_b, msg_line);
    /* 0x0058c281-0x0058c28c */
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    /* 0x0058c294 */
    CM_GLOBAL(u32, 0xb67a34) = 0;
    /* 0x0058c2ad-0x0058c2be */
    CM_FS(void *, 0) = frame.prev;
    return 0;
}
