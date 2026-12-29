#include "game.h"
#pragma optimize("p", on)

s32 compare_player_turn_order(s32 left, s32 right)
{
    MatchEng *match;
    MatchPl *first = (MatchPl *)*(s32 *)left;
    MatchPl *second = (MatchPl *)*(s32 *)right;
    match = g_00b67a64;
    s8 restart_type = match->restart_type;
    if (restart_type != 0 && first == match->ball_carrier) {
        return -1;
    }
    if (restart_type != 0 && second == match->ball_carrier) {
        return 1;
    }
    Person *priority_player = match->field_91de;
    if ((s32)priority_player == (s32)first) {
        return -1;
    }
    if ((s32)priority_player == (s32)second) {
        return 1;
    }
    return (s32)((double)(second->field_105 + second->field_104) * ((double)second->match_ability * 0.005 + 0.5) * second->condition) - (s32)((double)(first->field_105 + first->field_104) * ((double)first->match_ability * 0.005 + 0.5) * first->condition);
}
