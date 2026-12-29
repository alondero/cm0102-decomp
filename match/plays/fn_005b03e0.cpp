#include "game.h"
#pragma optimize("p", on)

u8 FogOfWar::compute_fog_level(Person *viewer, Person *target)
{
    s16 years_since_club;
    Club *club;
    NonPlayer *non_player;
    Player *player;
    Nation *nation;
    s32 national_job_nation;
    s8 value;
    s8 value_2;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s32 same_nation;
    s16 years_since_club_2;
    Club *club_2;
    NonPlayer *non_player_2;
    Player *player_2;
    s32 value_6;
    NonPlayer *non_player_3;
    Player *player_3;
    s32 value_7;
    s16 years_since_club_3;
    Club *club_3;
    s32 same_division;
    Player *player_4;
    Nation *nation_2;
    Club *club_4;
    Nation *nation_3;
    Club *club_5;
    s32 national_job_nation_2;
    Club *club_6;
    Nation *national_job_nation_3;
    same_nation = 0;
    player_4 = target->player;
    value_3 = 0;
    value = 0;
    if (player_4 == 0) {
        return 3;
    }
    nation_2 = target->nation;
    nation_3 = viewer->nation;
    if (nation_3 == nation_2) {
        same_nation = 1;
    }
    national_job_nation_3 = target->national_job_nation;
    if (national_job_nation_3 != 0 && national_job_nation_3 == viewer->national_job_nation) {
        return 3;
    }
    club_3 = viewer->club;
    if (club_3 != 0) {
        club_6 = target->club;
        if (club_6 != 0) {
            if (club_3->nation == club_6->nation) {
                goto L14_l;
            }
        }
    }
    national_job_nation_2 = (s32)viewer->national_job_nation;
    value_7 = 0;
    if (national_job_nation_2 != 0) {
        club_5 = target->club;
        value_7 = 0;
        if (club_5 != 0) {
            value_7 = 0;
            if (*(s32 *)(national_job_nation_2 + 83) != (s32)club_5->nation) {
                goto L15_l;
            }
        } else {
            goto L15_l;
        }
    } else {
        goto L15_l;
    }
L14_l:;
    ;
    value_7 = 1;
L15_l:;
    ;
    club_4 = target->club;
    value_6 = 0;
    if (club_4 != 0) {
        value_6 = 0;
        if (club_4->nation == nation_3) {
            value_6 = 1;
        }
    }
    same_division = 0;
    if (club_3 != 0) {
        if (club_3->nation == nation_2) {
            value_3 = 1;
        }
        value_2 = value_3;
        value_4 = value_3;
        value_5 = value_3;
        value = value_3;
        same_division = 0;
        if (club_3 != 0) {
            same_division = 0;
            value = value_5;
            if (club_4 != 0) {
                same_division = 0;
                value = value_4;
                if (club_3->division == club_4->division) {
                    same_division = 1;
                    value = value_2;
                }
            }
        }
    }
    if (target != 0 && nation_2 != 0 && ((double)(nation_2->reputation / 10) * (double)*(u8 *)&target->international_caps > 8.5 || player_4->world_reputation > 0x1482)) {
        return 3;
    }
    if ((s8)same_division != 0 && *(s8 *)&target->year_of_birth > 19) {
        return 3;
    }
    if (club_3 != 0 && target != 0) {
        years_since_club_3 = ((PlayerStats *)player_stats)->get_years_since_club(target, club_3);
        if (years_since_club_3 != -1 && years_since_club_3 < 2) {
            return 3;
        }
    }
    if ((s8)value_7 != 0) {
        player_3 = target->player;
        if (player_3 != 0) {
            if (player_3->current_reputation > 0x109a) {
                goto L45_l;
            }
        } else {
            non_player_3 = target->non_player;
            if (non_player_3 != 0 && non_player_3->current_reputation > 0x109a) {
                goto L45_l;
            }
        }
        if (*(s8 *)&target->year_of_birth > 21) {
            return 2;
        }
        goto L56_l;
    L45_l:;
        ;
        return 3;
    }
    if ((s8)value_6 != 0) {
        player_2 = target->player;
        if (player_2 != 0) {
            if (player_2->current_reputation > 0x109a) {
                goto L54_l;
            }
        } else {
            non_player_2 = target->non_player;
            if (non_player_2 != 0 && non_player_2->current_reputation > 0x109a) {
                goto L54_l;
            }
        }
        if (*(s8 *)&target->year_of_birth > 23) {
            return 2;
        }
        goto L56_l;
    L54_l:;
        ;
        return 3;
    }
    if ((s8)same_nation == 0 && value == 0) {
        national_job_nation = (s32)viewer->national_job_nation;
        if (national_job_nation != 0) {
            nation = (Nation *)*(s32 *)(national_job_nation + 83);
            if (nation != 0 && nation->number_of_staff < 1000 && nation == target->nation) {
                goto L80_l;
            }
        }
        return 0;
    }
    player = target->player;
    if (player != 0) {
        if (player->current_reputation > 0x109a) {
            goto L74_l;
        }
    } else {
        non_player = target->non_player;
        if (non_player != 0 && non_player->current_reputation > 0x109a) {
            goto L74_l;
        }
    }
    if (*(s8 *)&target->year_of_birth > 23) {
        return 2;
    }
    club = viewer->club;
    if (club != 0 && target != 0) {
        years_since_club = ((PlayerStats *)player_stats)->get_years_since_club(target, club);
        if (years_since_club != -1 && years_since_club < 3) {
            return 2;
        }
        goto L80_l;
    }
    goto L80_l;
L74_l:;
    ;
    return 3;
L56_l:;
    ;
    club_2 = viewer->club;
    if (club_2 != 0 && target != 0) {
        years_since_club_2 = ((PlayerStats *)player_stats)->get_years_since_club(target, club_2);
        if (years_since_club_2 != -1 && years_since_club_2 < 3) {
            return 2;
        }
    }
L80_l:;
    ;
    return 1;
}
