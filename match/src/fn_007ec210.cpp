#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_007ec2a0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_007ec210 : fn_00768290_007682b0 { fn_007ec210(u32); virtual void fn_007ec600(); virtual void fn_005a96b0(); virtual void fn_007ec6c0(); virtual void fn_007ec6a0(); };
#pragma pack(pop)

fn_007ec210::fn_007ec210(u32 argument)
    : fn_00768290_007682b0()
{
    u32 *self = (u32 *)this;
    Nation *field_e;
    field_e = (Nation *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf448 * 290u);
    *(u32 *)((u8 *)self + 0x13) = 0x1b;
    *((u8 *)self + 0x12) = 1;
    *(u32 *)((u8 *)self + 0x0e) = (u32)field_e;
    if (argument == 0 || ((NationAwards *)self)->load_from_file((char *)argument) == 0) {
        ((RussiaAwards *)self)->create_russia_awards((char *)argument);
    }
}
