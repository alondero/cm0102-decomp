#include "match.h"
#include "classes.h"
void before() {}

struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00851020 { u8 body[0xee]; fn_00851020(u16); };
struct T {
    u32 fn_008508c0(u32);
};

u32 T::fn_008508c0(u32 unused_arg)
{
    void *self = (void *)this;
    u32 base;
    u32 link;
    u32 object;
    u8 flags;
    u32 allocation;
    u16 value;
    u32 output;
    base = (u32)self;
    if ((*(u8 *)(*(u32 *)(*(u32 *)(base + 4u) + 0x5du) + 0x11cu) & 4u) == 0) {
        *(u32 *)(base + 0xeeu) = (u32)new fn_00851020(*(u16 *)(base + 0x40u));
    } else {
        *(u32 *)(base + 0xeeu) = 0;
    }
    return 1;
}
