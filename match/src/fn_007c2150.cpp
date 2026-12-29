#include "game.h"
extern "C" const float g_0096d61c;

float PlayerStats2::get_stat_value(s32 stats, s8 column, float padding_value)
{
    char unused[256];
    char unused_2[256];
    if (stats == 0) {
        REPORT_ERROR(player_stats_source, 1753);
        return 0.0f;
    }
    switch (column) {
    case 1:
        return (float)*(u8 *)stats;
    case 2:
        return (float)*(u8 *)(stats + 2);
    case 3:
        return (float)*(u8 *)(stats + 3);
    case 4:
        return (float)*(u8 *)(stats + 4);
    case 5:
        return (float)*(u8 *)(stats + 6);
    case 6:
        return (float)*(u8 *)(stats + 7);
    case 7:
        return (float)*(u8 *)(stats + 8);
    case 8:
        return (float)*(u8 *)(stats + 9);
    case 9:
        return (float)*(u8 *)(stats + 10);
    case 10:
        return (float)*(u8 *)(stats + 11);
    case 11:
        return (float)*(u8 *)(stats + 12);
    case 12:
        return (float)*(u8 *)(stats + 13);
    case 17:
        if (*(u8 *)stats != 0) {
            return (float)*(s16 *)(stats + 14) / (float)*(u8 *)stats;
        }
        return 0.0f;
    case 13:
        if (*(s16 *)(stats + 16) > 0) {
            return (float)*(s16 *)(stats + 18) / (float)*(s16 *)(stats + 16) * 100.0f;
        }
        return 0.0f;
    case 14:
        if (*(u8 *)stats > 0) {
            return (float)*(s16 *)(stats + 20) / (float)*(u8 *)stats;
        }
        return 0.0f;
    case 15:
        if (*(u8 *)stats > 0) {
            return (float)*(s16 *)(stats + 22) / (float)*(u8 *)stats;
        }
        return 0.0f;
    case 16:
        if (*(s16 *)(stats + 24) > 0) {
            return (float)*(s16 *)(stats + 26) / (float)*(s16 *)(stats + 24) * 100.0f;
        }
        return 0.0f;
    case 18:
        if (*(u8 *)stats < 20) {
            return ((float)(-*(u8 *)stats + 20) * padding_value + (float)*(s16 *)(stats + 14)) * g_0096d61c;
        }
        return (float)*(s16 *)(stats + 14) / (float)*(u8 *)stats;
    case 20:
        if (*(u8 *)stats == 0) {
            return 1.5f;
        }
        if (*(u8 *)stats < 20) {
            return (float)((float)(*(u8 *)(stats + 9) * 2 + *(u8 *)stats - *(u8 *)(stats + 10)) + (float)(-*(u8 *)stats + 20) * 1.5) * g_0096d61c;
        }
        return (float)(*(u8 *)(stats + 9) * 2 + *(u8 *)stats - *(u8 *)(stats + 10)) / (float)*(u8 *)stats;
    case 21:
        if (*(u8 *)stats > 0) {
            return (float)*(s16 *)(stats + 24) / (float)*(u8 *)stats;
        }
        return 0.0f;
    case 22:
        return (float)*(s32 *)(stats + 28);
    default:
        REPORT_ERROR(player_stats_source, 1963);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}
