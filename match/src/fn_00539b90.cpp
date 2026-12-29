#include "game.h"
namespace here {
    s32 fn_00946a04() throw();
}

PersonName *random_first_name(Nation *nation)
{
    s8 best_weight = -1;
    s32 best_index = 0;
    if (nation != 0) {
        s32 name_count = *(s32 *)(nation_name_ranges + *(s32 *)nation * 36 + 24);
        if (name_count > 15) {
            s32 first_index = *(s32 *)(nation_name_ranges + *(s32 *)nation * 36);
            for (s32 left = 3; left != 0; left--) {
                s32 value = (s32)((s64)here::fn_00946a04() * name_count / 0x8000) + first_index;
                s8 count = first_names[value].count;
                if (count > best_weight) {
                    best_weight = count;
                    best_index = value;
                }
            }
            return &first_names[best_index];
        }
    }
    s32 first_name_count_2 = first_name_count;
    if (first_name_count_2 > 0x7fff) {
        first_name_count_2 = 0x7fff;
    }
    return &first_names[(s32)((s64)here::fn_00946a04() * first_name_count_2 / 0x8000)];
}
