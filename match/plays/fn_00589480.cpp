#include "match.h"

extern "C" u8 g_009c651c[];
extern "C" u8 g_009c654c[];
extern "C" u8 g_009c6640[];
extern "C" u8 g_009c666c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23bc[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s8);
};

void fn_00589480(s32 a1, s32 a2, s32 a3)
{
    u8 local_16dc[52];
    u8 local_1518[400];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    {
        u8 local_1388[5000];
        u8 local_16a8[400];
        if (a2 != 0) {
            v3 = ((T *)a1)->fn_00785830(0);
            v9 = ((T *)a1)->fn_00785830(1);
            v8 = ((T *)a1)->fn_00785830(2);
            v7 = ((T *)a1)->fn_00785830(3);
            ((T *)a1)->fn_00785830(4);
            v10 = ((T *)a1)->fn_00785830(5);
            v11 = ((T *)a1)->fn_00785830(6);
            v14 = ((T *)a1)->fn_00785830(7);
            v13 = ((T *)a1)->fn_00785830(8);
            v12 = ((T *)a1)->fn_00785830(9);
            {
                fn_0053e140(v9, v8, v7, (u32)local_16a8, 400, 1, v3);
                fn_0053e140(v14, v13, v12, (u32)local_1518, 400, 1, v11);
                if (v10 == 1) {
                    fn_0066f4e0((u32)local_16dc, (u32)g_009c666c, (u32)g_00ad9c64);
                } else {
                    fn_0066f4e0((u32)local_16dc, (u32)g_009c6640, (u32)g_00ad9c64);
                }
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c654c, 100, 0, 0, 100, (u32)local_16a8, (u32)local_16dc, (u32)local_1518);
                }
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            v1 = v3 * 110;
            if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v9, v8, v7, 0) != 0) {
            } else {
                return;
            }
        } else {
            v2 = ((T *)a1)->fn_00785830(0);
            v6 = ((T *)a1)->fn_00785830(1);
            v5 = ((T *)a1)->fn_00785830(2);
            v4 = ((T *)a1)->fn_00785830(3);
            {
                fn_0053e140(v6, v5, v4, (u32)local_16a8, 400, 5, v2);
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c651c, (u32)local_16a8);
                }
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            v1 = v2 * 110;
            if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v6, v5, v4, 0) == 0) {
                return;
            }
        }
        {
            ((T *)a3)->fn_004ae8a0((u32)local_16a8, 2010, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
