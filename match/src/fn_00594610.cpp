#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c818c[];
extern "C" u8 g_009cf7e8[];
extern "C" u8 g_00adadfc[];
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
    void fn_00594610();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00594610()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v1 = fn_00944e46(8);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c818c, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 955);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v11 = *(s32 *)(*(s32 *)(self + 12) + 4);
    v12 = *(s16 *)(v11 + 62);
    for (v9 = 0; v9 < *(s16 *)(v11 + 62); v9 = v9 + 1) {
        if (*(s8 *)(*(s32 *)(v11 + 167) + v9 * 6 + 5) == 2) {
            *(s32 *)v1 = *(s32 *)(*(s32 *)(v11 + 167) + v9 * 6);
            break;
        }
    }
    v7 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf7e8 * 4);
    v8 = *(s16 *)(v7 + 62);
    for (v5 = 0; v5 < *(s16 *)(v7 + 62); v5 = v5 + 1) {
        if (*(s8 *)(*(s32 *)(v7 + 177) + v5 * 59 + 55) == 2) {
            *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(v7 + 177) + v5 * 59);
            break;
        }
    }
    v2 = ((V3c_0 *)self)->call(3, (u32)&local_418, (u32)&local_414, 0);
    *(s32 *)(*(s32 *)(self + 12) + 12) = (s32)(u32)new fn_00522e00(self, 2, v1, *&local_418, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 3, 1, *&local_414, 20, 0, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 12) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c818c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 992);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v2);
    fn_009452ca(v1);
    *(s32 *)(self + 48) = 3;
}
