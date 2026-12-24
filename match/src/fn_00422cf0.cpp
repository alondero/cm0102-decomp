#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989d04[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, s32, u8, s32, u16, u16, s32, u8); };
void fn_00424380();
struct T {
    s8 fn_00422cf0(s8, s16, s32);
};

s8 T::fn_00422cf0(s8 a1, s16 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_210;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v2 = 0;
    *(s8 *)&local_210 = 0;
    *(s8 *)((u8 *)&local_210 + 1) = 1;
    *(s8 *)((u8 *)&local_210 + 2) = 0;
    *(s8 *)((u8 *)&local_210 + 3) = 0;
    if (a2 == 1055) {
        if (a1 == 1) {
            v8 = 1117;
        } else {
            v8 = a1 != 2 ? 1119 : 1118;
        }
    } else {
        if (a1 == 1) {
            v8 = 1120;
        } else {
            v8 = a1 != 2 ? 1122 : 1121;
        }
    }
    v12 = *(s32 *)(self + 48);
    v1 = 1;
    if (v12 >= 1) {
        v14 = *(s32 *)(self + 12);
        v13 = 1;
        while (1) {
            if (*(s16 *)(*(s32 *)(v14 + v13 * 4) + 58) != (s16)v8) {
                v1 = v1 + 1;
                v13 = v1;
                if (v13 > v12) {
                    break;
                }
            } else {
                return v1;
            }
        }
    }
    if (a3 == 0) {
        v1 = -2;
    } else {
        v5 = fn_00944e46(*(s16 *)(self + 62) * 4);
        if (v5 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 888);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = -2;
        } else {
            if (a2 == 1055) {
                v9 = self;
            } else {
                v9 = *(s32 *)*(s32 *)(self + 12);
            }
            v11 = 0;
            if (*(s16 *)(v9 + 62) > 0) {
                do {
                    *(s32 *)(v5 + v11 * 4) = *(s32 *)(v11 * 59 + *(s32 *)(v9 + 177));
                    v11++;
                } while (v11 < *(s16 *)(v9 + 62));
                v2 = 0;
            }
            *(s32 *)(self + 48) += 1;
            *(s32 *)(*(s32 *)(self + 12) + *(s32 *)(self + 48) * 4) = (s32)(u32)new fn_0068b100(self, *(s16 *)(self + 62), v5, 1, *(s32 *)(self + 4), v2, v2, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_210, *(s16 *)(self + 64), *(s8 *)(self + 48), v8, v2, 1, v2, 2, 10, v2, 2);
            fn_009452ca(v5);
            fn_00945333(*(s32 *)(self + 12) + 4, *(s32 *)(self + 48), 4, (u32)fn_00424380);
            v4 = 1;
            v3 = 1;
            if (*(s32 *)(self + 48) >= 1) {
                do {
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 12) + v3 * 4) + 68) = v4;
                    v4 = v4 + 1;
                    v3 = (s16)v4;
                } while (v3 <= *(s32 *)(self + 48));
            }
            v1 = ((T *)self)->fn_00422cf0(a1, a2, v2);
        }
    }
    return v1;
}
