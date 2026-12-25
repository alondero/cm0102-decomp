#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa1fb4[];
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
    void fn_0051c800(s32);
    void fn_009097d0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_009097d0()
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
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    v10 = 0;
    v6 = *(s32 *)(*(s32 *)(self + 12) + 8);
    v11 = 0;
    v1 = fn_00944e46(8);
    v7 = 0;
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1509);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (*(s16 *)(v6 + 62) > 0) {
            do {
                if (v10 >= 2) {
                    break;
                }
                v8 = *(s32 *)(v6 + 167) + v7 * 6;
                if (*(s8 *)(v8 + 5) == 1) {
                    *(s32 *)(v1 + v10 * 4) = *(s32 *)v8;
                    v10 = v11 + 1;
                    v11 = v10;
                }
                v7 = v7 + 1;
            } while (v7 < *(s16 *)(v6 + 62));
        }
        v3 = ((V3c_0 *)self)->call(3, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
        v4 = (u32)new fn_00522e00(self, 2, v1, *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), v3, *(s16 *)(self + 64), 3, 1, *&(*(s32 *)(whole_frame + 0)), 20, 0, 0, 0, 0);
        *(s32 *)(*(s32 *)(self + 12) + 12) = v4;
        fn_009452ca(v3);
        v2 = *(s32 *)(*(s32 *)(self + 12) + 12);
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1534);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v2)->fn_0051c800(0);
            fn_009452ca(v1);
        }
    }
}
