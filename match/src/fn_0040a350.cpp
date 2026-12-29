#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_0040a3e0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0040a350 : fn_00768290_007682b0 { fn_0040a350(u32); virtual void fn_0040a550(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_0040a560(); };
#pragma pack(pop)

fn_0040a350::fn_0040a350(u32 value)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    *(u32 *)(self + 0x0eu) = *(u32 *)g_00ae23a8 + *(u32 *)&g_009cf218 * 0x122u;
    *(u32 *)(self + 0x13u) = 3;
    *(u8 *)(self + 0x12u) = 1;
    if (value != 0 && ((NationAwards *)self)->load_from_file((char *)value) != 0) {
        return;
    }
    ((ArgentinaAwards *)self)->create_awards((char *)value);
}
