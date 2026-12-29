#include "game.h"

s32 compare_match_entries(s32 left, s32 right)
{
    s32 competition_order = *(s32 *)(left + 4) - *(s32 *)(right + 4);
    if (competition_order == 0) {
        s32 priority = *(s8 *)(left + 70) - *(s8 *)(right + 70);
        if (priority == 0) {
            s32 key_a = *(s16 *)(left + 54) - *(s16 *)(right + 54);
            if (key_a == 0) {
                s32 key_b = *(s16 *)(left + 56) - *(s16 *)(right + 56);
                if (key_b == 0) {
                    s32 key_c = *(s16 *)(left + 52) - *(s16 *)(right + 52);
                    if (key_c == 0) {
                        s32 name_order = compare_text_folded((char *)(*(s32 *)(left + 32) + 56), (char *)(*(s32 *)(right + 32) + 56), 1, 0);
                        return name_order;
                    }
                    return key_c;
                }
                return key_b;
            }
            return key_a;
        }
        return priority;
    }
    return competition_order;
}
