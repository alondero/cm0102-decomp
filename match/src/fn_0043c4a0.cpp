#include "game.h"

void BraRegSp::choose_winner(s32 first, s32 second)
{
    get_match_points(first, (void *)second);
}
