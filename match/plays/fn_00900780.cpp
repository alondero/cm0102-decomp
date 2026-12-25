#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf8e8;
extern "C" s32 g_009cf8ec;
extern "C" s32 g_009cf8f0;
extern "C" s32 g_009cf8f4;
extern "C" u8 g_00aa18b8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    void fn_00900780(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00900780(s32 a1)
{
    u8 whole_frame[1056];
    s32 self = (s32)this;
    u8 frame[4];



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v6 = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 0;
    v2 = ((V3c_0 *)self)->call(a1, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 12)), 0);
    if ((s8)a1 == 0) {
        v10 = g_009cf8e8;
    } else {
        if ((s8)a1 == 1) {
            v10 = g_009cf8ec;
            goto L8_l;
        }
        if ((s8)a1 == 2) {
            v10 = g_009cf8f0;
            goto L8_l;
        }
        v10 = g_009cf8f4;
    }
L8_l:;
    ;
    v3 = fn_00944e46(40);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 665);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v8 = *(s32 *)g_00ae23b4;
    v7 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        do {
            v9 = *(s32 *)(v8 + 87);
            if (v9 != 0) {
                v11 = *(s32 *)(v8 + 96);
                if (v11 != 0 && *(s32 *)v11 == v10 && v9 == *(s32 *)(self + 4)) {
                    if (v6 >= 10) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 682);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        *(s32 *)(v8 + 87) = 0;
                    } else {
                        *(s32 *)(v3 + v6++ * 4) = v8;
                    }
                }
            }
            v7 = v7 + 1;
            v8 = v8 + 581;
        } while (v7 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
        if (v6 >= 10) {
            v4 = (u32)new fn_0068b100(self, 10, v3, 2, *(s32 *)(self + 4), v2, *&(*(s32 *)(whole_frame + 16)), *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&(*(s32 *)(whole_frame + 0)), *(s16 *)(self + 64), a1, *&(*(s32 *)(whole_frame + 12)), *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
            v1 = (s8)a1;
            *(s32 *)(*(s32 *)(self + 12) + v1 * 4) = v4;
            if (*(s32 *)(*(s32 *)(self + 12) + v1 * 4) == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 706);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
            fn_009452ca(v3);
            fn_009452ca(v2);
            *(s32 *)(self + 48) = v1;
            return;
        }
    }
    {
        u8 file_name_5[256];
        u8 file_type_6[256];
        fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name_5, (s32)file_type_6);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 695);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
