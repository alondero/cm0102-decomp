#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
struct T {
    s32 fn_0076d940(s32);
};

u32 apply_match_player_results(Person *fixture, char *match_stats_2)
{
    s8 team;
    Club *club;
    s32 club_id;
    s32 value;
    s8 count;
    s32 value_2;
    s32 world_reputation;
    s16 world_reputation_2;
    NonPlayer *non_player;
    Person *assistant_manager;
    s16 value_3;
    s16 world_reputation_3;
    NonPlayer *non_player_2;
    Person *person;
    s32 value_4;
    s32 home_reputation;
    s16 home_reputation_2;
    NonPlayer *non_player_3;
    s16 value_5;
    s16 home_reputation_3;
    NonPlayer *non_player_4;
    s32 current_reputation;
    s16 current_reputation_2;
    NonPlayer *non_player_5;
    s16 rating_change;
    s16 current_reputation_3;
    NonPlayer *non_player_6;
    NonPlayer *non_player_7;
    Person *person_2;
    s32 count_2;
    s32 contract;
    Person *person_3;
    Person *person_4;
    s32 value_6;
    s32 row;
    Person *person_5;
    Nation *nation;
    Player *player;
    Nation *nation_2;
    double player_stat;
    double number;
    double *player_stats_2;
    CompStats *stats;
    s32 competition_id;
    s32 value_7;
    double player_stat_2;
    s32 is_recent;
    double condition_rating;
    double number_2;
    double *player_stats_3;
    double number_3;
    double rating;
    double number_4;
    s16 value_8;
    s32 shortlist_slot;
    s8 value_9;
    Club *contract_2;
    FogOfWar *fog_of_war_2;
    is_recent = ((T *)competition_manager)->fn_0076d940(fixture->date_of_birth.leap);
    stats = 0;
    value_7 = 0;
    if (g_009cc270 != 0) {
        fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
        if (fog_of_war_2 != 0) {
            fog_of_war_2->refresh_fog_for_clubs(fixture, (s32)match_stats_2);
        }
    }
    competition_id = *(s32 *)fixture;
    if (competition_id > -1) {
        stats = (CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + competition_id * 4) + 8);
    }
    for (team = 0; team < 2; team++) {
        if (team == 0) {
            club_id = *(s32 *)match_stats_2;
        } else {
            club_id = *(s32 *)(match_stats_2 + 4);
        }
        club = &clubs[club_id];
        count_2 = 20;
        value = team * 1573 + (s32)match_stats_2;
        row = value + 453;
        while (count_2 != 0) {
            value_6 = *(s32 *)(row - 53);
            if (value_6 != -1) {
                person_5 = (Person *)*(s32 *)g_00ae23bc;
                person_4 = &person_5[value_6];
                person_3 = person_4;
                if (person_4->player != 0 && (person_3 == 0 || *(s32 *)person_3 < person_count)) {
                    if (stats != 0 && fixture->date_of_birth.leap == (s32)club->division && match_stats_2[76] == 0) {
                        contract_2 = (Club *)contract_manager_2->find_contract_with_club(person_3, club);
                        rating = stats->get_player_stat(person_3->player, 1);
                        condition_rating = stats->get_player_stat(person_3->player, 17);
                        if (contract_2 != 0) {
                            value_9 = contract_2->short_name[23] & 240;
                            if (value_9 == 48 || value_9 == 16 || value_9 == 32) {
                                shortlist_slot = (s32)((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(club, person_3, 0, 0);
                                if (is_managed_by_human(club, 0, 1, 0, 0) != 0 || shortlist_slot != 0 && *(s32 *)(shortlist_slot + 15) == *(s32 *)person_3) {
                                    value_8 = *(s16 *)(row + 3);
                                    if (value_8 > 0x1388) {
                                        number_4 = (double)*(s16 *)(value + 398);
                                        if ((double)value_8 <= number_4 * 1.1 && (double)*(s16 *)(row + 7) <= number_4 * 0.9) {
                                            if ((double)person_3->player->current_ability <= number_4 * 0.024) {
                                                goto L44_l;
                                            }
                                        }
                                        if (*(u8 *)row <= 6 && *(u8 *)(value + 288) + *(u8 *)(value + 287) <= *(u8 *)((s32)match_stats_2 + (team == 0) * 1573 + 288) + *(u8 *)((s32)match_stats_2 + (team == 0) * 1573 + 287) && (double)(random_below(10) + 5) < rating && person_3->player->morale < random_below(10)) {
                                            player_stats_3 = (double *)player_stats;
                                            if (player_stats_3[3] != 0.0) {
                                                number_3 = player_stats_3[2] / player_stats_3[3];
                                            } else {
                                                number_3 = 6.8;
                                            }
                                            if (number_3 + 0.2 > condition_rating) {
                                                if (player_stats_3[3] != 0.0) {
                                                    number_2 = player_stats_3[2] / player_stats_3[3];
                                                } else {
                                                    number_2 = 6.8;
                                                }
                                                if (number_2 - 0.2 < condition_rating) {
                                                    ((Media *)(T *)g_00b6b7c8)->report_player_grievance(person_3, club, 17, (s32)fixture, 0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L44_l:;
                        ;
                    }
                    if (is_recent != 0 && stats != 0 && match_stats_2[76] == 0) {
                        player_stat_2 = stats->get_player_stat(person_3->player, 1);
                        if (*(u8 *)row >= 9 && *(u8 *)(value + 288) + *(u8 *)(value + 287) >= *(u8 *)((team == 0) * 1573 + (s32)match_stats_2 + 288) + *(u8 *)((team == 0) * 1573 + (s32)match_stats_2 + 287) && (double)(random_below(5) + 2) < player_stat_2 && (s8)value_7 == 0) {
                            player_stats_2 = (double *)player_stats;
                            if (player_stats_2[3] != 0.0) {
                                number = player_stats_2[2] / player_stats_2[3];
                            } else {
                                number = 6.8;
                            }
                            player_stat = stats->get_player_stat(person_3->player, 17);
                            if ((double)random_below(9) * 0.1 + number + 0.5 < player_stat) {
                                ((Media *)(T *)g_00b6b7c8)->add_player_praise_news(person_3, (s32)club, 52, fixture);
                                value_7 = 1;
                            }
                        }
                    }
                    person_3->player->morale = *(s8 *)(row - 4);
                    person_3->player->current_reputation = *(s16 *)(row + 3);
                    person_3->player->home_reputation = *(s16 *)(row + 5);
                    person_3->player->world_reputation = *(s16 *)(row + 7);
                    if (clubs[*(s32 *)match_stats_2].nation == clubs[*(s32 *)(match_stats_2 + 4)].nation && *(s8 *)(row - 8) != 0 && ((PlayerStats2 *)player_stats)->get_weighted_stat(person_3->player, 6, 11, 6.5) != 0.0) {
                        nation = person_3->nation;
                        if (nation != 0) {
                            nation_2 = club->nation;
                            if (nation_2 != 0 && nation->actual_region != nation_2->actual_region) {
                                player = person_3->player;
                                if (player != 0 && player->current_reputation > 0x1676 && person_3->ambition > 10 && person_3->loyalty < 15 && (person_3->sportsmanship < 10 || person_3->temperament < 10) && (*(s32 *)nation == g_009cf300 && random_below(3) == 0 || random_below(10) == 0)) {
                                    contract = contract_manager_2->find_contract_with_club(person_3, club);
                                    if (contract != 0 && (s8)(((StaffContracts *)contract)->get_concerns() & 32) == 0) {
                                        ((StaffContracts *)contract)->add_concern(32);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            row += 73;
            count_2--;
        }
        value_3 = 0;
        value_5 = 0;
        rating_change = 0;
        value_4 = *(s32 *)(value + 388);
        if (value_4 > -1) {
            person = (Person *)(*(s32 *)g_00ae23bc + value_4 * 110);
            if (person != 0) {
                non_player_6 = person->non_player;
                value_3 = 0;
                value_5 = 0;
                rating_change = 0;
                if (non_player_6 != 0) {
                    current_reputation_3 = non_player_6->current_reputation;
                    rating_change = *(s16 *)(value + 392) - current_reputation_3;
                    non_player_6->current_reputation = current_reputation_3 + rating_change;
                    non_player_4 = person->non_player;
                    home_reputation_3 = non_player_4->home_reputation;
                    value_5 = *(s16 *)(value + 394) - home_reputation_3;
                    non_player_4->home_reputation = home_reputation_3 + value_5;
                    non_player_2 = person->non_player;
                    world_reputation_3 = non_player_2->world_reputation;
                    value_3 = *(s16 *)(value + 396) - world_reputation_3;
                    non_player_2->world_reputation = world_reputation_3 + value_3;
                }
            }
            count = -1;
            value_2 = 255;
            person_2 = person;
            do {
                if (count == -1) {
                    assistant_manager = club->assistant_manager;
                } else {
                    assistant_manager = club->coaches[count];
                }
                if (assistant_manager != 0 && assistant_manager != person_2) {
                    non_player_7 = assistant_manager->non_player;
                    if (non_player_7 != 0) {
                        non_player_7->current_reputation += (s32)((double)rating_change * 0.25);
                        non_player_5 = assistant_manager->non_player;
                        current_reputation_2 = non_player_5->current_reputation;
                        if (current_reputation_2 < 1) {
                            current_reputation = 1;
                        } else if (current_reputation_2 > 0x2710) {
                            current_reputation = 0x2710;
                        } else {
                            current_reputation = current_reputation_2;
                        }
                        non_player_5->current_reputation = current_reputation;
                        assistant_manager->non_player->home_reputation += (s32)((double)value_5 * 0.25);
                        non_player_3 = assistant_manager->non_player;
                        home_reputation_2 = non_player_3->home_reputation;
                        if (home_reputation_2 < 1) {
                            home_reputation = 1;
                        } else if (home_reputation_2 > 0x2710) {
                            home_reputation = 0x2710;
                        } else {
                            home_reputation = home_reputation_2;
                        }
                        non_player_3->home_reputation = home_reputation;
                        assistant_manager->non_player->world_reputation += (s32)((double)value_3 * 0.25);
                        non_player = assistant_manager->non_player;
                        world_reputation_2 = non_player->world_reputation;
                        if (world_reputation_2 < 1) {
                            world_reputation = 1;
                        } else if (world_reputation_2 > 0x2710) {
                            world_reputation = 0x2710;
                        } else {
                            world_reputation = world_reputation_2;
                        }
                        count = value_2;
                        non_player->world_reputation = world_reputation;
                        person_2 = person;
                    }
                }
                count++;
                value_2 = (u8)count;
            } while (count < 5);
        }
        club->reputation = *(s16 *)(value + 398);
    }
    return (u8)team;
}
