#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

s32 BraChampCup::create_group_stages()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 values[4];
    s32 values_2[4];
    s32 result;
    League *league;
    League *stages;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 0;
    s32 value_4 = this->field_b1;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    values[0] = *(s32 *)value_4;
    s32 entrant_clubs = (s32)this->entrant_clubs;
    values[1] = *(s32 *)(entrant_clubs + 18);
    values[2] = *(s32 *)(entrant_clubs + 24);
    values[3] = *(s32 *)(entrant_clubs + 30);
    values_2[0] = *(s32 *)(value_4 + 59);
    values_2[1] = *(s32 *)(entrant_clubs + 36);
    values_2[2] = *(s32 *)(entrant_clubs + 42);
    values_2[3] = *(s32 *)(entrant_clubs + 48);
    s32 fixtures_a = ((V3c_0 *)(s32)this)->call(0, (u32)&value_3, (u32)&value_2, 0);
    *(s32 *)this->stages = (s32)(u32)(new fn_0068b100((s32)this, 4, (u32)values, 1, (s32)this->field_4, fixtures_a, value_3, this->field_c2, this->field_c3, this->field_c4, (s32)this + 197, (u32)&value, this->year, 0, value_2, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
    free_memory(fixtures_a);
    stages = (League *)*(s32 *)this->stages;
    if (stages == 0) {
        REPORT_ERROR(bra_champ_cup_source, 594);
        result = 0;
        return result;
    } else {
        stages->send_group_draw_news();
        s32 fixtures_b = ((V3c_0 *)(s32)this)->call(1, (u32)&value_3, (u32)&value_2, 0);
        *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_0068b100((s32)this, 4, (u32)values_2, 1, (s32)this->field_4, fixtures_b, value_3, this->field_c2, this->field_c3, this->field_c4, (s32)this + 197, (u32)&value, this->year, 1, value_2, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
        free_memory(fixtures_b);
        league = (League *)*(s32 *)(this->stages + 4);
        if (league == 0) {
            REPORT_ERROR(bra_champ_cup_source, 616);
            result = 0;
            return result;
        } else {
            league->send_group_draw_news();
            result = 1;
            this->field_30 = 1;
            return result;
        }
    }
    return result;
}
