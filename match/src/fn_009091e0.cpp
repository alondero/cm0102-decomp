#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, u16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_western_conference()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 i;
    Club *club;
    s32 zero = 0;
    s16 team_count = 0;
    s32 list = allocate(this->team_count * 4);
    if (list == 0) {
        REPORT_ERROR(usa_mls_source, 1316);
        return;
    }
    for (i = 0, club = clubs; i < club_count; i = i + 1, club = club + 1) {
        if (team_count >= this->team_count) {
            break;
        }
        if (club->division == this->competition && get_conference_code(club) == 1044) {
            ((s32 *)list)[team_count++] = (s32)club;
        }
    }
    s32 rounds = ((V3c_0 *)(s32)this)->call(-3, (u32)&value_2, (u32)&value, 0);
    zero = 0;
    *(s32 *)(this->child_stages + 4) = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, list, this->times_played, (s32)this->competition, rounds, value_2, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 1, value, this->field_51, 1, this->field_ab, this->field_d9, this->matches_per_team, 0, 2));
    free_memory(list);
    free_memory(rounds);
    s32 groups = (s32)this->child_stages;
    if (*(s32 *)(groups + 4) == 0) {
        REPORT_ERROR(usa_mls_source, 1348);
        return;
    }
    this->current_stage = (Club *)1;
    *(s16 *)(*(s32 *)(groups + 4) + 58) = 1044;
}
