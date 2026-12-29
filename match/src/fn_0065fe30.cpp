#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_0065fec0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0065fe30 : fn_00768290_007682b0 { fn_0065fe30(u32); virtual void fn_00660ec0(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_00661330(); };
#pragma pack(pop)

fn_0065fe30::fn_0065fe30(u32 file)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    Nation *field_value;
    field_value = (Nation *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf360 * 0x122u);
    *(u32 *)(self + 0x13u) = 0x0du;
    *(u8 *)(self + 0x12u) = 1;
    *(u32 *)(self + 0x0eu) = (u32)field_value;
    if (file != 0 && ((NationAwards *)self)->load_from_file((char *)file) != 0) {
        return;
    }
    ((ItalyAwards *)self)->create_awards((char *)file);
}
