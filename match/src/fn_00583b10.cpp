#include "game.h"
struct T {
    void send_big_gate_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};
extern "C" u8 g_00ae2a38[];

void Cup::record_match_result(s32 match, s32 flags)
{
    Club *club;
    Club *winner;
    s8 away_goals;
    winner = 0;
    s8 home_goals = *(s8 *)(match + 71);
    if (home_goals != -1) {
        away_goals = *(s8 *)(match + 72);
    } else {
        home_goals = *(s8 *)(match + 67);
        away_goals = *(s8 *)(match + 68);
    }
    if (home_goals > away_goals) {
        g_00de1f58->add_nation_points((Nation *)*(s32 *)(*(s32 *)(match + 28) + 83), 2);
        winner = (Club *)*(s32 *)(match + 28);
    } else {
        if (home_goals < away_goals) {
            g_00de1f58->add_nation_points((Nation *)*(s32 *)(*(s32 *)(match + 32) + 83), 2);
            winner = (Club *)*(s32 *)(match + 32);
        } else {
            g_00de1f58->add_nation_points((Nation *)*(s32 *)(*(s32 *)(match + 28) + 83), 1);
            g_00de1f58->add_nation_points((Nation *)*(s32 *)(*(s32 *)(match + 32) + 83), 1);
        }
    }
    s8 group = *(s8 *)(match + 66);
    if (group > -1 && group < 12) {
        if (winner != 0) {
            ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(winner))->add_other_income(0x30d40);
            ((T *)this)->send_big_gate_news((s32)winner, 0x30d40, 0, -1, 0, match, -2);
        } else {
            ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(match + 28)))->add_other_income(0x186a0);
            ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(match + 32)))->add_other_income(0x186a0);
            ((T *)this)->send_big_gate_news(*(s32 *)(match + 28), 0x186a0, 0, -1, 0, match, -2);
            club = (Club *)*(s32 *)(match + 32);
            ((T *)this)->send_big_gate_news((s32)club, 0x186a0, 0, -1, 0, match, -2);
        }
    }
    apply_match_result(match, flags);
}
