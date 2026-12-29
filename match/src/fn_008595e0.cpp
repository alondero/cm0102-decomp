#include "game.h"
extern "C" u8 g_00ae2c74[];

s8 BrazilRules::allows_nationality_move(Person *person, Preferences *preferences_2)
{
    Club *club;
    club = preferences_2->disliked_clubs[1];
    if (club != 0 && *(s32 *)club != g_009cf684 && ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)club) == 0) {
        return get_signing_block_reason(person, preferences_2);
    }
    return 0;
}
