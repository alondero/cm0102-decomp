#include "game.h"
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00851020 { u8 body[0xee]; fn_00851020(u16); };

u32 SpaFirst::load_extra_data(u32 unused_arg)
{
    void *self = (void *)this;
    u32 base = (u32)self;
    if ((*(u8 *)(*(u32 *)(*(u32 *)(base + 4u) + 0x5du) + 0x11cu) & 4u) == 0) {
        *(u32 *)(base + 0xeeu) = (u32)(new fn_00851020(*(u16 *)(base + 0x40u)));
    } else {
        *(u32 *)(base + 0xeeu) = 0;
    }
    return 1;
}
