#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];

s8 BrazilRules::check_player_eligibility(Person *person, Preferences *match)
{
    Club *club;
    Club *disliked_club;
    disliked_club = match->disliked_clubs[1];
    if (disliked_club != 0 && person->player != 0 && *(s32 *)disliked_club != g_009cf684 && ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)disliked_club) == 0) {
        s32 value = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)match->disliked_clubs[1]];
        s32 player_record = ((CompStats *)*(s32 *)(value + 8))->find_player_record(person->player);
        if (player_record != 0) {
            club = person->club;
            if (club != 0 && *(s32 *)(player_record + 8) != *(s32 *)club) {
                return 4;
            }
        }
        return get_signing_block_reason(person, match);
    }
    return 0;
}
