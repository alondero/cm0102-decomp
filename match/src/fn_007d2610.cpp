#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 PorSecondB::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *obj;
    u8 *vtable;
    obj = (u8 *)self;
    *(u16 *)(obj + 60) = 2;
    *(obj + 194) = 3;
    *(obj + 195) = 1;
    *(obj + 196) = 2;
    *(obj + 66) = 1;
    *(obj + 197) = 4;
    *(obj + 198) = 1;
    *(obj + 199) = 2;
    *(obj + 190) = 1;
    *(obj + 191) = 0;
    *(obj + 192) = 0;
    *(obj + 193) = 4;
    u32 global = *(u32 *)&PORTUGUESE_SECOND_DIVISION;
    *(u32 *)(obj + 28) = global;
    *(obj + 82) = 2;
    vtable = (u8 *)(*(u8 **)obj);
    *(u32 *)(obj + 32) = 0xffffffffu;
    *(obj + 73) = 7;
    *(obj + 74) = 3;
    u32 result = ((V3c_0 *)self)->call(-1, (void *)(obj + 169), (void *)(obj + 58), 0);
    *(u32 *)(obj + 186) = result;
    return 1;
}
