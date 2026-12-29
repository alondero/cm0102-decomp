#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00768290_007682b0 { virtual void fn_005ec8e0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_005ec850 : fn_00768290_007682b0 { fn_005ec850(u32); virtual void fn_005ecd30(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_005ece90(); };
#pragma pack(pop)

fn_005ec850::fn_005ec850(u32 save_file)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    Nation *field_value;
    field_value = (Nation *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf31c * 0x122u);
    *(u32 *)(self + 0x13u) = 0x16u;
    *(u8 *)(self + 0x12u) = 1;
    *(u32 *)(self + 0x0eu) = (u32)field_value;
    if (save_file != 0 && ((NationAwards *)self)->load_from_file((char *)save_file) != 0) {
        return;
    }
    ((GreeceAwards *)self)->create_awards((char *)save_file);
}
