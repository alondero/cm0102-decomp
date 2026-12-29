#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::split_clubs_into_divisions_nor_prm()
{
    Club *club[96];
    Competition *competition;
    Competition *competition_2;
    Competition *all_competitions;
    Competition *competition_3;
    Competition *competition_4;
    Competition *competition_5;
    s32 value;
    s32 *entry;
    Competition *competition_6;
    Competition *competition_7;
    Competition *competition_8;
    Competition *competition_9;
    Club *club_2;
    Competition *division;
    s8 club_total = 0;
    all_competitions = competitions;
    competition_9 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_1];
    competition_8 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_2];
    competition_7 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_3];
    competition_6 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_4];
    competition_5 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_5];
    competition_4 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_6];
    competition_3 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_7];
    club_2 = clubs;
    competition_2 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_8];
    club_total = 0;
    for (s16 i = 0; i < club_count; i++) {
        if (club_total >= 96) {
            break;
        }
        division = club_2->division;
        if (division == competition_9 || division == competition_8 || division == competition_7 || division == competition_6 || division == competition_5 || division == competition_4 || division == competition_3 || division == competition_2) {
            club[club_total] = club_2;
            club_total++;
        }
        club_2++;
    }
    here::fn_00945333((u32)club, club_total, 4, (u32)compare_clubs_by_latitude);
    s32 rank = 0;
    if (club_total > 0) {
        entry = (s32 *)club;
        do {
            if ((s16)rank < 12) {
                *(s32 *)(*entry + 87) = (s32)competition_9;
            } else if ((s16)rank < 24) {
                *(s32 *)(*entry + 87) = (s32)competition_8;
            } else if ((s16)rank < 36) {
                *(s32 *)(*entry + 87) = (s32)competition_7;
            } else if ((s16)rank < 48) {
                *(s32 *)(*entry + 87) = (s32)competition_6;
            } else {
                if ((s16)rank < 60) {
                    value = *entry;
                    competition = competition_5;
                } else if ((s16)rank < 72) {
                    value = *entry;
                    competition = competition_4;
                } else {
                    value = *entry;
                    competition = competition_3;
                    if ((s16)rank >= 84) {
                        competition = competition_2;
                    }
                }
                *(s32 *)(value + 87) = (s32)competition;
            }
            rank++;
            entry++;
        } while ((s16)rank < club_total);
        return rank;
    }
    return 0;
}
