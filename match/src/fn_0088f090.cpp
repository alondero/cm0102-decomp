#include "game.h"
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 SweFirst::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    *(u16 *)(p + 60) = 2;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    *(u16 *)(p + 171) = 0;
    *(u16 *)(p + 219) = 0;
    p[0x42] = 1;
    p[0xc5] = 1;
    p[0xc6] = 2;
    p[0xc7] = 0;
    p[0xbe] = 2;
    p[0xbf] = 1;
    p[0xc0] = 0;
    p[0xc1] = 3;
    u32 global_value = (u32)SWEDISH_PREMIER_DIVISION;
    *(u32 *)(p + 28) = global_value;
    u32 flag_owner = *(u32 *)(p + 4);
    u32 nested = *(u32 *)(flag_owner + 0x5d);
    u8 flags = *(u8 *)(nested + 0x11c);
    if (flags & 4) {
        *(u32 *)(p + 32) = (u32)SWEDISH_SECOND_DIVISION;
    } else {
        *(u32 *)(p + 32) = 0xffffffffu;
    }
    p[0x4a] = 3;
    p[0x52] = 2;
    vtable = (u8 *)(*(u8 **)p);
    p[0x49] = 5;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 169), (u32)(p + 58), 0);
    *(u32 *)(p + 186) = result;
    return 1;
}
