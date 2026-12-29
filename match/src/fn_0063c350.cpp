#include "game.h"
extern "C" u8 g_00adadfc[];

s8 BrazilRules::is_cup_tied(Person *person, Preferences *rules)
{
    Club *club;
    Club *disliked_club;
    Player *player;
    disliked_club = rules->disliked_clubs[1];
    if (disliked_club != 0) {
        s32 value = *(s32 *)disliked_club;
        if (value == IRISH_LEAGUE_CUP || value == IRISH_SENIOR_CHALLENGE_CUP || value == IRISH_SUPER_CUP) {
            player = person->player;
            if (player != 0) {
                s32 record = ((CompStats *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[value] + 8))->find_player_record(player);
                if (record != 0) {
                    club = person->club;
                    if (club != 0 && *(s32 *)(record + 8) != *(s32 *)club) {
                        return 1;
                    }
                }
            }
        }
    }
    return get_signing_block_reason(person, rules);
}
