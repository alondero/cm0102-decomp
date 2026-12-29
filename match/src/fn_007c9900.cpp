#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void League::create_championship_group()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Club *club;
    club = 0;
    s32 fixtures = ((V3c_0 *)(s32)this)->call(0, (u32)&value, (u32)&value_2, 0);
    s32 teams = allocate(this->team_count * 4);
    if (teams == 0) {
        REPORT_ERROR(pol_first_source, 550);
        return;
    }
    s32 i = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)teams)[i] = ((s32 *)this->entry_list)[i + 8];
            i++;
        } while (i < this->team_count);
        club = 0;
    }
    *(s32 *)this->child_stages = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, teams, 2, (s32)this->competition, fixtures, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, (s32)club, value_2, this->field_51, 1, (s32)club, this->field_d9, -1, (s32)club, 2));
    if (*(s32 *)this->child_stages == (s32)club) {
        REPORT_ERROR(pol_first_source, 568);
        return;
    }
    free_memory(teams);
    free_memory(fixtures);
    this->current_stage = club;
}
