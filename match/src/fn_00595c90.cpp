#include "game.h"
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 FinPrm::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    u32 three = 3;
    u32 one = 1;
    u32 two = 2;
    u32 zero = 0;
    *(u16 *)(p + 60) = (u16)three;
    p[0xc2] = (u8)three;
    p[0xc3] = (u8)one;
    p[0xc4] = (u8)two;
    *(u16 *)(p + 171) = (u16)zero;
    *(u16 *)(p + 219) = (u16)zero;
    p[0x42] = (u8)one;
    p[0xc5] = (u8)one;
    p[0xc6] = (u8)two;
    p[0xc7] = (u8)three;
    p[0xbe] = (u8)zero;
    p[0xbf] = (u8)zero;
    p[0xc0] = (u8)one;
    p[0xc1] = (u8)one;
    *(u16 *)(p + 217) = (u16)three;
    p[0x49] = 7;
    p[0x4a] = (u8)three;
    *(u32 *)(p + 28) = 0xffffffffu;
    u32 global_value = (u32)FINNISH_FIRST_DIVISION;
    *(u32 *)(p + 32) = global_value;
    p[0x52] = (u8)two;
    vtable = (u8 *)(*(u8 **)p);
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 169), (u32)(p + 58), zero);
    *(u32 *)(p + 186) = result;
    return 1;
}
