#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};

s8 PlayerStats::get_recent_form_rating(Player *player)
{
    u8 whole_frame[512];
    s16 value;
    s16 value_2;
    s16 value_3;
    s16 value_4;
    s32 total;
    char *records;
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 1141);
        return 0;
    }
    records = this->season_records;
    s32 offset = *(s32 *)player * 39;
    u8 packed = *(u8 *)(offset + (s32)records + 36);
    s32 value_5 = offset + (s32)records;
    u8 value_6 = packed & 15;
    if (value_6 != 0) {
        total = value_6 * 4;
    } else {
        total = 27;
    }
    if ((s8)(packed & 240) != 0) {
        value_4 = total + (u8)(packed >> 4) * 4;
    } else {
        value_4 = total + 27;
    }
    u8 value_7 = *(u8 *)(value_5 + 37);
    u8 value_8 = value_7 & 15;
    if (value_8 != 0) {
        value_3 = value_4 + value_8 * 4;
    } else {
        value_3 = value_4 + 27;
    }
    if ((s8)(value_7 & 240) != 0) {
        value_2 = value_3 + (u8)(value_7 >> 4) * 4;
    } else {
        value_2 = value_3 + 27;
    }
    u8 value_9 = ((Bits0_4 *)(value_5 + 38))->field;
    if (value_9 != 0) {
        value = value_2 + value_9 * 4;
    } else {
        value = value_2 + 27;
    }
    return value / 4;
}
