#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 EuroChampQual::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *p;
    u16 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    *(p + 194) = 3;
    *(u16 *)(p + 60) = 2;
    *(p + 74) = 3;
    *(p + 195) = 1;
    *(p + 196) = 10;
    *(p + 67) = 2;
    *(p + 197) = 1;
    *(p + 198) = 2;
    *(p + 199) = 4;
    *(p + 200) = 5;
    *(p + 190) = 1;
    *(p + 191) = 1;
    *(p + 192) = 0;
    *(p + 193) = 0;
    *(p + 73) = 7;
    *(u16 *)(p + 167) = 0xffff;
    Date o_local_area_10(10, 2, *(u16 *)(p + 64), 5);
    u16 local_word = *(u16 *)&o_local_area_10;
    vtable = (u16 *)(*(u16 **)p);
    *(u16 *)(p + 182) = local_word;
    *(u16 *)(p + 184) = 0;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 30);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 169), (u32)(p + 58), 0);
    *(u32 *)(p + 186) = result;
    return 1;
}
