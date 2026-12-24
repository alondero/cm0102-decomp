#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    u32 fn_0057f600();
    s8 fn_005fa730(s32, s16, s32, s32, s32);
};

u32 T::fn_0057f600()
{
    s32 self = (s32)this;
    s32 local_208;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v1 = 0;
    *(s32 *)(self + 242) = 51;
    *(s8 *)(self + 246) = 0;
    v14 = *(s32 *)g_00b5e134;
    *&local_208 = -1;
    *&local_204 = -1;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1219);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v10 = ((T *)v14)->fn_005fa730(*(s32 *)g_009cf7a4, (s16)(*(s16 *)(self + 64) + 2), (u32)&local_208, (u32)&local_204, 1);
        v11 = 0;
        if (v10 > 0) {
            while (1) {
                v13 = *(s32 *)((u32)&local_208 + v11 * 4);
                if (v13 != -1) {
                    v12 = *(s32 *)(*(s32 *)g_00ae23a8 + v13 * 290 + 113);
                    if (v12 != 0 && *(s32 *)v12 == *(s32 *)g_009cfa10) {
                        *(s8 *)(self + 246) += 1;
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
    v9 = *(s8 *)(self + 246);
    if (v9 < 0 || v9 > 2) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 1245);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s8 *)(self + 246) = 1;
    }
    *(s32 *)(self + 242) = -*(s8 *)(self + 246) + 51;
    if (*(s32 *)(self + 238) != 0) {
        fn_009452ca(*(s32 *)(self + 238));
    }
    v7 = fn_00944e46(*(s32 *)(self + 242) * 4);
    *(s32 *)(self + 238) = v7;
    if (v7 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 1260);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = *(s32 *)g_00ae23a8;
    for (v2 = 0; v2 < *(s32 *)g_00ae2350; v2 = v2 + 1, v5 = v5 + 290) {
        v6 = *(s32 *)(v5 + 113);
        if (v6 != 0 && *(s32 *)v6 == *(s32 *)g_009cfa10 && v1 < *(s32 *)(self + 242)) {
            v3 = fn_0053b3d0(v5);
            v4 = *(s32 *)v5;
            if (v4 != *&local_208 && v4 != *&local_204) {
                v1 = v1 + 1;
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4 - 4) = v3;
            }
        }
    }
    if (v1 < *(s32 *)(self + 242)) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_4, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 1286);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00945333(*(s32 *)(self + 238), v1, 4, (u32)fn_004b07d0);
    return 1;
}
