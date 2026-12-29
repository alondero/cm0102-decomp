#include "game.h"

s32 Date::find_club_ids_by_name(s32 stage, s32 day, s32 month, s32 year, char *first_name, char *second_name)
{
    s32 date_value = set_day_month_year(day, month, year, -1);
    *(s32 *)((s32)this + 12) = -1;
    *(s32 *)(this + 1) = -1;
    s32 index = 0;
    if (*(s16 *)(stage + 62) > 0) {
        do {
            if (strcmp(get_club_short_name(*(s32 *)(*(s32 *)(stage + 177) + index * 59)), first_name) == 0) {
                *(s32 *)(this + 1) = *(s32 *)*(s32 *)(*(s32 *)(stage + 177) + index * 59);
            }
            if (strcmp(get_club_short_name(*(s32 *)(*(s32 *)(stage + 177) + index * 59)), second_name) == 0) {
                *(s32 *)((s32)this + 12) = *(s32 *)*(s32 *)(*(s32 *)(stage + 177) + index * 59);
            }
            if (*(s32 *)(this + 1) != -1 && *(s32 *)((s32)this + 12) != -1) {
                return -1;
            }
            index++;
        } while (index < *(s16 *)(stage + 62));
        return index;
    }
    return date_value;
}
