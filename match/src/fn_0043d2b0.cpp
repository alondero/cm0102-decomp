#include "game.h"
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_0043d340(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0043d2b0 : fn_00768290_007682b0 { fn_0043d2b0(u32); virtual void fn_0043e990(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_0043f070(); };
#pragma pack(pop)

fn_0043d2b0::fn_0043d2b0(u32 arg)
    : fn_00768290_007682b0()
{
    u32 *self = (u32 *)this;
    char *input;
    input = (char *)arg;
    *(u32 *)((u32)self + 0x0eu) = *(u32 *)g_00ae23a8 + *(u32 *)&g_009cf260 * 0x122u;
    *(u32 *)((u32)self + 0x13u) = 5;
    *(u8 *)((u32)self + 0x12u) = 1;
    if (input == 0 || ((NationAwards *)self)->load_from_file(input) == 0) {
        ((BrazilAwards *)self)->create_awards(input);
    }
}
