#include "game.h"
extern "C" u8 g_00ae23bc[];

void MonthRatings::add_match_ratings(u32 fixture, s32 match)
{
    Person *person;
    s32 team_players = match + 400;
    for (s32 sides_left = 2; sides_left != 0; sides_left--) {
        s8 i = 0;
        s32 player = team_players;
        do {
            if (*(s8 *)(player + 29) != -5 && (i < 11 || *(s8 *)(player + 50) != -1)) {
                person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)player * 110);
                if (person == 0 || *(s32 *)person < person_count) {
                    add_player_rating(player);
                }
            }
            i++;
            player += 73;
        } while (i < 20);
        team_players += 1573;
    }
}
