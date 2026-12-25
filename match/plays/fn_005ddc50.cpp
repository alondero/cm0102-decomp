#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd488[];
extern "C" s32 g_009cf560;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_005ddc50(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_005ddc50(s32 a1)
{
    u8 whole_frame[1064];
    s32 self = (s32)this;
    u8 frame[4];




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v7 = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 4;
    v3 = ((V3c_0 *)self)->call(a1, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 20)), 0);
    v11 = g_009cf560;
    v4 = fn_00944e46(72);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd488, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 498);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v9 = *(s32 *)g_00ae23b4;
        v8 = 0;
        if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
            do {
                v10 = *(s32 *)(v9 + 87);
                if (v10 != 0) {
                    v12 = *(s32 *)(v9 + 96);
                    if (v12 != 0 && *(s32 *)v12 == v11 && v10 == *(s32 *)(self + 4)) {
                        if (v7 >= 18) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_009cd488, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 515);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            *(s32 *)(v9 + 87) = 0;
                        } else {
                            *(s32 *)(v4 + v7++ * 4) = v9;
                        }
                    }
                }
                v8 = v8 + 1;
                v9 = v9 + 581;
            } while (v8 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
            if (v7 >= 18) {
                v2 = 0;
                v5 = (u32)new fn_0068b100(self, 18, v4, 2, *(s32 *)(self + 4), v3, *&(*(s32 *)(whole_frame + 16)), *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&(*(s32 *)(whole_frame + 0)), *(s16 *)(self + 64), a1, *&(*(s32 *)(whole_frame + 20)), *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
                v1 = (s8)a1;
                *(s32 *)(*(s32 *)(self + 12) + v1 * 4) = v5;
                if (*(s32 *)(*(s32 *)(self + 12) + v1 * 4) == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_009cd488, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 539);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                }
                fn_009452ca(v4);
                fn_009452ca(v3);
                do {
                    if (fn_00540a50(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v1 * 4) + 177) + v2), (u32)&(*(s32 *)(whole_frame + 24)), 1) != 0 && *&(*(s32 *)(whole_frame + 24)) == 0) {
                        *(s8 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v1 * 4) + 177) + v2 + 55) = -4;
                    }
                    v2 = v2 + 59;
                } while (v2 < 1062);
                *(s32 *)(self + 48) = v1;
                return;
            }
        }
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009cd488, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 528);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
}
