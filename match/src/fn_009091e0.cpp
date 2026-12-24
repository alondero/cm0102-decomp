#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa1fb4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s16 fn_00909ec0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, u16, s32, u8); };
struct T {
    void fn_009091e0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_009091e0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_414;
    s32 local_410;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    v2 = 0;
    v9 = 0;
    v4 = fn_00944e46(*(s16 *)(self + 62) * 4);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1316);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    for (v7 = 0, v8 = *(s32 *)g_00ae23b4; v7 < *(s32 *)g_00ae235c; v7 = v7 + 1, v8 = v8 + 581) {
        if (v9 >= *(s16 *)(self + 62)) {
            break;
        }
        if (*(s32 *)(v8 + 87) == *(s32 *)(self + 4) && fn_00909ec0(v8) == 1044) {
            *(s32 *)(v4 + v9++ * 4) = v8;
        }
    }
    v3 = ((V3c_0 *)self)->call(-3, (u32)&local_410, (u32)&local_414, 0);
    v2 = 0;
    *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_0068b100(self, *(s16 *)(self + 62), v4, *(s16 *)(self + 60), *(s32 *)(self + 4), v3, *&local_410, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 1, *&local_414, *(s8 *)(self + 81), 1, *(s16 *)(self + 171), *(s16 *)(self + 217), *(s16 *)(self + 167), 0, 2);
    fn_009452ca(v4);
    fn_009452ca(v3);
    v1 = *(s32 *)(self + 12);
    if (*(s32 *)(v1 + 4) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1348);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    *(s32 *)(self + 48) = 1;
    *(s16 *)(*(s32 *)(v1 + 4) + 58) = 1044;
}
