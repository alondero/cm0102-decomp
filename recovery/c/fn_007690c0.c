/* Preferred-image VA 0x007690c0, CM0102 3.9.68
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
   Faithful translation from original instructions. */
#include "cmre.h"

#define DAT_00adadfc CM_GLOBAL(int, 0x00adadfc)
#define DAT_00ae23bc CM_GLOBAL(int, 0x00ae23bc)

extern u32 CM_THISCALL cm_fn_004a4dc0(u32 self, u32 sort_arg, volatile u32 *out_arg,
                                       u32 limit, u32 mask_arg);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_005481a0(volatile u8 *object);
extern u32 CM_CDECL cm_fn_00669470(u32 record);
extern void CM_THISCALL cm_fn_009302f0(int param_1, u16 *param_2, int param_3);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

struct cm_out_rec {
    u32 f2;
    u32 f6;
    u32 fa;
    u32 fe;
    u32 f12;
    u32 f16;
} __attribute__((packed));

struct cm_locals {
    u8 pad0[0x10];
    float f10;
    u32 i14;
    u32 i18;
    u32 i1c;
    u32 i20;
    u32 i24;
    u32 ptr28[3];
    u32 val34[3];
    struct {
        u16 f0;
        struct cm_out_rec rec[3];
    } __attribute__((packed)) out;
    u8 tail[0x10];
};

void CM_STDCALL cm_fn_007690c0(int param_1, u8 *param_2, u32 param_3, char param_4,
                               u16 param_5, u32 param_6)
{
    struct cm_locals s;
    u32 esi, idx, tmp;
    u8 cVar7, cVar2, cl6;
    u32 *puVar1;
    u8 *pbVar11;
    s32 edx_val;
    u32 eax_val, ecx_val;
    long long ftol_val;
    int k;
    s32 ebp, ebx, edi;
    u32 uVar5;

    s.f10 = 0.66f;               /* 0x3f28f5c3 */
    s.i14 = 0;
    s.i1c = 0;
    esi = *(u32*)((u32)DAT_00adadfc + (u32)param_1 * 4);
    cVar7 = 0;
    if (esi == 0) goto done;

    cVar2 = (u8)cm_fn_00669470(*(u32*)(esi + 4));
    if (cVar2 == 1 || cVar2 == 0) s.i1c = 1;

    s.i24 = cm_fn_004a4dc0(*(u32*)(esi + 8), param_6, &s.i18, 100, 0xffffffffu);
    if (s.i18 == 0) goto done;

    while (1) {
        if (!((double)s.f10 > CM_GLOBAL(double, 0x9689a0))) break;
        /* call 0x00945640 (__ftol) */
        ftol_val = (long long)((long double)s.f10 *
                               (long double)CM_GLOBAL(float, 0x969584));
        s.i20 = (u32)ftol_val;

        idx = 0;
        if ((s32)s.i18 > 0) {
            pbVar11 = (u8*)(s.i24 + 0xd);
            while (idx < s.i18) {
                tmp = *(u32*)(pbVar11 - 9);
                puVar1 = (u32*)((u32)DAT_00ae23bc + tmp * 0x6e);
                if (*(u32*)((u8*)puVar1 + 0x61) != 0) {
                    if (param_5 == 0 ||
                        (u16)(cm_fn_005481a0((volatile u8*)puVar1) & param_5) != 0) {
                        cVar2 = 0;
                        if ((s8)cVar7 > 0) {
                            do {
                                if (s.ptr28[cVar2] == (u32)puVar1) goto skip;
                                cVar2++;
                            } while ((s8)cVar2 < (s8)cVar7);
                        }
                        edx_val = (s16)s.i20;
                        eax_val = (u8)pbVar11[-1];
                        ecx_val = (u8)pbVar11[0];
                        if ((s32)(eax_val - ecx_val) < edx_val) goto skip;
                        if ((u8)param_4 == 0xff) goto add_entry;
                        if ((s8)*(u8*)((u8*)puVar1 + 0x18) > (s8)param_4) {
                            s.i14++;
                            goto skip;
                        }
                        if ((s32)s.i14 < 3) goto skip;
                    add_entry:
                        cl6 = (u8)param_6;
                        s.ptr28[cVar7] = (u32)puVar1;
                        if (cl6 == 2) s.val34[cVar7] = (u8)pbVar11[1];
                        cVar7++;
                        if (cVar7 == 3) break;
                    }
                }
skip:
                idx++;
                pbVar11 += 0x2d;
            }
        }
        s.f10 = (float)((double)s.f10 - CM_GLOBAL(double, 0x967880));
        if (cVar7 == 3) break;
    }

    cm_fn_009452ca(s.i24);
    if (cVar7 != 3) goto done;

    s.out.f0 = *(u16*)(param_2 + 2);
    s.i14 = 0;
    while ((s32)s.i14 < 3) {
        k = (int)s.i14;
        esi = s.ptr28[k];
        uVar5 = 0xffffffffu;
        tmp = *(u32*)(esi + 4);
        ebp = tmp ? *(s32*)(tmp + 0x33) : -1;
        tmp = *(u32*)(esi + 8);
        ebx = tmp ? *(s32*)(tmp + 0x33) : -1;
        tmp = *(u32*)(esi + 0xc);
        edi = tmp ? *(s32*)(tmp + 0x33) : -1;
        if (s.i1c == 0) {
            tmp = *(u32*)(esi + 0x39);
            if (tmp != 0) uVar5 = *(u32*)tmp;
        } else {
            tmp = *(u32*)(esi + 0x1a);
            if (tmp != 0) uVar5 = *(u32*)cm_fn_0053b3d0(tmp);
        }
        if (k == 0) {
            s.out.rec[0].f2 = (u32)ebp;
            s.out.rec[0].f6 = (u32)ebx;
            s.out.rec[0].fa = (u32)edi;
            s.out.rec[0].f16 = uVar5;
            s.out.rec[0].fe = *(u32*)esi;
            s.out.rec[0].f12 = s.val34[0];
        } else if (k == 1) {
            s.out.rec[1].f16 = uVar5;
            s.out.rec[1].f2 = (u32)ebp;
            s.out.rec[1].f6 = (u32)ebx;
            s.out.rec[1].fa = (u32)edi;
            s.out.rec[1].fe = *(u32*)esi;
            s.out.rec[1].f12 = s.val34[1];
        } else {
            s.out.rec[2].f2 = (u32)ebp;
            s.out.rec[2].f6 = (u32)ebx;
            s.out.rec[2].fa = (u32)edi;
            s.out.rec[2].f16 = uVar5;
            s.out.rec[2].fe = *(u32*)esi;
            s.out.rec[2].f12 = s.val34[2];
        }
        s.i14++;
    }
    /* call 0x009302f0 */
    cm_fn_009302f0((int)param_3, (u16*)&s.out, 1);

done:
    return;
}
