#include "game.h"
struct T {
    Date fn_0054cc30(s32, s32);
};
void before() {}

u32 Injury::describe_time_out(Person *player, char *out, s32 size, s8 use_longer, s32 form)
{
    s32 result;
    s32 value;
    if (player == 0) {
        REPORT_ERROR(injury_source, 0x106d);
        result = 0;
    } else if (*(s32 *)player >= person_count) {
        result = 0;
    } else {
        update_player_fitness(player);
        s32 value_2 = *(s32 *)(*(s32 *)player * 31 + *(s32 *)this + 14);
        if (value_2 == -1) {
            result = 0;
            *out = 0;
        } else {
            s32 value_3 = value_2 * 48 + (s32)this->injury_records;
            Date date = ((T *)&game_date)->fn_0054cc30(*(s32 *)(value_3 + 32), *(s32 *)(value_3 + 36));
            s32 value_4 = (u16)*(s32 *)&date.year * 365 + date.day;
            if (use_longer == 0) {
                value = *(s16 *)(value_3 + 42);
            } else {
                value = *(s16 *)(value_3 + 40);
            }
            result = format_time_length(value - value_4, out, size, form);
        }
    }
    return result;
}
