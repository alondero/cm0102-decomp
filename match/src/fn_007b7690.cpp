#include "match.h"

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
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74438[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Big;
struct Reg { void fn_0068d0d0(Big *, s16); void fn_0068d1f0(Big *); };
struct Big {
    u8 data[0x51a8];
    Big(const Big &o) { *this2() = *o.c(); ((Reg *)g_00b74438)->fn_0068d0d0(this, 4); }
    ~Big() { ((Reg *)g_00b74438)->fn_0068d1f0(this); }
    struct Raw { u8 d[0x51a8]; };
    Raw *this2() { return (Raw *)data; }
    const Raw *c() const { return (const Raw *)data; }
};
struct T {
    void fn_0068d0d0(s32, s16);
    void fn_0068d1f0(s32);
    void fn_007b7690(s32);
};

void T::fn_007b7690(s32 a1)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 494) != 0) {
        fn_009452ca(*(s32 *)(self + 494));
        *(s32 *)(self + 494) = 0;
    }
    if (*(Big **)(self + 368) != 0) {
        delete *(Big **)(self + 368);
        *(s32 *)(self + 368) = 0;
    }
    memcpy((s32 *)self, (s32 *)a1, 688);
    if (*(s32 *)(self + 498) > 0) {
        *(s32 *)(self + 494) = fn_00944e46(*(s32 *)(self + 498) * 45);
        if (*(s32 *)(self + 494) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x127f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        if (*(s32 *)(self + 502) > 0) {
            memcpy((s32 *)*(s32 *)(self + 494), (s32 *)*(s32 *)(a1 + 494), *(s32 *)(self + 502) * 45);
        }
    }
    if (*(s32 *)(self + 368) != 0) {
        *(Big **)(self + 368) = new Big(**(Big **)(a1 + 368));
    }
}
