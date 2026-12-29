#include "game.h"

s32 compare_language_records(s32 first, s32 second)
{
    if (first == 0) {
        return -1;
    }
    if (second == 0) {
        return 1;
    }
    s32 first_id = *(s32 *)first;
    s32 second_id = *(s32 *)second;
    if (first_id == second_id) {
        s8 first_language = *(s8 *)(first + 4);
        if (first_language != -1) {
            s8 second_language = *(s8 *)(second + 4);
            if (second_language != -1) {
                second_id = second_language;
                first_id = first_language;
                return first_id - second_id;
            }
        }
        return 0;
    }
    return first_id - second_id;
}
