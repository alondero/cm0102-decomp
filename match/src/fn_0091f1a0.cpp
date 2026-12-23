#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4afc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_00684230();
    u32 fn_0091f1a0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_0091f1a0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_41c;
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v7 = *(s8 *)(self + 238) != 1 ? 5 : 4;
    *(s8 *)&local_41c = 1;
    *(s8 *)((u8 *)&local_41c + 1) = 0;
    *(s8 *)((u8 *)&local_41c + 2) = 0;
    v9 = v7;
    *(s8 *)((u8 *)&local_41c + 3) = 0;
    v4 = fn_00944e46(v9 * 4);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4afc, v4, v4, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 853);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
            *(s32 *)g_00b67a34 = v4;
        }
        v1 = 0;
    } else {
        v10 = 0;
        if (v9 > 0) {
            v11 = v4;
            do {
                v10 = v10 + 1;
                *(s32 *)v11 = *(s32 *)(*(s32 *)(self + 239) + v10 * 8 - 4);
                v11 = v11 + 4;
            } while (v10 < v9);
        }
        v3 = ((V3c_0 *)self)->call(0, (u32)&local_414, (u32)&local_418, 0);
        *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_0068b100(self, v7, v4, 1, *(s32 *)(self + 4), v3, *&local_414, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_41c, *(s16 *)(self + 64), 0, *&local_418, *(s8 *)(self + 81), 4, 0, *(s16 *)(self + 217), -1, 0, 2);
        fn_009452ca(v4);
        fn_009452ca(v3);
        v2 = *(s32 *)(self + 12);
        if (*(s32 *)v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad4afc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 875);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
        } else {
            *(s32 *)(self + 48) = 0;
            ((T *)*(s32 *)v2)->fn_00684230();
            v1 = 1;
        }
    }
    return v1;
}
