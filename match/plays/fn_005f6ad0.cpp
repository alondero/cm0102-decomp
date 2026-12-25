#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cee08[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, u16, s32, u8); };
struct T {
    void fn_005f6ad0(s8);
    s32 fn_006826d0(s32);
};

void T::fn_005f6ad0(s8 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    u8 local_218[8];
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    *(s8 *)local_218 = 0;
    *(s8 *)(local_218 + 1) = 1;
    *(s8 *)(local_218 + 2) = 0;
    v12 = *(s16 *)(self + 62) * 4;
    *(s8 *)(local_218 + 3) = 0;
    v1 = fn_00944e46(v12);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cee08, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 768);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
    } else {
        v11 = 0;
        if (*(s16 *)(self + 62) > 0) {
            do {
                v10 = v11 + 1;
                *(s32 *)(v1 + v11 * 4) = *(s32 *)(v11 * 59 + *(s32 *)(self + 177));
                v11 = v10;
            } while (v10 < *(s16 *)(self + 62));
        }
        if (a1 == 0) {
            v9 = 1081;
        } else if (a1 == 1) {
            v9 = 1082;
        } else {
            if (a1 == 2) {
                v9 = 1083;
                v8 = 10;
                goto L12_l;
            }
            v9 = 1084;
        }
        v8 = 8;
    L12_l:;
        ;
        v6 = (u32)new fn_0068b100(self, *(s16 *)(self + 62), v1, 1, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)local_218, *(s16 *)(self + 64), a1, v9, 0, 1, 0, 34, (s8)v8, 0, 2);
        *(s32 *)(*(s32 *)(self + 12) + a1 * 4) = v6;
        v2 = *(s16 *)(self + 62);
        v3 = 0;
        *(s32 *)(local_218 + 4) = 0;
        if (v2 > 0) {
            do {
                v5 = (s16)v3 * 59;
                if (*(s8 *)(*(s32 *)(self + 177) + v5 + 55) == 1) {
                    v4 = 0;
                    if (v2 > 0) {
                        do {
                            if (*(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + a1 * 4))->fn_006826d0(v4) == *(s32 *)(*(s32 *)(self + 177) + v5)) {
                                *(s8 *)(((T *)*(s32 *)(*(s32 *)(self + 12) + a1 * 4))->fn_006826d0(v4) + 55) = -2;
                                break;
                            }
                            v4 = v4 + 1;
                        } while (v4 < *(s16 *)(self + 62));
                    }
                }
                v2 = *(s16 *)(self + 62);
                v3 = *(s32 *)(local_218 + 4) += 1;
            } while ((s16)v3 < v2);
        }
        *(s32 *)(self + 48) = a1;
        fn_009452ca(v1);
    }
}
