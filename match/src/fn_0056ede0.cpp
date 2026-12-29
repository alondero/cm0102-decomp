#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 EngConf::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *obj;
    u8 *vtable;
    obj = (u8 *)self;
    *(u16 *)(obj + 60) = 2;
    *(obj + 196) = 2;
    *(obj + 194) = 3;
    *(obj + 198) = 2;
    *(obj + 195) = 1;
    *(obj + 66) = 1;
    *(obj + 197) = 1;
    *(obj + 199) = 3;
    *(obj + 190) = 1;
    *(obj + 191) = 0;
    *(obj + 192) = 0;
    *(obj + 193) = 3;
    u32 global = *(u32 *)&ENGLISH_THIRD_DIVISION;
    *(u32 *)(obj + 28) = global;
    *(obj + 74) = 3;
    vtable = (u8 *)(*(u8 **)obj);
    *(u32 *)(obj + 32) = 0xffffffffu;
    *(obj + 73) = 5;
    *(obj + 197) = 1;
    u32 result = ((V3c_0 *)self)->call(-1, (void *)(obj + 169), (void *)(obj + 58), 0);
    *(u32 *)(obj + 186) = result;
    return 1;
}
