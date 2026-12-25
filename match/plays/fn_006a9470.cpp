#include "match.h"

extern "C" u8 g_00a0fd84[];
extern "C" u8 g_00a0fdbc[];
extern "C" u8 g_00a0fdf0[];
extern "C" u8 g_00a0fe24[];
extern "C" u8 g_00a0fe58[];
extern "C" u8 g_00a0fe88[];
extern "C" u8 g_00a0feb8[];
extern "C" u8 g_00a0fee4[];
extern "C" u8 g_00a0ff88[];
extern "C" u8 g_00a10024[];
extern "C" u8 g_00a100bc[];
extern "C" u8 g_00a10178[];
extern "C" u8 g_00a10234[];
extern "C" u8 g_00a102f8[];
extern "C" u8 g_00a103a0[];
extern "C" u8 g_00a10430[];
extern "C" u8 g_00a104f8[];
extern "C" u8 g_00a105cc[];
extern "C" u8 g_00a1066c[];
extern "C" u8 g_00a106e4[];
extern "C" u8 g_00a1077c[];
extern "C" u8 g_00a107fc[];
extern "C" u8 g_00a108c8[];
extern "C" u8 g_00a10944[];
extern "C" u8 g_00a109f8[];
extern "C" u8 g_00a10af8[];
extern "C" u8 g_00a10b74[];
extern "C" u8 g_00a10bfc[];
extern "C" u8 g_00a10c90[];
extern "C" u8 g_00a10d74[];
extern "C" u8 g_00a10e14[];
extern "C" u8 g_00a10ed4[];
extern "C" u8 g_00a10f50[];
extern "C" u8 g_00a10fdc[];
extern "C" u8 g_00a1107c[];
extern "C" u8 g_00a11150[];
extern "C" u8 g_00a111dc[];
extern "C" u8 g_00a1128c[];
extern "C" u8 g_00a1135c[];
extern "C" u8 g_00a113ec[];
extern "C" u8 g_00a114a4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_006a9470(s32, s32, s32);
    s32 fn_00785830(s32);
};

#pragma optimize("p", on)
u32 T::fn_006a9470(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s16 v9;
    u32 v10;
    s8 v11;
    if (a2 != 0) {
        v4 = ((T *)a1)->fn_00785830(0);
        v11 = ((T *)a1)->fn_00785830(1);
        v6 = ((T *)a1)->fn_00785830(2);
        v9 = ((T *)a1)->fn_00785830(3);
        v8 = ((T *)a1)->fn_00785830(4);
        if (v6 == 12) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a114a4, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
        } else if (v6 == 10) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a113ec, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
        } else {
            v10 = v11 - 1;
            switch ((s32)v10) {
            case 0:
                switch (v6) {
                case 7:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1135c, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1128c, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a111dc, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11150, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1107c, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 6:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10fdc, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10f50, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                }
                break;
            case 1:
                switch (v6) {
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10ed4, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10e14, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10d74, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10c90, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 6:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10bfc, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10b74, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                }
                break;
            case 2:
                switch (v6) {
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10af8, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 2:
                    if (v9 > 0x1c52 && v8 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a109f8, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                        goto L58_l;
                    }
                    if (*(double *)(v4 * 73 + *(s32 *)self + 56) > 7500000.0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10944, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                        goto L58_l;
                    }
                    break;
                case 1:
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a107fc, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 6:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1077c, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 8:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a106e4, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                default:
                    v7 = v4 * 9;
                    if (v8 == 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1066c, *(s8 *)(v4 * 5 + v7 * 64 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 5 + v7 * 64 + *(s32 *)g_00ae23b4 + 55), v4 * 5 + v7 * 64 + *(s32 *)g_00ae23b4 + 4);
                        goto L58_l;
                    }
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a108c8, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                break;
            case 3:
                switch (v6) {
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a105cc, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 1:
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a104f8, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10430, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                case 6:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a103a0, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a102f8, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    goto L58_l;
                }
                break;
            case 4:
                if (v6 != 0) {
                    if (v6 != 4) {
                        v5 = v4 * 9;
                        if (v6 != 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10234, *(s8 *)(v4 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 55), v4 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 4);
                            break;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10178, *(s8 *)(v4 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 55), v4 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 4);
                        break;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a100bc, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a10024, *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v4 * 581 + *(s32 *)g_00ae23b4 + 55), v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                break;
            case 5:
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a0ff88, v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                break;
            default:
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a0fee4, v4 * 581 + *(s32 *)g_00ae23b4 + 4);
                break;
            }
        }
    L58_l:;
        ;
        v3 = v4 * 581;
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        return ((T *)a3)->fn_004ae8a0(v3 + *(s32 *)g_00ae23b4 + 4, 2005, v3 + *(s32 *)g_00ae23b4);
    }
    v1 = ((T *)a1)->fn_00785830(0);
    v2 = (s8)((T *)a1)->fn_00785830(1) - 1;
    switch ((s32)v2) {
    case 0:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0feb8);
        break;
    case 1:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0fe88);
        break;
    case 2:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0fe58);
        break;
    case 3:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0fe24);
        break;
    case 4:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0fdf0);
        break;
    case 5:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0fdbc);
        break;
    default:
        strcpy((s8 *)g_00de1f64, (s8 *)g_00a0fd84);
        break;
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v1 * 581);
}
