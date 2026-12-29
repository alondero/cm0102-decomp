#include "game.h"
extern "C" s32 g_00adadfc;
#pragma optimize("p", on)

u16 get_club_standing_for_person(Club *club, Person *person)
{
    s32 value;
    Preferences *preferences_2;
    Club *club_2;
    s32 unused;
    s32 preference_bonus;
    double number;
    double position_factor;
    s32 position;
    s16 team_count;
    s32 competition;
    Competition *division;
    char *club_record;
    u8 value_2;
    double number_2;
    s8 last_position;
    s32 value_3;
    double weighted_stat;
    s16 value_4;
    Preferences *preferences_3;
    Club *club_3;
    s32 unused_2;
    division = club->division;
    if (division == 0) {
        return club->reputation;
    }
    competition = *(s32 *)(g_00adadfc + *(s32 *)division * 4);
    if (competition != 0 && division->reputation * 500 > club->reputation) {
        club_record = ((CompStats *)*(s32 *)(competition + 8))->find_club_record(club);
        if (club_record == 0) {
            return 0;
        }
        team_count = *(s16 *)(competition + 62);
        position = *(u8 *)(club_record + 115) - 1;
        if (team_count != 0 && team_count != 20) {
            position = position * 20 / team_count;
        }
        if (position < 0) {
            position = 0;
        } else if (position > 19) {
            position = 19;
        }
        position_factor = ((double *)g_009b59c0)[position];
        value_2 = *(u8 *)(club_record + 4);
        if (value_2 < 20) {
            if (club->last_division == club->division) {
                if (team_count != 0 && team_count != 20) {
                    value_3 = (club->last_position * 20 - 20) / team_count;
                    if (value_3 < 0) {
                        number_2 = *(double *)g_009b59c0;
                        goto L26_l;
                    }
                    if (value_3 > 19) {
                        value_3 = 19;
                    }
                    number_2 = ((double *)g_009b59c0)[value_3];
                    goto L26_l;
                }
                last_position = club->last_position;
                if (last_position > 0 && last_position < 21) {
                    number_2 = ((double *)g_009b59b8)[last_position];
                    goto L26_l;
                }
            }
            number_2 = 1.3;
        L26_l:;
            ;
            position_factor = ((double)(-value_2 + 20) * number_2 + (double)value_2 * position_factor) * 0.05;
        }
        preference_bonus = 0;
        if (person != 0) {
            preference_bonus = 0;
            if (person->player != 0) {
                club_3 = club_of(person);
                if (club_3 == club) {
                    weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 20, position_factor);
                    preferences_3 = person->preferences;
                    position_factor = (weighted_stat + position_factor) * 0.5;
                    preference_bonus = 0;
                    if (preferences_3 != 0) {
                        if (preferences_3->favourite_clubs[0] != club && preferences_3->favourite_clubs[1] != club && preferences_3->favourite_clubs[2] != club) {
                            preference_bonus = 0;
                            if (preferences_3 != 0) {
                                if (preferences_3->disliked_clubs[0] != club && preferences_3->disliked_clubs[1] != club) {
                                    preference_bonus = 0;
                                    if (preferences_3->disliked_clubs[2] != club) {
                                        goto L44_l;
                                    }
                                }
                                preference_bonus = -500;
                            }
                        } else {
                            preference_bonus = 500;
                        }
                    }
                } else {
                    preference_bonus = 0;
                }
            }
        }
    L44_l:;
        ;
        number = position_factor * 14.0 - 18.0;
        value_4 = club->division->reputation * 500;
        if (number < 0.0) {
            number = 0.0;
        } else if (number > 10.0) {
            number = 10.0;
        }
        return (s32)(((10.0 - number) * (double)club->reputation + (double)value_4 * number) * 0.1) + preference_bonus;
    }
    value = 0;
    if (person != 0) {
        value = 0;
        if (person->player != 0) {
            club_2 = club_of(person);
            value = 0;
            if (club_2 == club) {
                preferences_2 = person->preferences;
                value = 0;
                if (preferences_2 != 0) {
                    if (preferences_2->favourite_clubs[0] == club || preferences_2->favourite_clubs[1] == club || preferences_2->favourite_clubs[2] == club) {
                        return club->reputation + 500;
                    }
                    value = 0;
                    if (preferences_2 != 0) {
                        if (preferences_2->disliked_clubs[0] != club && preferences_2->disliked_clubs[1] != club) {
                            value = 0;
                            if (preferences_2->disliked_clubs[2] != club) {
                                goto L65_l;
                            }
                        }
                        value = -500;
                    }
                }
            }
        }
    }
L65_l:;
    ;
    return club->reputation + value;
}
