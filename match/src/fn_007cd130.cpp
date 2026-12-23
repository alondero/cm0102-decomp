#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
extern "C" u8 g_009cf430[];
extern "C" u8 g_00ae23a8[];
struct T {
    u32 fn_0076a280(u32);
    void fn_007cd1c0(u32);
};

struct fn_00768290_007682b0 { virtual void fn_007cd1c0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_007cd130 : fn_00768290_007682b0 { fn_007cd130(u32); virtual void fn_007cd630(); virtual void fn_007683a0(); virtual void fn_007cd790(); virtual void fn_007cd810(); };
#pragma pack(pop)

fn_007cd130::fn_007cd130(u32 argument)
    : fn_00768290_007682b0()
{
    u32 *self = (u32 *)this;
    u32 counter;
    u32 base;
    u32 field_e;
    field_e = *(u32 *)g_00ae23a8 + *(u32 *)g_009cf430 * 290u;
    *(u32 *)((u8 *)self + 0x13) = 0x15;
    *((u8 *)self + 0x12) = 1;
    *(u32 *)((u8 *)self + 0x0e) = field_e;
    if (argument == 0 || ((T *)self)->fn_0076a280(argument) == 0) {
        ((T *)self)->fn_007cd1c0(argument);
    }
}
