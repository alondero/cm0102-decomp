#include "game.h"
extern "C" s32 g_00ae23a8;
namespace here {
    s8 fn_0090cfc0(s32);
}

Club *Friendly::pick_friendly_nation_club(s32 entry, s8 slot)
{
    Club *national_team;
    Club *club_b;
    Nation *nation_b;
    Nation *nation;
    Continent *continent;
    s16 index = 0;
    s16 count = 0;
    s8 club = 0;
    s8 best_score = 0;
    if (is_human_club((Club *)*(s32 *)entry) != 0) {
        nation = (Nation *)(g_00ae23a8);
        continent = (Continent *)*(s32 *)(*(s32 *)(*(s32 *)entry + 83) + 113);
        s32 nation_count_2 = nation_count;
        s8 tier = *(s16 *)(*(s32 *)entry + 128) / 500 + 1;
        national_team = 0;
        s8 reputation = tier;
        if (nation_count_2 > 0) {
            do {
                if (nation->continent == continent && nation->reputation <= reputation) {
                    s8 value = here::fn_0090cfc0(5) + (*(s8 *)&nation->reputation - 2);
                    if (value > best_score) {
                        national_team = get_national_team(nation);
                        best_score = value;
                    }
                    if (best_score <= tier - 4) {
                        reputation = tier;
                    } else {
                        break;
                    }
                }
                nation++;
                count++;
            } while (count < nation_count);
        } else {
            return (Club *)nation_count_2;
        }
    } else {
        nation_b = (Nation *)*(s32 *)(*(s32 *)entry + 83);
        s32 club_count_2 = club_count;
        club_b = clubs;
        s8 value_2 = *(s16 *)(*(s32 *)entry + 128) / 500 + 1;
        national_team = 0;
        if (club_count_2 > 0) {
            do {
                if (club_b->nation == nation_b) {
                    s8 value_3 = club_b->reputation / 500;
                    s8 value_4 = here::fn_0090cfc0(5) + (value_3 - 2);
                    if (value_4 <= value_2) {
                        if (value_4 > club) {
                            national_team = club_b;
                            club = value_3;
                        }
                        if (club > value_2 - 4) {
                            break;
                        }
                    }
                }
                club_b++;
                index++;
            } while (index < club_count);
        } else {
            return (Club *)club_count_2;
        }
    }
    if (national_team != 0) {
        *(s32 *)(entry + slot * 4 + 21) = (s32)national_team;
    }
    return national_team;
}
