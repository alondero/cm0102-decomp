#include "game.h"

s8 MatchPl::is_loose_ball_action(s16 action)
{
    if (action == 13) {
        return 1;
    }
    if (action == 12) {
        return 1;
    }
    if (action == 21) {
        return 1;
    }
    if (action == 46) {
        return 1;
    }
    if (action == 59) {
        return 1;
    }
    s8 result = action == 37;
    return result;
}
