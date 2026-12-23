#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad5764[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    void fn_00684230();
    u32 fn_00929e60();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_00929e60()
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
    s32 v13;
    s32 v14;
    v2 = fn_00944e46(16);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 770);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v12 = 0;
    v13 = v2;
    do {
        v12 = v12 + 12;
        *(s32 *)v13 = *(s32 *)(v12 + *(s32 *)(self + 238) - 8);
        v13 = v13 + 4;
    } while (v12 < 48);
    v9 = ((V3c_0 *)self)->call(0, (u32)&local_418, (u32)&local_414, 0);
    *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_0068b100(self, 4, v2, 1, *(s32 *)(self + 4), v9, *&local_418, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 0, *&local_414, *(s8 *)(self + 81), 2, 0, *(s16 *)(self + 217), -1, 0, 2);
    fn_009452ca(v9);
    if (*(s32 *)*(s32 *)(self + 12) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 792);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)(self + 48) = 0;
    ((T *)*(s32 *)*(s32 *)(self + 12))->fn_00684230();
    v6 = 0;
    v7 = v2;
    do {
        v6 = v6 + 12;
        *(s32 *)v7 = *(s32 *)(v6 + *(s32 *)(self + 238) - 4);
        v7 = v7 + 4;
    } while (v6 < 48);
    v3 = ((V3c_0 *)self)->call(1, (u32)&local_418, (u32)&local_414, 0);
    *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_0068b100(self, 4, v2, 1, *(s32 *)(self + 4), v3, *&local_418, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 1, *&local_414, *(s8 *)(self + 81), 2, 0, *(s16 *)(self + 217), -1, 0, 2);
    fn_009452ca(v3);
    if (*(s32 *)(*(s32 *)(self + 12) + 4) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 818);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)(self + 48) = 1;
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_00684230();
    fn_009452ca(v2);
    v1 = 1;
    return v1;
    return v1;
}
