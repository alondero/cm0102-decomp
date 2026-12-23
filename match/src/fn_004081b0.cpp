#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009874ec[];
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
    void fn_004081b0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_004081b0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_420;
    s32 local_41c;
    s32 local_418;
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
    *(s8 *)&local_420 = 1;
    *(s8 *)((u8 *)&local_420 + 1) = 0;
    *(s8 *)((u8 *)&local_420 + 2) = 0;
    *(s8 *)((u8 *)&local_420 + 3) = 0;
    v6 = fn_00944e46(96);
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009874ec, v6, v6, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 795);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v10 = v6 + 32;
    *(s32 *)v6 = *(s32 *)(*(s32 *)(self + 177) + 59);
    *(s32 *)(v6 + 4) = *(s32 *)(*(s32 *)(self + 177) + 590);
    *(s32 *)(v6 + 8) = *(s32 *)(*(s32 *)(self + 177) + 649);
    *(s32 *)(v6 + 12) = *(s32 *)(*(s32 *)(self + 177) + 708);
    *(s32 *)(v6 + 16) = *(s32 *)(*(s32 *)(self + 177) + 767);
    *(s32 *)(v6 + 20) = *(s32 *)(*(s32 *)(self + 177) + 826);
    *(s32 *)(v6 + 24) = *(s32 *)(*(s32 *)(self + 177) + 885);
    *(s32 *)(v6 + 28) = *(s32 *)(*(s32 *)(self + 177) + 1416);
    *(s32 *)v10 = *(s32 *)(*(s32 *)(self + 177) + 118);
    *(s32 *)(v6 + 36) = *(s32 *)(*(s32 *)(self + 177) + 413);
    *(s32 *)(v6 + 40) = *(s32 *)(*(s32 *)(self + 177) + 472);
    *(s32 *)(v6 + 44) = *(s32 *)(*(s32 *)(self + 177) + 531);
    *(s32 *)(v6 + 48) = *(s32 *)(*(s32 *)(self + 177) + 944);
    *(s32 *)(v6 + 52) = *(s32 *)(*(s32 *)(self + 177) + 1003);
    *(s32 *)(v6 + 56) = *(s32 *)(*(s32 *)(self + 177) + 1062);
    v5 = v6 + 64;
    *(s32 *)(v6 + 60) = *(s32 *)(*(s32 *)(self + 177) + 1357);
    *(s32 *)v5 = *(s32 *)(*(s32 *)(self + 177) + 177);
    *(s32 *)(v6 + 68) = *(s32 *)(*(s32 *)(self + 177) + 236);
    *(s32 *)(v6 + 72) = *(s32 *)(*(s32 *)(self + 177) + 295);
    *(s32 *)(v6 + 76) = *(s32 *)(*(s32 *)(self + 177) + 354);
    *(s32 *)(v6 + 80) = *(s32 *)(*(s32 *)(self + 177) + 1121);
    *(s32 *)(v6 + 84) = *(s32 *)(*(s32 *)(self + 177) + 1180);
    *(s32 *)(v6 + 88) = *(s32 *)(*(s32 *)(self + 177) + 1239);
    *(s32 *)(v6 + 92) = *(s32 *)(*(s32 *)(self + 177) + 1298);
    v11 = ((V3c_0 *)self)->call(0, (u32)&local_418, (u32)&local_41c, 0);
    *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_0068b100(self, 8, v6, 2, *(s32 *)(self + 4), v11, *&local_418, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_420, *(s16 *)(self + 64), 0, *&local_41c, *(s8 *)(self + 81), 1, 0, 8, -1, 0, 2);
    fn_009452ca(v11);
    v7 = ((V3c_0 *)self)->call(1, (u32)&local_418, (u32)&local_41c, 0);
    *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_0068b100(self, 8, v10, 2, *(s32 *)(self + 4), v7, *&local_418, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_420, *(s16 *)(self + 64), 1, *&local_41c, *(s8 *)(self + 81), 1, 0, 8, -1, 0, 2);
    fn_009452ca(v7);
    v2 = ((V3c_0 *)self)->call(2, (u32)&local_418, (u32)&local_41c, 0);
    *(s32 *)(*(s32 *)(self + 12) + 8) = (s32)(u32)new fn_0068b100(self, 8, v5, 2, *(s32 *)(self + 4), v2, *&local_418, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_420, *(s16 *)(self + 64), 2, *&local_41c, *(s8 *)(self + 81), 1, 0, 8, -1, 0, 2);
    fn_009452ca(v2);
    v1 = *(s32 *)(self + 12);
    if (*(s32 *)v1 == 0 || *(s32 *)(v1 + 4) == 0 || *(s32 *)(v1 + 8) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009874ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 857);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(self + 48) = 2;
}
