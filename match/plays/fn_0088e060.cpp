#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void SweCup::build_swe_cup_knockout()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *round;
    SweCup *stage;
    s16 counter = 0;
    s16 winner_count = 0;
    s32 winners = allocate(256);
    if (winners == 0) {
        REPORT_ERROR(swe_cup_source, 896);
    } else {
        s8 group = -1;
        s32 value = 255;
        do {
            if (group == -1) {
                stage = this;
            } else {
                stage = (SweCup *)((s32 *)this->stages)[group];
            }
            s32 value_2 = 0;
            for (s32 i = 0; i < stage->team_count; i = i + 1, value_2 = value_2 + 6) {
                s32 entry = stage->entry_records + value_2;
                if (*(s8 *)(entry + 5) == 1) {
                    if (winner_count == 64) {
                        REPORT_ERROR(swe_cup_source, 915);
                        return;
                    }
                    ((s32 *)winners)[winner_count] = *(s32 *)entry;
                    group = value;
                    winner_count = counter + 1;
                    counter = winner_count;
                }
            }
            group++;
            value = (u8)group;
        } while (group < 7);
        s32 fixtures = ((V3c_0 *)this)->call(7, (u32)&whole_frame[1], (u32)&whole_frame[2], 0);
        Cup *cup_round = (Cup *)new fn_00522e00((s32)this, 64, winners, whole_frame[1], (s32)this->competition, fixtures, this->year, 7, 1, whole_frame[2], 20, 0, 0, 0, 0);
        *(s32 *)(this->stages + 28) = (s32)cup_round;
        free_memory(fixtures);
        round = (Cup *)*(s32 *)(this->stages + 28);
        if (round == 0) {
            REPORT_ERROR(swe_cup_source, 936);
        } else {
            round->draw_round(0);
            free_memory(winners);
        }
    }
}
