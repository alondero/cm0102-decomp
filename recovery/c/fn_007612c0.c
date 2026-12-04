#include "cmre.h"

#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebde8 CM_GLOBAL(u16, 0x00aebde8)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00b77c7a CM_GLOBAL(u16, 0x00b77c7a)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)

extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_00542100(u32 object, u32 suffix, u32 output, s32 size, s8 mode, u32 brackets);
extern u32 CM_THISCALL cm_fn_0055f990(u32 self, volatile u32 a0, volatile u32 a1, volatile u32 a2, volatile u32 a3,
    volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7, volatile u32 a8, volatile u32 a9,
    volatile u32 a10, volatile u32 a11, volatile u32 a12, volatile u32 a13, volatile u32 a14,
    volatile u32 a15, volatile u32 a16, volatile u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5,
    u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern char *CM_CDECL cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern u32 CM_THISCALL cm_fn_007ffd80(u32 self, u32 output, u32 count_ptr, u32 index_arg);
extern u32 CM_THISCALL cm_fn_007ffe40(u32 self, u32 key);
extern u32 CM_CDECL cm_fn_00838de0(void);
extern unsigned long long CM_CDECL cm_fn_00945333(volatile u32 base_arg, volatile u32 count_arg,
    volatile u32 width_arg, volatile u32 compare_arg);

static u32 nation_off_from_ax(u16 ax)
{
    u32 ecx = (u32)(s32)(s16)ax;
    return (ecx + ecx * 2u) << 8;
}

u32 cm_fn_007612c0(u32 param_1, u32 param_2, u32 param_3)
{
    volatile u8 scratch[0x178];
    u32 eax;
    u32 edx;
    u32 ecx;
    u32 off;
    u32 uVar3;
    u32 person;
    u32 found;
    u32 a8;
    u32 a9;
    u32 a10;
    u32 a12;
    u32 a15;
    u32 a16;
    s32 loop_i;
    u32 esi;
    u32 ebx;
    u32 field;

    eax = (u32)(u16)DAT_00b77c7a;
    cm_fn_007ffd80(0x00b74450u, (u32)&scratch[0xc], (u32)&scratch[2], eax);

    if ((s16)(*(volatile u16 *)(scratch + 2)) > 1 && cm_fn_00838de0() == 0) {
        *(volatile u32 *)param_2 = *(volatile u32 *)param_2 + 1u;
        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a5a800);

        *(volatile u16 *)(scratch + 4) = DAT_00aebde8;
        edx = *(volatile u32 *)(scratch + 4);
        eax = nation_off_from_ax(DAT_00b77c7a);
        ecx = *(volatile u32 *)(0x00b74c4cu + eax);
        uVar3 = cm_fn_0055f990(ecx, 0x82u, 0u, 0u, 0u, 0u, 0u, *(volatile u32 *)param_2, 0x1021u, 0u, 0u,
            0x0cu, 1u, edx, 0x00de1f64u, 0u, 0u, 0u, param_1);

        ecx = (u32)(u16)DAT_00ae31aa;
        eax = nation_off_from_ax(DAT_00b77c7a);
        edx = *(volatile u32 *)(0x00b74c4cu + eax);
        uVar3 = cm_fn_0055fba0(edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0x30u, ecx, uVar3);

        cm_fn_00945333((u32)&scratch[0xc], (u32)(s32)(s16)(*(volatile u16 *)(scratch + 2)), 4u, 0x00540270u);

        *(volatile u32 *)(scratch + 8) = 0;
        if ((s16)(*(volatile u16 *)(scratch + 2)) > 0) {
            esi = (u32)&scratch[0xc];
            *(volatile u32 *)(scratch + 4) = esi;
            for (;;) {
                ebx = *(volatile u32 *)esi;
                if (ebx != 0) {
                    cm_fn_0053dba0(ebx, (u32)&scratch[0xb0], 0xc8u, 1u);
                    field = *(u32 *)(ebx + 0x39u);
                    if (field == 0) {
                        field = *(u32 *)(ebx + 0x24u);
                    }
                    if (field != 0) {
                        cm_fn_00542100(field, 0u, (u32)&scratch[0x4c], 100, 1, 1u);
                        cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a5a7d8, (u32)&scratch[0xb0],
                            (u32)&scratch[0x4c]);
                    } else {
                        {
                            u8 *edi = (u8 *)(scratch + 0xb0);
                            u32 n = 0xffffffffu;
                            u8 ch;
                            do {
                                ch = *edi;
                                edi++;
                                n--;
                            } while (n != 0 && ch != 0);
                            n = ~n;
                            edi -= n;
                            {
                                u8 *src = edi;
                                u8 *dst = (u8 *)0x00de1f64;
                                u32 n_dwords = n >> 2;
                                u32 n_tail;
                                while (n_dwords != 0) {
                                    *(u32 *)dst = *(u32 *)src;
                                    src += 4;
                                    dst += 4;
                                    n_dwords--;
                                }
                                n_tail = n & 3u;
                                while (n_tail != 0) {
                                    *dst = *src;
                                    src++;
                                    dst++;
                                    n_tail--;
                                }
                            }
                            esi = *(volatile u32 *)(scratch + 4);
                        }
                    }

                    eax = (u32)DAT_00b77c7a;
                    person = *(volatile u32 *)esi;
                    ecx = nation_off_from_ax((u16)eax);
                    if (person == *(volatile u32 *)(0x00b74c26u + ecx)) {
                        a12 = (person & 0xffff0000u) | (u32)DAT_00ae3184;
                        a9 = (ecx & 0xffff0000u) | (u32)DAT_00aebdea;
                        a8 = (person & 0xffff0000u) | (u32)DAT_00ae31aa;
                        a10 = 1u;
                        a15 = 0x3fdu;
                        a16 = ebx;
                    } else {
                        found = cm_fn_007ffe40(0x00b74450u, person);
                        if (found == 0 || param_3 != 0) {
                            a12 = (u32)DAT_00aebdea;
                            if (found == 0) {
                                a9 = (u32)DAT_00aebdec;
                            } else {
                                a9 = (param_3 & 0xffff0000u) | (u32)DAT_00aebdec;
                            }
                            a8 = (u32)DAT_00ae31aa;
                            a10 = 1u;
                            a15 = 0x3fdu;
                            a16 = ebx;
                        } else {
                            a12 = (u32)DAT_00aebdea;
                            a9 = (u32)DAT_00aebdec;
                            a8 = (u32)DAT_00ae31aa;
                            a10 = 0x21u;
                            a15 = 0u;
                            a16 = 0u;
                        }
                    }
                    off = nation_off_from_ax(DAT_00b77c7a);
                    ecx = *(volatile u32 *)(0x00b74c4cu + off);
                    cm_fn_0055f990(ecx, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0x10u, a8, a9, a10, 1u, a12,
                        0x00de1f64u, 0u, a15, a16, uVar3);
                }
                loop_i = (s32)(*(volatile u32 *)(scratch + 8));
                esi += 4u;
                ecx = (u32)(s32)(s16)(*(volatile u16 *)(scratch + 2));
                loop_i += 1;
                *(volatile u32 *)(scratch + 4) = esi;
                *(volatile u32 *)(scratch + 8) = (u32)loop_i;
                if (loop_i >= (s32)ecx) {
                    return 1;
                }
            }
        }
    }
    return 1;
}
