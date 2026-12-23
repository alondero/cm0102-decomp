#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad5888[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    s32 fn_006826d0(s32);
    void fn_007e9180(s32);
    void fn_0092d770();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0092d770()
{
    s32 self = (s32)this;
    u8 frame__8[4];
    s32 frame__4;
    s32 frame__0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    ((T *)*(s32 *)(*(s32 *)*(s32 *)g_00ae28f0 + *(s8 *)(self + 80) * 4))->fn_007e9180(0);
    v3 = fn_00944e46(64);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5888, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 928);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)v3 = *(s32 *)((T *)self)->fn_006826d0(0);
    *(s32 *)(v3 + 4) = *(s32 *)((T *)*(s32 *)*(s32 *)(self + 12))->fn_006826d0(1);
    *(s32 *)(v3 + 8) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 8))->fn_006826d0(0);
    *(s32 *)(v3 + 12) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_006826d0(1);
    *(s32 *)(v3 + 16) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 12))->fn_006826d0(0);
    *(s32 *)(v3 + 20) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 16))->fn_006826d0(1);
    *(s32 *)(v3 + 24) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 24))->fn_006826d0(0);
    *(s32 *)(v3 + 28) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 20))->fn_006826d0(1);
    *(s32 *)(v3 + 32) = *(s32 *)((T *)*(s32 *)*(s32 *)(self + 12))->fn_006826d0(0);
    *(s32 *)(v3 + 36) = *(s32 *)((T *)self)->fn_006826d0(1);
    *(s32 *)(v3 + 40) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_006826d0(0);
    *(s32 *)(v3 + 44) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 8))->fn_006826d0(1);
    *(s32 *)(v3 + 48) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 16))->fn_006826d0(0);
    *(s32 *)(v3 + 52) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 12))->fn_006826d0(1);
    *(s32 *)(v3 + 56) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 20))->fn_006826d0(0);
    *(s32 *)(v3 + 60) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + 24))->fn_006826d0(1);
    v2 = ((V3c_0 *)self)->call(7, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(*(s32 *)(self + 12) + 28) = (s32)(u32)new fn_00522e00(self, 16, v3, frame__0, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 7, 4, frame__4, 20, 1, 0, 0, 0);
    fn_009452ca(v3);
    fn_009452ca(v2);
    v1 = *(s32 *)(*(s32 *)(self + 12) + 28);
    if (v1 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad5888, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 964);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)v1)->fn_0051c800(0);
    *(s32 *)(self + 48) = 7;
}
