#include "game.h"
struct T {
    void send_big_gate_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};
extern "C" s32 g_00ae2a38;

void Cup::pay_round_prize_money(s32 winner, s32 loser, s16 round, s32 match)
{
    s32 *pointer;
    s8 value = *(s8 *)(winner + 5);
    s32 value_2 = 0;
    if (*(s16 *)(match + 48) == 310 && value == 1) {
        value = 3;
    }
    s32 round_table = this->round_table;
    pointer = (s32 *)(round * 104 + round_table);
    s32 winner_prize = pointer[24];
    s32 loser_prize = pointer[25];
    s32 value_3 = (s32)pointer;
    if (winner_prize == -1) {
        s32 value_4 = this->prize_fund / (this->round_count - round) / *(s16 *)(value_3 + 26);
        if (loser_prize == -1) {
            winner_prize = value_4 * 3 / 4;
            loser_prize = value_4 / 4;
        } else {
            winner_prize = value_4;
        }
    }
    if (round + 1 < this->round_count) {
        s16 value_5 = *(s16 *)(value_3 + 111);
        if (value_5 != 140) {
            value_2 = value_3;
            *(s16 *)&value_2 = value_5;
        }
    }
    if (winner_prize != 0) {
        ((T *)this)->send_big_gate_news(*(s32 *)winner, winner_prize, winner_prize >> 31, -1, value_2, match, value);
        ((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)winner))->add_other_income(winner_prize);
        this->prize_fund -= winner_prize;
    }
    if (loser_prize != 0) {
        ((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)loser))->add_other_income(loser_prize);
        this->prize_fund -= loser_prize;
    }
}
