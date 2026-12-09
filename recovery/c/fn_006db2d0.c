/* fn_006db2d0 -- preferred-image VA 0x006db2d0 (image base 0x00400000).
   Pinned CM0102 3.9.68 binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Entry frame (cdecl, `ret` pops nothing):
     [esp+0x00] return address
     [esp+0x04] a1  dword   record index base
     [esp+0x08] a2  byte    row index   (read with movsx)
     [esp+0x0c] a3  byte    item index  (read with movsx)
     [esp+0x10] a4  dword
     [esp+0x14] a5  dword
     [esp+0x18] a6  byte    path flag
     [esp+0x1c] a7  dword   never read
     [esp+0x20] a8  dword
   The prototype keeps every argument a full dword: the original reads a2, a3
   and a6 as single bytes, and the low byte of each argument slot is what
   those reads see, so the byte semantics are applied here with masks.  The
   widths are kept as dwords because the harness's caller copies the argument
   slots verbatim; narrowing them in the prototype makes the caller rewrite
   the slots and it then clobbers ECX, which the original hands to
   cm_fn_0090cfc0 (that callee reads the caller's ECX and ESI at its entry).

   Original frame after `sub esp,0x258` and the four register pushes
   (base = entry esp - 0x268):
     base+0x10 : 0xc8-byte scratch buffer
     base+0xd8 : 0x190-byte list buffer (100 dwords), directly above it.
   Here the two live in one allocation: scratch[0..49] is the 200-byte buffer
   and scratch[50..149] the 400-byte list buffer (0xc8 == 50 dwords). */
#include "cmre.h"

#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)

/* 32-bit load at an absolute address; volatile keeps the listing order. */
#define RD32(a) (*(volatile u32 *)(void *)(u32)(a))

extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_00541f90(u32 club, volatile u32 output, volatile u32 extended);
extern s32 CM_CDECL cm_fn_0090c1d0(volatile u32 left_home, volatile u32 right_home, volatile s32 mode, volatile u32 limit_home);
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 bound);

void cm_fn_006db2d0(u32 param_1, u32 param_2, u32 param_3, u32 param_4,
                    u32 param_5, u32 param_6, u32 param_7, u32 param_8)
{
    u32 scratch[150];
    u32 *listptr;
    volatile u32 *listbuf;
    u32 outbuf;
    u32 a2, a3, idx;
    u32 m190, m198, m19c, m1a0;
    u32 short_path = 0;
    int bp, di;

    (void)param_7;

    /* 006db2da: test al,al -- a6 != 0 takes the guarded short path. */
    if ((param_6 & 0xFFu) != 0) {
        /* 006db2e6: push 5 ; call 0x90cfc0 ; test eax,eax */
        if ((u32)cm_fn_0090cfc0(5) == 0)
            short_path = 1;
    }

    /* 006db2f4 / 006db367: index = a1 + 73*a2 + 1573*a3 */
    a2 = (u32)(s32)(s8)(param_2 & 0xFFu);
    a3 = (u32)(s32)(s8)(param_3 & 0xFFu);
    idx = param_1 + 73u * a2 + 1573u * a3;

    listptr = &scratch[50];
    listbuf = listptr;
    outbuf = (u32)(void *)&scratch[0];

    if (short_path) {
        /* 006db2f4 .. 006db366 */
        m190 = RD32(idx + 0x190);
        m1a0 = RD32(idx + 0x1a0);
        m19c = RD32(idx + 0x19c);
        m198 = RD32(idx + 0x198);
        cm_fn_0053e140(m198, m19c, m1a0, param_4, param_5, 1, m190);
        return;
    }

    /* 006db367 .. 006db3cd */
    m190 = RD32(idx + 0x190);
    m1a0 = RD32(idx + 0x1a0);
    m19c = RD32(idx + 0x19c);
    m198 = RD32(idx + 0x198);
    cm_fn_0053e140(m198, m19c, m1a0, param_4, param_5, 5, m190);

    /* 006db3d0: xor ebp,ebp ; outer loop over bp = 0,1 */
    for (bp = 0; bp <= 1; bp++) {
        u32 club_idx;
        u32 club;

        /* 006db3e0 / 006db3e4 */
        if (bp == 0)
            club_idx = RD32(param_1);
        else
            club_idx = RD32(param_1 + 4);

        /* 006db3f0 .. 006db405: club = DAT_00ae23b4 + 581 * club_idx */
        club = (u32)DAT_00ae23b4 + club_idx;
        club = club + 580u * club_idx;
        cm_fn_00541f90(club, (u32)(void *)listptr, 1);

        /* 006db40d: xor edi,edi ; inner loop over di = 0..99 */
        for (di = 0; di < 100; di++) {
            u32 entry = listbuf[di];
            u32 v190, v198, v19c, v1a0;
            u32 e1, e2, e3, f1, f2, f3;

            if (entry == 0)
                goto next_entry;            /* 006db41b */

            v190 = RD32(idx + 0x190);        /* 006db41d */
            if (RD32(entry) != v190)        /* 006db423/006db427 */
                goto item_path;

            e1 = RD32(entry + 4);           /* 006db429 */
            f1 = RD32(e1 + 0x33);           /* 006db42c */
            v198 = RD32(idx + 0x198);       /* 006db42f */
            if (f1 != v198)                 /* 006db435 */
                goto item_path;

            e2 = RD32(entry + 8);           /* 006db437 */
            f2 = RD32(e2 + 0x33);           /* 006db43a */
            v19c = RD32(idx + 0x19c);       /* 006db43d */
            if (f2 != v19c)                 /* 006db443 */
                goto item_path;

            e3 = RD32(entry + 0xc);         /* 006db445 */
            f3 = RD32(e3 + 0x33);           /* 006db448 */
            v1a0 = RD32(idx + 0x1a0);       /* 006db44b */
            if (f3 == v1a0)                 /* 006db451 */
                goto next_entry;

        item_path:
            /* 006db453 .. 006db475 */
            e3 = RD32(entry + 0xc);         /* 006db453 */
            f3 = RD32(e3 + 0x33);           /* 006db463 */
            e2 = RD32(entry + 8);           /* 006db466 */
            f2 = RD32(e2 + 0x33);           /* 006db46a */
            e1 = RD32(entry + 4);           /* 006db46d */
            f1 = RD32(e1 + 0x33);           /* 006db471 */
            cm_fn_0053e140(f1, f2, f3, outbuf, 0xc8, 5, v190);

            /* 006db47a .. 006db489 */
            if (cm_fn_0090c1d0(param_4, outbuf, 1, 0) == 0) {  /* 006db48e */
                /* 006db4b1 .. 006db4f0 */
                m190 = RD32(idx + 0x190);        /* 006db4b1 */
                m1a0 = RD32(idx + 0x1a0);        /* 006db4c6 */
                m19c = RD32(idx + 0x19c);        /* 006db4cd */
                m198 = RD32(idx + 0x198);        /* 006db4d4 */
                cm_fn_0053e140(m198, m19c, m1a0, param_4, param_5, param_8, m190);
                return;
            }

        next_entry:
            ;
        }
    }
}
