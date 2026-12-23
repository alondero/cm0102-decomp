#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009cfa0c[];
extern "C" u8 g_00ad4680[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    s8 fn_005fa730(s32, s16, s32, s32, s32);
    u32 fn_00913f60();
};

u32 T::fn_00913f60()
{
    s32 self = (s32)this;
    s32 local_20c;
    s32 local_208;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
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
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v2 = 0;
    *(s32 *)(self + 243) = 44;
    *(s8 *)(self + 238) = 0;
    *(s16 *)(self + 167) = -1;
    v18 = *(s32 *)g_00b5e134;
    *&local_20c = -1;
    *&local_208 = -1;
    if (v18 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1505);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v14 = ((T *)v18)->fn_005fa730(*(s32 *)g_009cf79c, (s16)(*(s16 *)(self + 64) + 2), (u32)&local_20c, (u32)&local_208, 1);
        v15 = 0;
        if (v14 > 0) {
            while (1) {
                v17 = *(s32 *)((u32)&local_20c + v15 * 4);
                if (v17 != -1) {
                    v16 = *(s32 *)(*(s32 *)g_00ae23a8 + v17 * 290 + 113);
                    if (v16 != 0 && *(s32 *)v16 == *(s32 *)g_009cfa0c) {
                        *(s8 *)(self + 238) += 1;
                    }
                    v15 = v15 + 1;
                    if (v15 >= v14) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    v5 = fn_004afd80(*(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0, 0);
    if (v5 != 0) {
        v12 = *(s32 *)(v5 + 83);
        if (v12 != 0) {
            v13 = *(s32 *)(v12 + 113);
            if (v13 != 0 && *(s32 *)v13 == *(s32 *)g_009cfa0c) {
                v11 = *(s32 *)v12;
                if (v11 != *&local_20c && v11 != *&local_208) {
                    *(s8 *)(self + 238) += 1;
                }
            }
        }
    }
    v10 = -*(s8 *)(self + 238) + 44;
    *(s32 *)(self + 243) = v10;
    v9 = fn_00944e46(v10 * 4);
    *(s32 *)(self + 239) = v9;
    if (v9 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1552);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v7 = *(s32 *)g_00ae23a8;
    for (v3 = 0; v3 < *(s32 *)g_00ae2350; v3 = v3 + 1, v7 = v7 + 290) {
        v8 = *(s32 *)(v7 + 113);
        if (v8 != 0 && *(s32 *)v8 == *(s32 *)g_009cfa0c && v2 < *(s32 *)(self + 243)) {
            v4 = fn_0053b3d0(v7);
            v6 = *(s32 *)v7;
            if (v6 != *&local_20c && v6 != *&local_208 && v4 != v5) {
                v2 = v2 + 1;
                *(s32 *)(*(s32 *)(self + 239) + v2 * 4 - 4) = v4;
            }
        }
    }
    if (v2 != *(s32 *)(self + 243)) {
        return 0;
    }
    fn_00945333(*(s32 *)(self + 239), v2, 4, (u32)fn_004b07d0);
    v1 = *(s32 *)(self + 243);
    if (v1 > 40) {
        v1 = 40;
    }
    *(s32 *)(self + 243) = (s16)v1;
    return 1;
}
