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
extern "C" u8 g_00989d04[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_009452ca(u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, u32, void *, u32, u32, u32, u16, u32, u32, u32, u32, u32, u32, u32, u32); };
struct T {
    u32 fn_00423710();
    u32 fn_0051c800(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

u32 T::fn_00423710()
{
    u32 self = (u32)this;
    u8 work__10[4];
    u8 work__8[8];
    u32 work__4;
    u32 work__0;
    u32 table;
    u32 holder;
    u32 value;
    u32 vtable;
    u32 target;
    u32 schedule;
    u32 allocation;
    u32 result;
    u32 round_flag;
    u16 raw_year;
    u32 competition;
    u32 rounds;
    u32 object;
    u32 version;
    u64 wide;
    *(u32 *)&work__8 = *(u32 *)*(u32 *)(self + 0xb1u);
    *(u32 *)((u8 *)&work__8 + 4) = *(u32 *)*(u32 *)(*(u32 *)*(u32 *)(self + 0xcu) + 0xb1u);
    schedule = ((V3c_0 *)self)->call(7, (void *)(u8 *)&work__0, (void *)(u8 *)&work__4, 0);
    result = (u32)new fn_00522e00(self, 2, (void *)(u8 *)&work__8, work__0, *(u32 *)(self + 4u), schedule, *(u16 *)(self + 0x40u), 7, 1, work__4, 20, 1, 0, 0, 0);
    *(u32 *)(*(u32 *)(self + 0xcu) + 0x1cu) = result;
    object = *(u32 *)(*(u32 *)(self + 0xcu) + 0x1cu);
    if (object == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989d04, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x59au);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)object)->fn_0051c800(0);
        result = fn_009452ca(schedule);
        *(u32 *)(self + 0x30u) = 7;
    }
    return result;
}
