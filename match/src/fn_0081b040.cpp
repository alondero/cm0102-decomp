#include "game.h"

s32 compare_staff_attribute_names_2(s32 left, s32 right)
{
    char out_name[200];
    char out_name_2[200];
    if (left != 0) {
        if (right == 0) {
            return -1;
        }
        s8 left_id = *(s8 *)left;
            s8 right_id = *(s8 *)right;
            if (left_id >= 1 && left_id <= 12) {
            if (right_id >= 1 && right_id <= 12) {
                get_staff_attribute_name(left_id, out_name_2, 200, 0);
                get_staff_attribute_name(right_id, out_name, 200, 0);
                return compare_text_folded(out_name_2, out_name, 1, 0);
            }
            return -1;
        }
    }
    return 1;
}
