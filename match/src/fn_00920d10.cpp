#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009cfa18[];
extern "C" u8 g_009cfa1c[];
extern "C" u8 g_00ad4ce0[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_005fa730(s32, s16, s32, s32, s32);
    void fn_00920d10();
};

void T::fn_00920d10()
{
    s32 self = (s32)this;
    s32 local_208;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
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
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    *(s8 *)(self + 238) = 0;
    *(s8 *)(self + 239) = 0;
    v14 = *(s32 *)g_00b5e134;
    *&local_208 = -1;
    *&local_204 = -1;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4ce0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 427);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v10 = ((T *)v14)->fn_005fa730(*(s32 *)g_009cf79c, (s16)(*(s16 *)(self + 64) + 2), (u32)&local_208, (u32)&local_204, 1);
        v11 = 0;
        if (v10 > 0) {
            while (1) {
                v13 = *(s32 *)((u32)&local_208 + v11 * 4);
                if (v13 != -1) {
                    v12 = *(s32 *)(*(s32 *)g_00ae23a8 + v13 * 290 + 113);
                    if (v12 != 0) {
                        if (*(s32 *)v12 == *(s32 *)g_009cfa1c) {
                            *(s8 *)(self + 238) += 1;
                        } else {
                            if ((*(s32 *)(*(s32 *)g_00ae23a8 + v13 * 290 + 113)) != 0 && *(s32 *)(*(s32 *)(*(s32 *)g_00ae23a8 + v13 * 290 + 113)) == *(s32 *)g_009cfa18) {
                                *(s8 *)(self + 239) += 1;
                            }
                        }
                    }
                    v11 = v11 + 1;
                    if (v11 >= v10) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    v4 = fn_004afd80(*(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0, 0);
    if (v4 != 0) {
        v8 = *(s32 *)(v4 + 83);
        v1 = *&local_204;
        v5 = *&local_208;
        if (v8 != 0) {
            v9 = *(s32 *)(v8 + 113);
            if (v9 != 0 && *(s32 *)v9 == *(s32 *)g_009cfa1c) {
                v7 = *(s32 *)v8;
                if (v7 != v5 && v7 != v1) {
                    *(s8 *)(self + 238) += 1;
                }
            }
        }
        v3 = *(s32 *)(v4 + 83);
        if (v3 != 0) {
            v6 = *(s32 *)(v3 + 113);
            if (v6 != 0 && *(s32 *)v6 == *(s32 *)g_009cfa18) {
                v2 = *(s32 *)v3;
                if (v2 != v5 && v2 != v1) {
                    *(s8 *)(self + 239) += 1;
                }
            }
        }
    }
}
