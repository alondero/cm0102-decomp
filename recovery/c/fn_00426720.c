/* fn_00426720 -- preferred-image VA 0x00426720, image base 0x00400000.
   Pinned binary: CM0102 3.9.68 cm0102.exe
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
   Module: comp\cups\bra_champ_cup.cpp (member function, receiver in ECX, plain `ret`).

   SHARED INDIRECT ARGUMENT DESCRIPTOR -- resolved from the original push and
   cleanup evidence, not from the saved register.

   The virtual call at 0x004267d8 has its arguments pushed right-to-left:
       0x00426786 push 0        -> 4th argument
       0x004267d2 push eax      -> 3rd argument; eax = lea [esp+0x14] = L+0x04
       0x004267d3 push ecx      -> 2nd argument; ecx = lea [esp+0x10] = L+0x00
       0x004267d4 push 2        -> 1st argument
       0x004267d6 mov ecx, esi  -> receiver in ECX is the entrant object
   `push ebx` at 0x00426785 precedes them, but it is a SAVED REGISTER, not a
   fifth argument, and the entry pushes prove it: the prologue saves only ESI
   (0x0042673b) and EDI (0x0042673c) and the full epilogue restores exactly
   those two (pop edi 0x004268c6, pop esi 0x004268c7), so this EBX push has no
    matching save in the prologue; `pop ebx` at 0x00426854 restores it.

   Stack arithmetic (E = ESP at entry, L = ESP after `sub esp, 0x40c`):
     prologue      push -1 -> E-4 (SEH state), push 0x009543ae -> E-8 (handler),
                   push fs:[0] -> E-12 (predecessor); fs:[0] = E-12
                   sub esp,0x40c -> L = E-0x418; push esi -> L-4; push edi -> L-8
      0x0042673f..4b push 0x10 / call 0x00944e46 / add esp,4 -> ESP = L-8
     0x00426785..d4 push ebx,0,arg3,arg2,arg1 -> ESP = L-0x18
     the two SEH state stores on this path pin the callee's cleanup to 16 bytes
     (four arguments), not 20:
       0x004267f0 mov dword ptr [esp+0x420], 0          must address the state
       0x00426832 mov dword ptr [esp+0x424], 0xffffffff  dword pushed at entry
     after `call [edx+0x3c]` + `push 0xb2` + `call 0x00944cf1` + `add esp,4`,
     ESP must be E-0x424 for the first store to hit E-4, i.e. the callee popped
     16 bytes while the `push ebx` dword stays behind and is later consumed by
     `pop ebx` at 0x00426854.  The second store at 0x00426832 is reached after
     `push edi` (ESP = E-0x428) and also hits E-4.  A 20-byte cleanup would put
     the first store on the return-address slot and the second on E, which is
     impossible.  The epilogue agrees: after `add esp,8` and `pop ebx`
     (ESP = E-0x420) the success path's `push 0`/`call 0x0051c410` (thiscall,
     pops 4) leaves ESP = E-0x420, and `mov ecx,[esp+0x414]` at 0x004268e4 then
     reads E-12, exactly the saved fs:[0] predecessor.
   So the descriptor is four arguments with the receiver in ECX; the fifth dword
   the shared descriptor can absorb is the saved EBX, whose value is the entrant
   register and is not observable from plain C.  This translation therefore
   emits the four evidenced arguments and does not fabricate a fifth.

   Later EBX use: `mov ebx, eax` at 0x004267e0 latches the virtual call's full
   EAX result, and 0x0042681c pushes it as the seventh argument of 0x00522e00
   (declared `schedule`), so that boundary keeps 32-bit EAX.

    Partial-width year: `mov cx, word ptr [esi+0x40]` at 0x00426801 writes only
    CX. The full pushed ECX contains unknown callee-clobbered upper bits.
    The explicit boundary exposes the low 16-bit year only; those unknown
    upper bits are not reconstructed or assigned an invented value.

   Return width: full EAX.  The success path returns 0x0051c410's EAX unchanged
   (0x004268df..0x004268fa); the tail path returns whatever 0x005e8290 leaves in
   EAX (0x004268b4), so that boundary is declared with a 32-bit result.

   Frame layout (L = ESP after `sub esp, 0x40c`; only ESI/EDI saved below L):
     L+0x000 dword  `rounds` source for 0x00522e00 ([esp+0x30] at 0x00426818);
                    the listing stores nothing here on either path
     L+0x004 dword  3rd virtual argument's output (lea [esp+0x14] 0x004267c5),
                    reloaded as `round_flag` ([esp+0x10] 0x004267fd)
      L+0x008 dword  overwritten by the 0x00944cf1 result at 0x004267ea
     L+0x00c 256B   first error-path buffer pair low half ([esp+0x14] 0x0042674f)
     L+0x10c 256B   second error-path buffer pair low half ([esp+0x114] 0x0042685d)
     L+0x20c 256B   first error-path buffer pair high half ([esp+0x214])
     L+0x30c 256B   second error-path buffer pair high half ([esp+0x314])
      L+0x40c        SEH predecessor at E-0x0c; the saved EDI/ESI are below L.

    Error-report shape: each path pushes three deferred sprintf arguments
    before the no-argument 0x0090d130 boundary, then three more for
    0x00944c9f and three for 0x005e8290: the 9 dwords cleaned by the single
   `add esp, 0x24` at 0x004268b9.  Arguments come out right-to-left:
      0x0090d130()
     0x00944c9f(0x00ae24d0, 0x009870e8, string, cff_arg4_buffer,
                cff_arg5_buffer, line)
     0x005e8290(0x009870e0, 0x00ae24d0, 0)
*/

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct cm_seh_frame {
    void *prev;
    void *handler;
    u32 state;
} cm_seh_frame;

/* Virtual slot at vtable byte offset 0x3c: receiver in ECX plus the four
   evidenced stack arguments (0x004267d2..0x004267d8). */
typedef u32 (CM_THISCALL *cm_vt_3c)(void *self, u32 op, void *out_a, void *out_b, u32 zero);

#define P32(v) ((volatile u32 *)(u32)(v))

extern u32 CM_THISCALL cm_fn_0051c410(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, s16 count, u32 clubs,
                                       s16 rounds, u32 competition, u32 schedule,
                                       u16 year, u8 flag_a, u8 flag_b,
                                       u16 round_flag, u8 flag_c, u32 builder,
                                       u32 numbered, u32 value_38, u32 club_flags);
/* The three pushes preceding 0x00426893 belong to sprintf, not this call. */
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern u32 cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);

u32 CM_THISCALL cm_fn_00426720(void *self)
{
    volatile cm_seh_frame seh;
    u8 frame[0x40c];
    volatile u32 *rec;
    u32 x;
    u32 v;
    u32 obj;
    u32 res;
    u32 competition;
    u16 year;
    u32 round_flag;
    u32 r;
    void *prev = CM_FS(void *, 0); /* 0x00426720, before any SEH writes */

    /* 0x00426726..0x0042672e: SEH registration in listing order -- state,
       handler, saved predecessor, then the fs:[0] link. */
    seh.state = 0xffffffffu;
    seh.handler = (void *)0x009543ae;
    seh.prev = prev;
    CM_FS(void *, 0) = (void *)&seh;

    /* 0x0042673f..0x00426748: 0x00944e46(0x10); only EAX is used */
    rec = (u32 *)(u32)cm_fn_00944e46(0x10);
    if (rec == NULL) {
        /* 0x0042674f..0x0042677d: arg5 = L+0x0c, arg4 = L+0x20c, line 0x286 */
        char *s;
        cm_fn_00944cff(0x0098a1e8u, 0, 0, (void *)(frame + 0x20c),
                       (void *)(frame + 0x0c));
        s = cm_fn_0090d130();
        (void)cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)s,
                             (u32)(frame + 0x20c), (u32)(frame + 0x0c), 0x286);
        goto tail;
    }

    /* 0x00426782..0x004267c9: four record dwords; [esi+0xc] is reloaded for
       every field access exactly as the listing does. */
    x = *P32((u32)self + 0x0c);
    {
        u32 p = *P32(x + 0x00);
        u32 q = *P32(p + 0xb1);
        rec[0] = *P32(q);
    }
    x = *P32((u32)self + 0x0c);
    {
        u32 p = *P32(x + 0x04);
        u32 q = *P32(p + 0xb1);
        rec[1] = *P32(q + 0x3b);
    }
    x = *P32((u32)self + 0x0c);
    {
        u32 p = *P32(x + 0x00);
        u32 q = *P32(p + 0xb1);
        rec[2] = *P32(q + 0x3b);
    }
    x = *P32((u32)self + 0x0c);
    {
        u32 p = *P32(x + 0x04);
        u32 q = *P32(p + 0xb1);
        rec[3] = *P32(q);
    }

    /* 0x004267cc..0x004267d8: vtable pointer read from [esi], slot 0x3c,
       arguments (2, L+0, L+4, 0), receiver = self in ECX */
    {
        u32 vt = *P32(self);
        cm_vt_3c fn = (cm_vt_3c)(*P32(vt + 0x3c));
        v = fn(self, 2, (void *)(frame + 0x00), (void *)(frame + 0x04), 0);
    }

    /* 0x004267db..0x004267fb: EBX latches the virtual result (mov ebx, eax) and
       the record is spilled to L+0x08 before the SEH state is cleared. */
    obj = (u32)cm_fn_00944cf1(0xb2);
    *(u32 *)(frame + 0x08) = obj;
    seh.state = 0;
    if (obj == 0) {
        res = 0;                                        /* 0x0042682c */
    } else {
        round_flag = *(u32 *)(frame + 0x04);             /* 0x004267fd */
        year = *(u16 *)((u8 *)self + 0x40);              /* 0x00426801 */
        competition = *P32((u32)self + 0x04);            /* 0x00426810 */
        /* 0x00426818 reads L+0x00; the listing stores nothing there on this
           path, so it is not initialized here either. */
        res = cm_fn_00522e00(obj, (u32)self, 4, (u32)rec,
                             (s16)*(u32 *)(frame + 0x00), competition, v, year,
                             2, 1, (u16)round_flag, 0x14, 0, 0, 0, 0);
    }

    /* 0x0042682e..0x00426857 */
    x = *P32((u32)self + 0x0c);
    seh.state = 0xffffffffu;
    *P32(x + 0x08) = res;
    (void)cm_fn_009452ca((u32)rec);
    (void)cm_fn_009452ca(v);
    x = *P32((u32)self + 0x0c);
    r = *P32(x + 0x08);
    if (r != 0) {
        /* 0x004268dd: receiver in ECX is the dword just tested, one push 0 */
        r = cm_fn_0051c410(r, 0);
        CM_FS(void *, 0) = seh.prev;
        return r;
    }

    /* 0x0042685d..0x00426892: arg5 = L+0x10c, arg4 = L+0x30c, line 0x29d */
    {
        char *s;
        cm_fn_00944cff(0x0098a1e8u, 0, 0, (void *)(frame + 0x30c),
                       (void *)(frame + 0x10c));
        s = cm_fn_0090d130();
        (void)cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)s,
                             (u32)(frame + 0x30c), (u32)(frame + 0x10c), 0x29d);
    }

tail:
    /* 0x004268a8..0x004268dc */
    r = cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    CM_FS(void *, 0) = seh.prev;
    return r;
}
