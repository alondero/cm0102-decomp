#include "game.h"
extern "C" u8 g_00adadfc[];

s8 BrazilRules::is_loan_recall_blocked(Person *person, s32 preferences_2)
{
    Club *club;
    Player *player;
    s32 division = *(s32 *)(preferences_2 + 20);
    if (division != 0) {
        s32 division_id = *(s32 *)division;
        if (division_id == SCOTTISH_CUP || division_id == SCOTTISH_LEAGUE_CUP) {
            player = person->player;
            if (player != 0) {
                s32 stats = ((CompStats *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[division_id] + 8))->find_player_record(player);
                if (stats != 0) {
                    club = person->club;
                    if (club != 0 && *(s32 *)(stats + 8) != *(s32 *)club && *(s16 *)(preferences_2 + 52) < *(s8 *)(stats + 28) + 2) {
                        return 1;
                    }
                }
            }
        }
    }
    return get_signing_block_reason(person, (Preferences *)preferences_2);
}
