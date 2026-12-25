#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf5f4;
extern "C" s32 g_009cf5fc;
extern "C" s32 g_009cf600;
extern "C" s32 g_009cf604;
extern "C" s32 g_009cf608;
extern "C" u8 g_00a8b5b0[];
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
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    void fn_00892670(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00892670(s32 a1)
{
    u8 whole_frame[1056];
    s32 self = (s32)this;
    u8 frame[4];



    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v10 = 0;
    v9 = 0;
    v3 = *(s16 *)(self + 62);
    v5 = ((V3c_0 *)self)->call(a1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 12)), 0);
    if ((s8)a1 == 0) {
        v14 = g_009cf5fc;
    } else if ((s8)a1 == 1) {
        v14 = g_009cf604;
    } else {
        if ((s8)a1 == 2) {
            v14 = g_009cf600;
            goto L10_l;
        }
        if ((s8)a1 == 3) {
            v14 = g_009cf608;
            goto L10_l;
        }
        v14 = g_009cf5f4;
    }
L10_l:;
    ;
    v2 = v3;
    v6 = fn_00944e46(v2 * 4);
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 626);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v12 = *(s32 *)g_00ae23b4;
    for (v11 = 0; v11 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v11 = v11 + 1) {
        v13 = *(s32 *)(v12 + 87);
        if (v13 != 0) {
            v15 = *(s32 *)(v12 + 96);
            if (v15 != 0 && *(s32 *)v15 == v14 && v13 == *(s32 *)(self + 4)) {
                if (v10 >= v3) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 643);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    *(s32 *)(v12 + 87) = 0;
                } else {
                    *(s32 *)(v6 + v10++ * 4) = v12;
                }
            }
        }
        v12 = v12 + 581;
        v9 = v10;
    }
    if (v9 < v3) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 656);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v7 = (u32)new fn_0068b100(self, v3, v6, 2, *(s32 *)(self + 4), v5, *&(*(s32 *)(whole_frame + 4)), *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), a1, *&(*(s32 *)(whole_frame + 12)), *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
    v1 = (s8)a1;
    *(s32 *)(*(s32 *)(self + 12) + v1 * 4) = v7;
    if (*(s32 *)(*(s32 *)(self + 12) + v1 * 4) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 667);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v6);
    fn_009452ca(v5);
    if (v2 > 0) {
        v4 = 0;
        do {
            if (fn_00540a50(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v1 * 4) + 177) + v4), (u32)&(*(s32 *)(whole_frame + 16)), 1) != 0 && *&(*(s32 *)(whole_frame + 16)) == 0) {
                *(s8 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v1 * 4) + 177) + v4 + 55) = -4;
            }
            v4 = v4 + 59;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    *(s32 *)(self + 48) = v1;
}
