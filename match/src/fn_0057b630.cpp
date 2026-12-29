#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 EuroChamp::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *object;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    object = (u8 *)self;
    *(object + 67) = 2;
    *(object + 199) = 2;
    *(object + 194) = 3;
    *(object + 190) = 2;
    *(object + 74) = 3;
    *(u16 *)(object + 60) = 1;
    *(object + 195) = 1;
    *(object + 196) = 0x0a;
    *(object + 197) = 4;
    *(object + 198) = 1;
    *(object + 191) = 0;
    *(object + 192) = 0;
    *(object + 193) = 0;
    *(u16 *)(object + 58) = 1000;
    *(object + 73) = 7;
    Date o_local_area_0(10, 0, *(u16 *)(object + 64), 5);
    *(u16 *)(object + 318) = *(u16 *)&o_local_area_0;
    *(u16 *)(object + 320) = 0;
    Date o_local_area_8(10, 1, *(u16 *)(object + 64), 5);
    *(u16 *)(object + 182) = *(u16 *)&o_local_area_8;
    *(u16 *)(object + 184) = 0;
    *(u32 *)(object + 186) = ((V3c_0 *)self)->call(0xffffffffu, (void *)(object + 169), (void *)(object + 58), 0);
    return 1;
}
