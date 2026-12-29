#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s32 WcSouthAmericanLeague::get_round_setup(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    u8 whole_frame[512];
    if (stage == -1) {
        s16 round_total = this->host_count < 2 ? 18 : 14;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = round_total;
        s32 bytes = round_total * 65;
        *(s16 *)out_name_id = 0;
        s32 rounds = allocate(bytes);
        if (rounds == 0) {
            REPORT_ERROR(wc_south_american_league_source, 181);
        } else {
            here::fn_0068a160(rounds, 0, 29, 2, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            s8 entry_index = 1;
            if (round_total == 18) {
                here::fn_0068a160(rounds, 1, 26, 3, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
                entry_index = 2;
            }
            here::fn_0068a160(rounds, entry_index, 4, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, entry_index, 0, -1, -1, -1, 0);
            s16 third = (s8)(entry_index + 1);
            here::fn_0068a160(rounds, third, 28, 5, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, third, 0, -1, -1, -1, 0);
            s16 fourth = (s8)(entry_index + 2);
            here::fn_0068a160(rounds, fourth, 19, 6, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, fourth, 0, -1, -1, -1, 0);
            s8 index_two = entry_index + 3;
            if (round_total == 18) {
                here::fn_0068a160(rounds, index_two, 26, 6, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, index_two, 0, -1, -1, -1, 0);
                index_two = entry_index + 4;
            }
            here::fn_0068a160(rounds, index_two, 16, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, index_two, 0, -1, -1, -1, 0);
            s16 seventh = (s8)(index_two + 1);
            here::fn_0068a160(rounds, seventh, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, seventh, 0, -1, -1, -1, 0);
            s16 eighth = (s8)(index_two + 2);
            here::fn_0068a160(rounds, eighth, 7, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, eighth, 0, -1, -1, -1, 0);
            s8 index_three = index_two + 3;
            if (round_total == 18) {
                here::fn_0068a160(rounds, index_three, 15, 10, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, index_three, 0, -1, -1, -1, 0);
                index_three = index_two + 4;
            }
            here::fn_0068a160(rounds, index_three, 29, 2, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, index_three, 0, -1, -1, -1, 0);
            s16 next = (s8)(index_three + 1);
            here::fn_0068a160(rounds, next, 26, 3, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, next, 0, -1, -1, -1, 0);
            s8 index_four = index_three + 2;
            if (round_total == 18) {
                s16 extra_round = index_four;
                here::fn_0068a160(rounds, extra_round, 4, 5, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, extra_round, 0, -1, -1, -1, 0);
                index_four = index_three + 3;
            }
            here::fn_0068a160(rounds, index_four, 16, 7, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, index_four, 0, -1, -1, -1, 0);
            s16 late_second = (s8)(index_four + 1);
            here::fn_0068a160(rounds, late_second, 6, 8, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, late_second, 0, -1, -1, -1, 0);
            s16 late_third = (s8)(index_four + 2);
            here::fn_0068a160(rounds, late_third, 7, 9, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, late_third, 0, -1, -1, -1, 0);
            s16 late_fourth = (s8)(index_four + 3);
            here::fn_0068a160(rounds, late_fourth, 8, 10, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, late_fourth, 0, -1, -1, -1, 0);
            s16 late_fifth = (s8)(index_four + 4);
            here::fn_0068a160(rounds, late_fifth, 15, 10, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, late_fifth, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}
