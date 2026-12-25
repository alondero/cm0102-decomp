#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987b60[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0040e030();
    void fn_0051c410(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0040e030()
{
    u8 whole_frame[1048];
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
    s16 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    v10 = 0;
    v9 = 0;
    v1 = fn_00944e46(16);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987b60, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 843);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        for (v11 = 0; v11 < *(s16 *)(self + 62); v11 = v11 + 1) {
            v9 = v10;
            if (v10 >= 4) {
                break;
            }
            v12 = *(s32 *)(self + 167) + v11 * 6;
            if (*(s8 *)(v12 + 5) == 1) {
                *(s32 *)(v1 + v10++ * 4) = *(s32 *)v12;
            }
            v9 = v10;
        }
        for (v7 = 0; v7 < *(s16 *)(self + 62); v7 = v7 + 1) {
            if (v9 >= 4) {
                break;
            }
            v8 = *(s32 *)(*(s32 *)*(s32 *)(self + 12) + 167) + v7 * 6;
            if (*(s8 *)(v8 + 5) == 1) {
                *(s32 *)(v1 + v9++ * 4) = *(s32 *)v8;
            }
        }
        v6 = *(s32 *)(v1 + 8);
        *(s32 *)(v1 + 8) = *(s32 *)(v1 + 4);
        *(s32 *)(v1 + 4) = v6;
        v3 = ((V3c_0 *)self)->call(1, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 0);
        v4 = (u32)new fn_00522e00(self, 4, v1, *&(*(s32 *)(whole_frame + 0)), *(s32 *)(self + 4), v3, *(s16 *)(self + 64), 1, 2, *&(*(s32 *)(whole_frame + 4)), 20, 0, 0, 0, 0);
        *(s32 *)(*(s32 *)(self + 12) + 4) = v4;
        fn_009452ca(v3);
        v2 = *(s32 *)(*(s32 *)(self + 12) + 4);
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00987b60, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 885);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v2)->fn_0051c410(0);
            fn_009452ca(v1);
        }
    }
}
