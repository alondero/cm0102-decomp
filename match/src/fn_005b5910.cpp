#include "game.h"
struct T {
    u32 set_slot_person(s8, s32);  // fn_005b5910
};

u32 T::set_slot_person(s8 index, s32 person)
{
    if (person != 0) {
        ((Formation *)this)->field_5bf[index] = *(s32 *)person;
        ((Formation *)this)->is_side_loaded = 0;
        return 1;
    }
    ((Formation *)this)->field_5bf[index] = -1;
    ((Formation *)this)->is_side_loaded = 0;
    return 1;
}
