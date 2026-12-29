#include "game.h"
struct T {
    u32 format_player_stat(s32, s8, s8, s32, s32, s32, s32, s32);  // fn_007c25b0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 T::format_player_stat(s32 player, s8 area, s8 column, s32 out_text, s32 size, s32 show_substitutes, s32 show_total, s32 show_zero)
{
    char unused[256];
    char unused_2[256];
    if (out_text == 0 || size < 51) {
        REPORT_ERROR(player_stats_source, 1989);
        return 0;
    }
    if (column != 17) {
        strcpy((char *)(s8 *)out_text, g_0098ba0c);
    } else {
        strcpy((char *)(s8 *)out_text, empty_stat_text);
    }
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 2007);
        return 0;
    }
    if (*(s32 *)player >= player_count) {
        return 1;
    }
    s32 stats = ((PlayerStats2 *)this)->get_area_stats((Player *)player, area);
    if (stats != 0) {
        return ((PlayerStats2 *)this)->format_stat_value(stats, column, (char *)out_text, size, show_substitutes, show_total, show_zero);
    }
    return 0;
}
