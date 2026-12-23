#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aed0[];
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
    s32 fn_00434b70();
    void fn_0051c800(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

s32 T::fn_00434b70()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_41c;
    s32 local_418;
    s32 local_414;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    *(s8 *)&local_41c = 0;
    *(s8 *)((u8 *)&local_41c + 1) = 1;
    *(s16 *)((u8 *)&local_41c + 2) = 0;
    v3 = fn_00944e46(8);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098aed0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 550);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    *(s32 *)v3 = *(s32 *)*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177);
    v9 = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177);
    *(s32 *)(v3 + 4) = v9;
    if (*(s32 *)v3 == v9) {
        *(s32 *)(self + 48) = 1;
        *(s32 *)(self + 44) = 2;
        *(s8 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 55) = 5;
        v1 = *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177);
        v2 = 0;
        *(s8 *)(v1 + 55) = 5;
        if (*(s16 *)(self + 62) > 0) {
            do {
                v1 = v2 * 59 + *(s32 *)(self + 177);
                if (*(s32 *)v1 == *(s32 *)v3) {
                    *(s8 *)(v1 + 55) = 5;
                }
                v2 = v2 + 1;
            } while (v2 < *(s16 *)(self + 62));
            return v1;
        }
        return v1;
    }
    v4 = ((V3c_0 *)self)->call(2, (u32)&local_414, (u32)&local_418, 0);
    *(s32 *)(*(s32 *)(self + 12) + 8) = (s32)(u32)new fn_00522e00(self, 2, v3, *&local_414, *(s32 *)(self + 4), v4, *(s16 *)(self + 64), 2, 1, *&local_418, 20, 0, 1, 0, (u32)&local_41c);
    v5 = *(s32 *)(*(s32 *)(self + 12) + 8);
    if (v5 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098aed0, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 592);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    ((T *)v5)->fn_0051c800(0);
    fn_009452ca(v4);
    v1 = fn_009452ca(v3);
    *(s32 *)(self + 48) = 2;
    return v1;
    return v1;
}
