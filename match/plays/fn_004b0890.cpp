#include "game.h"
/* How a side feels about the last score of a match, 1 (best) to 7, from the goals and from how the two clubs' reputations compare. */
inline s8 level(s8 us, s8 them)
{
    if (us < them - 16 || us - 15 > them) return 6;
    if (us < them - 11) return 2;
    if (us < them - 3) return 3;
    if (us - 5 > them) return 5;
    return us - 11 <= them ? 4 : 7;
}
inline s8 ahead(s8 goals, s8 us, s8 them, s32 far_below, s32 below)
{
    if (goals < 3 && us < them - far_below || goals > 2 && us < them - below) return 6;
    if (goals > 4) return 1;
    if (goals < 2 && us < them - 3 || goals > 2 && us < them) return 2;
    if (goals < 2 && us < them) return 3;
    return 4;
}
inline s8 behind(s8 goals, s8 us, s8 them)
{
    if (goals < 3 && them < us - 7 || goals > 2 && them < us - 2) return 6;
    if (goals < 2 && us - 6 > them || goals > 2 && us - 2 > them) return 7;
    if (goals < 2 && us - 2 > them) return 5;
    return 4;
}

s8 rate_match_result_for_club(Club *club, s32 played)
{
    Club *first = (Club *)*(s32 *)(played + 0x1c);
    s8 home = first->reputation / 500;
    s8 away = *(s16 *)(*(s32 *)(played + 0x20) + 0x80) / 500;
    s8 scored, conceded;
    if ((scored = *(s8 *)(played + 0x4b)) != -1) {
        conceded = *(s8 *)(played + 0x4c);
    } else if ((scored = *(s8 *)(played + 0x47)) != -1) {
        conceded = *(s8 *)(played + 0x48);
    } else {
        scored = *(s8 *)(played + 0x43);
        conceded = *(s8 *)(played + 0x44);
    }
    s8 goals = scored - conceded;
    if (club == first) {
        if (goals > 0) return ahead(goals, home, away, 8, 2);
        if (goals == 0) return level(home, away);
        return behind(-goals, home, away);
    }
    if (goals < 0) return ahead(-goals, away, home, 13, 7);
    if (goals == 0) return level(away, home);
    return behind(goals, away, home);
}
