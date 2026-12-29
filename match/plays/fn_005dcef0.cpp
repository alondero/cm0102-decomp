#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s32 GerRegional::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    u8 whole_frame[512];
    s32 round = 3;
    if (stage < 1) {
        s32 match_count = 34;
        if (this->year == 2000) {
            match_count = 34;
            if (stage == -1) {
                match_count = 38;
            }
        }
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        s32 rounds = allocate((s16)match_count * 65);
        if (rounds == 0) {
            REPORT_ERROR(ger_regional_source, 177);
        } else {
            if (stage == -1) {
                *(s16 *)prize_code = 1107;
                here::fn_0068a160(rounds, 0, 30, 6, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 1, 6, 7, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 2, 13, 7, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 20, 7, 0, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    round = 5;
                    here::fn_0068a160(rounds, 4, 23, 7, 0, 2, 2, this->year, 0);
                }
                here::fn_0068a160(rounds, round++, 3, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 10, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 17, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 24, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 1, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 8, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 15, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 18, 9, 0, 2, 2, this->year, 0);
                here::fn_0068a160(rounds, round++, 22, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 29, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 5, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 12, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 19, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 26, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 3, 11, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 10, 11, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 28, 0, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 4, 1, 1, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    here::fn_0068a160(rounds, round++, 10, 5, 1, 6, 1, this->year, 0);
                }
                here::fn_0068a160(rounds, round++, 11, 1, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 14, 1, 1, 2, 2, this->year, 0);
                here::fn_0068a160(rounds, round++, 18, 1, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 25, 1, 1, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    here::fn_0068a160(rounds, round++, 4, 2, 1, 6, 1, this->year, 0);
                }
                here::fn_0068a160(rounds, round++, 11, 2, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 18, 2, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 1, 3, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 8, 3, 1, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    here::fn_0068a160(rounds, round++, 16, 3, 1, 0, 2, this->year, 0);
                }
                here::fn_0068a160(rounds, round++, 22, 3, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round++, 6, 4, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round, 13, 4, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, round + 1, 20, 4, 1, 6, 1, this->year, 0);
            } else {
                *(s16 *)prize_code = 1110;
                here::fn_0068a160(rounds, 0, 30, 6, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 1, 6, 7, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 2, 13, 7, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 3, 20, 7, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 4, 27, 7, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 5, 3, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 6, 10, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 7, 17, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 8, 24, 8, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 9, 1, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 10, 8, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 11, 15, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 12, 22, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 13, 25, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 14, 29, 9, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 15, 5, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 16, 12, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 17, 19, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 18, 26, 10, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 19, 3, 11, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 20, 10, 11, 0, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 21, 25, 1, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 22, 25, 1, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 23, 4, 2, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 24, 11, 2, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 25, 18, 2, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 26, 1, 3, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 27, 8, 3, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 28, 15, 3, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 29, 22, 3, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 30, 29, 3, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 31, 6, 4, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 32, 13, 4, 1, 6, 1, this->year, 0);
                here::fn_0068a160(rounds, 33, 20, 4, 1, 6, 1, this->year, 0);
            }
            *(s16 *)round_count = match_count;
            for (s16 i = 0; i < (s16)match_count; i++) {
                set_round_draw(rounds, i, 0, -1, -1, -1, 0);
            }
            return rounds;
        }
    }
    return 0;
}
