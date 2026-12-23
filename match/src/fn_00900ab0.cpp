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
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_00900ab0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00900ab0()
{
    s32 self = (s32)this;
    s32 local_444;
    s32 local_440;
    s32 local_43c;
    u8 local_434[40];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s8 v9;
    *(s8 *)&local_444 = 2;
    *(s8 *)((u8 *)&local_444 + 1) = 3;
    *(s8 *)((u8 *)&local_444 + 2) = 0;
    *(s8 *)((u8 *)&local_444 + 3) = 0;
    v9 = 0;
    v4 = -1;
    do {
        if (v4 == -1) {
            v6 = self;
        } else {
            v6 = *(s32 *)(*(s32 *)(self + 12) + v4 * 4);
        }
        v7 = 0;
        v5 = v4;
        if (*(s16 *)(v6 + 62) > 0) {
            do {
                v8 = v7 * 59 + *(s32 *)(v6 + 177);
                if (*(s8 *)(v8 + 55) == 1) {
                    if (v9 < 10) {
                        *(s32 *)((u32)local_434 + v9++ * 4) = *(s32 *)v8;
                    } else {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 754);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v5 = v4;
                    }
                }
                v7 = v7 + 1;
            } while (v7 < *(s16 *)(v6 + 62));
            ;
        }
        v4 = v4 + 1;
    } while (v4 < 4);
    v1 = ((V3c_0 *)self)->call(4, (u32)&local_43c, (u32)&local_440, 0);
    *(s32 *)(*(s32 *)(self + 12) + 16) = (s32)(u32)new fn_0068b100(self, 10, (u32)local_434, 2, *(s32 *)(self + 4), v1, *&local_43c, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_444, *(s16 *)(self + 64), 4, *&local_440, 20, 1, 0, 3, -1, 0, 2);
    if (*(s32 *)(*(s32 *)(self + 12) + 16) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 768);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        fn_009452ca(v1);
        *(s32 *)(self + 48) = 4;
    }
}
