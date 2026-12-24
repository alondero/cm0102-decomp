#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa18b8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct S12 { s32 h[5]; s32 list[5]; };
struct T {
    void fn_0051c800(s32);
    void fn_00901040();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00901040()
{
    u8 frame[4];
    s32 local_438;
    s32 local_434;
    u8 local_42c[32];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s16 v8;
    v8 = 0;
    v6 = 0;
    v6 = 0;
    v7 = *(s32 *)(*(s32 *)(((s32)this) + 12) + 16);
    for (v8 = 0; v8 < *(s16 *)(v7 + 62); v8++) {
            if (*(s8 *)(v8 * 59 + *(s32 *)(v7 + 177) + 55) == 1) {
                if (v6 < 8) {
                    *(s32 *)((u32)local_42c + v6++ * 4) = *(s32 *)(v8 * 59 + *(s32 *)(v7 + 177));
                } else {
                    u8 local_30c__0[256];
                    u8 local_40c__0[256];
                    fn_00944cff((u32)g_00aa18b8, 0, 0, (u32)local_40c__0, (u32)local_30c__0);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_40c__0, (u32)local_30c__0, 894);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
    }
    v5 = 20;
    v4 = 5;
    do {
        if (v6 < 8) {
            *(s32 *)((u32)local_42c + v6++ * 4) = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(((s32)this) + 12) + v5) + 177);
        } else {
            u8 local_40c_2__0[256];
            u8 local_30c_2__0[256];
            fn_00944cff((u32)g_00aa18b8, 0, 0, (u32)local_30c_2__0, (u32)local_40c_2__0);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_30c_2__0, (u32)local_40c_2__0, 905);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v5 = v5 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    v1 = ((V3c_0 *)((s32)this))->call(10, (u32)&local_438, (u32)&local_434, 0);
    *(s32 *)(*(s32 *)(((s32)this) + 12) + 40) = (s32)(u32)new fn_00522e00(((s32)this), 8, (u32)local_42c, *&local_438, *(s32 *)(((s32)this) + 4), v1, *(s16 *)(((s32)this) + 64), 10, 1, *&local_434, 20, 0, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(((s32)this) + 12) + 40) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 917);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        fn_009452ca(v1);
        ((T *)*(s32 *)(*(s32 *)(((s32)this) + 12) + 40))->fn_0051c800(0);
        *(s32 *)(((s32)this) + 48) = 10;
    }
}
