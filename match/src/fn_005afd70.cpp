#include "game.h"
struct T {
    void add_fog_for_person(u32);  // fn_005afd70
};
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_005aff00 { u8 body[0x8]; fn_005aff00(u32); };

void T::add_fog_for_person(u32 input)
{
    FogOfWar *self = (FogOfWar *)this;
    FogOfWar *result;
    if (input) {
        u32 index = person_count;
        index = index - (u32)((Person *)input)->id - 1;
        result = (FogOfWar *)new fn_005aff00(input);
        ((u32 *)self)[index] = (u32)result;
    }
    result;
}
