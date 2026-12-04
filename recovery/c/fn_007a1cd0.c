/* fn_007a1cd0 - plain C reconstruction (preferred-image VA 0x007a1cd0,
 * image base 0x00400000, CM0102 3.9.68 binary SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
 *
 * The routine reserves a 0x1160-byte stack frame through the CRT stack probe
 * helper at entry 0x007a1cd0 and ends by releasing that frame before its
 * callee-cleanup return at 0x007a2564: three caller stack arguments, no ECX
 * input (registers read before written: none), void result.
 *
 * The probe helper's stack effect cannot be described to a C compiler, so the
 * frame is materialised as the local array below and L is the address the
 * original had immediately after "sub esp,0x1160".  Every frame address used
 * below is that base plus the original displacement, so all callee-visible
 * buffer addresses keep the original's relative layout.
 */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* original callees (navigation only; ABI below is taken from the listing) */
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_STDCALL cm_fn_0062ef30(u32 injury, u32 destination, s32 size, u32 mode);
extern u32 CM_STDCALL cm_fn_006306e0(volatile u32 argument);
extern char * CM_CDECL cm_fn_0066f4e0(char *dest, const char *fmt, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern unsigned long long CM_CDECL cm_fn_007e5780(s32 input_value, void *buffer, s32 capacity, u32 mode);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

#define FRAME_BYTES 0x1160

/* object value loaded into ECX before the injury helpers; their evidenced ABI does not use it */
#define OBJ_PTR CM_GLOBAL(volatile u32, 0x00b63d28)
/* base of the person-record array */
#define PERSON_BASE CM_GLOBAL(volatile u32, 0x00ae23bc)
/* byte map and DWORD target table of the 0x007a22d8 dispatch:
 * mov cl, byte ptr [eax + 0x007a2570] and jmp dword ptr [ecx*4 + 0x007a2568] */
#define DISPATCH_MAP_BYTE(i) (*(volatile u8 *)(0x007a2570 + (i)))
#define DISPATCH_TABLE_ENTRY(i) (*(volatile u32 *)(0x007a2568 + 4 * (i)))

#define FR8(off)  (*(volatile u8 *)(L + (off)))
#define FR32(off) (*(volatile u32 *)(L + (off)))

void CM_STDCALL cm_fn_007a1cd0(void *self, u32 arg2, u32 arg3)
{
    u32 frame[FRAME_BYTES / 4];
    volatile u8 *L = (volatile u8 *)frame;
    u32 ebp_v, ebx_v, edi_v, esi_v;
    u32 t, v1, v2, v3;
    u32 esi_calc, ecx_calc, base_val;
    s32 rem;
    const char *fmt;

    /* 0x007a1ce9 / 0x007a1cee: two flag bytes of the frame */
    FR8(0x02) = 0;
    FR8(0x03) = 0;

    /* 0x007a1cf3 .. 0x007a1db9: sixteen thiscall index lookups.  Each store
     * keeps the previous call's result, exactly as the listing orders them;
     * the index-0xa and index-0xb results are not stored. */
    t = (u32)cm_fn_00785830(self, 0);
    ebp_v = t;                                       /* result retained at 0x007a1cfc */
    t = (u32)cm_fn_00785830(self, 1);
    FR32(0x1c) = t;                                  /* 0x007a1d07 */
    t = (u32)cm_fn_00785830(self, 2);
    FR32(0x14) = t;                                  /* 0x007a1d14 */
    t = (u32)cm_fn_00785830(self, 3);
    FR32(0x0c) = t;                                  /* 0x007a1d21 */
    t = (u32)cm_fn_00785830(self, 4);
    ebx_v = t;                                       /* result retained at 0x007a1d2e */
    t = (u32)cm_fn_00785830(self, 5);
    FR32(0x20) = t;                                  /* 0x007a1d39 */
    t = (u32)cm_fn_00785830(self, 6);
    FR32(0x10) = t;                                  /* 0x007a1d46 */
    t = (u32)cm_fn_00785830(self, 7);
    FR32(0x18) = t;                                  /* 0x007a1d53 */
    t = (u32)cm_fn_00785830(self, 8);
    FR32(0x08) = t;                                  /* 0x007a1d60 */
    t = (u32)cm_fn_00785830(self, 9);
    edi_v = t;                                       /* result retained at 0x007a1d6d */
    (void)cm_fn_00785830(self, 0xa);                 /* 0x007a1d6f */
    (void)cm_fn_00785830(self, 0xb);                 /* 0x007a1d78 */
    t = (u32)cm_fn_00785830(self, 0xc);
    FR32(0x2c) = t;                                  /* 0x007a1d8a */
    t = (u32)cm_fn_00785830(self, 0xd);
    FR32(0x24) = t;                                  /* 0x007a1d97 */
    t = (u32)cm_fn_00785830(self, 0xe);
    FR32(0x04) = t;                                  /* 0x007a1da4 */
    t = (u32)cm_fn_00785830(self, 0xf);
    FR32(0x28) = t;                                  /* 0x007a1db9 */

    /* 0x007a1dbd .. 0x007a1e34: four formatting calls into the frame */
    v1 = FR32(0x1c);
    v2 = FR32(0x14);
    v3 = FR32(0x0c);
    cm_fn_0053e140(v1, v2, v3, (u32)(L + 0x30), 0xc8, 1, ebp_v);
    v1 = FR32(0x1c);
    v2 = FR32(0x14);
    v3 = FR32(0x0c);
    cm_fn_0053e140(v1, v2, v3, (u32)(L + 0x4e0), 0xc8, 5, ebp_v);
    v1 = FR32(0x20);
    v2 = FR32(0x10);
    v3 = FR32(0x18);
    cm_fn_0053e140(v1, v2, v3, (u32)(L + 0xf8), 0xc8, 1, ebx_v);
    v1 = FR32(0x20);
    v2 = FR32(0x10);
    v3 = FR32(0x18);
    cm_fn_0053e140(v1, v2, v3, (u32)(L + 0x1c0), 0xc8, 5, ebx_v);

    /* 0x007a1e45 .. 0x007a1e55: first bytes of the three destination
     * buffers; 0x007a1e43 tests the second argument */
    FR8(0x5a8) = 0;
    FR8(0x990) = 0;
    FR8(0xd78) = 0;

    if (arg2 == 0) {
        /* 0x007a23fe: idiv by 3 of (ebx + ebp) */
        rem = (s32)(ebx_v + ebp_v) % 3;
        if (rem == 0) {
            /* 0x007a244a */
            cm_fn_0066f4e0((char *)0x00de1f64, (const char *)0x00a6a400, 0x64, 0x64,
                           (char *)(L + 0x4e0), (char *)(L + 0x1c0));
        } else if (rem == 1) {
            /* 0x007a242c */
            cm_fn_0066f4e0((char *)0x00de1f64, (const char *)0x00a6a458, 0x64,
                           (char *)(L + 0x1c0));
        } else {
            /* 0x007a2411 */
            cm_fn_0066f4e0((char *)0x00de1f64, (const char *)0x00a6a48c, 0x64, 0x64,
                           (char *)(L + 0x4e0), (char *)(L + 0x1c0));
        }
        goto tail;
    }

    /* 0x007a1e63: the flag word at frame + 0x08 */
    if (FR32(0x08) == 0x10) {
        /* 0x007a1e6c */
        cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6b128,
                       (char *)(L + 0x30), (char *)(L + 0xf8));
        esi_v = FR32(0x04);
        goto lbl_007a200c;
    }
    /* 0x007a1e97 */
    if (FR32(0x08) & 2) {
        /* 0x007a1e9f */
        if (FR32(0x08) & 0x20) {
            /* 0x007a1ea3 */
            cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6b060, 0x64, 0x64,
                           (char *)(L + 0x30), (char *)(L + 0xf8));
        } else if (FR32(0x08) & 0x40) {
            /* 0x007a1ee7 */
            cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6af90, 0x64, 0x64,
                           (char *)(L + 0x30), (char *)(L + 0xf8));
        } else {
            /* 0x007a1f05 */
            cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6aee8, 0x64, 0x64,
                           (char *)(L + 0x30), (char *)(L + 0xf8));
        }
        esi_v = FR32(0x04);
    } else if (FR32(0x08) & 8) {
        /* 0x007a1f27 */
        cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6ae44, 0x64, 0x64,
                       (char *)(L + 0x30), (char *)(L + 0xf8));
        esi_v = FR32(0x04);
    } else if (FR32(0x08) & 1) {
        /* 0x007a1f57 */
        cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6adac, 0x64, 0x64,
                       (char *)(L + 0x30), (char *)(L + 0xf8));
        esi_v = FR32(0x04);
    } else {
        /* 0x007a1f83 */
        esi_v = FR32(0x04);
        if (esi_v == 0xffffffffu) {
            /* 0x007a1fa4 */
            cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6ac90, 0x64, 0x64,
                           (char *)(L + 0x30), (char *)(L + 0xf8));
        } else {
            /* 0x007a1f9d */
            cm_fn_0066f4e0((char *)(L + 0x5a8), (const char *)0x00a6ad18, 0x64, 0x64,
                           (char *)(L + 0x30), (char *)(L + 0xf8));
        }
    }

    /* 0x007a1fb9 */
    if (FR32(0x08) == 0) {
        /* 0x007a1fc1: bit 0x20 of frame + 0x2c selects this branch */
        if (FR8(0x2c) & 0x20) {
            /* 0x007a1fc8 */
            cm_fn_0066f4e0((char *)(L + 0xd78), (const char *)0x00a6ac04, 0x64,
                           (char *)(L + 0x1c0));
            FR8(0x03) = 1;
        } else if (FR8(0x24) & 0x20) {
            /* 0x007a1fe8 */
            cm_fn_0066f4e0((char *)(L + 0xd78), (const char *)0x00a6ab9c, 0x64,
                           (char *)(L + 0x1c0));
            FR8(0x03) = 1;
        }
    }

lbl_007a200c:
    /* 0x007a200c */
    if (esi_v == 0xffffffffu) {
        /* 0x007a215f: the low byte of the frame slot at +0x08 */
        u8 mode_low = FR8(0x08);

        if ((mode_low & 1) && (s32)edi_v > -1) {
            /* 0x007a216c */
            FR8(0x02) = 1;                           /* 0x007a217f */
            (void)OBJ_PTR;
            cm_fn_0062ef30(edi_v, (u32)(L + 0x350), 0x64, 1);
            (void)OBJ_PTR;
            v1 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
            (void)OBJ_PTR;
            v2 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
            /* 0x007a21bd .. 0x007a21cf */
            cm_fn_0066f4e0((char *)(L + 0x990), (const char *)0x00a6a840, 0x64, 0x64,
                           (s32)v2, (s32)v1,
                           (char *)(L + 0x30), (char *)(L + 0xf8), (char *)(L + 0x350));
        } else if ((mode_low & 2) && (s32)edi_v > -1) {
            /* 0x007a21d8 */
            FR8(0x02) = 1;                           /* 0x007a21f4 */
            (void)OBJ_PTR;
            cm_fn_0062ef30(edi_v, (u32)(L + 0x350), 0x64, 1);
            (void)OBJ_PTR;
            v1 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
            (void)OBJ_PTR;
            v2 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
            /* 0x007a222f .. 0x007a2244 */
            cm_fn_0066f4e0((char *)(L + 0x990), (const char *)0x00a6a778, 0x64, 0x64,
                           (s32)v2, (s32)v1,
                           (char *)(L + 0x30), (char *)(L + 0xf8), (char *)(L + 0x350));
        } else if (!(mode_low & 2) && (s32)edi_v > -1) {
            /* 0x007a2246 */
            FR8(0x02) = 1;                           /* 0x007a225e */
            (void)OBJ_PTR;
            cm_fn_0062ef30(edi_v, (u32)(L + 0x350), 0x64, 1);
            (void)OBJ_PTR;
            v1 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
            (void)OBJ_PTR;
            v2 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
            /* 0x007a2299 .. 0x007a22a6 */
            cm_fn_0066f4e0((char *)(L + 0x990), (const char *)0x00a6a6b0, 0x64, 0x64,
                           (s32)v2, (s32)v1,
                           (char *)(L + 0x30), (char *)(L + 0xf8), (char *)(L + 0x350));
        }
    } else {
        /* 0x007a2015 */
        FR8(0x02) = 1;                               /* 0x007a2028 */
        (void)OBJ_PTR;
        cm_fn_0062ef30(esi_v, (u32)(L + 0x2ec), 0x64, 1);
        /* 0x007a2032: the frame slot at + 0x28 */
        cm_fn_007e5780((s32)FR32(0x28), (void *)(L + 0x288), 0x64, 1);
        if ((s32)edi_v > -1) {
            /* 0x007a2050 */
            (void)OBJ_PTR;
            cm_fn_0062ef30(edi_v, (u32)(L + 0x350), 0x64, 1);
        }
        /* 0x007a2068: bit 1 of the frame slot at +0x08 selects this branch */
        if (FR32(0x08) & 1) {
            if (edi_v == esi_v) {
                /* 0x007a2077 */
                (void)OBJ_PTR;
                v1 = (u32)(s32)(s8)cm_fn_006306e0(esi_v);
                (void)OBJ_PTR;
                v2 = (u32)(s32)(s8)cm_fn_006306e0(esi_v);
                cm_fn_0066f4e0((char *)(L + 0x990), (const char *)0x00a6aa94, 0x64,
                               (s32)v2, (s32)v1,
                               (char *)(L + 0x1c0), (char *)(L + 0x2ec),
                               (char *)(L + 0x288), (char *)(L + 0x4e0));
            } else if ((s32)edi_v > -1) {
                /* 0x007a20c8 */
                (void)OBJ_PTR;
                v1 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
                (void)OBJ_PTR;
                v2 = (u32)(s32)(s8)cm_fn_006306e0(edi_v);
                cm_fn_0066f4e0((char *)(L + 0x990), (const char *)0x00a6a9b0, 0x64, 0x64,
                               (s32)v2, (s32)v1,
                               (char *)(L + 0x30), (char *)(L + 0xf8), (char *)(L + 0x350));
            } else {
                /* 0x007a210b */
                (void)OBJ_PTR;
                v1 = (u32)(s32)(s8)cm_fn_006306e0(esi_v);
                (void)OBJ_PTR;
                v2 = (u32)(s32)(s8)cm_fn_006306e0(esi_v);
                cm_fn_0066f4e0((char *)(L + 0x990), (const char *)0x00a6a90c, 0x64,
                               (s32)v2, (s32)v1,
                               (char *)(L + 0x1c0), (char *)(L + 0x2ec), (char *)(L + 0x288));
            }
        } else {
            /* 0x007a210b */
            (void)OBJ_PTR;
            v1 = (u32)(s32)(s8)cm_fn_006306e0(esi_v);
            (void)OBJ_PTR;
            v2 = (u32)(s32)(s8)cm_fn_006306e0(esi_v);
            cm_fn_0066f4e0((char *)(L + 0x990), (const char *)0x00a6a90c, 0x64,
                           (s32)v2, (s32)v1,
                           (char *)(L + 0x1c0), (char *)(L + 0x2ec), (char *)(L + 0x288));
        }
    }

    /* 0x007a22b6: the high byte of the frame slot at +0x08 selects the category path */
    {
        int category_path = ((FR32(0x08) >> 8) & 1) && (s32)edi_v > -1;

        if (category_path) {
            /* 0x007a22cc: the next category-format bit */
            if ((FR32(0x08) >> 8) & 2) {
                /* 0x007a22d1 */
                fmt = (const char *)0x00a6a66c;
            } else {
                /* 0x007a22d8: byte map and DWORD target table */
                u32 index = edi_v - 0xb;
                u32 target;
                if (index > 0x41) {
                    target = 0x007a22fe;
                } else {
                    target = DISPATCH_TABLE_ENTRY(DISPATCH_MAP_BYTE(index));
                }
                /* 0x007a22ef pushes 0x00a6a5a8, 0x007a22fe pushes 0x00a6a4ec */
                fmt = (target == 0x007a22ef) ? (const char *)0x00a6a5a8
                                              : (const char *)0x00a6a4ec;
            }
            /* 0x007a230b */
            cm_fn_0066f4e0((char *)(L + 0x418), fmt);
        }

        if (category_path) {
            /* 0x007a2310: byte at frame + 0x0a, the third byte of the slot at 0x08 */
            if ((u8)(FR32(0x08) >> 16) != 0) {
                /* 0x007a231b: the frame address test on ecx can never fire */
                if (FR8(0x5a8) != 0) {
                    /* 0x007a2331 */
                    cm_fn_00944c9f(0x00de1f64, 0x00a6a4e0,
                                   (u32)(L + 0x5a8), (u32)(L + 0x990), (u32)(L + 0x418));
                } else {
                    /* 0x007a2360 */
                    cm_fn_00944c9f(0x00de1f64, 0x00991948,
                                   (u32)(L + 0x990), (u32)(L + 0x418));
                }
            } else {
                /* 0x007a2387 */
                cm_fn_00944c9f(0x00de1f64, 0x00991948,
                               (u32)(L + 0x5a8), (u32)(L + 0x418));
            }
        } else {
            /* 0x007a2399: flag1 is frame +0x02 and flag2 is frame +0x03.
             * MOV to AL does not disturb the zero flag left by testing flag1. */
            u8 flag1 = FR8(0x02);
            u8 flag2 = FR8(0x03);

            if (flag1 != 0) {
                if (flag2 != 0) {
                    /* 0x007a23b1 .. 0x007a2349 */
                    cm_fn_00944c9f(0x00de1f64, 0x00a6a4e0,
                                   (u32)(L + 0x5a8), (u32)(L + 0xd78), (u32)(L + 0x990));
                } else {
                    /* 0x007a23c3 .. 0x007a2370 */
                    cm_fn_00944c9f(0x00de1f64, 0x00991948,
                                   (u32)(L + 0x5a8), (u32)(L + 0x990));
                }
            } else if (flag2 != 0) {
                /* 0x007a23d1 .. 0x007a236f */
                cm_fn_00944c9f(0x00de1f64, 0x00991948,
                               (u32)(L + 0x5a8), (u32)(L + 0xd78));
            } else {
                /* 0x007a23e2 */
                cm_fn_00944c9f(0x00de1f64, 0x00991944,
                               (u32)(L + 0x5a8));
            }
        }
    }
    goto tail;

tail:
    /* 0x007a2470 */
    cm_fn_004ae660((void *)arg3, 0x00de1f64);

    /* 0x007a2483: esi = ebp*110 */
    ecx_calc = ebp_v + ebp_v * 4u;
    esi_calc = ebp_v + ecx_calc * 2u;
    esi_calc = esi_calc + esi_calc * 4u;
    esi_calc = esi_calc << 1;

    /* 0x007a249a .. 0x007a24ab */
    base_val = PERSON_BASE;
    if (cm_fn_0053e990(esi_calc + base_val, FR32(0x1c), FR32(0x14), FR32(0x0c), 0)) {
        /* 0x007a24b7 .. 0x007a24ea */
        base_val = PERSON_BASE;
        cm_fn_004ae8a0(arg3, (const char *)(L + 0x30), 0x7d7, esi_calc + base_val);
        base_val = PERSON_BASE;
        cm_fn_004ae8a0(arg3, (const char *)(L + 0x4e0), 0x7d7, esi_calc + base_val);
    }

    /* 0x007a24ef: esi = ebx*110 */
    ecx_calc = ebx_v + ebx_v * 4u;
    esi_calc = ebx_v + ecx_calc * 2u;
    esi_calc = esi_calc + esi_calc * 4u;
    esi_calc = esi_calc << 1;

    /* 0x007a2504 .. 0x007a2515 */
    base_val = PERSON_BASE;
    if (cm_fn_0053e990(esi_calc + base_val, FR32(0x20), FR32(0x10), FR32(0x18), 0)) {
        /* 0x007a2521 .. 0x007a2555 */
        base_val = PERSON_BASE;
        cm_fn_004ae8a0(arg3, (const char *)(L + 0xf8), 0x7d7, esi_calc + base_val);
        base_val = PERSON_BASE;
        cm_fn_004ae8a0(arg3, (const char *)(L + 0x1c0), 0x7d7, esi_calc + base_val);
    }
}
