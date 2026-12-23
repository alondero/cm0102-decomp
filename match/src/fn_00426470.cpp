#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098a1e8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    s32 fn_00426470();
    void fn_00684230();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

s32 T::fn_00426470()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_43c;
    s32 local_438;
    s32 local_434;
    u8 local_42c[16];
    u8 local_41c[16];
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
    *(s8 *)&local_43c = 2;
    *(s8 *)((u8 *)&local_43c + 1) = 0;
    v11 = *(s32 *)(self + 177);
    *(s8 *)((u8 *)&local_43c + 2) = 0;
    *(s8 *)((u8 *)&local_43c + 3) = 0;
    *(s32 *)local_42c = *(s32 *)v11;
    v10 = *(s32 *)(self + 20);
    *(s32 *)(local_42c + 4) = *(s32 *)(v10 + 18);
    *(s32 *)(local_42c + 8) = *(s32 *)(v10 + 24);
    *(s32 *)(local_42c + 12) = *(s32 *)(v10 + 30);
    *(s32 *)local_41c = *(s32 *)(v11 + 59);
    *(s32 *)(local_41c + 4) = *(s32 *)(v10 + 36);
    *(s32 *)(local_41c + 8) = *(s32 *)(v10 + 42);
    *(s32 *)(local_41c + 12) = *(s32 *)(v10 + 48);
    v7 = ((V3c_0 *)self)->call(0, (u32)&local_434, (u32)&local_438, 0);
    *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_0068b100(self, 4, (u32)local_42c, 1, *(s32 *)(self + 4), v7, *&local_434, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_43c, *(s16 *)(self + 64), 0, *&local_438, *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
    fn_009452ca(v7);
    v6 = *(s32 *)*(s32 *)(self + 12);
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098a1e8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 594);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    } else {
        ((T *)v6)->fn_00684230();
        v3 = ((V3c_0 *)self)->call(1, (u32)&local_434, (u32)&local_438, 0);
        *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_0068b100(self, 4, (u32)local_41c, 1, *(s32 *)(self + 4), v3, *&local_434, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_43c, *(s16 *)(self + 64), 1, *&local_438, *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
        fn_009452ca(v3);
        v2 = *(s32 *)(*(s32 *)(self + 12) + 4);
        if (v2 == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_0098a1e8, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 616);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        } else {
            ((T *)v2)->fn_00684230();
            v1 = 1;
            *(s32 *)(self + 48) = 1;
            return v1;
        }
    }
    return v1;
}
