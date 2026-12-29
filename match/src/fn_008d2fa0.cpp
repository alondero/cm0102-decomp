#include "game.h"
extern "C" u8 g_00ae2c74[];

void TransferManager::get_offer_rule_area(Preferences *offer, s32 area_kind, s32 out_nation, s32 out_continent)
{
    Club *competition;
    Nation *nation;
    competition = offer->disliked_clubs[1];
    if (*(s32 *)competition == g_009cf684) {
        nation = (Nation *)*(s32 *)((s32)offer->favourite_staff[0] + 83);
        *(s32 *)out_nation = (s32)nation;
        *(s32 *)out_continent = (s32)(nation != 0 ? nation->continent : 0);
        *(s8 *)area_kind = 1;
        return;
    }
    if (((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
        *(s32 *)out_nation = 0;
        *(s32 *)out_continent = 0;
        *(s8 *)area_kind = -1;
        return;
    }
    s8 competition_type = get_competition_nation_slot((Competition *)offer->disliked_clubs[1]);
    *(s32 *)out_nation = *(s32 *)((u32)nation_season_table + competition_type * 72);
    *(s32 *)out_continent = *(s32 *)((s32)offer->disliked_clubs[1] + 89);
    if (competition_type != 1 && competition_type != 0) {
        if (competition_type != 3 && competition_type != 4 && competition_type != 5 && competition_type != 6 && competition_type != 7) {
            *(s8 *)area_kind = 1;
            return;
        }
        *(s8 *)area_kind = 2;
        return;
    }
    *(s8 *)area_kind = 4;
}
