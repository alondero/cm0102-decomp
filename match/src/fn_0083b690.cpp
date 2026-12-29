#include "game.h"

s32 compare_shortlist_slots(s32 left, s32 right)
{
    if (*(s32 *)(left + 15) <= -1) {
        if (*(s32 *)(right + 15) > -1) {
            return -1;
        }
        if (*(s32 *)(left + 23) <= -1) {
            if (*(s32 *)(right + 23) > -1) {
                return -1;
            }
            s32 difference = *(s32 *)(right + 11) - *(s32 *)(left + 11);
            if (difference != 0) {
                return difference;
            }
        }
    }
    return 1;
}
