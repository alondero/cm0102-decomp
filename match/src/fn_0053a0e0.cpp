#include "game.h"
namespace here {
    s32 fn_00946a04() throw();
}

PersonName *random_second_name(Nation *nation)
{
    s8 best_weight = -1;
    s32 best_index = 0;
    if (nation != 0) {
        s32 name_count = *(s32 *)(nation_name_ranges + *(s32 *)nation * 36 + 28);
        if (name_count > 10) {
            s32 first_index = *(s32 *)(nation_name_ranges + *(s32 *)nation * 36 + 4);
            for (s32 left = 3; left != 0; left--) {
                s32 value = (s32)((s64)here::fn_00946a04() * name_count / 0x8000) + first_index;
                s8 count = second_names[value].count;
                if (count > best_weight) {
                    best_weight = count;
                    best_index = value;
                }
            }
            return &second_names[best_index];
        }
    }
    s32 second_name_count_2 = second_name_count;
    if (second_name_count_2 > 0x7fff) {
        second_name_count_2 = 0x7fff;
    }
    return &second_names[(s32)((s64)here::fn_00946a04() * second_name_count_2 / 0x8000)];
}
