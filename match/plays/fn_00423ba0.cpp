#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void fn_004afbd0(s32, s32, s32);
}
void before() {}

void BelThird::create_final_round()
{
    s32 whole_frame[380];
    u8 frame[4];
    Cup *cup;
    s8 *pointer;
    s32 value;
    Club *clubs_2;
    Competition *division;
    s32 nation_total = nation_count;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 12) = 1;
    s32 stages = this->stages;
    *(s8 *)*(u8 (*)[20])(s32)&whole_frame[1] = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 1) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 2) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 3) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 4) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 5) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 6) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 7) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 8) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 9) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 10) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 11) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 13) = 1;
    s32 club_total = club_count - nation_total * 2;
    s32 entrant_count = 0;
    *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 16) = *(s32 *)stages;
    clubs_2 = clubs;
    *whole_frame = 0;
    if (club_total > 0) {
        do {
            if (clubs_2->nation != 0) {
                division = clubs_2->division;
                if (division != 0) {
                    s32 value_2 = *(s32 *)division;
                    if (value_2 == BELGIAN_FOURTH_DIVISION_A || value_2 == BELGIAN_FOURTH_DIVISION_B || value_2 == BELGIAN_FOURTH_DIVISION_C || value_2 == BELGIAN_FOURTH_DIVISION_D) {
                        *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[21] + (s16)entrant_count++ * 4) = (s32)clubs_2;
                        if ((s16)entrant_count == 100) {
                            break;
                        }
                    }
                }
            }
            clubs_2++;
            value = *whole_frame += 1;
        } while ((s16)value < club_total);
        if ((s16)entrant_count >= 16) {
            here::fn_004afbd0((u32)*(u8 (*)[16])(s32)&whole_frame[21], entrant_count, 16);
            s32 value_3 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[21] + 4);
            this->finalist_a = *(s32 *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[21];
            s32 value_4 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[21] + 8);
            this->finalist_b = *(s32 *)value_3;
            s32 value_5 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[21] + 12);
            this->field_f6 = *(s32 *)value_4;
            this->field_fa = *(s32 *)value_5;
            memcpy((s32 *)*(u8 (*)[48])(s32)&whole_frame[7], (s32 *)*(u8 (*)[384])(s32)&whole_frame[25], 48);
            s16 team_count = this->team_count;
            s32 value_6 = 0;
            if (team_count > 0) {
                s32 value_7 = this->field_b1;
                s32 value_8 = 0;
                s32 count = team_count;
                pointer = (s8 *)(value_7 + 55);
                s32 whole_frame_2 = 0;
                s32 whole_frame_3 = 0;
                do {
                    if (*pointer == 2) {
                        whole_frame_3 = *(s32 *)(value_8 + value_7);
                    }
                    s32 value_9 = *(s32 *)(*(s32 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 16) + 177) + value_8;
                    if (*(s8 *)(value_9 + 55) == 2) {
                        whole_frame_2 = *(s32 *)value_9;
                    }
                    value_8 += 59;
                    pointer += 59;
                    count--;
                } while (count != 0);
                if (whole_frame_3 != 0 && whole_frame_2 != 0) {
                    whole_frame[19] = whole_frame_3;
                    whole_frame[20] = whole_frame_2;
                    value_6 = 0;
                    s32 value_10 = ((V3c_0 *)(s32)this)->call(9, (u32)&whole_frame[6], (u32)whole_frame, 0);
                    s32 value_11 = (u32)(new fn_00522e00((s32)this, 14, (u32)*(u8 (*)[48])(s32)&whole_frame[7], whole_frame[6], (s32)this->competition, value_10, this->year, 9, 1, *whole_frame, 20, 0, 0, 0, (u32)*(u8 (*)[20])(s32)&whole_frame[1]));
                    *(s32 *)(this->stages + 36) = value_11;
                    cup = (Cup *)*(s32 *)(this->stages + 36);
                    if (cup == 0) {
                        REPORT_ERROR(bel_third_source, 1656);
                        return;
                    }
                    cup->advance_to_round(0);
                    free_memory(value_10);
                    this->current_stage = 9;
                    return;
                }
                value_6 = 0;
            }
            REPORT_ERROR(bel_third_source, 1642);
            return;
        }
    }
    REPORT_ERROR(bel_third_source, 1610);
}
