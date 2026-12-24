#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4850[];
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
    s32 fn_00917110();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

s32 T::fn_00917110()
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
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v3 = 0;
    v8 = 0;
    v5 = fn_00944e46(24);
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1535);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v3;
        }
        return v1;
    }
    v13 = *(s32 *)(self + 178);
    v12 = 25;
    v14 = v13 + 100;
    while (v12 < 35) {
        if (*(s32 *)v14 != 0) {
            v8 = 1;
            *(s32 *)v5 = *(s32 *)(v13 + v12 * 4);
            *(s32 *)(*(s32 *)(self + 178) + v12 * 4) = 0;
            break;
        }
        v12 = v12 + 1;
        v14 = v14 + 4;
    }
    v9 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v10 = *(s32 *)(self + 167) + v9 * 6;
            if (*(s8 *)(v10 + 5) == 2) {
                *(s32 *)(v5 + v8++ * 4) = *(s32 *)v10;
            }
            v9 = v9 + 1;
        } while (v9 < *(s16 *)(self + 62));
        v3 = 0;
    }
    *(s32 *)(v5 + v8 * 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 59);
    *(s32 *)(v5 + (s16)(v8 + 1) * 4) = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 59);
    v4 = ((V3c_0 *)self)->call(2, (u32)&local_418, (u32)&local_414, v3);
    *(s32 *)(*(s32 *)(self + 12) + 8) = (s32)(u32)new fn_00522e00(self, 6, v5, *&local_418, *(s32 *)(self + 4), v4, *(s16 *)(self + 64), 2, 4, *&local_414, *(s8 *)(self + 81), v3, v3, v3, v3);
    fn_009452ca(v5);
    fn_009452ca(v4);
    v2 = *(s32 *)(self + 12);
    if (*(s32 *)(v2 + 8) == v3) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4850, v3, v3, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 1577);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
            *(s32 *)g_00b67a34 = v3;
        }
        return v1;
    }
    *(s32 *)(self + 48) = 2;
    v1 = ((T *)*(s32 *)(v2 + 8))->fn_0051c800(v3);
    return v1;
    return v1;
}
