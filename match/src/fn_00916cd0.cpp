#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcConcacafCup::build_first_round_groups()
{
    u8 frame[4];
    s32 qualifiers;
    s32 places;
    s32 value;
    s32 value_2;
    Club **teams;
    *(s8 *)&places = 1;
    *(s8 *)((u8 *)&places + 1) = 2;
    *(s8 *)((u8 *)&places + 2) = 3;
    *(s8 *)((u8 *)&places + 3) = 0;
    *(s8 *)&qualifiers = 1;
    *(s8 *)((u8 *)&qualifiers + 1) = 1;
    *(s8 *)((u8 *)&qualifiers + 2) = 0;
    *(s8 *)((u8 *)&qualifiers + 3) = 0;
    teams = (Club **)allocate(12);
    if (teams == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1394);
        return;
    }
    s16 size = this->central_host_count < 2 ? 3 : 2;
    *teams = (Club *)*(s32 *)(this->entrant_list + 100);
    *(s32 *)(this->entrant_list + 100) = 0;
    teams[1] = (Club *)*(s32 *)(this->entrant_list + 108);
    *(s32 *)(this->entrant_list + 108) = 0;
    if (size == 3) {
        teams[2] = (Club *)*(s32 *)(this->entrant_list + 116);
        *(s32 *)(this->entrant_list + 116) = 0;
    }
    s32 fixtures = ((V3c_0 *)(s32)this)->call(0, (u32)&value_2, (u32)&value, 0);
    *(s32 *)this->stages = (s32)(u32)(new fn_0068b100((s32)this, size, (s32)teams, 2, (s32)this->competition, fixtures, value_2, 3, 1, 10, (u32)&places, (u32)&qualifiers, this->year, 0, value, 15, 4, 0, 40, -1, 0, 2));
    if (*(s32 *)this->stages == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1425);
        return;
    }
    free_memory(fixtures);
    ((League *)*(s32 *)this->stages)->send_group_draw_news();
    s16 second_size = this->central_host_count < 1 ? 3 : 2;
    *teams = (Club *)*(s32 *)(this->entrant_list + 104);
    *(s32 *)(this->entrant_list + 104) = 0;
    teams[1] = (Club *)*(s32 *)(this->entrant_list + 112);
    *(s32 *)(this->entrant_list + 112) = 0;
    if (second_size == 3) {
        teams[2] = (Club *)*(s32 *)(this->entrant_list + 120);
        *(s32 *)(this->entrant_list + 120) = 0;
    }
    s32 second_fixtures = ((V3c_0 *)(s32)this)->call(1, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_0068b100((s32)this, second_size, (s32)teams, 2, (s32)this->competition, second_fixtures, value_2, 3, 1, 10, (u32)&places, (u32)&qualifiers, this->year, 1, value, 15, 4, 0, 40, -1, 0, 2));
    if (*(s32 *)(this->stages + 4) == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1459);
        return;
    }
    free_memory(second_fixtures);
    ((League *)*(s32 *)(this->stages + 4))->send_group_draw_news();
    if (*(s32 *)(this->stages + 4) == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1468);
        return;
    }
    free_memory((s32)teams);
    this->current_stage = 1;
    ((League *)*(s32 *)(this->stages + 4))->send_group_draw_news();
}
