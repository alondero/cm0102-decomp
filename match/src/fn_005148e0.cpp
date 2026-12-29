#include "game.h"
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 CroA1::set_up_rules_2()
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
    p[0xc5] = 4;
    p[0xc6] = 1;
    p[0xc7] = 2;
    p[0xc8] = 0;
    p[0xbe] = 0;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 2;
    *(u32 *)(p + 28) = 0xffffffffu;
    *(u32 *)(p + 32) = (u32)CROATIAN_A2_A_DIVISION;
    p[0xd9] |= 0x40;
    p[0x52] = 2;
    p[0x4a] = 3;
    p[0x49] = 7;
    *(u32 *)(p + 230) = 1;
    *(u32 *)(p + 186) = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 169), (u32)(p + 58), 0);
    return 1;
}
