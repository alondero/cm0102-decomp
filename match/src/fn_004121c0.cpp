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
extern "C" u8 g_00987c20[];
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
    u32 fn_004121c0();
    u32 fn_0051c800(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_004121c0()
{
    u32 self = (u32)this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    u32 clubs;
    u32 table;
    u32 parent;
    u32 row;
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
    clubs = fn_00944e46(8);
    if (clubs == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987c20, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x348);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    *(u32 *)clubs = *(u32 *)*(u32 *)(*(u32 *)*(u32 *)(self + 0xc) + 0xb1);
    *(u32 *)(clubs + 4) = *(u32 *)(*(u32 *)(*(u32 *)*(u32 *)(self + 0xc) + 0xb1) + 0x3b);
    schedule = ((V3c_0 *)self)->call(1, (u32)(u8 *)&scratch__0, (u32)(u8 *)&scratch__4, 0);
    *(u32 *)(*(u32 *)(self + 0xc) + 4) = (u32)new fn_00522e00(self, 2, clubs, (s16)*(u32 *)&scratch__0, *(u32 *)(self + 4), schedule, *(u16 *)(self + 0x40), 1, 1, (u16)*(u32 *)&scratch__4, 0x14, 0, 0, 0, 0);
    result = fn_009452ca(schedule);
    child = *(u32 *)(*(u32 *)(self + 0xc) + 4);
    if (child == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00987c20, 0, 0, (u32)file_name_1, (u32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x35c);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    ((T *)child)->fn_0051c800(0);
    result = fn_009452ca(clubs);
    return result;
    return result;
}
