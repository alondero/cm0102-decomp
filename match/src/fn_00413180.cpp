#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_00987d88[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00987dac[];
void fn_00527f20();
s32 fn_0090bde0(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct fn_00931360 { u8 body[0xe]; fn_00931360(u16, s32); };
inline s16 year_day(const Date &d) { return d.day; }
struct T {
    s32 fn_00413180(s32);
    void fn_004135b0(s32);
    s32 fn_00413fe0(s32);
};

s32 T::fn_00413180(s32 a1)
{
    s32 self = (s32)this;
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
    s8 v11;
    s32 v12;
    check_disc();
L9_l:;
    ;
    memset((s32 *)(self + 28), 0, 64);
    *(s32 *)(self + 220) = 0;
    *(s32 *)self = (s32)(u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_00987dac), 74);
    *(s32 *)(self + 4) = (s32)(u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_00987d88), 517);
    *(s32 *)(self + 20) = 0;
    *(s16 *)(self + 24) = 0;
    *(s16 *)(self + 26) = 0;
    if (a1 == 0 || ((T *)self)->fn_00413fe0(a1) == 0) {
        ((T *)self)->fn_004135b0(0);
        fn_00527f20();
        *(s32 *)(self + 16) = (s32)(u32)new fn_00931360(year_day(Date(20, 5, 2001, -1)), 0);
        *(s32 *)(self + 12) = (s32)(u32)new fn_00931360(364, 0);
    }
    return self;
}
