#include "game.h"

s32 compare_qualifier_clubs(s32 first, s32 second)
{
    if (*(s32 *)(*(s32 *)first + 83) != *(s32 *)(*(s32 *)second + 83)) {
        return *(s32 *)*(s32 *)(*(s32 *)first + 83) - *(s32 *)*(s32 *)(*(s32 *)second + 83);
    }
    if (*(s32 *)(*(s32 *)first + 475) != *(s32 *)(*(s32 *)second + 475)) {
        return competitions[*(s32 *)(*(s32 *)second + 475)].reputation - competitions[*(s32 *)(*(s32 *)first + 475)].reputation;
    }
    if (*(s8 *)(*(s32 *)first + 479) != *(s8 *)(*(s32 *)second + 479)) {
        return *(s8 *)(*(s32 *)first + 479) - *(s8 *)(*(s32 *)second + 479);
    }
    return compare_records_by_name(first, second);
}
