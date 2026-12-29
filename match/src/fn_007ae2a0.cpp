#include "game.h"

s32 compare_retirements(s32 first, s32 second)
{
    s32 second_date;
    s32 first_date;
    if (first == 0) {
        return -1;
    }
    if (second == 0) {
        return 1;
    }
    if (*(u16 *)(first + 10) >= *(u16 *)&game_year && (*(u16 *)(first + 10) != *(u16 *)&game_year || *(s16 *)(first + 8) >= game_date.day)) {
        first_date = first + 8;
    } else {
        first_date = first + 16;
    }
    if (*(u16 *)(second + 10) >= *(u16 *)&game_year && (*(u16 *)(second + 10) != *(u16 *)&game_year || *(s16 *)(second + 8) >= game_date.day)) {
        second_date = second + 8;
    } else {
        second_date = second + 16;
    }
    if (*(u16 *)(first_date + 2) != *(u16 *)(second_date + 2)) {
        return *(u16 *)(first_date + 2) - *(u16 *)(second_date + 2);
    }
    if (*(s16 *)first_date == *(s16 *)second_date) {
        return *(s32 *)first - *(s32 *)second;
    }
    return *(s16 *)first_date - *(s16 *)second_date;
}
