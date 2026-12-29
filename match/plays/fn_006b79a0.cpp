#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    s8 fn_006b7cf0(s32, s32);
}

void react_to_match_result(Club *club, s32 opponent_club, s32 fixture, s8 margin, char *match_stats_2)
{
    u8 whole_frame[512];
    Person *youngster;
    Person *person;
    Person *person_2;
    Person *player;
    Person **squad_entry;
    Player *player_2;
    Competition *competition;
    Player *player_3;
    s32 i = 0;
    if (club == 0) {
        REPORT_ERROR(match_day_source, 3141);
        return;
    }
    if (fixture == 0) {
        REPORT_ERROR(match_day_source, 3146);
        return;
    }
    if (opponent_club == 0) {
        REPORT_ERROR(match_day_source, 3151);
        return;
    }
    if (club->manager != 0 && (is_managed_by_human(club, 0, 1, 0, 0) != 0 || club->reputation >= 0x128e || random_below(100) == 0)) {
        if (here::fn_006b7cf0(fixture, (s32)club) != 0 && *(s8 *)(fixture + 64) != 0 && *(s8 *)(fixture + 65) != 0 && is_human_club(club) == 0) {
            squad_entry = club->squad;
            do {
                player = *squad_entry;
                if (player != 0) {
                    s32 contract = (s32)contract_manager_2->find_contract(player);
                    if (contract != 0 && *(s32 *)(contract + 69) == 0) {
                        player_3 = player->player;
                        if (player_3 != 0 && player_3->current_reputation > 0x109a && player->loyalty > 5 && player->ambition > 15 && player->determination > 10 && margin > 2 && random_below(margin) != 0) {
                            post_manager_bid_comment_news(player, club, opponent_club, margin);
                            return;
                        }
                    }
                }
                i++;
                squad_entry++;
            } while (i < 50);
        }
        s32 team_stats = (s32)match_stats_2 + (*(s32 *)club != *(s32 *)match_stats_2) * 1573 + 462;
        s32 j = 0;
        while (j < 20) {
            s32 value = *(s32 *)(team_stats - 62);
            if (value != -1 && *(s8 *)team_stats != 0) {
                person_2 = (Person *)*(s32 *)g_00ae23bc;
                person = &person_2[value];
                youngster = person;
                if (person->player != 0 && (youngster == 0 || *(s32 *)youngster < person_count) && *(s8 *)&youngster->year_of_birth <= 20) {
                    s32 contract_2 = (s32)contract_manager_2->find_contract(youngster);
                    if (contract_2 != 0 && *(s32 *)(contract_2 + 69) == 0 && *(s8 *)(fixture + 64) != 0 && *(s8 *)(fixture + 65) != 0) {
                        competition = (Competition *)*(s32 *)(fixture + 20);
                        if (competition != 0 && competition == club->division && is_human_club(club) == 0 && youngster->loyalty > 15 && youngster->ambition > (s8)(random_below(5) + 10)) {
                            player_2 = youngster->player;
                            if (player_2 != 0 && player_2->current_reputation < 0x109a && ((PlayerStats *)player_stats)->count_club_appearances(youngster, club) == 0) {
                                post_manager_backing_news(youngster, club);
                                if (is_favourite_club(youngster, club) == 0) {
                                    add_favourite_club(youngster, club, 1);
                                }
                                return;
                            }
                        }
                    }
                }
            }
            j++;
            team_stats += 73;
        }
    }
}
