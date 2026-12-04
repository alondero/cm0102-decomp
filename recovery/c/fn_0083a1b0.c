/* fn_0083a1b0 - faithful C translation.
   Preferred-image VA 0x0083a1b0, image base 0x00400000.
   Pinned binary: CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_009cf244 CM_GLOBAL(int, 0x009cf244)
#define DAT_009cf2c0 CM_GLOBAL(int, 0x009cf2c0)
#define DAT_009cf2dc CM_GLOBAL(int, 0x009cf2dc)
#define DAT_009cf2e4 CM_GLOBAL(int, 0x009cf2e4)
#define DAT_009cf2fc CM_GLOBAL(int, 0x009cf2fc)
#define DAT_009cf300 CM_GLOBAL(int, 0x009cf300)
#define DAT_009cf314 CM_GLOBAL(int, 0x009cf314)
#define DAT_009cf338 CM_GLOBAL(int, 0x009cf338)
#define DAT_009cf360 CM_GLOBAL(int, 0x009cf360)
#define DAT_009cf36c CM_GLOBAL(int, 0x009cf36c)
#define DAT_009cf3e4 CM_GLOBAL(int, 0x009cf3e4)
#define DAT_009cf408 CM_GLOBAL(int, 0x009cf408)
#define DAT_009cf434 CM_GLOBAL(int, 0x009cf434)
#define DAT_009cf45c CM_GLOBAL(int, 0x009cf45c)
#define DAT_009cf484 CM_GLOBAL(int, 0x009cf484)
#define DAT_009cf488 CM_GLOBAL(int, 0x009cf488)
#define DAT_009cf4a8 CM_GLOBAL(int, 0x009cf4a8)
#define DAT_009cf4f8 CM_GLOBAL(int, 0x009cf4f8)
#define DAT_009cf510 CM_GLOBAL(int, 0x009cf510)

#define DAT_00ae235c CM_GLOBAL(volatile int, 0x00ae235c)
#define DAT_00ae2364 CM_GLOBAL(volatile int, 0x00ae2364)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)
#define DAT_00ae2d1c CM_GLOBAL(int, 0x00ae2d1c)
#define DAT_00ae1050 CM_GLOBAL(int, 0x00ae1050)

#define S_ASSESSING ((char *)0x00a825ec)
#define S_CREATING  ((char *)0x00a825d8)

extern char * cm_fn_0066f4e0(int param_1, char *param_2);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_THISCALL cm_fn_004d0c60(u32 self, u32 person, u32 club, u32 mode, u32 rating, u32 unused);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_00802f80(u32 self, volatile u32 text_arg, volatile u32 field2, volatile u32 field3, volatile u16 selector_arg);
extern void CM_THISCALL cm_fn_0083a780(u32 self);
extern void CM_THISCALL cm_fn_0083b6e0(u32 self, volatile u32 club);
extern void CM_STDCALL cm_fn_0083cb40(int *param_1, int *param_2, char param_3, char param_4);
extern float CM_STDCALL cm_fn_00862720(u32 param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5, u32 param_6);

#define U32_AT(base, off) (*(u32 *)(u32)((u32)(base) + (u32)(off)))
#define S32_AT(base, off) (*(s32 *)(u32)((u32)(base) + (u32)(off)))
#define U8_AT(base, off)  (*(u8  *)(u32)((u32)(base) + (u32)(off)))
#define S16_AT(base, off) (*(s16 *)(u32)((u32)(base) + (u32)(off)))

/* fild val; fcom th; fnstsw; test 0x41; jne skip; fsub th; fmul mul; fadd th;
   call 0x945640 (__ftol); mov [addr], eax.  Condition for the transform is
   ST0 > th (strictly), matching C0=0/C3=0. */
#define X87_CLAMP_STORE(addr, val, thva, mulva) do {                       \
    long double _t = (long double)(s32)(val);                              \
    double _th = CM_GLOBAL(double, thva);                                   \
    double _mul = CM_GLOBAL(double, mulva);                                 \
    if (_t > (long double)_th) {                                            \
        _t = (_t - (long double)_th) * (long double)_mul + (long double)_th; \
        *(u32 *)(u32)(addr) = (u32)(long long)_t;                     \
    }                                                                       \
} while (0)

void CM_FASTCALL cm_fn_0083a1b0(int param_1)
{
    u32 self = (u32)param_1;              /* EBX = ECX at entry */
    u8 local_64[100];                     /* scratch at L+0x10 */
    volatile u32 local_6c;                /* [esp+0x18] out param */
    s32 i, j, n;
    u32 squad_set, idx, club, res, tp, target;
    u32 iVar4, cval;
    s16 sv;
    s32 q, sq, cv;
    u32 flag;
    float f;

    cm_fn_0066f4e0((int)(u32)(u32)local_64, S_ASSESSING);

    /* --- first pass: assess club squads --- */
    n = DAT_00ae235c;
    for (i = 0; i < n; i++, n = DAT_00ae235c) {
        if ((s32)i % 100 == 0) {
            cm_fn_00802f80(0xb74450u, (u32)(u32)local_64, i,
                           (u32)n, (u16)0xffffu);
        }
        squad_set = (u32)DAT_00ae2d1c;
        tp = *(volatile u32 *)(self + 0xdc);
        idx = ((volatile u32 *)squad_set)[i];
        squad_set = (u32)DAT_00ae23b4;
        cm_fn_0083cb40((int *)(u32)(tp + idx * 9u),
                       (int *)(u32)(squad_set + idx * 0x245u),
                       (char)0, (char)1);
    }

    cm_fn_0066f4e0((int)(u32)(u32)local_64, S_CREATING);

    /* --- second pass: create shortlists --- */
    n = DAT_00ae2364;
    {
        u32 person_base = (u32)DAT_00ae23bc;
        for (j = 0; j < n; j++, n = DAT_00ae2364) {
            u32 person = person_base + j * 0x6eu;
            club = U32_AT(person, 0x39);
            if (club != 0) {
                u32 r = cm_fn_00540a50(club, (u32)(u32)&local_6c, 1u);
                if (r != 0 && local_6c == 0) {
                    club = r;
                }
            }
            res = cm_fn_004cf5f0((u32)DAT_00ae1050, person, club);
            if (club != 0 && res != 0 && S32_AT(res, 0xc) == -1) {
                f = cm_fn_00862720(person, club, 1u,
                                   (u32)(U8_AT(res, 0x4f) >> 4), 0xbu, 0u);
                iVar4 = (u32)(long long)(long double)f;  /* 0x945640 __ftol */
                U32_AT(res, 0xc) = iVar4;
                tp = U32_AT(club, 0x53);
                if (tp != 0 && U32_AT(person, 0x1a) != tp) {
                    sv = S16_AT(club, 0x80);
                    q = (s32)sv / 500;      /* magic 0x10624dd3, shift 5 */
                    target = U32_AT(tp, 0);
                    if (target == (u32)DAT_009cf484) {
                        X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x968908, 0x968968);
                        X87_CLAMP_STORE((u32)res + 0xc, U32_AT(res, 0xc), 0x9690b0, 0x968968);
                    }
                    else if (target == (u32)DAT_009cf314 ||
                             target == (u32)DAT_009cf300 ||
                             target == (u32)DAT_009cf45c ||
                             target == (u32)DAT_009cf338) {
                        X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x968888, 0x9689e0);
                    }
                    else if (target == (u32)DAT_009cf4a8) {
                        if (U8_AT(club, 0x64) == 1) {
                            X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x968878, 0x9689e0);
                        } else {
                            X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x968898, 0x9689e0);
                        }
                    }
                    else if (target == (u32)DAT_009cf510 ||
                             target == (u32)DAT_009cf2fc ||
                             target == (u32)DAT_009cf2dc ||
                             target == (u32)DAT_009cf3e4) {
                        if (U8_AT(club, 0x64) == 1) {
                            X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x96a648, 0x968f20);
                        } else {
                            X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x9688a8, 0x968f20);
                        }
                    }
                    else if (target == (u32)DAT_009cf2c0 ||
                             target == (u32)DAT_009cf408) {
                        if (U8_AT(club, 0x64) == 1) {
                            X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x96f870, 0x967880);
                        } else {
                            X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x968898, 0x967880);
                        }
                    }
                    else if (target == (u32)DAT_009cf244 ||
                             target == (u32)DAT_009cf434) {
                        /* movsx eax,dl where dl = (s8)(q+1); imul eax,eax;
                           lea ecx,[eax+eax*4]; compare with iVar4 (fcompp) */
                        cv = (s32)(s8)(q + 1);
                        sq = (u32)(cv * cv);
                        cval = sq + sq * 4u;
                        {
                            long double a = (long double)(s32)iVar4;
                            long double b = (long double)(s32)cval;
                            if (b > a) {
                                U32_AT(res, 0xc) = cval;
                            }
                        }
                        if (U8_AT(club, 0x64) == 1) {
                            X87_CLAMP_STORE((u32)res + 0xc, U32_AT(res, 0xc), 0x968878, 0x968918);
                        } else {
                            X87_CLAMP_STORE((u32)res + 0xc, U32_AT(res, 0xc), 0x968898, 0x968918);
                        }
                    }
                    else if (target == (u32)DAT_009cf2e4 ||
                             target == (u32)DAT_009cf360 ||
                             target == (u32)DAT_009cf488 ||
                             target == (u32)DAT_009cf36c ||
                             target == (u32)DAT_009cf4f8) {
                        /* jump to 0x83a65d: no change */
                    }
                    else {
                        X87_CLAMP_STORE((u32)res + 0xc, iVar4, 0x9688d0, 0x9689e0);
                    }
                }
            }
            if (U32_AT(person, 0x61) != 0) {
                flag = 0;
                if (club != 0) {
                    if (cm_fn_00600a50(club, 0u, (u8)1, 0u, 0u) != 0) {
                        flag = 1;
                    }
                }
                U32_AT(person, 0x52) = cm_fn_004d0c60((u32)DAT_00ae1050,
                                                      person, club, 0u,
                                                      0xffffffffu, flag);
            }
        }
    }

    cm_fn_0083a780(self);

    /* --- third pass: finalize squads --- */
    n = DAT_00ae235c;
    for (i = 0; i < n; i++, n = DAT_00ae235c) {
        idx = ((volatile u32 *)(u32)DAT_00ae2d1c)[i];
        if ((s32)i % 100 == 0) {
            cm_fn_00802f80(0xb74450u, (u32)(u32)local_64, i,
                           (u32)n, (u16)0xffffu);
        }
        squad_set = (u32)DAT_00ae23b4;
        cm_fn_0083b6e0(self, squad_set + idx * 0x245u);
    }

    cm_fn_00802f80(0xb74450u, (u32)(u32)local_64,
                   (u32)n, (u32)n, (u16)0xffffu);
}
