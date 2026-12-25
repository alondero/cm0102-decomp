#include "match.h"

extern "C" u8 g_00a12294[];
extern "C" u8 g_00a12310[];
extern "C" u8 g_00a12384[];
extern "C" u8 g_00a123ec[];
extern "C" u8 g_00a1244c[];
extern "C" u8 g_00a124c0[];
extern "C" u8 g_00a12558[];
extern "C" u8 g_00a125ac[];
extern "C" u8 g_00a125f8[];
extern "C" u8 g_00a12654[];
extern "C" u8 g_00a126d0[];
extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_006ab2d0(s32, s8, s32, s32);
};

void T::fn_006ab2d0(s32 a1, s8 a2, s32 a3, s32 a4)
{
    u8 whole_frame[600];
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    if (a1 != 0) {
        if (a2 != 0) {
            if (*(s32 *)a1 != -1) {
                v10 = 1;
                v1 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
                v9 = 0;
            } else {
                v4 = *(s32 *)(a1 + 4);
                if (v4 != -1) {
                    v10 = 1;
                    v2 = *(s32 *)g_00ae23bc + v4 * 110;
                    v9 = 0;
                } else {
                    v7 = *(s32 *)(a1 + 8);
                    v9 = 0;
                    v10 = 0;
                    if (v7 != -1) {
                        v10 = 1;
                        v5 = *(s32 *)g_00ae23bc + v7 * 110;
                        v9 = 0;
                    }
                }
            }
        } else if (*(s32 *)a1 != -1) {
            v9 = 1;
            v1 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
            v10 = 0;
        } else {
            v3 = *(s32 *)(a1 + 4);
            if (v3 != -1) {
                v9 = 1;
                v2 = *(s32 *)g_00ae23bc + v3 * 110;
                v10 = 0;
            } else {
                v6 = *(s32 *)(a1 + 8);
                v9 = 0;
                v10 = 0;
                if (v6 != -1) {
                    v9 = 1;
                    v5 = *(s32 *)g_00ae23bc + v6 * 110;
                    v10 = 0;
                }
            }
        }
        switch (v10) {
        default:
            *(s8 *)a3 = 0;
            break;
        case 3:
            {

                fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
                {

                    fn_0053dba0(v2, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 1);
                    {

                        fn_0053dba0(v5, (u32)(*(u8 (*)[200])(whole_frame + 400)), 200, 1);
                        fn_0066f4e0(a3, (u32)g_00a126d0, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 400)));
                    }
                    break;
                    case 2:
                        fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
                    fn_0053dba0(v2, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 1);
                    fn_0066f4e0(a3, (u32)g_00a12654, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
                }
                break;
                case 1:
                    fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
                switch (a4) {
                default:
                    fn_0066f4e0(a3, (u32)g_00a125f8, (u32)(*(u8 (*)[200])(whole_frame + 0)));
                    break;
                case 1:
                    fn_0066f4e0(a3, (u32)g_00a125ac, (u32)(*(u8 (*)[200])(whole_frame + 0)));
                    break;
                case 0:
                    fn_0066f4e0(a3, (u32)g_00a12558, (u32)(*(u8 (*)[200])(whole_frame + 0)));
                    break;
                }
            }
            break;
        }
        v8 = (s8)v9;
        switch (v8) {
        default:
            *(s8 *)a3 = 0;
            return;
        case 3:
            {
                u8 local_258_1[200];
                fn_0053dba0(v1, (u32)local_258_1, 200, 1);
                {
                    u8 local_190_2[200];
                    fn_0053dba0(v2, (u32)local_190_2, 200, 1);
                    {
                        u8 local_c8_3[200];
                        fn_0053dba0(v5, (u32)local_c8_3, 200, 1);
                        fn_0066f4e0(a3, (u32)g_00a124c0, (u32)local_258_1, (u32)local_190_2, (u32)local_c8_3);
                    }
                    return;
                    case 2:
                        fn_0053dba0(v1, (u32)local_258_1, 200, 1);
                    fn_0053dba0(v2, (u32)local_190_2, 200, 1);
                    fn_0066f4e0(a3, (u32)g_00a1244c, (u32)local_258_1, (u32)local_190_2);
                }
                break;
                case 1:
                    fn_0053dba0(v1, (u32)local_258_1, 200, 1);
                switch (a4) {
                default:
                    fn_0066f4e0(a3, (u32)g_00a123ec, 100, (u32)local_258_1);
                    break;
                case 2:
                    fn_0066f4e0(a3, (u32)g_00a12384, 100, (u32)local_258_1);
                    break;
                case 1:
                    fn_0066f4e0(a3, (u32)g_00a12310, 100, (u32)local_258_1);
                    break;
                case 0:
                    fn_0066f4e0(a3, (u32)g_00a12294, 100, (u32)local_258_1);
                    break;
                }
            }
            break;
        }
    }
}
