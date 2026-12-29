#include "game.h"

s32 compare_ids_empty_last(s32 first, s32 second)
{
    if (*(s32 *)first == -1 && *(s32 *)second == -1) {
        return 0;
    }
    if (*(s32 *)first == -1) {
        return 1;
    }
    if (*(s32 *)second == -1) {
        return *(s32 *)first | *(s32 *)second;
    }
    return *(s32 *)first - *(s32 *)second;
}
