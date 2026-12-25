#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b4a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c410(s32);
    void fn_0088e060();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0088e060()
{
    u8 whole_frame[1048];
    s32 self = (s32)this;
    u8 frame[4];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    v13 = 0;
    v12 = 0;
    v1 = fn_00944e46(256);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 896);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v6 = -1;
        v7 = 255;
        do {
            if (v6 == -1) {
                v8 = self;
            } else {
                v8 = *(s32 *)(*(s32 *)(self + 12) + v6 * 4);
            }
            v11 = 0;
            for (v9 = 0; v9 < *(s16 *)(v8 + 62); v9 = v9 + 1, v11 = v11 + 6) {
                v10 = *(s32 *)(v8 + 167) + v11;
                if (*(s8 *)(v10 + 5) == 1) {
                    if (v12 == 64) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 915);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return;
                    }
                    *(s32 *)(v1 + v12 * 4) = *(s32 *)v10;
                    v6 = v7;
                    v12 = v13 + 1;
                    v13 = v12;
                }
            }
            v6 = v6 + 1;
            v7 = (u8)v6;
        } while (v6 < 7);
        v3 = ((V3c_0 *)self)->call(7, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 0);
        v4 = (u32)new fn_00522e00(self, 64, v1, *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), v3, *(s16 *)(self + 64), 7, 1, *&(*(s32 *)(whole_frame + 8)), 20, 0, 0, 0, 0);
        *(s32 *)(*(s32 *)(self + 12) + 28) = v4;
        fn_009452ca(v3);
        v2 = *(s32 *)(*(s32 *)(self + 12) + 28);
        if (v2 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 936);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v2)->fn_0051c410(0);
            fn_009452ca(v1);
        }
    }
}
