#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987a40[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    u32 fn_0040c3d0();
    void fn_0051c410(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_0040c3d0()
{
    s32 self = (s32)this;
    u8 frame__4[4];
    u8 frame__0[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = fn_00944e46(16);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987a40, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 977);
            v4 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v4;
    }
    *(s32 *)v1 = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177);
    *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 8) + 177) + 59);
    *(s32 *)(v1 + 8) = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 8) + 177);
    *(s32 *)(v1 + 12) = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 59);
    v5 = ((V3c_0 *)self)->call(3, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(*(s32 *)(self + 12) + 12) = (s32)(u32)new fn_00522e00(self, 4, v1, *(s32 *)&frame__0, *(s32 *)(self + 4), v5, *(s16 *)(self + 64), 3, 2, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    fn_009452ca(v5);
    v2 = *(s32 *)(*(s32 *)(self + 12) + 12);
    if (v2 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00987a40, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 998);
            v3 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v3;
    }
    ((T *)v2)->fn_0051c410(0);
    return fn_009452ca(v1);
}
