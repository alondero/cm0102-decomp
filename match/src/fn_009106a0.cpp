#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009cfa08[];
extern "C" u8 g_00ad443c[];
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
    u32 fn_009106a0();
};

u32 T::fn_009106a0()
{
    s32 self = (s32)this;
    s32 local_20c;
    s32 local_208;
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
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    v1 = 0;
    *(s8 *)(self + 186) = 0;
    v16 = *(s32 *)g_00b5e134;
    *&local_20c = -1;
    *&local_208 = -1;
    if (v16 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 951);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v12 = ((T *)v16)->fn_005fa730(*(s32 *)g_009cf79c, (s16)(*(s16 *)(self + 64) + 2), (u32)&local_20c, (u32)&local_208, 1);
        v13 = 0;
        if (v12 > 0) {
            while (1) {
                v15 = *(s32 *)((u32)&local_20c + v13 * 4);
                if (v15 != -1) {
                    v14 = *(s32 *)(*(s32 *)g_00ae23a8 + v15 * 290 + 113);
                    if (v14 != 0 && *(s32 *)v14 == *(s32 *)g_009cfa08) {
                        *(s8 *)(self + 186) += 1;
                    }
                    v13 = v13 + 1;
                    if (v13 >= v12) {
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
        v10 = *(s32 *)(v4 + 83);
        if (v10 != 0) {
            v11 = *(s32 *)(v10 + 113);
            if (v11 != 0 && *(s32 *)v11 == *(s32 *)g_009cfa08) {
                v9 = *(s32 *)v10;
                if (v9 != *&local_20c && v9 != *&local_208) {
                    *(s8 *)(self + 186) += 1;
                }
            }
        }
    }
    *(s32 *)(self + 182) = -*(s8 *)(self + 186) + 50;
    v8 = fn_00944e46(208);
    *(s32 *)(self + 178) = v8;
    if (v8 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 998);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = *(s32 *)g_00ae23a8;
    for (v2 = 0; v2 < *(s32 *)g_00ae2350; v2 = v2 + 1, v6 = v6 + 290) {
        v7 = *(s32 *)(v6 + 113);
        if (v7 != 0 && *(s32 *)v7 == *(s32 *)g_009cfa08 && v1 < 52) {
            v3 = fn_0053b3d0(v6);
            v5 = *(s32 *)v6;
            if (v5 != *&local_20c && v5 != *&local_208 && v3 != v4) {
                v1 = v1 + 1;
                *(s32 *)(*(s32 *)(self + 178) + v1 * 4 - 4) = v3;
            }
        }
    }
    if (v1 < *(s32 *)(self + 182)) {
        return 0;
    }
    fn_00945333(*(s32 *)(self + 178), v1, 4, (u32)fn_004b07d0);
    return 1;
}
