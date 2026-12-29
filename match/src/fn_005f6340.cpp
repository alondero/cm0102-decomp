#include "game.h"
SLOT(15, V3c_0, u32, (s32, u32, u32, u32));

u32 HolFirst::set_up_rules_2()
{
    u32 obj = (u32)this;
    *(u16 *)(obj + 0x3c) = 2;
    *(u8 *)(obj + 0xc4) = 2;
    *(u8 *)(obj + 0xc6) = 2;
    *(u8 *)(obj + 0xc2) = 3;
    *(u8 *)(obj + 0xc3) = 1;
    *(u8 *)(obj + 0x42) = 1;
    *(u8 *)(obj + 0xc5) = 1;
    *(u8 *)(obj + 0xc7) = 0;
    *(u8 *)(obj + 0xbe) = 1;
    *(u8 *)(obj + 0xbf) = 0;
    *(u8 *)(obj + 0xc0) = 0;
    *(u8 *)(obj + 0xc1) = 0;
    *(s32 *)(obj + 0x1c) = DUTCH_KPN_TELECOMPETITION;
    *(u8 *)(obj + 0xf1) = 0;
    *(u8 *)(obj + 0xf0) = 0;
    *(u8 *)(obj + 0xef) = 0;
    *(u8 *)(obj + 0xee) = 0;
    *(u8 *)(obj + 0x4a) = 3;
    *(s32 *)(obj + 0x20) = -1;
    *(u8 *)(obj + 0x49) = 7;
    *(u32 *)(obj + 0xba) = ((V3c_0 *)obj)->call(-1, obj + 0xa9, obj + 0x3a, 0);
    return 1;
}
