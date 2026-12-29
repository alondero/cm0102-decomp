#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void fn_004afbd0(s32, s32, s32);
}
void before() {}

void SweSecond::build_second_promotion_playoff()
{
    s32 whole_frame[686];
    u8 frame[4];
    Cup *round;
    SweSecond *league;
    s32 value;
    Club *club;
    Nation *nation;
    Competition *division;
    club = clubs;
    s32 total = club_count - nation_count * 2;
    s32 count = 0;
    s8 value_2 = 2;
    *(s8 *)*(u8 (*)[20])(s32)&whole_frame[2] = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 1) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 2) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 3) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 4) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 5) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 6) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 7) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 8) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 9) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 10) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 11) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 12) = 1;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 13) = 1;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 14) = 1;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 15) = 1;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 16) = 1;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[2] + 17) = 1;
    whole_frame[1] = 0;
    if (total > 0) {
        do {
            nation = club->nation;
            if (nation != 0) {
                division = club->division;
                if (division != 0) {
                    if (*(s32 *)division == SWEDISH_LOWER_DIVISION && *(s32 *)nation == SWEDEN) {
                        *(s32 *)((u32)*(u8 (*)[48])(s32)&whole_frame[283] + (s16)count++ * 4) = (s32)club;
                        if ((s16)count == 400) {
                            value_2 = 2;
                            break;
                        }
                    }
                    value_2 = 2;
                }
            }
            club++;
            value = whole_frame[1] += 1;
        } while ((s16)value < total);
        if ((s16)count >= 24) {
            here::fn_004afbd0((u32)*(u8 (*)[48])(s32)&whole_frame[283], count, 24);
            s32 target = (s32)this + 238;
            s32 left = 12;
            s32 source = (u32)*(u8 (*)[48])(s32)&whole_frame[283];
            do {
                s32 value_3 = source + 4;
                s32 value_4 = target + 4;
                left--;
                *(s32 *)target = *(s32 *)*(s32 *)source;
                source = value_3;
                target = value_4;
            } while (left != 0);
            s8 group = -1;
            memcpy((s32 *)(*(u8 (*)[56])(s32)&whole_frame[8] + 4), (s32 *)*(u8 (*)[1552])(s32)&whole_frame[295], 48);
            s32 value_5 = 255;
            do {
                if (group == -1) {
                    league = this;
                } else {
                    league = (SweSecond *)((s32 *)this->stages)[group];
                }
                s16 entry_count = league->team_count;
                s16 i = 0;
                if (entry_count > 0) {
                    s32 entries = league->table;
                    do {
                        if (*(s8 *)(i * 59 + entries + 55) == value_2) {
                            *(s32 *)((u32)*(u8 (*)[20])(s32)&whole_frame[22] + (s8)value_5 * 4) = *(s32 *)(entries + i * 59);
                            break;
                        }
                        i++;
                    } while (i < entry_count);
                    group = value_5;
                }
                group++;
                value_5 = (u8)group;
            } while (group < 5);
            s32 fixtures = ((V3c_0 *)(s32)this)->call(6, (u32)&whole_frame[7], (u32)&whole_frame[1], 0);
            s32 cup_round = (u32)(new fn_00522e00((s32)this, 18, (u32)(*(u8 (*)[56])(s32)&whole_frame[8] + 4), whole_frame[7], (s32)this->competition, fixtures, this->year, 6, 1, whole_frame[1], 20, 0, 0, 0, (u32)*(u8 (*)[20])(s32)&whole_frame[2]));
            *(s32 *)(this->stages + 24) = cup_round;
            round = (Cup *)*(s32 *)(this->stages + 24);
            if (round == 0) {
                REPORT_ERROR(swe_second_source, 831);
                return;
            }
            round->advance_to_round(0);
            free_memory(fixtures);
            this->current_stage = 6;
            return;
        }
    }
    REPORT_ERROR(swe_second_source, 787);
}
