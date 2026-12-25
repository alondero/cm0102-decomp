#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a649a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0077ac30(s32, s32, s32);
    s32 fn_008ae8d0(s32, s32, s32);
};

u32 T::fn_0077ac30(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[520];
    s32 self = (s32)this;






    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    if (a2 <= 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a649a8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 211);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 >= 0xc350) {
        return 0;
    }
    if (*(s32 *)(self + 0xc3a5e) != 0) {
        if ((s16)a3 == 0) {
            v11 = 0;
            v13 = self + 1210;
            v9 = 0;
            do {
                v14 = *(s16 *)v13;
                if (v14 != -1) {
                    *(s32 *)&(*(s8 *)(whole_frame + 0)) = a2;
                    ((T *)self)->fn_008ae8d0(v14, (u32)&(*(s8 *)(whole_frame + 0)), 1);
                    ((T *)self)->fn_008ae8d0(*(s16 *)v13, (u32)&(*(s8 *)(whole_frame + 1)), 1);
                    ((T *)self)->fn_008ae8d0(*(s16 *)v13, (u32)&(*(s8 *)(whole_frame + 2)), 1);
                    ((T *)self)->fn_008ae8d0(*(s16 *)v13, (u32)&(*(s8 *)(whole_frame + 3)), 1);
                    v10 = ((T *)self)->fn_008ae8d0(*(s16 *)v13, a1, a2);
                    v9 = v10 != -2;
                    if (v10 == -2) {
                        *(s16 *)v13 = -1;
                        v12 = *(s32 *)(self + 0xc3a66);
                        if (v12 != 0) {
                            ((void (*)(s32))v12)(v11 + 1);
                        }
                    }
                }
                v13 = v13 + 2;
                v11 = v11 + 1;
            } while ((s16)v11 < 16);
            return v9;
        }
        v7 = (s16)a3;
        v8 = *(s16 *)(self + v7 * 2 + 1208);
        v6 = self + v7 * 2 + 1208;
        if (v8 == -1) {
            return 0;
        }
        *(s32 *)&(*(s8 *)(whole_frame + 0)) = a2;
        ((T *)self)->fn_008ae8d0(v8, (u32)&(*(s8 *)(whole_frame + 0)), 1);
        ((T *)self)->fn_008ae8d0(*(s16 *)v6, (u32)&(*(s8 *)(whole_frame + 1)), 1);
        ((T *)self)->fn_008ae8d0(*(s16 *)v6, (u32)&(*(s8 *)(whole_frame + 2)), 1);
        ((T *)self)->fn_008ae8d0(*(s16 *)v6, (u32)&(*(s8 *)(whole_frame + 3)), 1);
        v3 = ((T *)self)->fn_008ae8d0(*(s16 *)v6, a1, a2);
        v1 = v3 != -2;
        if (v3 == -2) {
            *(s16 *)v6 = -1;
            v5 = *(s32 *)(self + 0xc3a66);
            if (v5 != 0) {
                ((void (*)(s32))v5)(a3);
                return v1;
            }
        }
    } else {
        v4 = *(s16 *)(self + 1210);
        if (v4 == -1) {
            return 0;
        }
        *(s32 *)&(*(s8 *)(whole_frame + 0)) = a2;
        ((T *)self)->fn_008ae8d0(v4, (u32)&(*(s8 *)(whole_frame + 0)), 1);
        ((T *)self)->fn_008ae8d0(*(s16 *)(self + 1210), (u32)&(*(s8 *)(whole_frame + 1)), 1);
        ((T *)self)->fn_008ae8d0(*(s16 *)(self + 1210), (u32)&(*(s8 *)(whole_frame + 2)), 1);
        ((T *)self)->fn_008ae8d0(*(s16 *)(self + 1210), (u32)&(*(s8 *)(whole_frame + 3)), 1);
        v2 = ((T *)self)->fn_008ae8d0(*(s16 *)(self + 1210), a1, a2);
        v1 = v2 != -2;
        if (v2 == -2) {
            *(s16 *)(self + 1210) = -1;
        }
    }
    return v1;
}
