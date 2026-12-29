#include "game.h"
#pragma optimize("p", on)

void update_manager_reputation(s32 record, Club *club, Person *opponent, Preferences *fixture, float rating, s8 is_league, s8 update_world)
{
    s16 value;
    s16 value_2;
    s16 world_reputation;
    NonPlayer *non_player;
    Person *person;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s8 stadium;
    s8 stadium_2;
    double number;
    float number_2;
    s16 value_6;
    s16 value_7;
    s16 value_8;
    s16 value_9;
    s16 value_10;
    s16 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s16 value_15;
    double number_3;
    double number_4;
    double number_5;
    double *player_stats_2;
    double number_6;
    s16 value_16;
    s32 value_17;
    double number_7;
    double *player_stats_3;
    double number_8;
    double *player_stats_4;
    float number_9;
    float number_10;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s16 home_reputation;
    s32 unused;
    s32 value_21;
    double number_11;
    float number_12;
    s16 value_22;
    s32 value_23;
    s8 value_24;
    s8 value_25;
    s16 value_26;
    s16 value_27;
    s32 value_28;
    double number_13;
    s16 value_29;
    float number_14;
    float number_15;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s16 current_reputation;
    double number_16;
    float number_17;
    s16 value_33;
    s32 value_34;
    s8 value_35;
    NonPlayer *non_player_2;
    s32 value_36;
    s32 value_37;
    double number_18;
    float number_19;
    float number_20;
    s16 value_38;
    s16 value_39;
    s16 value_40;
    s16 disliked_staff;
    s16 value_41;
    s32 disliked_club;
    Nation *nation;
    person = (Person *)*(s32 *)(record + 27);
    if (person != 0) {
        non_player_2 = person->non_player;
        if (non_player_2 != 0) {
            if (*(s32 *)fixture == -2) {
                stadium_2 = 5;
            } else {
                if (*(s8 *)((s32)fixture + 64) != 0) {
                    stadium_2 = (*(s16 *)((s32)opponent + 128) / 500 + *(s16 *)&fixture->disliked_clubs[1]->stadium) / 2;
                } else {
                    stadium_2 = *(s8 *)&fixture->disliked_clubs[1]->stadium;
                }
                if (stadium_2 > 20) {
                    stadium_2 = 20;
                }
            }
            value_35 = non_player_2->current_reputation / 1000 + 16;
            if (value_35 < 22) {
                value_35 = 22;
            }
            value_9 = stadium_2;
            value_10 = stadium_2;
            value_8 = stadium_2;
            if (is_human_club(club) == 0) {
                if (*(s32 *)fixture == -2) {
                    nation = club->nation;
                    if (nation != 0 && nation == person->nation) {
                        goto L22_l;
                    }
                }
                disliked_club = (s32)fixture->disliked_clubs[1];
                if ((disliked_club == 0 || *(s32 *)(disliked_club + 93) != (s32)person->nation) && club->nation != person->nation) {
                    value_25 = person->non_player->home_reputation / 1000 + 16;
                    if (value_25 < 22) {
                        value_25 = 22;
                    }
                    value_23 = ((s16)(-(stadium_2 * 10) + 202) + (s16)(value_25 - stadium_2)) / 2;
                    value_21 = 2;
                    if ((s16)value_23 < 4) {
                        value_23 = 4;
                        value_21 = 2;
                    }
                    goto L25_l;
                }
            }
        L22_l:;
            ;
            value_24 = person->non_player->home_reputation / 1000 + 16;
            if (value_24 < 22) {
                value_24 = 22;
            }
            value_23 = (u16)value_24 - stadium_2;
            value_21 = 1;
        L25_l:;
            ;
            if (is_human_club(club) != 0) {
                value_14 = person->non_player->world_reputation / 1000 + 16;
                if (value_14 < 21) {
                    value_14 = 21;
                }
                value_11 = value_14 - stadium_2;
                value_4 = 1;
                stadium = stadium_2;
            } else {
                value_4 = 2;
                if (*(s8 *)((s32)fixture + 58) == 8) {
                    value_41 = *(s16 *)((s32)fixture + 50);
                    value_4 = 1;
                    if (value_41 != 1055 && value_41 != 1056 && value_41 != 1057 && value_41 != 1058 && value_41 != 1059 && value_41 != 1060 && value_41 != 1061 && value_41 != 1062) {
                        disliked_staff = *(s16 *)&fixture->disliked_staff[2];
                        if (disliked_staff != 120 && disliked_staff != 121 && disliked_staff != 122 && disliked_staff != 123 && disliked_staff != 124 && disliked_staff != 130 && disliked_staff != 131 && disliked_staff != 132 && disliked_staff != 133 && disliked_staff != 134 && disliked_staff != 135 && disliked_staff != 150 && disliked_staff != 151 && disliked_staff != 152 && disliked_staff != 153 && disliked_staff != 154 && disliked_staff != 155) {
                            value_4 = 1;
                        } else {
                            value_13 = person->non_player->world_reputation / 1000 + 16;
                            if (value_13 < 21) {
                                value_13 = 21;
                            }
                            stadium = *(s8 *)&fixture->disliked_clubs[1]->stadium;
                            value_8 = stadium;
                            value_11 = value_13 - value_8;
                            goto L62_l;
                        }
                    } else {
                        value_12 = person->non_player->world_reputation / 1000 + 16;
                        if (value_12 < 21) {
                            value_12 = 21;
                        }
                        value_11 = value_12 - stadium_2 + 1;
                        stadium = stadium_2;
                        value_8 = value_10;
                        goto L62_l;
                    }
                }
                value_11 = -(stadium_2 * 10) + 202;
                stadium = stadium_2;
                value_8 = value_9;
            }
        L62_l:;
            ;
            player_stats_2 = (double *)player_stats;
            if (is_league != 0) {
                if (player_stats_2[5] != 0.0) {
                    number_5 = player_stats_2[4] / player_stats_2[5];
                    goto L68_l;
                }
            } else if (player_stats_2[3] != 0.0) {
                number_5 = player_stats_2[2] / player_stats_2[3];
                goto L68_l;
            }
            number_5 = 6.8;
        L68_l:;
            ;
            number_4 = (rating - number_5) * 1.2999999523162842;
            non_player = person->non_player;
            home_reputation = non_player->home_reputation;
            value_20 = (u16)home_reputation;
            number_3 = ((double)stadium * 0.5 + 5.0) * number_4 * 50.0;
            number_13 = (double)home_reputation;
            value_28 = (s32)(number_13 + number_3);
            value_27 = value_28;
            value_26 = value_28;
            current_reputation = non_player->current_reputation;
            value_32 = (u16)current_reputation;
            number_18 = (double)current_reputation;
            value_37 = (s32)(number_18 + number_3);
            world_reputation = non_player->world_reputation;
            number_6 = (double)world_reputation;
            value_15 = (s32)(number_6 + number_3);
            if (update_world != 0) {
                player_stats_4 = (double *)player_stats;
                if (is_league != 0) {
                    if (player_stats_4[5] != 0.0) {
                        number_8 = player_stats_4[4] / player_stats_4[5];
                        goto L75_l;
                    }
                } else if (player_stats_4[3] != 0.0) {
                    number_8 = player_stats_4[2] / player_stats_4[3];
                    goto L75_l;
                }
                number_8 = 6.8;
            L75_l:;
                ;
                value_17 = (s32)((double)(stadium * 250) * rating / number_8);
                if (number_4 < 0.0) {
                    player_stats_3 = (double *)player_stats;
                    if (is_league != 0) {
                        if (player_stats_3[5] != 0.0) {
                            number_7 = player_stats_3[4] / player_stats_3[5];
                            goto L82_l;
                        }
                    } else if (player_stats_3[3] != 0.0) {
                        number_7 = player_stats_3[2] / player_stats_3[3];
                        goto L82_l;
                    }
                    number_7 = 6.8;
                L82_l:;
                    ;
                    value_17 = (s32)((double)(s16)value_17 * rating / number_7);
                }
                value_16 = value_17;
                value_29 = value_17;
                if ((s16)value_17 > (s16)value_37) {
                    value_37 = value_17;
                }
                if ((s16)value_17 > (s16)value_28) {
                    value_26 = value_29;
                }
                if ((s16)value_17 > value_15) {
                    value_15 = value_16;
                }
            } else {
                value_26 = value_27;
            }
            value_34 = (s16)(value_35 - stadium_2);
            number_20 = 2.0 - number_18 * 0.0001;
            number_15 = 2.0 - number_13 * 0.0001;
            value_36 = (value_34 - 1) * current_reputation + (s16)value_37;
            number_10 = 2.0 - number_6 * 0.0001;
            value_22 = (((s16)value_23 - 1) * home_reputation + value_26) / (s16)value_23;
            value_6 = ((value_11 - 1) * world_reputation + value_15) / value_11;
            value_7 = value_8 * 300 + 4000;
            value_40 = value_7;
            if (value_7 <= current_reputation) {
                value_40 = current_reputation;
            }
            value_33 = value_36 / value_34;
            if (value_33 >= value_40) {
                value_33 = current_reputation;
                if (value_7 > current_reputation) {
                    value_33 = value_7;
                }
            }
            number_19 = (double)current_reputation;
            number_16 = number_19 - number_20 * 250.0;
            number_17 = (double)value_33;
            if (number_16 <= number_17) {
                number_16 = number_20 * 300.0 + number_19;
                if (number_16 >= number_17) {
                    number_16 = number_17;
                }
            }
            value_30 = (s32)number_16;
            value_39 = value_7;
            if (value_7 <= home_reputation) {
                value_39 = home_reputation;
            }
            if (value_22 >= value_39) {
                value_22 = value_7;
                if (value_7 <= home_reputation) {
                    value_22 = home_reputation;
                }
            }
            number_14 = (double)home_reputation;
            number_11 = number_14 - number_15 * 250.0;
            number_12 = (double)value_22;
            if (number_11 <= number_12) {
                number_11 = number_15 * 375.0 + number_14;
                if (number_11 >= number_12) {
                    number_11 = number_12;
                }
            }
            value_18 = (s32)number_11;
            value_38 = value_7;
            if (value_7 <= world_reputation) {
                value_38 = world_reputation;
            }
            if (value_6 >= value_38) {
                value_6 = value_7;
                if (value_7 <= world_reputation) {
                    value_6 = world_reputation;
                }
            }
            number_9 = (double)world_reputation;
            number = number_9 - number_10 * 500.0;
            number_2 = (double)value_6;
            if (number <= number_2) {
                number = (double)(stadium * 100) * number_10 + number_9;
                if (number >= number_2) {
                    number = number_2;
                }
            }
            value = (s32)number;
            value_5 = stadium * 400;
            value_19 = value_5 / (s16)value_21;
            if (value_19 < 0x1388) {
                value_19 = 0x1388;
            } else if (value_19 > 0x2710) {
                value_19 = 0x2710;
            }
            if ((s16)value_19 <= home_reputation) {
                value_19 = value_20;
            }
            if ((s16)value_18 > (s16)value_19) {
                value_18 = value_19;
            }
            if ((s16)value_18 < 1) {
                value_18 = 1;
            }
            if (value_5 < 0x1388) {
                value_31 = 0x1388;
            } else {
                value_31 = 0x2710;
                if (value_5 <= 0x2710) {
                    value_31 = value_5;
                }
            }
            if ((s16)value_31 <= current_reputation) {
                value_31 = value_32;
            }
            if ((s16)value_30 > (s16)value_31) {
                value_30 = value_31;
            }
            if ((s16)value_30 < 1) {
                value_30 = 1;
            }
            value_3 = value_5 / (s16)value_4;
            if (value_3 < 3000) {
                value_3 = 3000;
            } else if (value_3 > 0x2710) {
                value_3 = 0x2710;
            }
            value_2 = value_3;
            if ((s16)value_3 <= world_reputation) {
                value_2 = world_reputation;
            }
            if (value > value_2) {
                value = value_2;
            }
            if (value < 1) {
                value = 1;
            }
            *(s16 *)record = value_30;
            *(s16 *)(record + 2) = value_18;
            *(s16 *)(record + 4) = value;
        }
    }
}
