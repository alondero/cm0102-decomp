#include "cmre.h"

/* Preferred-image VA 0x0079a530, image base 0x00400000, CM0102 3.9.68
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */

#define CM_B74450 ((u32)0x00b74450)

#define DAT_00987ff0  CM_GLOBAL(u8, 0x00987ff0)
#define DAT_00990b48  CM_GLOBAL(u8, 0x00990b48)
#define DAT_00ae23d0  CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae23e8  CM_GLOBAL(int, 0x00ae23e8)
#define DAT_00ae317e  CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184  CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae3192  CM_GLOBAL(u16, 0x00ae3192)
#define DAT_00aebdec  CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04  CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00de1f64  CM_GLOBAL(u32, 0x00de1f64)
#define DAT_00b74340  CM_GLOBAL(u32, 0x00b74340)
#define DAT_00b77c7a  CM_GLOBAL(u16, 0x00b77c7a)
#define DAT_009689a0  CM_GLOBAL(double, 0x009689a0)
#define LAB_0079b150  CM_GLOBAL(u8, 0x0079b150)

#define S_There_are_no_official_stats_00a6a170 ((char *)0x00a6a170)
#define S_Dashes_00a6a198 ((u32)0x00a6a198)
#define S_Float_00a6a1a0 ((u32)0x00a6a1a0)
#define S_Harsh_00a6a1a8 ((char *)0x00a6a1a8)
#define S_Strict_00a6a1b0 ((char *)0x00a6a1b0)
#define S_Lenient_00a6a1bc ((char *)0x00a6a1bc)
#define S_Fair_00a6a1c8 ((char *)0x00a6a1c8)
#define S_PctS_pctS_00a6a1d0 ((u32)0x00a6a1d0)
#define S_PctC_pctS_00a6a1d8 ((u32)0x00a6a1d8)
#define S_Rating_00a6a1e0 ((char *)0x00a6a1e0)
#define S_Harshness_00a6a1ec ((char *)0x00a6a1ec)
#define S_Yellow_00a6a1f8 ((char *)0x00a6a1f8)
#define S_Red_00a6a204 ((char *)0x00a6a204)
#define S_Games_00a6a20c ((char *)0x00a6a20c)
#define S_Name_00a6a214 ((char *)0x00a6a214)
#define S_Official_Stats_00a6a21c ((char *)0x00a6a21c)

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern void CM_CDECL cm_fn_0041bfb0(void);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 cm_fn_005ed070(u32 p1,u32 p2,u32 p3,u32 p4,u32 p5, volatile u32 p6,u32 p7,u32 p8,u32 p9,u32 p10,...);
extern u32 cm_fn_005edcc0(int param_1, int param_2);
extern char * cm_fn_0066f4e0(int param_1,char *param_2);
extern void cm_fn_0075db00(char param_1,int param_2);
extern u16 CM_THISCALL cm_fn_0079d1f0(u32 self, u32 object, u32 destination);
/* 0x0079d300 takes EAX, EDX and ECX in registers (regparm(3), as its accepted definition). */
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0079d300(u32 incoming_eax, u32 unused_edx, u32 self, u32 arg1);
extern u32 CM_FASTCALL cm_fn_007febb0(int param_1);
extern u32 CM_THISCALL cm_fn_007fec60(u32 self, u32 optional);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 a0);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 a0, u32 a1, u32 a2);
extern u32 CM_THISCALL cm_fn_00803fd0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 * cm_fn_0090c310(u32 param_1,u32 param_2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_00945333(u32 eax_in, u32 edx_in, volatile u32 base_arg, volatile u32 count_arg, volatile u32 width_arg, volatile u32 compare_arg);

void cm_fn_0079a530(int *param_1, u32 param_2, u32 param_3)
{
    volatile u32 *arg3_home = (volatile u32 *)((u32)__builtin_frame_address(0) + 16u);
    /* The three incoming homes are consecutive in the caller's frame, so the
       home of the first incoming argument (entry+4) sits eight bytes below the
       third incoming argument's home (entry+0xc): two u32 elements, not
       eight. The original stores there at 0x0079a5f8 (ESP entry-0x20,
       "mov dword ptr [esp + 0x24], eax") and reloads there at 0x0079a621
       (ESP entry-0x24, "mov ecx, dword ptr [esp + 0x28]"). */
    volatile u32 *arg1_home = arg3_home - 2;
    u8  local_10[7];
    u32 edi;
    u32 esi;
    u32 ebp_val;
    s16 bx_val;
    u32 uVar5;
    u32 base;
    u32 arg;
    u32 g_ae23d0;
    u32 arg1_reload;
    u16 init_res;
    unsigned long long tmp64;
    u32 divisor;
    s32 q;
    u32 byte_home;
    u32 original_arg3;
    u32 idx;
    u32 tbl;
    u32 recv;
    u32 si_val;
    u32 cnt;
    u32 i;
    u32 pval;
    u8  c1;
    u8  c2;
    char *pc;
    char *fmt;
    float fval;
    double dval;
    u32 uVar7;
    u32 ret7feb;
    u32 ret7fec;
    u32 bool13;
    u32 bool2;

    (void)param_3;
    edi = (u32)*param_1;
    local_10[0] = 3;  local_10[1] = 10; local_10[2] = 4;
    local_10[3] = 4;  local_10[4] = 4;  local_10[5] = 5;
    local_10[6] = 3;

    cm_fn_007ff010(CM_B74450, 0x2cu);
    ebp_val = cm_fn_007ff010(CM_B74450, 0x2eu);
    bx_val = (s16)cm_fn_007ff010(CM_B74450, 0x2fu);

    cm_fn_0041bfb0();
    cm_fn_0075db00(4, 0);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S_Official_Stats_00a6a21c);

    cm_fn_00803fd0(CM_B74450, 0x6eu, param_2, 0x30cu,
                   param_2 + 0x23u, 2u, 0u, 0xcu, 3u,
                   (u32)DAT_00aebdec, (u32)&DAT_00de1f64, 1u);

    esi = param_2 + 0x28u;

    if (ebp_val == 0) {
        g_ae23d0 = (u32)DAT_00ae23d0;  /* 0x0079a5ea */
        base = edi * 0x6bu;            /* 0x0079a5e7..0x0079a5f6 */
        *arg1_home = base;             /* 0x0079a5f8: caller-owned home */
        arg = base + g_ae23d0;         /* 0x0079a5fc */
        bx_val = (s16)cm_fn_0079d300(arg, 0u, DAT_00b74340, arg);
        if (bx_val != 0) {
            edi = (u32)(s32)bx_val;
            tmp64 = cm_fn_00944e46((u32)((s32)edi * 17));
            arg1_reload = *arg1_home;  /* 0x0079a621: reload that home */
            ebp_val = (u32)tmp64;       /* 0x0079a625 */
            init_res = cm_fn_0079d1f0(DAT_00b74340,
                                      arg1_reload + (u32)DAT_00ae23d0,
                                      ebp_val);
            cm_fn_00945333((u32)init_res, (u32)(tmp64 >> 32), ebp_val,
                           (u32)(s32)(s16)bx_val, 0x11u,
                           (u32)&LAB_0079b150);
        } else {
            ebp_val = 0;
        }
        cm_fn_007ff270(CM_B74450, 0x2eu, (u32)ebp_val, 0u);
        cm_fn_007ff270(CM_B74450, 0x2fu, (u32)(s32)bx_val, 0u);
    }

    if (ebp_val == 0) goto no_stats;
    if (bx_val == 0) goto no_stats;

    /* LAB_0079a67c : official stats present */
    divisor = cm_fn_005e5cd0(3);
    original_arg3 = *arg3_home;
    q = (s32)(original_arg3 - esi - 0x10u) / (s32)divisor;
    *(volatile u8 *)arg3_home = (u8)q;
    byte_home = *arg3_home;
    idx = ((u32)(s16)DAT_00b77c7a * 3u) << 8;
    tbl = *(u32 *)(idx + 0x00b74c4cu);
    uVar5 = cm_fn_0055fba0(tbl, 0x6eu, esi, 0x30cu, original_arg3, 7u,
                           (u32)local_10, byte_home, 0u, 2u, 0u,
                           0xffffffffu);

    cm_fn_0066f4e0((int)&DAT_00de1f64, S_Name_00a6a214);
    cm_fn_008040a0(CM_B74450, uVar5, 1u, 0u, 0x30u, (u32)DAT_00ae317e,
                   1u, 1u, (u32)DAT_00ae3184, (u32)&DAT_00de1f64,
                   0x1389u, 0u);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S_Games_00a6a20c);
    cm_fn_008040a0(CM_B74450, uVar5, 2u, 0u, 0x30u, (u32)DAT_00ae317e,
                   1u, 1u, (u32)DAT_00ae3184, (u32)&DAT_00de1f64,
                   0x138au, 0u);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S_Red_00a6a204);
    cm_fn_008040a0(CM_B74450, uVar5, 3u, 0u, 0x30u, (u32)DAT_00ae317e,
                   1u, 1u, (u32)DAT_00ae3184, (u32)&DAT_00de1f64,
                   0x138bu, 0u);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S_Yellow_00a6a1f8);
    cm_fn_008040a0(CM_B74450, uVar5, 4u, 0u, 0x30u, (u32)DAT_00ae317e,
                   1u, 1u, (u32)DAT_00ae3184, (u32)&DAT_00de1f64,
                   0x138cu, 0u);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S_Harshness_00a6a1ec);
    cm_fn_008040a0(CM_B74450, uVar5, 5u, 0u, 0x30u, (u32)DAT_00ae317e,
                   1u, 1u, (u32)DAT_00ae3184, (u32)&DAT_00de1f64,
                   0x138eu, 0u);
    cm_fn_0066f4e0((int)&DAT_00de1f64, S_Rating_00a6a1e0);
    cm_fn_008040a0(CM_B74450, uVar5, 6u, 0u, 0x30u, (u32)DAT_00ae317e,
                   1u, 1u, (u32)DAT_00ae3184, (u32)&DAT_00de1f64,
                   0x138du, 0u);

    cnt = (u32)(s32)(s16)bx_val;
    if ((s32)cnt > 0) {
        i = 1;
        pval = ebp_val + 0xfu;
        /* 0x0079a86e: the original keeps the row counter in the
           caller-owned home of the third incoming argument (entry+0xc). */
        *arg3_home = cnt;
        do {
            u32 rec_idx;
            u32 rec_base;
            u32 *p;

            rec_idx = *(u32 *)(pval - 0xfu);
            rec_base = (u32)DAT_00ae23e8 + rec_idx * 0x2bu;
            p = cm_fn_0090c310(i, 0xffffffffu);
            cm_fn_00804100(CM_B74450, uVar5,0u, i, 0x30u,
                           (u32)DAT_00aebe04, 0xcu, 1u,
                           (u32)DAT_00ae3184, (u32)p);

            pc = *(char **)(rec_base + 4);
            c1 = (u8)pc[0];
            if (c1 == 0) {
                cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00987ff0,
                               *(u32 *)(rec_base + 8));
            } else {
                c2 = (u8)pc[1];
                if (c2 == 0) {
                    fmt = (char *)S_PctC_pctS_00a6a1d8;
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)fmt,
                                   (u32)(s32)(s8)c1, *(u32 *)(rec_base + 8));
                } else {
                    fmt = (char *)S_PctS_pctS_00a6a1d0;
                    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)fmt,
                                   (u32)pc, *(u32 *)(rec_base + 8));
                }
            }

            cm_fn_00804100(CM_B74450, uVar5,1u, i, 1u, 0u, 1u, 2u,
                           (u32)DAT_00ae3184, (u32)&DAT_00de1f64);
            cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00990b48,
                           (u32)(s32)(s16)*(s16 *)(pval - 3));
            cm_fn_00804100(CM_B74450, uVar5,2u, i, 1u, 0u, 1u, 2u,
                           (u32)DAT_00ae3184, (u32)&DAT_00de1f64);
            cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00990b48,
                           (u32)*(u8 *)pval);
            cm_fn_00804100(CM_B74450, uVar5,3u, i, 1u, 0u, 1u, 2u,
                           (u32)DAT_00ae3184, (u32)&DAT_00de1f64);
            cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)&DAT_00990b48,
                           (u32)(s32)(s16)*(s16 *)(pval - 7));
            cm_fn_00804100(CM_B74450, uVar5,4u, i, 1u, 0u, 1u, 2u,
                           (u32)DAT_00ae3184, (u32)&DAT_00de1f64);

            c1 = *(u8 *)(pval - 1);
            if (c1 == 1) {
                pc = S_Harsh_00a6a1a8;
            } else if (c1 == 2) {
                pc = S_Strict_00a6a1b0;
            } else if (c1 == 4) {
                pc = S_Lenient_00a6a1bc;
            } else {
                pc = S_Fair_00a6a1c8;
            }
            cm_fn_0066f4e0((int)&DAT_00de1f64, pc);
            cm_fn_00804100(CM_B74450, uVar5,5u, i, 1u, 0u, 1u, 2u,
                           (u32)DAT_00ae3184, (u32)&DAT_00de1f64);

            fval = *(float *)(pval - 0xbu);
            dval = (double)fval;
            if (!__builtin_islessgreater(dval, DAT_009689a0)) {
                cm_fn_00944c9f((u32)&DAT_00de1f64, S_Dashes_00a6a198);
            } else {
                cm_fn_00944c9f((u32)&DAT_00de1f64, S_Float_00a6a1a0, dval);
            }
            cm_fn_00804100(CM_B74450, uVar5,6u, i, 0x30u,
                           (u32)DAT_00ae3192, 0xcu, 1u,
                           (u32)DAT_00aebdec, (u32)&DAT_00de1f64);

            cnt = *arg3_home;       /* 0x0079aa9e: reload the home */
            i = i + 1;              /* 0x0079aaa2 */
            pval = pval + 0x11u;    /* 0x0079aaa3 */
            cnt = cnt - 1;          /* 0x0079aaa6 */
            *arg3_home = cnt;       /* 0x0079aaa7: store it back */
        } while (cnt != 0);         /* 0x0079aaab */
    }

    uVar7 = cm_fn_007ff010(CM_B74450, 0x2cu);
    if ((s16)uVar5 != -1) {
        idx = ((u32)(s16)DAT_00b77c7a * 3u) << 8;
        tbl = *(u32 *)(idx + 0x00b74c4cu);
        si_val = (u32)(s32)(s16)uVar5;
        recv = tbl + si_val * 3057u + 4u;
        cm_fn_00403320(recv, uVar7);
    }
    cm_fn_007ff270(CM_B74450, 0x30u, (u32)(s32)(s16)uVar5, 0u);
    goto epilogue;

no_stats:
    divisor = cm_fn_005e5cd0(3);
    {
        u32 style;
        original_arg3 = *arg3_home;
        q = (s32)(original_arg3 - esi - 0x10u) / (s32)divisor;
        *(volatile u8 *)arg3_home = (u8)q;
        cm_fn_0066f4e0((int)&DAT_00de1f64,
                       S_There_are_no_official_stats_00a6a170);
        style = (u32)CM_GLOBAL(volatile u16, 0x00ae3184);
        byte_home = *arg3_home & 0xffu;
        cm_fn_005ed070(0x6eu, esi, 0x30cu, original_arg3, 2u, 0u,
                       byte_home, 3u, style,
                       (u32)&DAT_00de1f64, 0u);
    }

epilogue:
    ret7feb = cm_fn_007febb0((int)CM_B74450);
    bool13 = (ret7feb == 0) ? 1u : 0u;
    /* 0079ab78 pushes bool13 before the cm_fn_007fec60 call; that callee pops
       only its own zero argument (0079ab79 push 0, 007fed16 "ret 4"), so the
       word stays on the stack and becomes cm_fn_005edcc0's second argument at
       0079ab86, whose "add esp, 8" (0079ab8b) clears both words. The same
       value is handed to cm_fn_005edcc0 below, the way this project resolves
       the same shape elsewhere (fn_004849f0: "The same values are handed to
       the formatter so its stack view is unchanged"; fn_0046e360: the word
       pushed before the call "survives as the trailing argument" of the later
       call). C cannot leave a word across a call: declaring the residue as an
       extra argument of cm_fn_007fec60 would make the compiler's stack model
       disagree with the callee's "ret 4" and shift this frame by four bytes.
       The callee never reads the slot above its argument (007fecfc reads only
       [esp+0x204], its own argument at entry+4), so its stack view is
       unchanged. */
    ret7fec = cm_fn_007fec60(CM_B74450, 0u);
    bool2 = (ret7fec == 0) ? 1u : 0u;
    cm_fn_005edcc0((int)bool2, (int)bool13);
    return;
}
