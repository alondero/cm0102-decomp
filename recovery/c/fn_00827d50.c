/* fn_00827d50 -- preferred-image VA 0x00827d50 (CM0102 3.9.68).
 *
 * Original instructions: CM0102/Game/cm0102.exe 3.9.68, preferred image base
 * 0x00400000, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * Module: e:\dev\cm3\cm3 00-01\cm3\code\setup.cpp.
 *
 * Frame: `sub esp,0x200` reserves 0x200 bytes holding two 0x100-byte scratch
 * buffers, one at the frame base (L) and one at L+0x100 (see the `lea
 * [esp+4]` / `lea [esp+0x104]` pairs).  They are kept in one allocation so the
 * adjacency of the original buffers is preserved.
 *
 * Both error arms fall into the shared tail at 0x008280a8; the first arm
 * (DAT_00ae23a8 == 0) reaches it through the jump at 0x00827d8f, the second
 * arm (the switch default) directly.
 */
#include "cmre.h"

#define DAT_009cf2c0 CM_GLOBAL(int, 0x009cf2c0)
#define DAT_009cf2e4 CM_GLOBAL(int, 0x009cf2e4)
#define DAT_009cf300 CM_GLOBAL(int, 0x009cf300)
#define DAT_009cf314 CM_GLOBAL(int, 0x009cf314)
#define DAT_009cf338 CM_GLOBAL(int, 0x009cf338)
#define DAT_009cf360 CM_GLOBAL(int, 0x009cf360)
#define DAT_009cf36c CM_GLOBAL(int, 0x009cf36c)
#define DAT_009cf408 CM_GLOBAL(int, 0x009cf408)
#define DAT_009cf434 CM_GLOBAL(int, 0x009cf434)
#define DAT_009cf484 CM_GLOBAL(int, 0x009cf484)
#define DAT_009cf488 CM_GLOBAL(int, 0x009cf488)
#define DAT_009cf4a8 CM_GLOBAL(int, 0x009cf4a8)
#define DAT_00ae2350 CM_GLOBAL(int, 0x00ae2350)
#define DAT_00ae23a8 CM_GLOBAL(int, 0x00ae23a8)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2d00 CM_GLOBAL(u32, 0x00ae2d00)
#define DAT_00ae2d04 CM_GLOBAL(u32, 0x00ae2d04)
#define DAT_00ae2d08 CM_GLOBAL(u32, 0x00ae2d08)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* callees; the call sites push their arguments right to left and the single
 * `add esp,0x24` at 0x008280c8 clears all nine pushed dwords, so every one of
 * these calls is cdecl with no callee-side cleanup.
 *
 * cm_fn_0090d130 (VA 0x0090d130) is `mov eax,0xad4394; ret` in the pinned
 * image: it reads none of the three values the caller pushes, so it takes no
 * arguments.  The three pushed values stay on the stack (the caller only
 * clears them with the `add esp,0x24` at 0x008280c8) and the following
 * variadic call cm_fn_00944c9f (VA 0x00944c9f, `mov eax,[ebp+8]` for the
 * destination, `[ebp+0xc]` for the format and a va_list at `[ebp+0x10]`)
 * therefore consumes them as the varargs after the pushed message pointer.
 * They are passed explicitly below, in the original stack order. */
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* 0x00827de5..0x00828051: each arm loads an index global, computes
 *   ecx = eax*145          (lea [eax+eax*8]; shl ecx,4; add ecx,eax)
 *   edx = DAT_00ae23a8
 * and stores the byte 2 at DAT_00ae23a8 + index*290 + 0x11c, then reloads the
 * index global into ecx for the shared tail at 0x00828056. */
#define CM_STATE2(g)                                                            \
    do {                                                                        \
        u32 gv_ = (u32)(g);                                                     \
        *(volatile u8 *)((u32)DAT_00ae23a8 + gv_ * 290u + 0x11cu) = 2;          \
        idx = (g);                                                              \
    } while (0)

u32 cm_fn_00827d50(void)
{
    u8 frame[0x200];
    char *const buf_lo = (char *)frame;               /* original L       */
    char *const buf_hi = (char *)(frame + 0x100);     /* original L+0x100 */
    char *msg;
    u32 va2;
    u32 va3;
    u32 va4;
    u32 sel;
    u32 target;
    int idx;

    if (DAT_00ae23a8 == 0) {
        /* 0x00827d62: cm_fn_00944cff(str,0,0,hi,lo) then
         * cm_fn_0090d130(hi,lo,0x1d88) at 0x008280a3; the three pushed
         * arguments stay on the stack and become varargs 2..4 of the
         * cm_fn_00944c9f call below. */
        cm_fn_00944cff((u32)0x00a801dc, 0u, 0u, (void *)buf_hi, (void *)buf_lo);
        msg = cm_fn_0090d130();
        va2 = (u32)buf_hi;
        va3 = (u32)buf_lo;
        va4 = 0x1d88u;
        goto error_tail;
    }

    /* 0x00827d94: clear the state byte of every record. */
    {
        int n = DAT_00ae2350;                 /* mov eax,[0xae2350] */
        if (n > 0) {                          /* cmp eax,ebx; jle  */
            u32 off = 0;                      /* xor eax,eax       */
            int c = 0;                        /* xor ecx,ecx       */
            for (;;) {
                u32 base = (u32)DAT_00ae23a8; /* mov edx,[0xae23a8] */
                c = c + 1;                    /* inc ecx           */
                *(volatile u8 *)(base + off + 0x11cu) = 0; /* mov byte [...],bl */
                off = off + 0x122u;           /* add eax,0x122      */
                if (!(c < DAT_00ae2350)) {    /* cmp ecx,edx; jl    */
                    break;
                }
            }
        }
    }
    DAT_00ae2d00 = 0;
    DAT_00ae2d04 = 0;
    DAT_00ae2d08 = 0;

    sel = cm_fn_0066f4d0();
    if (sel > 12u) {
        /* 0x00828075: the switch default arm. */
        cm_fn_00944cff((u32)0x00a801dc, 0u, 0u, (void *)buf_lo, (void *)buf_hi);
        msg = cm_fn_0090d130();
        va2 = (u32)buf_lo;
        va3 = (u32)buf_hi;
        va4 = 0x1e09u;
        goto error_tail;
    }

    /* 0x00827dde: jmp dword ptr [eax*4 + 0x8280dc] */
    target = CM_GLOBAL(volatile u32, 0x008280dc + sel * 4u);
    idx = 0;
    switch (target) {
    case 0x00827de5u: CM_STATE2(DAT_009cf2e4); break;  /* table[0], table[1] */
    case 0x00827e1au: CM_STATE2(DAT_009cf300); break;  /* table[2]            */
    case 0x00827e4fu: CM_STATE2(DAT_009cf314); break;  /* table[3]            */
    case 0x00827e84u: CM_STATE2(DAT_009cf360); break;  /* table[4]            */
    case 0x00827eb9u: CM_STATE2(DAT_009cf488); break;  /* table[5]            */
    case 0x00827eeeu: CM_STATE2(DAT_009cf2c0); break;  /* table[6]            */
    case 0x00827f23u: CM_STATE2(DAT_009cf338); break;  /* table[7]            */
    case 0x00827f58u: CM_STATE2(DAT_009cf408); break;  /* table[8]            */
    case 0x00827f8du: CM_STATE2(DAT_009cf434); break;  /* table[9]            */
    case 0x00827fc2u: CM_STATE2(DAT_009cf4a8); break;  /* table[10]           */
    case 0x00828026u: CM_STATE2(DAT_009cf36c); break;  /* table[11]           */
    case 0x00827ff4u: CM_STATE2(DAT_009cf484); break;  /* table[12]           */
    default:
        /* Not reachable: the pinned table holds these targets only. */
        break;
    }
    DAT_00ae2d00 = 1;
    DAT_00ae2d04 = 1;
    /* 0x00828056: edx = DAT_00ae23a8 + index*290 */
    DAT_00ae2d08 = (u32)DAT_00ae23a8 + (u32)idx * 290u;
    return 1;

error_tail:
    /* 0x008280a8: cm_fn_00944c9f(&DAT_00ae24d0, fmt, msg) then
     * cm_fn_005e8290(err, &DAT_00ae24d0, 0).  The original clears the stack
     * only after all three calls, so the callee also sees the three values
     * pushed for cm_fn_0090d130 as further varargs. */
    cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, (u32)0x009870e8, (u32)msg, va2, va3, va4);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    return 0;
}
