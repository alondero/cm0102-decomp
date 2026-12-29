#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void UsaMls::create_mls_final()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *final;
    s8 winner_count = 0;
    Cup *semi_cup = (Cup *)*(s32 *)(this->stages + 8);
    s8 next_count = 0;
    s32 teams = allocate(8);
    s32 i = 0;
    if (teams == 0) {
        REPORT_ERROR(usa_mls_source, 1509);
    } else {
        if (semi_cup->team_count > 0) {
            do {
                if (winner_count >= 2) {
                    break;
                }
                s32 entry = (s32)semi_cup->entrants + i * 6;
                if (*(s8 *)(entry + 5) == 1) {
                    ((s32 *)teams)[winner_count] = *(s32 *)entry;
                    winner_count = next_count + 1;
                    next_count = winner_count;
                }
                i++;
            } while (i < semi_cup->team_count);
        }
        s32 rounds = ((V3c_0 *)this)->call(3, (u32)&whole_frame[1], (u32)whole_frame, 0);
        Cup *cup = (Cup *)new fn_00522e00((s32)this, 2, teams, whole_frame[1], (s32)this->competition, rounds, this->year, 3, 1, *whole_frame, 20, 0, 0, 0, 0);
        *(s32 *)(this->stages + 12) = (s32)cup;
        free_memory(rounds);
        final = (Cup *)*(s32 *)(this->stages + 12);
        if (final == 0) {
            REPORT_ERROR(usa_mls_source, 1534);
        } else {
            final->advance_to_round(0);
            free_memory(teams);
        }
    }
}
