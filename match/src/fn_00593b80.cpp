#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 FinFirst::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    *(u16 *)(base + 60) = 3;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 2;
    base[0xbf] = 0;
    base[0xc0] = 1;
    base[0xc1] = 2;
    s32 global_value = FINNISH_PREMIER_DIVISION;
    *(s32 *)(base + 28) = global_value;
    base[0x4a] = 3;
    base[0x52] = 2;
    vtable = (void *)(*(void **)self);
    *(s32 *)(base + 32) = -1;
    *(u16 *)(base + 217) = 8;
    base[0x49] = 7;
    slot = (u32 (__fastcall *)(void *, s32, void *, void *, s32))*(void **)((u8 *)vtable + 0x3c);
    u32 result = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    *(u32 *)(base + 186) = result;
    return 1;
}
