#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_00ae23a8[];
struct T {
    u32 fn_0076a280(u32);
    void fn_00901d00(u32);
};

struct fn_00768290_007682b0 { virtual void fn_00901d00(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00901c70 : fn_00768290_007682b0 { fn_00901c70(u32); virtual void fn_00901fd0(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_00902080(); };
#pragma pack(pop)

fn_00901c70::fn_00901c70(u32 arg)
    : fn_00768290_007682b0()
{
    u32 *self = (u32 *)this;
    u32 index;
    u32 table;
    *(u32 *)((u8 *)self + 0x0e) = *(u32 *)g_00ae23a8 + (u32)*(s32 *)g_009cf4dc * 0x122u;
    *(u32 *)((u8 *)self + 0x13) = 0x1a;
    *((u8 *)self + 0x12) = 1;
    if (arg == 0 || ((T *)self)->fn_0076a280(arg) == 0) {
        ((T *)self)->fn_00901d00(arg);
    }
}
