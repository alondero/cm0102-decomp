#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_first_stage()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 result;
    s32 *slot;
    s16 size = *(s8 *)&this->entry_list != 1 ? 5 : 4;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    s32 count = size;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 teams = allocate(count * 4);
    if (teams == 0) {
        REPORT_ERROR(wc_oceania_league_source, 853);
        result = 0;
    } else {
        s32 i = 0;
        if (count > 0) {
            slot = (s32 *)teams;
            do {
                i++;
                *slot = *(s32 *)(*(s32 *)((s32)this + 239) + i * 8 - 4);
                slot++;
            } while (i < count);
        }
        s32 fixtures = ((V3c_0 *)(s32)this)->call(0, (u32)&value_3, (u32)&value_2, 0);
        *(s32 *)this->child_stages = (s32)(u32)(new fn_0068b100((s32)this, size, teams, 1, (s32)this->competition, fixtures, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, 0, value_2, this->field_51, 4, 0, this->field_d9, -1, 0, 2));
        free_memory(teams);
        free_memory(fixtures);
        s32 stages = (s32)this->child_stages;
        if (*(s32 *)stages == 0) {
            REPORT_ERROR(wc_oceania_league_source, 875);
            result = 0;
        } else {
            this->current_stage = 0;
            ((League *)*(s32 *)stages)->send_group_draw_news();
            result = 1;
        }
    }
    return result;
}
