#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad443c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    s32 fn_0051c800(s32);
    s32 fn_00910d20();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

s32 T::fn_00910d20()
{
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    v13 = 4;
    v4 = 4;
    if (*(s8 *)(((s32)this) + 186) == 2) {
        v4 = 6;
        v13 = 6;
    }
    v6 = fn_00944e46((s16)v13 * 4);
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad443c, v6, v6, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1203);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    for (v15 = 0; v15 < (s16)v13; v15++) {
        ((s32 *)v6)[v15] = *(s32 *)*(s32 *)(((s32 *)*(s32 *)(((s32)this) + 12))[v15] + 177);
    }
    v5 = ((V3c_0 *)((s32)this))->call(v4, (u32)&local_414, (u32)&local_418, 0);
    v7 = (u32)new fn_00522e00(((s32)this), v13, v6, *&local_414, *(s32 *)(((s32)this) + 4), v5, *(s16 *)(((s32)this) + 64), v4, 1, *&local_418, 20, 0, 0, 0, 0);
    v3 = v4 * 4;
    *(s32 *)(*(s32 *)(((s32)this) + 12) + v3) = v7;
    fn_009452ca(v6);
    fn_009452ca(v5);
    v2 = *(s32 *)(*(s32 *)(((s32)this) + 12) + v3);
    if (v2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad443c, v2, v2, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1226);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    v1 = ((T *)v2)->fn_0051c800(0);
    return v1;
    return v1;
}
