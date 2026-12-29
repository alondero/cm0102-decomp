#include "game.h"

s32 compare_fixtures(s32 first, s32 second)
{
    s32 result = *(s8 *)(first + 66) - *(s8 *)(second + 66);
    if (result == 0) {
        s32 result_2 = *(s16 *)(first + 50) - *(s16 *)(second + 50);
        if (result_2 == 0) {
            s32 result_3 = *(s16 *)(first + 52) - *(s16 *)(second + 52);
            if (result_3 == 0) {
                s32 result_4 = *(s16 *)(first + 48) - *(s16 *)(second + 48);
                if (result_4 == 0) {
                    s32 result_5 = compare_text_folded((char *)(*(s32 *)(first + 28) + 56), (char *)(*(s32 *)(second + 28) + 56), 1, 0);
                    return result_5;
                }
                return result_4;
            }
            return result_3;
        }
        return result_2;
    }
    return result;
}
