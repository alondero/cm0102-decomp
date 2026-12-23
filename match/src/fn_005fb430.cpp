#include "match.h"
#include "disc.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_005fb690_005fb700 {
    fn_005fb690_005fb700();
    ~fn_005fb690_005fb700();
    u8 a[0xa6ef];
};
struct Tab { fn_005fb690_005fb700 *r; };
struct R110 { u8 a[110]; };
struct T {
    s32 fn_005fb430(s32);
    void fn_005fb810(s32);
    s32 fn_005fee50(s32);
};

s32 T::fn_005fb430(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    check_disc();
    ;
    if (a1 == 0 || ((T *)self)->fn_005fee50(a1) == 0) {
        *(s32 *)(self + 4) = 16;
        ((Tab *)self)->r = new fn_005fb690_005fb700[16];
        v2 = *(s32 *)self;
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cf11c, v2, v2, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 75);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
        } else {
            memset((s32 *)v2, 0, *(s32 *)(self + 4) * 0xa6ef);
            for (v1 = 0; v1 < *(s32 *)(self + 4); v1 = v1 + 1) {
                ((T *)self)->fn_005fb810((s32)&((R110 *)*(s32 *)g_00ae23bc)[*(s32 *)g_00ae2364 - v1 - 1]);
            }
            *(s32 *)(self + 8) = 0;
            *(s32 *)(self + 12) = 0;
        }
    }
    return self;
}
