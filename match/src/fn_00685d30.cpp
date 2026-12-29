#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" u8 g_00adadfc[];
SLOT(1, V4_0, s32, (s32, s32));

u32 League::apply_result(s32 match, s32 news)
{
    s32 value;
    s32 value_2;
    char text[8];
    if (match == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(league_source, 3199);
                return -1;
            }
        }
    }
    ((T *)&this->field_c9)->copy_date((u32)text, (u32)&game_date);
    if (this->group_index == -1 && *(s8 *)(match + 66) != this->group_index) {
        if (*(s8 *)(match + 66) <= (s32)this->current_stage && *(s8 *)(match + 66) >= 0) {
            return ((V4_0 *)((s32 *)this->child_stages)[*(s8 *)(match + 66)])->call(match, news);
        }
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(league_source, 3214);
                REPORT_ERROR(league_source, 3215);
                return 0;
            }
        }
    }
    if (this->group_index != *(s8 *)(match + 66) && this->group_index != -2) {
        return 0;
    }
    add_result_to_table(match, (s32)this->table_entries, this->team_count, 1, (u32)&value_2, (u32)&value);
    if (this->group_index != -2 && *(s32 *)g_00adadfc != 0 && ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)this->competition] != 0 && *(s32 *)(((s32 *)*(s32 *)g_00adadfc)[*(s32 *)this->competition] + 8) != 0 && news != 0) {
        ((CompStats *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[*(s32 *)this->competition] + 8))->add_match_to_stats((Preferences *)match, news, value_2, value);
    }
    return 1;
}
