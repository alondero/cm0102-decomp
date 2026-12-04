/* VA 0x005a2250; image base 0x00400000; pinned 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ret 0 at 0x005a245e and 0x005a277e -> cdecl void.
   thiscall receivers from listing ECX at 0x005a225e/227f,2330/2335,235c/2363,
   23ad/23ca,25a6/25ac,2649/264e,2682/2687,26c1/26c6,26e7/26ec,2723/272a,
   2759/275d,276a/276f. */
#include "cmre.h"

#define G_b67a34   CM_GLOBAL(u32, 0x00b67a34)
#define G_de1f64   CM_GLOBAL(u32, 0x00de1f64)
#define G_ae24d0   CM_GLOBAL(u8, 0x00ae24d0)
#define G_ae2350   CM_GLOBAL(int, 0x00ae2350)
#define G_ae235c   CM_GLOBAL(int, 0x00ae235c)
#define G_ae23b4   CM_GLOBAL(int, 0x00ae23b4)
#define G_ae317e   CM_GLOBAL(u16, 0x00ae317e)
#define G_ae3184   CM_GLOBAL(u16, 0x00ae3184)
#define G_ae31aa   CM_GLOBAL(u16, 0x00ae31aa)
#define G_aebdd4   CM_GLOBAL(u16, 0x00aebdd4)
#define G_aebdec   CM_GLOBAL(u16, 0x00aebdec)
#define G_adadfc   CM_GLOBAL(int, 0x00adadfc)
#define G_b77c7a   CM_GLOBAL(u16, 0x00b77c7a)
#define G_987ff0   CM_GLOBAL(u8, 0x00987ff0)
#define G_fmul_c   CM_GLOBAL(double, 0x009689e0)
#define G_fcom_c   CM_GLOBAL(double, 0x009688a8)

#define S_9c9eb4 ((char *)0x009c9eb4)
#define S_9c9f10 ((char *)0x009c9f10)
#define S_9870e0 ((char *)0x009870e0)
#define S_9870e8 ((char *)0x009870e8)
#define S_9ca048 ((char *)0x009ca048)

extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0066f4e0(int, ...);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern void CM_CDECL cm_fn_00765010(u32, u32, int);
extern u32 CM_CDECL cm_fn_006177f0(u32, u32, s16, u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern unsigned long long CM_CDECL cm_fn_00945333(u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_00540080(u32 *, u32 *);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32, u32, u32);

static u32 tbl_b74c4c(s16 idx)
{
    u32 e = (u32)idx;
    u32 off = (e + (e << 1)) << 8;
    return *(u32 *)((u32)0x00b74c4c + off);
}

void cm_fn_005a2250(int param_1, int param_2)
{
    u8 fr[0x280];
    u32 esi, ebx, edi, ebp, uVar, piVar3, uVar6;
    s16 country;

#define F1(o) (*(u32 *)(fr + (o)))
#define B1(o) (*(u8 *)(fr + (o)))

    B1(0xc) = 5;
    B1(0xd) = 1;
    B1(0xe) = 1;
    B1(0xf) = 5;
    B1(0x10) = 1;
    B1(0x11) = 1;

    esi = cm_fn_007ff010(0x00b74450u, 0x10u);
    edi = 0;
    if (esi == 0) {
        cm_fn_00944cff((u32)S_9c9eb4, 0, 0, (void *)(fr + 0x180), (void *)(fr + 0x80));
        uVar = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&G_ae24d0, (u32)S_9870e8, uVar,
                       (u32)(fr + 0x180), (u32)(fr + 0x80), 0x43du);
        cm_fn_005e8290(S_9870e0, (const char *)&G_ae24d0, 0);
        G_b67a34 = 0;
    }

    cm_fn_0066f4e0((int)&G_de1f64, S_9c9f10);

    ebp = (u32)param_1;
    uVar = cm_fn_00804030(0x00b74450u, 0x6eu, ebp, 0xebu, ebp + 0x14u, 0x30u,
                          (u32)G_ae317e, 0xcu, 1u, (u32)G_ae3184,
                          (u32)&G_de1f64, 0u, 0u);

    country = (s16)G_b77c7a;
    uVar = cm_fn_0055fba0(tbl_b74c4c(country),
                          0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u,
                          0x130u, (u32)G_ae31aa, uVar);

    cm_fn_00765010(uVar, 7, (int)esi);
    cm_fn_006177f0(esi, (u32)(fr + 0x1c), (s16)100, 2);
    {
        s32 c = (s32)(s8) *(u8 *)(esi + 0x1e);
        cm_fn_0066f4e0((int)&G_de1f64, S_9ca048, c, c, (int)(fr + 0x1c));
    }

    ebp = (u32)param_1 + 0x19u;
    cm_fn_00803fd0(0x00b74450u, 0x6eu, ebp, 0x30cu, ebp + 0x23u,
                   2u, 0u, 0xcu, 3u, (u32)G_aebdec, (u32)&G_de1f64, 1u);
    ebp = ebp + 0x28u;

    piVar3 = (u32)(unsigned long long)cm_fn_00944e46((u32)G_ae235c * 4u);
    F1(0x14) = piVar3;
    if (piVar3 == 0) {
        cm_fn_00944cff((u32)S_9c9eb4, 0, 0, (void *)(fr + 0x80), (void *)(fr + 0x180));
        uVar = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&G_ae24d0, (u32)S_9870e8, uVar,
                       (u32)(fr + 0x80), (u32)(fr + 0x180), 0x45eu);
        cm_fn_005e8290(S_9870e0, (const char *)&G_ae24d0, 0);
        G_b67a34 = 0;
        return;
    }

    F1(0x0) = 0;
    F1(0x8) = 0;
    if ((s32)((u32)G_ae235c - (u32)G_ae2350) > 0) {
        F1(0x4) = 0;
        F1(0x18) = piVar3;
        do {
            u32 addr = F1(0x4) + (u32)G_ae23b4;
            s32 p = (s32)cm_fn_0053b900((u32 *)addr);
            if (p == 0) {
                p = *(s32 *)(addr + 0x53);
                if (p != 0 && *(u8 *)(p + 0x11c) == 0 && *(u32 *)(p + 0x71) == esi) {
                    F1(0x0) = F1(0x0) + 1u;
                    *(u32 *)F1(0x18) = addr;
                    F1(0x18) = F1(0x18) + 4u;
                }
            }
            F1(0x4) = F1(0x4) + 0x245u;
            F1(0x8) = F1(0x8) + 1u;
        } while ((s32)F1(0x8) < (s32)((u32)G_ae235c - (u32)G_ae2350));
        edi = F1(0x0);
    } else {
        edi = F1(0x0);
    }

    cm_fn_00945333(piVar3, F1(0x0), 4u, (u32)0x0053ffe0u);
    {
        long double t = (long double)(s32)F1(0x0);
        t = t * (long double)G_fmul_c;
        if (t >= (long double)G_fcom_c) t = (long double)G_fcom_c;
        /* original lowering: call 0x00945640 (__ftol) at 0x005a2524 */
        {
            s32 ft = (s32)((long long)t);
            F1(0x0) = F1(0x0) - (u32)ft;
            if ((s32)F1(0x0) > 99) F1(0x0) = 100u;
            {
                u32 dst = piVar3;
                u32 src = piVar3 + (u32)ft * 4u;
                u32 cnt = F1(0x0), k;
                for (k = 0; k < cnt; k++) *(u32 *)(dst + k * 4u) = *(u32 *)(src + k * 4u);
            }
        }
    }
    cm_fn_00945333(piVar3, F1(0x0), 4u, (u32)cm_fn_00540080);

    {
        u32 div = cm_fn_005e5cd0(3);
        s32 num = (s32)((u32)param_2 - ebp - 0x10u);
        s32 q = num / (s32)div;
        volatile u8 *home = (volatile u8 *)(fr + 0x8);
        *home = (u8)q;
        uVar6 = *(volatile u32 *)(fr + 0x8);
        uVar = cm_fn_0055fba0(tbl_b74c4c((s16)G_b77c7a),
                              0x6eu, ebp, 0x30cu, (u32)param_2, 6u,
                              (u32)(fr + 0xc), uVar6, 0u, 2u, 0u, 0xffffffffu);
        ebp = uVar;
    }

    edi = 0;
    ebx = 0;
    if ((s32)F1(0x0) > 0) {
        F1(0x8) = F1(0x0);
        F1(0x4) = F1(0x14);
        do {
            u32 ent = F1(0x4);
            u32 p2 = *(u32 *)ent;
            u32 res = cm_fn_00600a50(p2, 0u, 1u, 0u, 0u);
            if (res != 0) {
                cm_fn_00944c9f((u32)&G_de1f64, (u32)&G_987ff0, p2 + 0x38);
                uVar6 = (u32)G_aebdec;
            } else {
                cm_fn_00944c9f((u32)&G_de1f64, (u32)&G_987ff0, p2 + 0x38);
                uVar6 = (u32)G_ae3184;
            }
            cm_fn_008040a0(0x00b74450u, ebp, edi, ebx, 1u, 0u, 1u, 3u,
                           uVar6, (u32)&G_de1f64, 0x7d5u, p2);
            {
                u32 nat = cm_fn_0053b3d0(*(u32 *)(p2 + 0x53));
                cm_fn_008040a0(0x00b74450u, ebp, edi + 1u, ebx, 1u, 0u, 0xcu, 2u,
                               (u32)G_aebdec, *(u32 *)(p2 + 0x53) + 0x53u, 0x7d5u, nat);
            }
            {
                u32 p3 = *(u32 *)(p2 + 0x57);
                if (p3 != 0) {
                    u32 ix = *(u32 *)p3;
                    if (*(u32 *)((u32)G_adadfc + ix * 4u) != 0) {
                        cm_fn_008040a0(0x00b74450u, ebp, edi + 2u, ebx, 1u, 0u, 0xcu, 2u,
                                       (u32)G_aebdd4, p3 + 0x53u, 2000u, p3);
                    } else {
                        cm_fn_00804100(0x00b74450u, ebp, edi + 2u, ebx, 1u, 0u, 0xcu, 2u,
                                       (u32)G_aebdd4, p3 + 0x53u);
                    }
                }
            }
            edi = edi + 3u;
            if ((s32)edi > 3) { edi = 0; ebx = ebx + 1u; }
            F1(0x4) = F1(0x4) + 4u;
            F1(0x8) = F1(0x8) - 1u;
        } while (F1(0x8) != 0);
    }

    cm_fn_009452ca(F1(0x14));
    uVar = cm_fn_007ff010(0x00b74450u, 0x11u);
    if ((s16)ebp != -1) {
        s32 bp = (s32)(s16)ebp;
        u32 idx = ((u32)(s32)(s16)G_b77c7a * 3u) << 8;
        u32 base = *(u32 *)((u32)0x00b74c4c + idx);
        u32 off = (u32)bp * 3u;
        off = (off << 6) - (u32)bp;
        off = (off << 4) + (u32)bp;
        cm_fn_00403320(base + off + 4u, uVar);
    }
    cm_fn_007ff270(0x00b74450u, 0x12u, (u32)(s16)ebp, 0u);

#undef F1
#undef B1
}
