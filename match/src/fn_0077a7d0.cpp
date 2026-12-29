#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_008ae180_0077a870 { u8 body[4]; fn_008ae180_0077a870(u16); ~fn_008ae180_0077a870(); };
#pragma pack(push, 1)
struct fn_0077a7d0 : fn_008ae180_0077a870 { fn_0077a7d0(u32, u32, u32); };
#pragma pack(pop)

fn_0077a7d0::fn_0077a7d0(u32 is_ok, u32 on_join, u32 on_leave)
    : fn_008ae180_0077a870(0x10)
{
    u32 self = (u32)this;
    *(u16 *)(self + 0xc3a6au) = 0;
    *(u32 *)(self + 0xc3a5eu) = 0;
    *(u32 *)(self + 0xc3a5au) = 0;
    for (u32 i = 0; i < 8; i++) {
        *(u32 *)(self + 0x4bau + i * 4u) = 0xffffffffu;
    }
    *(u32 *)(self + 0xc3a62u) = on_join;
    *(u32 *)(self + 0xc3a66u) = on_leave;
    *(u32 *)is_ok = 1;
    if (((Tcpip *)self)->start_winsock() != 0) {
        ((Tcpip *)self)->open_broadcast_sockets(0x1a0bu);
    } else {
        *(u32 *)is_ok = 0;
    }
}
