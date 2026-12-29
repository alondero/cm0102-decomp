#include "game.h"

s8 WorldCupAwards::get_change_for_history(Club *club)
{
    s8 expected = (s32)this->statistics->get_club_stat(club, 19);
    s8 finish = (s32)this->statistics->get_club_stat(club, 18);
    if (finish < 3) {
        if (expected < 5) {
            return 0;
        }
        if (expected < 9) {
            return -1;
        }
        if (expected >= 17) {
            return -3;
        }
        return -2;
    }
    if (finish < 9) {
        if (expected < 5) {
            return 2;
        }
        if (expected < 9) {
            return 0;
        }
        if (expected >= 17) {
            return -2;
        }
        return -1;
    }
    if (finish < 17) {
        if (expected < 5) {
            return 3;
        }
        if (expected < 9) {
            return 2;
        }
        if (expected >= 17) {
            return -1;
        }
        return 0;
    }
    if (expected < 9) {
        return 3;
    }
    if (expected < 17) {
        return 2;
    }
    return 0;
}
