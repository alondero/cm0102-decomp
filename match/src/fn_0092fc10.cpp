#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_00768290_007682b0 { virtual void fn_0092fc80(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_0092fc10 : fn_00768290_007682b0 { fn_0092fc10(u32); virtual void fn_0092fdf0(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_00583470(); };
#pragma pack(pop)

fn_0092fc10::fn_0092fc10(u32 stream)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    *(u32 *)(self + 0xe) = 0;
    *(u32 *)(self + 0x13) = 0;
    *(u8 *)(self + 0x12) = 4;
    if (!stream || !((NationAwards *)self)->load_from_file((char *)stream)) {
        ((WorldCupAwards2 *)self)->create_awards((char *)stream);
    }
}
