#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, s16, s32, s16, s32, s32, s32, u8, u8, u8, s32, s32, s16, u8, s32, u8, u8, s16, s16, s16, s32, u8); };
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s32, s32, s32));
SLOT(15, V3c_2, s32, (s32, s32, s32, s32));

void HolFirst::create_playoff_groups()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    WcAsiaLeague *wc_asia_league;
    s32 index;
    *(s8 *)&value = 4;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 2;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 qualified = 0;
    for (index = 0; index < this->team_count; index++) {
        if (*(s8 *)(this->table + index * 59 + 55) == 1) {
            qualified++;
        }
    }
    for (index = 0; index < this->team_count; index++) {
        if (qualified >= 6) {
            break;
        }
        if (*(s8 *)(this->table + index * 59 + 55) == -1) {
            *(s8 *)(this->table + index * 59 + 55) = 1;
            qualified++;
            ((V40_0 *)(s32)this)->call(*(s32 *)(this->table + index * 59), 1, this->group_index, 0, 0);
            ((V68_1 *)(s32)this)->call(*(s32 *)(this->table + index * 59), this->group_index, 2, 2, 7);
        }
    }
    s32 teams = allocate(32);
    if (teams == 0) {
        REPORT_ERROR(hol_first_source, 681);
    } else {
        s32 team_count = 0;
        for (index = 0; index < this->team_count; index++) {
            if (team_count >= 6) {
                break;
            }
            if (*(s8 *)(this->table + index * 59 + 55) == 1) {
                ((s32 *)teams)[team_count++] = *(s32 *)(this->table + index * 59);
            }
        }
        wc_asia_league = (WcAsiaLeague *)((s32 *)*(s32 *)g_00adadfc)[DUTCH_KPN_TELECOMPETITION];
        for (s32 i = 0; team_count < 8; i++) {
            if (*(s8 *)(wc_asia_league->get_team_entry(i) + 55) == 2) {
                ((s32 *)teams)[team_count++] = *(s32 *)wc_asia_league->get_team_entry(i);
            }
        }
        { s32 t = ((s32 *)teams)[7]; ((s32 *)teams)[7] = ((s32 *)teams)[0]; ((s32 *)teams)[0] = t; }
        s32 value_4 = ((V3c_2 *)(s32)this)->call(4, (u32)&value_3, (u32)&value_2, 0);
        this->field_c1 = 0;
        *(s32 *)(this->stages + 16) = (s32)(u32)(new fn_0068b100((s32)this, 4, teams, 2, (s32)this->competition, value_4, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (u32)&value, (s32)this + 190, this->year, 4, value_2, 20, 1, 0, 34, -1, 0, 2));
        free_memory(value_4);
        s32 value_5 = ((V3c_2 *)(s32)this)->call(5, (u32)&value_3, (u32)&value_2, 0);
        *(s32 *)(this->stages + 20) = (s32)(u32)(new fn_0068b100((s32)this, 4, teams + 16, 2, (s32)this->competition, value_5, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (u32)&value, (s32)this + 190, this->year, 5, value_2, 20, 1, 0, 34, -1, 0, 2));
        free_memory(teams);
        free_memory(value_5);
        if (*(s32 *)(this->stages + 16) == 0 || *(s32 *)(this->stages + 20) == 0) {
            REPORT_ERROR(hol_first_source, 742);
        } else {
            this->current_stage = 5;
        }
    }
}
