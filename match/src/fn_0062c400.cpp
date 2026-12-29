#include "game.h"
struct T {
    void fn_0054cc30(s32, s32, s32);
};

u8 Injury::get_injury_state(Person *player)
{
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(injury_source, 1366);
    } else {
        if (*(s32 *)player < person_count) {
            update_player_fitness(player);
            if (*(s32 *)(*(s32 *)player * 31 + *(s32 *)this + 14) != -1) {
                u8 text[8];
                s32 value = *(s32 *)(*(s32 *)player * 31 + *(s32 *)this + 14) * 48 + (s32)this->injury_records;
                ((T *)&game_date)->fn_0054cc30((u32)text, *(s32 *)(value + 32), *(s32 *)(value + 36));
                s32 value_2 = (u16)*(s32 *)&text[2] * 365 + *(s16 *)text;
                if (value_2 < *(s16 *)(value + 42)) {
                    return 2;
                }
                s8 result = value_2 < *(s16 *)(value + 40);
                return result;
            }
        }
    }
    return 0;
}
