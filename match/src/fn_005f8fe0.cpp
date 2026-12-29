#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_005f9070(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_005f8fe0 : fn_00768290_007682b0 { fn_005f8fe0(u32); virtual void fn_005f94c0(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_005f9670(); };
#pragma pack(pop)

fn_005f8fe0::fn_005f8fe0(u32 save_file)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    Nation *field_value;
    field_value = (Nation *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf338 * 0x122u);
    *(u32 *)(self + 0x13u) = 0x0bu;
    *(u8 *)(self + 0x12u) = 1;
    *(u32 *)(self + 0x0eu) = (u32)field_value;
    if (save_file != 0 && ((NationAwards *)self)->load_from_file((char *)save_file) != 0) {
        return;
    }
    ((HollandAwards *)self)->create_awards((char *)save_file);
}
