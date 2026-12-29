#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_007d36c0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_007d3630 : fn_00768290_007682b0 { fn_007d3630(u32); virtual void fn_007d3be0(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_007d3d60(); };
#pragma pack(pop)

fn_007d3630::fn_007d3630(u32 argument)
    : fn_00768290_007682b0()
{
    u32 *self = (u32 *)this;
    Nation *field_e;
    field_e = (Nation *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf434 * 290u);
    *(u32 *)((u8 *)self + 0x13) = 0x10;
    *((u8 *)self + 0x12) = 1;
    *(u32 *)((u8 *)self + 0x0e) = (u32)field_e;
    if (argument == 0 || ((NationAwards *)self)->load_from_file((char *)argument) == 0) {
        ((PortugalAwards *)self)->create_awards((char *)argument);
    }
}
