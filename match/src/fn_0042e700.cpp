#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aba4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, u16);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    void fn_0042e700();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0042e700()
{
    s32 self = (s32)this;
    u8 frame[4];
    
    u8 both[8];
    
    s32 pair[2];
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
    *(s8 *)(both + 4) = 2;
    *(s8 *)(both + 4 + 1) = 0;
    *(s8 *)(both + 4 + 2) = 0;
    *(s8 *)(both + 4 + 3) = 0;
    *(s8 *)both = 1;
    *(s8 *)(both + 1) = 2;
    *(s8 *)(both + 2) = 4;
    *(s8 *)(both + 3) = 0;
    v7 = *(s32 *)(*(s32 *)(self + 12) + 28);
v11 = 0;
    for (v9 = 0; v9 < *(s16 *)(v7 + 62); v9++) {
        if (*(s8 *)(*(s32 *)(v7 + 167) + v9 * 6 + 5) == 1) {
            ((s32 *)local_42c)[v11++] = *(s32 *)(*(s32 *)(v7 + 167) + v9 * 6);
        }
    }
    fn_004afb40((u32)local_42c, 8);
    v4 = ((V3c_0 *)self)->call(8, (u32)&pair[1], (u32)&pair[0], 0);
    *(s32 *)(*(s32 *)(self + 12) + 32) = (s32)(u32)new fn_0068b100(self, 4, (u32)local_42c, 2, *(s32 *)(self + 4), v4, *&pair[1], 3, 1, 5, (u32)both, (u32)(both + 4), *(s16 *)(self + 64), 8, *&pair[0], 20, 1, 0, 2, -1, 0, 2);
    if (*(s32 *)(*(s32 *)(self + 12) + 32) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 851);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v4);
    v1 = ((V3c_0 *)self)->call(9, (u32)&pair[1], (u32)&pair[0], 0);
    *(s32 *)(*(s32 *)(self + 12) + 36) = (s32)(u32)new fn_0068b100(self, 4, (u32)local_41c, 2, *(s32 *)(self + 4), v1, *&pair[1], 3, 1, 5, (u32)both, (u32)(both + 4), *(s16 *)(self + 64), 9, *&pair[0], 20, 1, 0, 2, -1, 0, 2);
    if (*(s32 *)(*(s32 *)(self + 12) + 36) == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 867);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v1);
    *(s32 *)(self + 48) = 9;
}
