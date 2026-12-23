#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098afd8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
extern "C" u32 fn_00944e46(u32);
extern "C" u32 fn_009452ca(u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
struct T {
    u32 fn_00439710();
    u32 fn_0051c800(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_00439710()
{
    u32 self = (u32)this;
    u8 scratch__0_0[4];
    u8 scratch__0_4[4];
    u8 scratch__8[4];
    u32 clubs;
    u32 table;
    u32 value;
    u32 target;
    u32 schedule;
    u32 allocated;
    u32 flag;
    u32 year;
    u32 competition;
    u32 rounds;
    u32 child;
    u32 holder;
    u32 result;
    u32 name;
    u32 extension;
    u32 line;
    u32 text;
    *(u8 *)scratch__0_0 = 0;
    *(scratch__0_0 + 1) = 3;
    *(scratch__0_0 + 2) = 1;
    *(scratch__0_0 + 3) = 2;
    clubs = fn_00944e46(16);
    if (clubs == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098afd8, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x21b);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    *(u32 *)clubs = *(u32 *)*(u32 *)(self + 0xb1);
    *(u32 *)(clubs + 4) = *(u32 *)(*(u32 *)(self + 0xb1) + 0xb1);
    *(u32 *)(clubs + 8) = *(u32 *)(*(u32 *)(self + 0xb1) + 0x3b);
    *(u32 *)(clubs + 0xc) = *(u32 *)(*(u32 *)(self + 0xb1) + 0x76);
    schedule = ((V3c_0 *)self)->call(0, (u32)(u8 *)&scratch__8, (u32)scratch__0_4, 0);
    *(u32 *)*(u32 *)(self + 0xc) = (u32)new fn_00522e00(self, 4, clubs, (s16)*(u32 *)&scratch__8, *(u32 *)(self + 4), schedule, *(u16 *)(self + 0x40), 0, 1, (u16)*(u32 *)scratch__0_4, 0x14, 0, 1, 0, (u32)scratch__0_0);
    child = *(u32 *)*(u32 *)(self + 0xc);
    if (child == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098afd8, 0, 0, (u32)file_name_1, (u32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x22f);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    ((T *)child)->fn_0051c800(0);
    fn_009452ca(schedule);
    result = fn_009452ca(clubs);
    *(u32 *)(self + 0x30) = 0;
    return result;
    return result;
}
