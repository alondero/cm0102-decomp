#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_00a6a324[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct fn_00767af0 { u8 body[0xf]; fn_00767af0(u32); };
struct T {
    u32 fn_0076a280(u32);
    void fn_0079eb40(u32);
};

struct fn_00768290_007682b0 { virtual void fn_0079eb40(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0079ea00 : fn_00768290_007682b0 { fn_0079ea00(u32); virtual void fn_0079f250(); virtual void fn_005a96b0(); virtual void fn_0079f490(); virtual void fn_0079f510(); };
#pragma pack(pop)

fn_0079ea00::fn_0079ea00(u32 input)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    u8 scratch__108[256];
    u8 scratch__8[256];
    u32 allocation;
    u32 identifier;
    u32 base;
    u32 offset;
    u32 result;
    *(u32 *)(self + 0x0e) = *(u32 *)g_00ae23a8 + *(u32 *)g_009cf2dc * 0x122u;
    *(u32 *)(self + 0x13) = 0xc;
    *(u8 *)(self + 0x12) = 1;
    if (input != 0) {
        result = ((T *)self)->fn_0076a280(input);
        if (result != 0) {
            goto done_l;
        }
    }
    result = (u32)new fn_00767af0(0);
    *(u32 *)(self + 0x0a) = result;
    if (result == 0) {
        fn_00944cff((u32)g_00a6a324, 0, 0, (void *)(u8 *)&scratch__108, (void *)(u8 *)&scratch__8);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)(u8 *)&scratch__108, (u32)(u8 *)&scratch__8, 0x56);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
    } else {
        ((T *)self)->fn_0079eb40(input);
    }
done_l:;
    result = self;
}
