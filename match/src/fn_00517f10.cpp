#include "game.h"
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_00517fa0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00517f10 : fn_00768290_007682b0 { fn_00517f10(u32); virtual void fn_005183a0(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_005184d0(); };
#pragma pack(pop)

fn_00517f10::fn_00517f10(u32 arg)
    : fn_00768290_007682b0()
{
    u32 *self = (u32 *)this;
    char *input;
    input = (char *)arg;
    *(u32 *)((u32)self + 0x0eu) = *(u32 *)g_00ae23a8 + *(u32 *)&g_009cf2ac * 0x122u;
    *(u32 *)((u32)self + 0x13u) = 0x17;
    *(u8 *)((u32)self + 0x12u) = 1;
    if (input == 0 || ((NationAwards *)self)->load_from_file(input) == 0) {
        ((CroatiaAwards *)self)->create_awards(input);
    }
}
