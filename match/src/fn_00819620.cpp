#include "game.h"
struct R { u8 p[110]; };
extern "C" u8 g_00ae23bc[];

s32 compare_by_first_score(s32 left, s32 right)
{
    char out[200];
    char out_2[200];
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    s8 difference = *(s8 *)(right + 41) - *(s8 *)(left + 41);
    if (difference != 0) {
        return difference;
    }
    R *x = (R *)*(s32 *)g_00ae23bc + *(s32 *)(left + 12);
    R *y = (R *)*(s32 *)g_00ae23bc + *(s32 *)(right + 12);
    format_person_name((Person *)x, out_2, 200, 3);
    format_person_name((Person *)y, out, 200, 3);
    return compare_text_folded(out_2, out, 1, 0);
}
