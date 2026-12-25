#include "match.h"

extern "C" u8 g_009c8ff0[];
extern "C" u8 g_009c9064[];
extern "C" u8 g_009c90d0[];
extern "C" u8 g_009c9158[];
extern "C" u8 g_009c91cc[];
extern "C" u8 g_009c9250[];
extern "C" u8 g_009c92d0[];
extern "C" u8 g_009c9300[];
extern "C" s32 g_00ae23b0;
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004ae660(s32);
    u32 fn_0059f9c0(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_0059f9c0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a2 == 0) {
        if (((T *)a1)->fn_00785830(3) != 0) {
            {
                u8 local_1388[5000];
                fn_0066f4e0((u32)local_1388, (u32)g_009c9300);
            }
        } else {
            {
                u8 local_1388_1[5000];
                fn_0066f4e0((u32)local_1388_1, (u32)g_009c92d0);
            }
        }
    } else {
        v4 = ((T *)a1)->fn_00785830(1);
        v2 = ((T *)a1)->fn_00785830(2);
        v1 = ((T *)a1)->fn_00785830(3);
        if (v4 != -1) {
            v3 = g_00ae23b0 + v4 * 78;
            if (v1 != 0) {
                if (*(s32 *)(v3 + 64) != 0) {
                    {
                        u8 local_1388_2[5000];
                        fn_0066f4e0((u32)local_1388_2, (u32)g_009c9250, v2);
                    }
                    goto L17_l;
                }
            } else if (v3 != 0) {
                {
                    u8 local_1388_3[5000];
                    fn_0066f4e0((u32)local_1388_3, (u32)g_009c91cc, *(s32 *)(v3 + 60) - v2);
                }
                goto L17_l;
            }
            {
                u8 local_1388_4[5000];
                fn_0066f4e0((u32)local_1388_4, (u32)g_009c9158);
            }
            goto L27_l;
        }
        if (v1 != 0) {
            if (*(s32 *)(g_00ae23b0 - 14) != 0) {
                {
                    u8 local_1388_5[5000];
                    fn_0066f4e0((u32)local_1388_5, (u32)g_009c90d0, v1);
                }
            } else {
                {
                    u8 local_1388_6[5000];
                    fn_0066f4e0((u32)local_1388_6, (u32)g_009c9064);
                }
            }
        } else {
            {
                u8 local_1388_7[5000];
                fn_0066f4e0((u32)local_1388_7, (u32)g_009c8ff0);
            }
        }
    L17_l:;
        ;
    }
L27_l:;
    ;
    {
        u8 local_1388_8[5000];
        return ((T *)a3)->fn_004ae660((u32)local_1388_8);
    }
}
