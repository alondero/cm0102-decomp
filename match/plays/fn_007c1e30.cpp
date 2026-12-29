#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_stats_source[];  // g_00a78310
extern "C" s32 player_count;  // g_00ae236c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    float get_weighted_stat(s32, s8, s8, float);  // fn_007c1e30
    double get_stat_value(s32, s32, float);  // fn_007c2150
    s32 get_area_stats(s32, s32);  // fn_007c3920
};

float T::get_weighted_stat(s32 player, s8 area, s8 column, float default_value)
{
    s32 self = (s32)this;
    /* The original reads the averages of areas 4 and 5 also where the team has nobody there. They are then what lies on the
       stack: for area 4 the number of players in areas 2 and 3 in the lowest byte, everything else from earlier calls. For
       area 5 it is often the whole number that the last call of this function left there. */
    u8 stack[0x20c];
    float &of_area_4 = *(float *)stack;
    float &of_area_5 = *(float *)(stack + 8);
    volatile s32 &left_there = *(volatile s32 *)(stack + 8);
    double weighted_league;
    float &pointer = *(float *)(stack + 4);
    double league_average;
    double weighted;
    double of_area_4_2;
    double average_5;
    u8 apps = 0;
    s16 rating_total = 0;
    u8 stack_2 = 0;
    stack[0] = 0;
    if (player == 0) {
        {
            u8 *file_type = stack + 12;
            u8 *file_name = stack + 268;
            split_path((u32)player_stats_source, player, player, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1625);
            show_message((u32)error_title, (u32)message_text, player);
            *(s32 *)left_button_down = player;
        }
        return 0.0f;
    }
    if (*(s32 *)player >= player_count) {
        return 0.0f;
    }
    if (column != 19 && area <= 6) {
        s32 stats = ((T *)self)->get_area_stats(player, area);
        if (stats != 0) {
            return ((T *)self)->get_stat_value(stats, column, default_value);
        }
        if (column != 18 && column != 20) {
            return 0.0f;
        }
        return default_value;
    }
    s32 second_stats = ((T *)self)->get_area_stats(player, 2);
    if (second_stats != 0) {
        apps = *(s8 *)second_stats;
        rating_total = *(s16 *)(second_stats + 14);
        stack_2 = apps;
        stack[0] = stack_2;
    }
    s32 third_stats = ((T *)self)->get_area_stats(player, 3);
    if (third_stats != 0) {
        stack_2 = apps + *(s8 *)third_stats;
        rating_total += *(s16 *)(third_stats + 14);
        apps = stack_2;
        stack[0] = stack_2;
    }
    if (apps < 20) {
        league_average = ((float)(-stack_2 + 20) * 5.0 + (double)rating_total) * 0.05f;
    } else {
        league_average = (float)rating_total / (float)stack_2;
    }
    pointer = league_average;
    s32 fourth_stats = ((T *)self)->get_area_stats(player, 4);
    if (fourth_stats != 0) {
        u8 value = *(u8 *)fourth_stats;
        if (value < 8) {
            of_area_4_2 = ((float)(-value + 8) * 3.0 + (double)*(s16 *)(fourth_stats + 14)) * 0.125f;
        } else {
            of_area_4_2 = (float)*(s16 *)(fourth_stats + 14) / (float)value;
        }
        of_area_4 = of_area_4_2;
    }
    s32 fifth_stats = ((T *)self)->get_area_stats(player, 5);
    if (fifth_stats != 0) {
        u8 left_there_2 = *(u8 *)fifth_stats;
        if (left_there_2 < 5) {
            left_there = *(s16 *)(fifth_stats + 14);
            average_5 = ((float)(-left_there_2 + 5) + (double)*(s16 *)(fifth_stats + 14)) * 0.2f;
        } else {
            left_there = left_there_2;
            average_5 = (float)*(s16 *)(fifth_stats + 14) / (float)left_there_2;
        }
    } else {
        average_5 = of_area_5;
    }
    switch (area) {
    default:
        return 0.0f;
    case 102:
        return (average_5 * 5.0 + of_area_4 * 4.0 + pointer) * 0.1;
    case 101:
        weighted = average_5 * 3.0 + of_area_4 * 5.0;
        weighted_league = pointer * 2.0f;
        break;
    case 100:
        weighted = average_5 * 1.5 + of_area_4 * 2.5;
        weighted_league = pointer * 6.0;
        break;
    }
    return (weighted + weighted_league) * 0.1;
}
