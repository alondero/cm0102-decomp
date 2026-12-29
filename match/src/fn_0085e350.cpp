#include "game.h"

s32 compare_by_capacity(s32 first, s32 second)
{
    s32 left_stadium = *(s32 *)(first + 12);
    if (left_stadium != 0) {
        s32 right_stadium = *(s32 *)(second + 12);
        if (right_stadium != 0) {
            return *(s32 *)(right_stadium + 60) - *(s32 *)(left_stadium + 60);
        }
    }
    return 0;
}
