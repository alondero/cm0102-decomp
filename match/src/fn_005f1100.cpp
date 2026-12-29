#include "game.h"

s32 compare_fame_categories(s32 left, s32 right)
{
    char out[200];
    char out_2[200];
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    s8 first = *(s8 *)left;
    s8 second = *(s8 *)right;
    if (first == 0) {
        if (second != 0) {
            return -1;
        }
    } else {
        if (second == 0) {
            return 1;
        }
    }
    get_fame_category_name(first, out_2, 200, g_00b5deb8);
    get_fame_category_name(second, out, 200, g_00b5deb8);
    return compare_text_folded(out_2, out, 1, 0);
}
