#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 DenFirst::set_up_rules_3()
{
    void *object = (void *)this;
    u8 *self;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    self = (u8 *)object;
    *(u16 *)(self + 60) = 2;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    *(u16 *)(self + 171) = 0;
    *(u16 *)(self + 219) = 0;
    self[0x42] = 1;
    self[0xc5] = 1;
    self[0xc6] = 2;
    self[0xc7] = 0;
    self[0xbe] = 2;
    self[0xbf] = 0;
    self[0xc0] = 0;
    self[0xc1] = 3;
    *(u32 *)(self + 28) = *(u32 *)&DANISH_PREMIER_DIVISION;
    *(u32 *)(self + 32) = *(u32 *)&DANISH_SECOND_DIVISION;
    self[0x4a] = 3;
    u32 vtable = *(u32 *)self;
    self[0x49] = 4;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))(vtable + 0x3c);
    u32 result = ((V3c_0 *)object)->call(-1, (void *)(self + 169), (void *)(self + 58), 0);
    *(u32 *)(self + 186) = result;
    return 1;
}
