#include "game.h"
struct T {
    u32 set_slot_person(s8, s32);  // fn_005b5910
};

u32 T::set_slot_person(s8 index, s32 person)
{
    if (person != 0) {
        *(s32 *)((s32)this + index * 4 + 1471) = *(s32 *)person;
        *(s32 *)((s32)this + 0x187f) = 0;
        return 1;
    }
    *(s32 *)((s32)this + index * 4 + 1471) = -1;
    *(s32 *)((s32)this + 0x187f) = 0;
    return 1;
}
