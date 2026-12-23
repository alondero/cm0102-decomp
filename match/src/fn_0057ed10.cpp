#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    s16 fn_0057d9d0(s32);
    u32 fn_0057ed10(s32, s32, s16);
    void fn_00684230();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_0057ed10(s32 a1, s32 a2, s16 a3)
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
    s32 v9;
    v2 = ((V3c_0 *)self)->call(a1, (u32)&local_410, (u32)&local_414, 0);
    if (a2 == 0) {
        a3 = ((T *)self)->fn_0057d9d0(a1);
        v6 = a3;
        v3 = fn_00944e46(v6 * 4);
        if (v3 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c4674, v3, v3, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 948);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (v6 > 0) {
            v7 = a1 * 24 + 24;
            v8 = v3;
            for (v6 = v6; v6 != 0; v6--) {
                v7 = v7 + 4;
                *(s32 *)v8 = *(s32 *)(*(s32 *)(self + 247) + v7 - 4);
                v8 = v8 + 4;
            }
        }
    } else {
        if (v2 != 0) {
            fn_009452ca(v2);
        }
        v2 = 0;
        v3 = a2;
    }
    *(s32 *)(*(s32 *)(self + 12) + a1 * 4) = (s32)(u32)new fn_0068b100(self, a3, v3, 2, *(s32 *)(self + 4), v2, *&local_410, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), a1, *&local_414, *(s8 *)(self + 81), 4, 0, *(s16 *)(self + 217), -1, 0, 2);
    if (*(s32 *)(*(s32 *)(self + 12) + a1 * 4) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 976);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (a2 == 0) {
        fn_009452ca(v3);
    }
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    *(s32 *)(self + 48) = a1;
    ((T *)*(s32 *)(*(s32 *)(self + 12) + a1 * 4))->fn_00684230();
    v1 = 1;
    return v1;
    return v1;
}
