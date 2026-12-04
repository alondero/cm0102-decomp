/* fn_004d4fb0 — contract_manager.cpp, preferred-image VA 0x004d4fb0,
   CM0102 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   The return at 0x004d64cf pops three words and there is no incoming register
   argument. At 0x004d51ef the amount address goes in ECX; 0x004d5200 through
   0x004d5220 forward the two result halves with one earlier push still live.
   The stack buffer represents the local allocation probed at 0x004d4fca. */

#include "cmre.h"

#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)

#define FMT_0x9a8190 0x009a8190u
#define FMT_0x991944 0x00991944u
#define STR_0xde1f64 0x00de1f64u
#define GLOB_0xae24d0 0x00ae24d0u

extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054ba20(short *param_1, int param_2, u16 param_3, u8 param_4);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * CM_CDECL cm_fn_0066f4e0(u32 dest, u32 fmt, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

typedef u32 unaligned_u32 __attribute__((aligned(1), may_alias));
typedef u16 unaligned_u16 __attribute__((aligned(1), may_alias));

void CM_STDCALL cm_fn_004d4fb0(u32 arg1, u32 arg2, u32 arg3)
{
    volatile struct { void *prev; void *handler; u32 state; } seh;
    _Alignas(4) u8 scratch[0x119c];

#define SCR_U32(off) (*(volatile unaligned_u32 *)(void *)&scratch[(off)])
#define SCR_U16(off) (*(volatile unaligned_u16 *)(void *)&scratch[(off)])
#define SCR_U8(off)  (*(volatile u8 *)(void *)&scratch[(off)])
#define SCR_PTR(off) ((u32)(void *)&scratch[(off)])

    u32 obj;          /* edi before it is reused */
    u32 rec;
    u32 edi_val;
    u32 v0, v1, v2, v3, v4, v6, v7, v0c, v0d, v0e, v0f, v10h, v11;
    u32 flag12, v13, v14, v15, v16, v17, v18, v19, v1a, v1b;
    u32 slot40;       /* S+0x40 */
    u32 v0_110;       /* S+0x60 */
    u32 ebpv;         /* ebp */
    u32 ftv;          /* S+0x14, EAX of the __ftol at 0x004d5224 */
    u8 b3;            /* S+0x1b */
    u8 b13;           /* S+0x13 */
    s8 recb52;
    s8 recb37;

    {
        void *prev;
        seh.state = 0xffffffffu;
        prev = CM_FS(void *, 0);
        seh.handler = (void *)0x00956e91u;
        seh.prev = prev;
        CM_FS(void *, 0) = (void *)&seh;
    }

    obj = arg1;                             /* 0x004d4fd3 */

    v0  = (u32)cm_fn_00785830((void *)(u32)obj, 0);       /* 0x004d4fde, ebx */
    v1  = (u32)cm_fn_00785830((void *)(u32)obj, 1);       /* 0x004d4fe9, S+0x38 */
    v2  = (u32)cm_fn_00785830((void *)(u32)obj, 2);       /* 0x004d4ff6, S+0x34 */
    v3  = (u32)cm_fn_00785830((void *)(u32)obj, 3);       /* 0x004d5003, S+0x44 */
    v4  = (u32)cm_fn_00785830((void *)(u32)obj, 4);       /* 0x004d5010, esi */
    b3  = (u8)cm_fn_00785830((void *)(u32)obj, 5);        /* 0x004d501b, S+0x1b */

    v0_110 = v0 * 110u;                      /* 0x004d5024..0x004d5037, S+0x60 */
    SCR_U8(0x2b) = CM_GLOBAL(volatile u8, DAT_00ae23bc + v0_110 + 0x18u);

    v7 = (u32)cm_fn_00785830((void *)(u32)obj, 7);        /* 0x004d5045 */
    v6 = (u32)cm_fn_00785830((void *)(u32)obj, 6);        /* 0x004d504f */
    cm_fn_00549ef0(&scratch[0x64], v6, v7);  /* 0x004d5059 */

    seh.state = 0;                           /* 0x004d5062, state dword */
    b13  = (u8)cm_fn_00785830((void *)(u32)obj, 0xa);     /* 0x004d506d, S+0x13 */
    v0c  = (u32)cm_fn_00785830((void *)(u32)obj, 0xc);    /* 0x004d507a, S+0x3c */
    v0d  = (u32)cm_fn_00785830((void *)(u32)obj, 0xd);    /* 0x004d5087, S+0x24 */
    v0e  = (u32)cm_fn_00785830((void *)(u32)obj, 0xe);    /* 0x004d5094, S+0x58 */
    v0f  = (u32)cm_fn_00785830((void *)(u32)obj, 0xf);    /* 0x004d50a1, S+0x54 */
    v10h = (u32)cm_fn_00785830((void *)(u32)obj, 0x10);   /* 0x004d50ae, S+0x50 */
    v11  = (u32)cm_fn_00785830((void *)(u32)obj, 0x11);   /* 0x004d50bb, S+0x5c */
    flag12 = ((u32)cm_fn_00785830((void *)(u32)obj, 0x12) != 0x420e9u) ? 1u : 0u; /* 0x004d50c8, S+0x48 */
    v13  = (u32)cm_fn_00785830((void *)(u32)obj, 0x13);   /* 0x004d50df, S+0x2c */
    v14  = (u32)cm_fn_00785830((void *)(u32)obj, 0x14);   /* 0x004d50ec, S+0x1c */
    v15  = (u32)cm_fn_00785830((void *)(u32)obj, 0x15);   /* 0x004d50f9, S+0x40 */
    v16  = (u32)cm_fn_00785830((void *)(u32)obj, 0x16);   /* 0x004d5106, S+0x4c */
    v17  = (u32)cm_fn_00785830((void *)(u32)obj, 0x17);   /* 0x004d5113, S+0x30 */
    v19  = (u32)cm_fn_00785830((void *)(u32)obj, 0x19);   /* 0x004d5120 */
    v18  = (u32)cm_fn_00785830((void *)(u32)obj, 0x18);   /* 0x004d512a */
    cm_fn_00549ef0(&scratch[0x70], v18, v19);/* 0x004d5134 */
    slot40 = v15;

    /* 0x004d5139..0x004d5187 */
    {
        u32 end_year = SCR_U32(0x72) & 0xffffu;
        u32 val = (SCR_U32(0x66) & 0xffffu) - end_year;
        u32 t = val * 365u;
        t = t - (u32)(s32)(s16)SCR_U16(0x70);
        t = t + (u32)(s32)(s16)SCR_U16(0x64);
        SCR_U32(0x20) = t;
        ebpv = (u32)((s32)t / 7) * v16 + v17;
    }

    /* 0x004d5189..0x004d51e7: round the value to whole millions / half millions. */
    if ((s32)ebpv >= 3000000) {
        ebpv = (u32)(((s32)ebpv / 1000000) * 1000000);
    } else if ((s32)ebpv > 1000000) {
        ebpv = (u32)(((s32)ebpv / 500000) * 500000);
    }

    SCR_U32(0x6c) = ebpv;                    /* 0x004d51e7 */
    *((volatile u8 *)(void *)&seh.state) = 2;         /* 0x004d51f3, byte write */
    {
        unsigned long long value = cm_fn_0043f460((const int *)&scratch[0x6c], 6);
        cm_fn_00441c10(SCR_PTR(0x78), 0x64u, (u32)value, (u32)(value >> 32), 6u);
    }

    /* Convert the scaled day difference using the original x87 constants. */
    {
        long double f = (long double)(s32)SCR_U32(0x20);
        unsigned long long ft;
        f = f * (long double)CM_GLOBAL(double, 0x00968e10);
        f = f + (long double)CM_GLOBAL(double, 0x00968968);
        ft = (unsigned long long)(long long)f;         /* call 0x00945640 */
        ftv = (u32)ft;
        SCR_U32(0x14) = ftv;
    }

    v1a = (u32)cm_fn_00785830((void *)(u32)obj, 0x1a);    /* 0x004d5231, S+0x30 */
    v1b = (u32)cm_fn_00785830((void *)(u32)obj, 0x1b);    /* 0x004d523e, S+0x20 */

    /* 0x004d5247..0x004d5272: does the selected record match the club index? */
    edi_val = 0;
    {
        u32 off = ((u32)(s32)DAT_00b77c7a * 3u) << 8;
        u32 p = CM_GLOBAL(volatile unaligned_u32, 0x00b74c26u + off);
        if (p != 0u) {
            u32 q = CM_GLOBAL(volatile unaligned_u32, p + 0x39u);
            if (q != 0u) {
                u32 r = CM_GLOBAL(volatile unaligned_u32, q);
                edi_val = (v4 == r) ? 1u : 0u;
            }
        }
    }

    cm_fn_0053e140(v1, v2, v3, SCR_PTR(0xdc), 0x190u, 1u, v0);          /* 0x004d5293 */
    cm_fn_0053e140(v1, v2, v3, SCR_PTR(0x26c), 0x190u, 5u, v0);         /* 0x004d52b7 */
    if ((s32)v0d > -1) {
        cm_fn_0053e140(v0e, v0f, v10h, SCR_PTR(0x528), 0x190u, 1u, v0d);/* 0x004d52e9 */
    }

    cm_fn_0054ba20((short *)&scratch[0x64], (int)SCR_PTR(0x3fc), 0x12cu, 0xffu);

#define RECORD_ADDR (DAT_00ae23b4 + v4 * 581u)
#define REC_PTR_38 (rec + 0x38u)
#define REC_PTR_4  (rec + 4u)
#define RECB52  (rec = RECORD_ADDR, CM_GLOBAL(volatile s8, rec + 0x52u))
#define RECB37  (rec = RECORD_ADDR, CM_GLOBAL(volatile s8, rec + 0x37u))

    if (arg2 != 0u) {
        /* 0x004d5651 */
        if (b3 != 2u) {
            /* 0x004d60b1 */
            if (b3 != 1u) {
                if (b3 == 3u) {
                    recb52 = RECB52;                                  /* 0x004d639e */
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009a841cu, recb52, recb52,
                                   SCR_PTR(0xdc), REC_PTR_38);
                }
                goto L_TAIL;
            }
            /* 0x004d60b9 */
            if (b13 == 5u) {
                recb52 = RECB52;                                      /* 0x004d60d3 */
                cm_fn_0066f4e0(STR_0xde1f64, 0x009a88e8u, recb52, recb52,
                               SCR_PTR(0xdc), REC_PTR_38);
                goto L_TAIL;
            }
            /* 0x004d60f0 */
            b13 = 0;
            SCR_U8(0x6b8) = 0;
            {
                u32 i;
                for (i = 0; i < 5u; i++) {
                    SCR_U8(0xab8 + i * 0xfau) = 0;
                }
            }
            if (((v0c >> 8) & 1u) != 0u && (s32)v0d > -1) {           /* 0x004d6118 */
                cm_fn_0066f4e0(SCR_PTR(0xab8), 0x009a8898u, SCR_PTR(0x528)); /* 0x004d6139 */
                b13 = 1;
            }
            if ((v0c & 4u) != 0u) {                                   /* 0x004d6146 */
                cm_fn_0066f4e0(SCR_PTR(0xab8 + (u32)b13 * 250u), 0x009a8860u); /* 0x004d6168 */
                b13++;
            }
            if (b13 == 1u) {                                           /* 0x004d61ac */
                cm_fn_00944c9f(SCR_PTR(0x6b8), FMT_0x991944, SCR_PTR(0xab8));
            } else if (b13 == 2u) {                                    /* 0x004d6185 */
                cm_fn_0066f4e0(SCR_PTR(0x6b8), 0x009a9f28u, SCR_PTR(0xab8), SCR_PTR(0xbb2));
            }
            /* 0x004d61c9 */
            cm_fn_0053e140(v1, v2, v3, SCR_PTR(0xdc), 0x12cu, 1u, v0); /* 0x004d61e8 */
            if (edi_val == 0u) {
                if (v11 == 0x3e7u) {                                   /* 0x004d61fc */
                    if (b13 != 0u) {
                        recb37 = RECB37;                              /* 0x004d621a */
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a87a0u, recb37, recb37,
                                       SCR_PTR(0xdc), REC_PTR_4, SCR_PTR(0x6b8));
                    } else {
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a8704u, recb37, recb37,
                                       SCR_PTR(0xdc), REC_PTR_4);
                    }
                    goto L_TAIL;
                }
                if (v11 == 0x3e8u) {                                   /* 0x004d627f */
                    if (b13 != 0u) {
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a8650u, recb37, recb37,
                                       0x64u, SCR_PTR(0xdc), REC_PTR_4, SCR_PTR(0x6b8));
                    } else {
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a85c0u, recb37, recb37,
                                        0x64u, SCR_PTR(0xdc), REC_PTR_4);
                    }
                    goto L_TAIL;
                }
            }
            /* 0x004d6314 */
            if (b13 != 0u) {
                recb37 = RECB37;
                cm_fn_0066f4e0(STR_0xde1f64, 0x009a852cu, recb37, recb37,
                               SCR_PTR(0xdc), REC_PTR_4, SCR_PTR(0x6b8));
            } else {
                recb37 = RECB37;
                cm_fn_0066f4e0(STR_0xde1f64, 0x009a84bcu, recb37, recb37,
                               SCR_PTR(0xdc), REC_PTR_4);
            }
            goto L_TAIL;
        }

        /* 0x004d5659: arg2 != 0 and b3 == 2 */
        if (b13 == 5u) {
            recb52 = RECB52;                                          /* 0x004d567b */
            cm_fn_0066f4e0(STR_0xde1f64, 0x009aa010u, recb52, recb52, 0x64u,
                           SCR_PTR(0xdc), REC_PTR_38, SCR_PTR(0x3fc));
            goto L_TAIL;
        }
        /* 0x004d56a6 */
        b13 = 0;
        SCR_U8(0x6b8) = 0;
        {
            u32 i;
            for (i = 0; i < 5u; i++) {
                SCR_U8(0xab8 + i * 0xfau) = 0;
            }
        }
        edi_val = v0c;                                                /* 0x004d56ca */
        slot40 = v0c & 8u;                                            /* 0x004d56d3 */
        if ((v0c & 8u) != 0u) {                                       /* 0x004d56d7 */
            cm_fn_0066f4e0(SCR_PTR(0xab8), 0x009a9ff0u);              /* 0x004d56e6 */
            edi_val = v0c & 0x40u;                                    /* 0x004d56ee */
            b13 = 1;                                                  /* 0x004d56f1 */
            if (edi_val != 0u && (s32)v0d > -1) {                     /* 0x004d56f6 */
                cm_fn_0066f4e0(SCR_PTR(0xbb2), 0x009a9fa8u, SCR_PTR(0x528)); /* 0x004d5714 */
                b13 = 2;                                              /* 0x004d571c */
            }
        } else {
            edi_val = v0c & 0x40u;                                    /* 0x004d5723 */
            if (edi_val != 0u && (s8)SCR_U8(0x2b) < 0x18 && (s32)v0d > -1) { /* 0x004d5728 */
                cm_fn_0066f4e0(SCR_PTR(0xab8), 0x009a9f4cu, SCR_PTR(0x528)); /* 0x004d574b */
                b13 = 1;                                              /* 0x004d5753 */
            }
        }
        if (b13 == 1u) {                                              /* 0x004d578a */
            cm_fn_00944c9f(SCR_PTR(0x6b8), FMT_0x991944, SCR_PTR(0xab8));
        } else if (b13 == 2u) {                                       /* 0x004d5763 */
            cm_fn_0066f4e0(SCR_PTR(0x6b8), 0x009a9f28u, SCR_PTR(0xab8), SCR_PTR(0xbb2));
        }
        /* 0x004d57a7 */
        if (flag12 != 0u) {
            recb52 = RECB52;                                          /* 0x004d5f7c */
            cm_fn_0066f4e0(STR_0xde1f64, 0x009a8b64u, recb52, recb52, 0x64u,
                           SCR_PTR(0xdc), REC_PTR_38, SCR_PTR(0x3fc));
            goto L_TAIL;
        }
        if (b13 == 0u) {
            /* 0x004d5e4b */
            if (v14 != 0u) {
                if (v1a != 0u) {
                    recb52 = RECB52;
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009a8d90u, recb52, recb52, 0x64u,
                                    SCR_PTR(0xdc), REC_PTR_38, SCR_PTR(0x3fc));
                    goto L_TAIL;
                }
                /* 0x004d5ea5 */
                {
                    u32 lim = (u32)(v13 + 1u) * 1000000u;
                    if ((s32)ebpv > (s32)lim) {                       /* 0x004d5ec7 */
                        if ((s32)v13 < (s32)v0 % 3) {                 /* 0x004d5ed9 */
                            recb52 = RECB52;
                            cm_fn_0066f4e0(STR_0xde1f64, 0x009a8c1cu, recb52, recb52,
                                            REC_PTR_38, SCR_PTR(0xdc), ftv,
                                           SCR_PTR(0x78));
                        } else {
                            recb52 = RECB52;
                            cm_fn_0066f4e0(STR_0xde1f64, 0x009a8cd0u, recb52, recb52,
                                            SCR_PTR(0xdc), REC_PTR_38, ftv,
                                           SCR_PTR(0x78));
                        }
                        goto L_TAIL;
                    }
                    recb52 = RECB52;                                  /* 0x004d5f69 */
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009a8b64u, recb52, recb52, 0x64u,
                                   SCR_PTR(0xdc), REC_PTR_38, SCR_PTR(0x3fc));
                    goto L_TAIL;
                }
            }
            /* 0x004d5faf */
            {
                u32 lim = (u32)(v13 + 1u) * 1000000u;
                if ((s32)ebpv > (s32)lim) {                           /* 0x004d5fc9 */
                    if ((s32)v13 < (s32)v0 % 3) {                     /* 0x004d5fdb */
                        recb52 = RECB52;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a8a04u, recb52, recb52,
                                        SCR_PTR(0xdc), ftv, REC_PTR_38,
                                       SCR_PTR(0x78));
                    } else {
                        recb52 = RECB52;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a8ab8u, recb52, recb52,
                                        SCR_PTR(0xdc), REC_PTR_38, ftv,
                                       SCR_PTR(0x78));
                    }
                    goto L_TAIL;
                }
                recb52 = RECB52;                                      /* 0x004d606b */
                cm_fn_0066f4e0(STR_0xde1f64, 0x009a895cu, recb52, recb52, 0x64u,
                               SCR_PTR(0xdc), REC_PTR_38, SCR_PTR(0x3fc));
                goto L_TAIL;
            }
        }

        /* 0x004d57d2 */
        {
            if (edi_val != 0u && v1a != 0u && (s32)v0d > -1) {
                    u32 lim = (u32)(v13 + 1u) * 1000000u;
                    if ((s32)ebpv > (s32)lim) {                       /* 0x004d580b */
                        recb52 = RECB52;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a9e2cu, recb52, recb52,
                                       SCR_PTR(0xdc), REC_PTR_38, ftv,
                                       SCR_PTR(0x78), SCR_PTR(0x6b8));
                        goto L_TAIL;
                    }
                    recb52 = RECB52;
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009a9d3cu, recb52, recb52, 0x64u,
                                    SCR_PTR(0xdc), REC_PTR_38, SCR_PTR(0x3fc),
                                   SCR_PTR(0x6b8));
                    goto L_TAIL;
            }
            /* 0x004d58ab */
            if (v1a != 0u) {                                          /* 0x004d58ab */
                u32 lim = (u32)(v13 + 1u) * 1000000u;
                if ((s32)ebpv > (s32)lim) {                           /* 0x004d58d1 */
                    if (v1b != 0u) {                                  /* 0x004d58d9 */
                        recb52 = RECB52;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a9c48u, recb52, recb52,
                                        SCR_PTR(0xdc), REC_PTR_38, ftv,
                                       SCR_PTR(0x78));
                    } else {
                        recb52 = RECB52;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a9b6cu, recb52, recb52,
                                        SCR_PTR(0xdc), REC_PTR_38, ftv,
                                       SCR_PTR(0x78));
                    }
                    goto L_TAIL;
                }
                recb52 = RECB52;                                      /* 0x004d596d */
                cm_fn_0066f4e0(STR_0xde1f64, 0x009a9aacu, recb52, recb52, 0x64u,
                               SCR_PTR(0xdc), REC_PTR_38, SCR_PTR(0x3fc));
                goto L_TAIL;
            }
            /* 0x004d59b3 */
            if (slot40 != 0u && b13 == 1u) {                          /* 0x004d59b3 */
                if (v13 == 0u) {                                      /* 0x004d59ce */
                    if (v14 != 0u) {                                  /* 0x004d5d22 */
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a9044u, recb37, recb37, 0x64u,
                                       SCR_PTR(0xdc), REC_PTR_4, SCR_PTR(0x3fc));
                    } else {
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a8f8cu, recb37, recb37, 0x64u,
                                       SCR_PTR(0xdc), REC_PTR_4, SCR_PTR(0x3fc));
                    }
                    goto L_TAIL;
                }
                if (v13 == 1u) {                                      /* 0x004d5b99 */
                    if ((s32)ebpv > 1000000) {                        /* 0x004d5b9d */
                        if (v14 != 0u) {                              /* 0x004d5ba9 */
                            if (v1b != 0u) {                          /* 0x004d5bb5 */
                                recb37 = RECB37;
                                cm_fn_0066f4e0(STR_0xde1f64, 0x009a948cu, recb37, recb37,
                                                REC_PTR_4, SCR_PTR(0xdc), ftv,
                                               SCR_PTR(0x78), SCR_PTR(0x26c));
                            } else {
                                recb37 = RECB37;
                                cm_fn_0066f4e0(STR_0xde1f64, 0x009a936cu, recb37, recb37,
                                                REC_PTR_4, SCR_PTR(0xdc), ftv,
                                               SCR_PTR(0x78), SCR_PTR(0x26c));
                            }
                        } else {
                            recb37 = RECB37;
                            cm_fn_0066f4e0(STR_0xde1f64, 0x009a9274u, recb37, recb37,
                                            SCR_PTR(0xdc), ftv, REC_PTR_4,
                                           SCR_PTR(0x78));
                        }
                        goto L_TAIL;
                    }
                    if (v14 != 0u) {                                  /* 0x004d5c98 */
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a9190u, recb37, recb37,
                                        REC_PTR_4, SCR_PTR(0xdc), ftv);
                    } else {
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a90fcu, recb37, recb37,
                                        SCR_PTR(0xdc), ftv, REC_PTR_4);
                    }
                    goto L_TAIL;
                }
                /* Other values of v13, including negative values. */
                if (v14 == 0u) {                                      /* 0x004d59e1 */
                    if ((s32)v0 % 10 == 0 && (s32)v16 >= 8000) {      /* 0x004d5afd */
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a9664u, recb37, recb37, 0x64u,
                                        SCR_PTR(0xdc), ftv, REC_PTR_4);
                    } else {
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a95d4u, recb37, recb37,
                                        SCR_PTR(0xdc), ftv, REC_PTR_4);
                    }
                    goto L_TAIL;
                }
                if (v1b != 0u) {                                      /* 0x004d59ef */
                    if (ftv == 1u) {                                   /* 0x004d59f7 */
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a998cu, recb37, recb37, 0x64u,
                                       recb37, recb37, REC_PTR_4, SCR_PTR(0xdc), SCR_PTR(0x26c),
                                       REC_PTR_4);
                    } else {
                        recb37 = RECB37;
                        cm_fn_0066f4e0(STR_0xde1f64, 0x009a9858u, recb37, recb37, 0x64u,
                                        recb37, recb37, REC_PTR_4, SCR_PTR(0xdc), ftv,
                                       SCR_PTR(0x26c), REC_PTR_4);
                    }
                    goto L_TAIL;
                }
                if (ftv == 1u) {                                      /* 0x004d5a8f */
                    recb37 = RECB37;
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009a97bcu, recb37, recb37,
                                   REC_PTR_4, SCR_PTR(0xdc));
                } else {
                    recb37 = RECB37;
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009a9710u, recb37, recb37,
                                    REC_PTR_4, SCR_PTR(0xdc), ftv);
                }
                goto L_TAIL;
            }
            /* 0x004d5dac */
            if (v1b != 0u && (s32)v16 >= 5000) {                     /* 0x004d5db4 */
                recb37 = RECB37;
                cm_fn_0066f4e0(STR_0xde1f64, 0x009a8edcu, recb37, recb37,
                                SCR_PTR(0xdc), ftv, REC_PTR_4,
                               SCR_PTR(0x6b8));
            } else {
                recb37 = RECB37;
                cm_fn_0066f4e0(STR_0xde1f64, 0x009a8e50u, recb37, recb37,
                                SCR_PTR(0xdc), REC_PTR_4, SCR_PTR(0x6b8));
            }
            goto L_TAIL;
        }
    } else {
        /* 0x004d5319: arg2 == 0 */
        if (b3 != 2u) {
            /* 0x004d5475 */
            if (b3 != 1u && b3 != 3u) {
                /* 0x004d547d */
                cm_fn_00944cff(FMT_0x9a8190, 0u, 0u, &scratch[0xf9c], &scratch[0x109c]);
                {
                    /* The location arguments pushed before the call at
                       0x004d54b3 stay live for the formatting call at
                       0x004d54c3 and the common cleanup at 0x004d54d9. */
                    char *s = cm_fn_0090d130();
                    cm_fn_00944c9f(GLOB_0xae24d0, 0x009870e8u, s,
                                   SCR_PTR(0xf9c), SCR_PTR(0x109c), 0x223bu);
                    cm_fn_005e8290((const char *)0x009870e0u, (const char *)GLOB_0xae24d0, 0);
                }
                DAT_00b67a34 = 0;                                     /* 0x004d54dc */
                goto L_EPI;
            }
            /* 0x004d54eb: b3 == 1 or b3 == 3 */
            if (b13 == 5u) {
                cm_fn_0066f4e0(STR_0xde1f64, 0x009aa26cu, SCR_PTR(0x26c)); /* 0x004d5504 */
                goto L_TAIL;
            }
            if (flag12 != 0u) {                                       /* 0x004d5511 */
                cm_fn_0066f4e0(STR_0xde1f64, 0x009aa234u, SCR_PTR(0x26c)); /* 0x004d552b */
                goto L_TAIL;
            }
            if (v15 == 0xbu && v14 != 0u) {                           /* 0x004d5538 */
                if (v1b != 0u) {                                      /* 0x004d554f */
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009aa1ecu, SCR_PTR(0x26c)); /* 0x004d5569 */
                    goto L_TAIL;
                }
                if (v13 == 0u) {                                      /* 0x004d557d */
                    recb52 = RECB52;
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009aa104u, recb52, recb52,
                                   SCR_PTR(0x26c), REC_PTR_38);
                    goto L_TAIL;
                }
                if (v13 == 1u) {                                      /* 0x004d5580 */
                    recb52 = RECB52;
                    cm_fn_0066f4e0(STR_0xde1f64, 0x009aa154u, recb52, recb52,
                                    SCR_PTR(0x26c), ftv, REC_PTR_38);
                    goto L_TAIL;
                }
                cm_fn_0066f4e0(STR_0xde1f64, 0x009aa1bcu, SCR_PTR(0x26c)); /* 0x004d5594 */
                goto L_TAIL;
            }
            /* 0x004d5611 */
            if (edi_val != 0u) {
                cm_fn_0066f4e0(STR_0xde1f64, 0x009aa234u, SCR_PTR(0x26c)); /* 0x004d564c */
                goto L_TAIL;
            }
            recb52 = RECB52;                                          /* 0x004d562f */
            cm_fn_0066f4e0(STR_0xde1f64, 0x009aa0bcu, recb52, recb52,
                           SCR_PTR(0x26c), REC_PTR_38);
            goto L_TAIL;
        }

        /* 0x004d5327: arg2 == 0 and b3 == 2 */
        if (b13 == 5u) {
            cm_fn_0066f4e0(STR_0xde1f64, 0x009aa414u, SCR_PTR(0x26c)); /* 0x004d5340 */
            goto L_TAIL;
        }
        if (flag12 != 0u) {                                           /* 0x004d534d */
            cm_fn_0066f4e0(STR_0xde1f64, 0x009aa2a0u, SCR_PTR(0x26c)); /* 0x004d5468 */
            goto L_TAIL;
        }
        if (v15 == 0xbu && v14 != 0u) {                               /* 0x004d5362 */
            if (v13 == 0u) {                                          /* 0x004d5380 */
                recb52 = RECB52;
                cm_fn_0066f4e0(STR_0xde1f64, 0x009aa320u, recb52, recb52,
                               SCR_PTR(0x26c), REC_PTR_38);
                goto L_TAIL;
            }
            if (v13 == 1u) {                                          /* 0x004d5386 */
                recb52 = RECB52;
                cm_fn_0066f4e0(STR_0xde1f64, 0x009aa368u, recb52, recb52,
                                SCR_PTR(0x26c), ftv, REC_PTR_38);
                goto L_TAIL;
            }
            recb52 = RECB52;                                          /* 0x004d53a0 */
            cm_fn_0066f4e0(STR_0xde1f64, 0x009aa3ccu, recb52, recb52,
                           REC_PTR_38, SCR_PTR(0x26c));
            goto L_TAIL;
        }
        /* 0x004d5422 */
        if (edi_val != 0u) {
            cm_fn_0066f4e0(STR_0xde1f64, 0x009aa2a0u, SCR_PTR(0x26c)); /* 0x004d5468 */
            goto L_TAIL;
        }
        recb52 = RECB52;                                              /* 0x004d5439 */
        cm_fn_0066f4e0(STR_0xde1f64, 0x009aa2d8u, recb52, recb52,
                       SCR_PTR(0x26c), REC_PTR_38);
        goto L_TAIL;
    }

L_TAIL:
    /* 0x004d63c3 */
    {
        u32 esi_val = v0_110;                       /* 0x004d6402, esi := S+0x60 */
        u32 r;
        cm_fn_004ae660((void *)(u32)arg3, STR_0xde1f64); /* 0x004d63d1 */
        rec = RECORD_ADDR;
        cm_fn_004ae8a0(arg3, (const char *)REC_PTR_38, 0x7d5u, rec); /* 0x004d63f5 */
        r = cm_fn_0053e990(esi_val + DAT_00ae23bc, v1, v2, v3, 0u);
        if (r != 0u) {
            cm_fn_004ae8a0(arg3, (const char *)&scratch[0xdc], 0x7d7u, esi_val + DAT_00ae23bc);
            cm_fn_004ae8a0(arg3, (const char *)&scratch[0x26c], 0x7d7u, esi_val + DAT_00ae23bc);
        }
        if ((s32)v0d > -1) {                        /* 0x004d645f */
            u32 esi2 = (u32)v0d * 110u;             /* 0x004d647f */
            u32 person2 = esi2 + (u32)DAT_00ae23bc;
            r = cm_fn_0053e990(person2, v0e, v0f, v10h, 0u);  /* 0x004d648e */
            if (r != 0u) {
                cm_fn_004ae8a0(arg3, (const char *)&scratch[0x528], 0x7d7u, esi2 + DAT_00ae23bc);
            }
        }
    }

L_EPI:
    /* 0x004d64b7 */
    CM_FS(void *, 0) = seh.prev;                    /* 0x004d64c2 */
}

#undef RECORD_ADDR
#undef RECB52
#undef RECB37
