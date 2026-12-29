#include "game.h"
struct T {
    u32 update_for_date_2(s16 *, s32);  // fn_006847c0
};

u32 League::update_for_date_world_cup(s16 *date, NewsObject2 *flag)
{
    u8 *self = (u8 *)this;
    u16 first_object_date = *(u16 *)(self + 398);
    u16 first_input_date = *(u16 *)date;
    if (first_object_date == first_input_date) {
        s32 start = *(s16 *)(self + 400);
        s32 offset = *(s16 *)(self + 64);
        u16 other = *(u16 *)(date + 1);
        if ((u32)(start + offset) == (u32)other && flag != 0) {
            ((League *)self)->seed_qualifiers();
        }
    }
    u16 second_object_date = *(u16 *)(self + 182);
    u16 second_input_date = *(u16 *)date;
    if (second_object_date == second_input_date) {
        s32 start_1 = *(s16 *)(self + 184);
        s32 offset_2 = *(s16 *)(self + 64);
        u16 other_3 = *(u16 *)(date + 1);
        if ((u32)(start_1 + offset_2) == (u32)other_3 && flag != 0) {
            if (*(u32 *)(self + 177) == 0) {
                ((League *)self)->build_finals_groups();
            }
        }
    }
    return ((T *)self)->update_for_date_2(date, (s32)flag);
}
