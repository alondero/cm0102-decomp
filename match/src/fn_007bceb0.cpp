#include "game.h"

s32 compare_entry_ids_2(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    return *(s32 *)(second + 37) - *(s32 *)(first + 37);
}
