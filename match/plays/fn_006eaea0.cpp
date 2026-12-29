#include "match.h"

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 JAPAN;  // g_009cf36c
extern "C" s32 FRIENDLY;  // g_009cf668
extern "C" u8 g_00a15ff4[];
extern "C" s32 g_00adadfc;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 player_count;  // g_00ae236c
extern "C" s32 players;  // g_00ae23c4
extern "C" s32 competitions;  // g_00ae23d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u16 game_year;  // g_00ae2c92
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00b63d28;
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 training_manager;  // g_00de1f44
extern "C" u8 text_buffer[];  // g_00de1f64
s32 has_club_league_table(s32);  // fn_004b0700
void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
s32 is_human_club(s32);  // fn_0053b900
s32 is_youth_national_team(s32);  // fn_005409b0
s8 scale_staff_attribute(s32, s32);  // fn_00544410
s32 has_contract_status_flags(s32, s32);  // fn_00544520
s32 get_club_default_lookup(s32, s32);  // fn_00547770
s32 does_club_favour_person(s32, s32);  // fn_00547790
s32 does_club_dislike_person(s32, s32);  // fn_005477d0
s32 is_disliked_person_of(s32, s32);  // fn_00547840
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" double pow(double, double);
struct T {
    s32 is_club_still_competing(s32);  // fn_0048f150
    s32 find_club_record(s32);  // fn_004a4850
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s8 is_friendly_match();  // fn_006d4280
    void set_up_match_player(s32, s32, s8, u32, u32);  // fn_006eaea0
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
    s16 count_club_appearances(s32, s32);  // fn_007c3a40
    s16 count_club_appearances_2(s32, s32);  // fn_007c3bb0
    s16 count_career_appearances(s32);  // fn_007c3d20
    double get_season_figure(s32, s32);  // fn_007c47b0
    void update_player_training(s32, s32);  // fn_008b1750
};

#pragma optimize("p", on)
void T::set_up_match_player(s32 engine, s32 person, s8 team, u32 shirt, u32 position_slot)
{
    s32 self = (s32)this;
    s8 colour_set;
    s32 value;
    s32 contract;
    s32 club;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 person_2;
    s32 club_record;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 club_2;
    s8 result;
    s32 value_9;
    s32 staff;
    s32 value_10;
    s32 club_3;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 result_2;
    s32 value_14;
    s8 value_15;
    double number;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s8 result_3;
    double limit;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    double number_2;
    double number_3;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 club_4;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s8 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 club_5;
    s32 value_44;
    s8 result_4;
    s32 value_45;
    s32 club_6;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 club_7;
    s32 value_53;
    s32 competition_id;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 opponent_club;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s8 value_63;
    double match_fitness;
    s32 club_8;
    s32 value_64;
    s32 value_65;
    s32 result_5;
    s32 value_66;
    s32 value_67;
    s32 player;
    s8 value_68;
    value_63 = *(s8 *)&position_slot;
    contract = 0;
    value_68 = *(s8 *)&shirt;
    *(s32 *)(self + 414) = engine;
    *(s32 *)(self + 105) = person;
    *(s8 *)self = value_68;
    *(s8 *)(self + 46) = value_63;
    player = *(s32 *)(person + 97);
    if (player != 0) {
        *(s32 *)(self + 109) = player;
    } else {
        value_67 = *(s32 *)(self + 414);
        if (team != 0) {
            value_66 = *(s32 *)(*(s32 *)(value_67 + 0x4792) + 32);
        } else {
            value_66 = *(s32 *)(*(s32 *)(value_67 + 0x4792) + 28);
        }
        print_to_text((u32)text_buffer, (u32)g_00a15ff4, *(s32 *)person, *(s32 *)(person + 4), *(s32 *)(person + 8), value_66 + 4);
        result_5 = random_below(player_count);
        *(s32 *)(self + 109) = players + result_5 * 70;
    }
    value_65 = *(s32 *)(self + 105);
    if (value_65 != 0 && *(s32 *)value_65 >= *(s32 *)person_count) {
        *(s8 *)(self + 23) = 10;
    } else {
        *(s8 *)(self + 23) = *(s8 *)(*(s32 *)(self + 109) + 69);
    }
    if (person == 0 || *(s32 *)person < *(s32 *)person_count) {
        value_64 = *(s32 *)(self + 414);
        if (*(s8 *)(self + 39) != 0) {
            club_8 = *(s32 *)(*(s32 *)(value_64 + 0x4792) + 32);
        } else {
            club_8 = *(s32 *)(*(s32 *)(value_64 + 0x4792) + 28);
        }
        contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club_8);
    }
    *(s16 *)(self + 71) = *(s16 *)(*(s32 *)(self + 109) + 11);
    *(s16 *)(self + 73) = *(s16 *)(*(s32 *)(self + 109) + 9);
    *(s16 *)(self + 75) = *(s16 *)(*(s32 *)(self + 109) + 13);
    if (team != 0) {
        *(s32 *)(self + 249) = *(s32 *)(*(s32 *)(*(s32 *)(self + 414) + 0x4792) + 32);
        opponent_club = *(s32 *)(*(s32 *)(*(s32 *)(self + 414) + 0x4792) + 28);
    } else {
        *(s32 *)(self + 249) = *(s32 *)(*(s32 *)(*(s32 *)(self + 414) + 0x4792) + 28);
        opponent_club = *(s32 *)(*(s32 *)(*(s32 *)(self + 414) + 0x4792) + 32);
    }
    match_fitness = (double)((T *)g_00b63d28)->get_match_fitness(person, 0);
    *(float *)(self + 77) = match_fitness;
    *(float *)(self + 81) = match_fitness;
    ((T *)training_manager)->update_player_training(person, 0);
    *(s32 *)(self + 89) = 0;
    if (((T *)g_00b63d28)->get_injury_state(person) == 2) {
        *(s8 *)(self + 25) = -2;
    } else if (value_63 >= 0 && value_63 <= 10) {
        *(s8 *)(self + 25) = value_63;
        value_62 = *(s32 *)(self + 414);
        if (value_62 != 0) {
            *(s16 *)(self + 444) = ((T *)value_62)->get_outfield_slot_value(self);
        } else {
            *(s16 *)(self + 444) = 0;
        }
    } else {
        *(s8 *)(self + 25) = -1;
        *(s16 *)(self + 53) = 0x1900;
        *(s16 *)(self + 444) = 0;
    }
    *(s8 *)(self + 31) = -1;
    value_60 = *(s32 *)(self + 105);
    *(s8 *)(self + 34) = -1;
    *(s8 *)(self + 32) = -1;
    *(s8 *)(self + 33) = -1;
    value_61 = -(*(s8 *)(value_60 + 93) * 2) + 50;
    *(s16 *)(self + 49) = 0;
    *(float *)(self + 418) = (double)value_61;
    if (does_club_favour_person(value_60, opponent_club) != 0) {
        *(s16 *)(self + 49) += 10;
    } else if (does_club_dislike_person(*(s32 *)(self + 105), opponent_club) != 0) {
        *(s16 *)(self + 49) -= 20;
    }
    value_59 = *(s32 *)(self + 249);
    if (value_59 == *(s32 *)(opponent_club + 179) || value_59 == *(s32 *)(opponent_club + 183) || value_59 == *(s32 *)(opponent_club + 187)) {
        *(s16 *)(self + 49) -= 10;
    }
    *(s16 *)(self + 51) = 10;
    if (does_club_favour_person(*(s32 *)(self + 105), value_59) != 0) {
        *(s16 *)(self + 51) += 30;
    } else if (does_club_dislike_person(*(s32 *)(self + 105), *(s32 *)(self + 249)) != 0) {
        *(s16 *)(self + 51) -= 10;
    }
    club_7 = *(s32 *)(self + 249);
    if (club_7 == *(s32 *)(opponent_club + 179) || club_7 == *(s32 *)(opponent_club + 183) || club_7 == *(s32 *)(opponent_club + 187)) {
        *(s16 *)(self + 51) += 5;
    }
    value_58 = *(s32 *)(self + 414);
    *(s8 *)(self + 29) = 0;
    *(s8 *)(self + 30) = 0;
    *(s16 *)(self + 57) = 0;
    *(s8 *)(self + 47) = 0;
    if (*(s8 *)(value_58 + 0x8ebb) != 0) {
        value_57 = *(s32 *)(value_58 + 0x4792);
        if (team == 0) {
            if (*(s8 *)(value_57 + 64) != 0) {
            } else {
                goto L67_l;
            }
        } else if (*(s8 *)(value_57 + 65) == 0) {
            goto L67_l;
        }
        if ((person == 0 || *(s32 *)person < *(s32 *)person_count) && *(s8 *)(value_57 + 58) != 1) {
            if (is_youth_national_team(club_7) == 0) {
                if (is_human_club(*(s32 *)(self + 249)) != 0) {
                    *(s8 *)(self + 48) = *(s8 *)(person + 34) == 0;
                    *(s16 *)(self + 61) = -1000;
                    *(s16 *)(self + 63) = *(u8 *)(person + 35);
                    *(s16 *)(self + 67) = -1000;
                    *(s16 *)(self + 69) = -1000;
                    *(s16 *)(self + 65) = -1000;
                    goto L72_l;
                }
                value_55 = *(s32 *)(self + 249);
                value_54 = *(s32 *)(value_55 + 83);
                if (*(s8 *)(value_54 + 284) != 0) {
                    value_56 = *(s32 *)(value_55 + 87);
                    if (value_56 != 0 && *(s32 *)(g_00adadfc + *(s32 *)value_56 * 4) != 0 && (*(s32 *)value_54 != JAPAN || game_year >= 2002)) {
                        *(s16 *)(self + 63) = -1000;
                        competition_id = *(s32 *)*(s32 *)(*(s32 *)(self + 414) + 0x4792);
                        if (competition_id > -1 && has_club_league_table(competition_id) != 0) {
                            *(s16 *)(self + 65) = (s32)((T *)player_stats)->get_season_figure(*(s32 *)(self + 109), 2);
                            *(s16 *)(self + 67) = ((T *)player_stats)->count_career_appearances(person);
                        } else {
                            *(s16 *)(self + 65) = -1000;
                            *(s16 *)(self + 67) = -1000;
                        }
                        *(s8 *)(self + 48) = ((T *)player_stats)->count_club_appearances(person, *(s32 *)(self + 249)) == 0;
                        *(s16 *)(self + 61) = ((T *)player_stats)->count_club_appearances_2(person, *(s32 *)(self + 249));
                        *(s16 *)(self + 69) = -1000;
                        value_53 = *(s32 *)(person + 57);
                        if (value_53 != 0 && get_club_default_lookup(value_53, (u32)game_date) != 0 && ((T *)player_stats)->get_weighted_stat(*(s32 *)(self + 109), 6, 1, 6.5) >= 3.0) {
                            *(s16 *)(self + 69) = (s32)((T *)player_stats)->get_weighted_stat(*(s32 *)(self + 109), 6, 2, 6.5);
                        }
                        goto L72_l;
                    }
                }
            }
            goto L71_l;
        }
    }
L67_l:;
    ;
    if (is_human_club(club_7) != 0 && is_youth_national_team(*(s32 *)(self + 249)) == 0 && *(s8 *)(*(s32 *)(*(s32 *)(self + 414) + 0x4792) + 64) != 0) {
        *(s8 *)(self + 48) = *(s8 *)(person + 34) == 0;
        *(s16 *)(self + 61) = -1000;
        *(s16 *)(self + 63) = *(u8 *)(person + 35);
        *(s16 *)(self + 67) = -1000;
        *(s16 *)(self + 69) = -1000;
        *(s16 *)(self + 65) = -1000;
        goto L72_l;
    }
L71_l:;
    ;
    *(s8 *)(self + 48) = 0;
    *(s16 *)(self + 61) = -1000;
    *(s16 *)(self + 63) = -1000;
    *(s16 *)(self + 65) = -1000;
    *(s16 *)(self + 67) = -1000;
    *(s16 *)(self + 69) = -1000;
L72_l:;
    ;
    value_52 = *(s32 *)(self + 109);
    if (*(s8 *)(value_52 + 48) > *(s8 *)(value_52 + 59)) {
        *(s8 *)(self + 44) = 0;
        *(s8 *)(self + 45) = 20 - *(s8 *)(value_52 + 59);
    } else {
        *(s8 *)(self + 44) = 1;
        *(s8 *)(self + 45) = 20 - *(s8 *)(value_52 + 48);
    }
    value_51 = *(s32 *)(person + 4);
    if (value_51 != 0) {
        value_48 = -1;
        *(s32 *)(self + 93) = *(s32 *)(value_51 + 51);
    } else {
        value_48 = -1;
        *(s32 *)(self + 93) = -1;
    }
    value_50 = *(s32 *)(person + 8);
    if (value_50 != 0) {
        *(s32 *)(self + 97) = *(s32 *)(value_50 + 51);
    } else {
        *(s32 *)(self + 97) = value_48;
    }
    value_49 = *(s32 *)(person + 12);
    if (value_49 != 0) {
        *(s32 *)(self + 101) = *(s32 *)(value_49 + 51);
    } else {
        *(s32 *)(self + 101) = value_48;
    }
    *(s8 *)(self + 39) = team;
    value_47 = *(s32 *)(self + 249);
    value_9 = 0;
    if (value_47 != 0) {
        value_9 = 0;
        if (*(s32 *)(value_47 + 83) != 0) {
            value_9 = 0;
            if (*(s16 *)(value_47 + 128) > 0x1676) {
                value_46 = *(s32 *)(self + 414);
                value_9 = 0;
                switch (team * 208 + value_46) {
                case -36914:
                    if (team != 0) {
                        club_6 = *(s32 *)(*(s32 *)(value_46 + 0x4792) + 32);
                    } else {
                        club_6 = *(s32 *)(*(s32 *)(value_46 + 0x4792) + 28);
                    }
                    value_9 = 0;
                    if (is_managed_by_human(club_6, 0, 1, 0, 0) == 0) {
                        value_9 = 0;
                        if (*(s8 *)(*(s32 *)(*(s32 *)(self + 249) + 83) + 284) == 0) {
                            value_9 = 1;
                        }
                    }
                    break;
                }
            }
        }
    }
    *(s8 *)(self + 280) = random_below(20);
    value_45 = *(s32 *)(self + 109);
    if (*(s8 *)(value_45 + 15) == 20) {
        result_4 = random_below(-*(s8 *)(value_45 + 33) + 35);
    } else {
        result_4 = random_below(-(*(s8 *)(value_45 + 33) * 2) + 60);
    }
    *(s8 *)(self + 281) = result_4;
    if (((T *)*(s32 *)(self + 414))->is_friendly_match() == 0 && (person == 0 || *(s32 *)person < *(s32 *)person_count)) {
        value_44 = *(s32 *)(self + 414);
        if (*(s8 *)(self + 39) != 0) {
            club_5 = *(s32 *)(*(s32 *)(value_44 + 0x4792) + 32);
        } else {
            club_5 = *(s32 *)(*(s32 *)(value_44 + 0x4792) + 28);
        }
        if (is_human_club(club_5) != 0) {
            number_2 = 5.0;
        } else if (contract != 0) {
            value_43 = (s8)((Bits4_4 *)(contract + 79))->field;
            switch (value_43) {
            default:
                number_3 = 3.0;
                break;
            case 3:
                number_3 = 0.75;
                break;
            case 2:
                number_3 = 0.5;
                break;
            case 1:
                number_3 = 0.3;
                break;
            }
            number_2 = ((double)*(s8 *)(contract + 68) * 0.005 + 1.0) * number_3;
        } else {
            number_2 = 1.0;
        }
        value_18 = *(s32 *)(self + 414);
        value_17 = *(s32 *)(value_18 + 0x4792);
        if (*(s8 *)(value_17 + 64) != 0) {
            if (*(s8 *)(self + 39) == 0) {
                value_19 = *(s32 *)(value_17 + 32);
            } else {
                value_19 = *(s32 *)(*(s32 *)(value_18 + 0x4792) + 28);
            }
            value_16 = (*(s16 *)(value_19 + 128) / 500 + *(s16 *)(*(s32 *)(value_17 + 20) + 105)) / 2;
        } else {
            value_16 = *(s8 *)(*(s32 *)(value_17 + 20) + 105);
        }
        value_34 = *(s8 *)(self + 39);
        value_42 = *(s32 *)(value_18 + 0x4792);
        if (value_34 != 0) {
            value_41 = *(s32 *)(value_42 + 32);
        } else {
            value_41 = *(s32 *)(value_42 + 28);
        }
        value_40 = *(s32 *)(value_18 + 0x4792);
        if (value_34 == 0) {
            value_39 = *(s32 *)(value_40 + 32);
        } else {
            value_39 = *(s32 *)(value_40 + 28);
        }
        if (*(s32 *)(value_41 + 179) != value_39) {
            value_38 = *(s32 *)(value_18 + 0x4792);
            if (value_34 != 0) {
                value_37 = *(s32 *)(value_38 + 32);
            } else {
                value_37 = *(s32 *)(value_38 + 28);
            }
            value_36 = *(s32 *)(value_18 + 0x4792);
            if (value_34 == 0) {
                value_35 = *(s32 *)(value_36 + 32);
            } else {
                value_35 = *(s32 *)(value_36 + 28);
            }
            if (*(s32 *)(value_37 + 183) != value_35) {
                value_33 = *(s32 *)(value_18 + 0x4792);
                if (value_34 != 0) {
                    value_32 = *(s32 *)(value_33 + 32);
                } else {
                    value_32 = *(s32 *)(value_33 + 28);
                }
                if (value_34 == 0) {
                    value_31 = *(s32 *)(*(s32 *)(value_18 + 0x4792) + 32);
                } else {
                    value_31 = *(s32 *)(*(s32 *)(value_18 + 0x4792) + 28);
                }
                if (*(s32 *)(value_32 + 187) != value_31) {
                    goto L145_l;
                }
            }
        }
        value_16 += 10;
    L145_l:;
        ;
        value_30 = *(s32 *)value_17;
        if (value_30 > -1 && *(s32 *)(g_00adadfc + value_30 * 4) == 0) {
            *(s32 *)value_17 = FRIENDLY;
            *(s32 *)(*(s32 *)(*(s32 *)(self + 414) + 0x4792) + 20) = FRIENDLY * 107 + competitions;
        }
        value_29 = *(s32 *)(self + 414);
        value_28 = *(s32 *)(value_29 + 0x4792);
        if (*(s32 *)value_28 > -1) {
            if (*(s8 *)(self + 39) != 0) {
                club_4 = *(s32 *)(value_28 + 32);
            } else {
                club_4 = *(s32 *)(*(s32 *)(value_29 + 0x4792) + 28);
            }
            if (((T *)*(s32 *)(g_00adadfc + *(s32 *)value_28 * 4))->is_club_still_competing(club_4) == 0) {
                value_16 -= 10;
            }
        }
        number = pow((double)(value_16 - 10) * 0.05 + 1.0, 6.0);
        if (*(s8 *)(self + 39) == 0) {
            value_26 = *(s32 *)(self + 414);
            if (*(s8 *)(value_26 + 429) == 0) {
                value_27 = *(s32 *)(value_26 + 0x91d2);
                value_25 = *(s32 *)(*(s32 *)(value_26 + 0x4792) + 24);
                if (value_25 != 0) {
                    value_24 = *(s32 *)(value_25 + 60);
                    if (value_24 > 0) {
                        goto L159_l;
                    }
                }
                value_24 = 1500;
            L159_l:;
                ;
                limit = (((((double)(value_27 * 2000) * (double)*(s8 *)(person + 91)) * (double)*(s8 *)(person + 91)) * number_2) * number) / (double)value_24;
                goto L164_l;
            }
        }
        value_22 = *(s32 *)(self + 414);
        value_23 = *(s32 *)(value_22 + 0x91d2);
        value_21 = *(s32 *)(*(s32 *)(value_22 + 0x4792) + 24);
        if (value_21 != 0) {
            value_20 = *(s32 *)(value_21 + 60);
            if (value_20 > 0) {
                goto L163_l;
            }
        }
        value_20 = 1500;
    L163_l:;
        ;
        limit = (((((double)((*(s8 *)(*(s32 *)(self + 109) + 44) + 10) * value_23 * 100) * (double)*(s8 *)(person + 91)) * (double)*(s8 *)(person + 91)) * number_2) * number) / (double)value_20;
    L164_l:;
        ;
        result_2 = random_below((s32)limit);
        if (result_2 > random_below(0x1e8480)) {
            result_3 = random_below(10);
        } else if (result_2 > random_below(0xf4240)) {
            result_3 = random_below(5);
        } else {
            value_14 = *(s32 *)(self + 414);
            if (value_14 != 0 && ((T *)value_14)->get_outfield_slot_value(self) == 1) {
                *(s8 *)(self + 256) = 0;
                goto L171_l;
            }
            if (result_2 < random_below(0x186a0)) {
                result_3 = random_below(-5);
            } else {
                if (result_2 <= random_below(0x2710)) {
                    goto L171_l;
                }
                result_3 = random_below(-10);
            }
        }
        *(s8 *)(self + 256) = result_3;
    L171_l:;
        ;
        if (number > 1.0) {
            number = number * 0.14285714285714285 + 0.858;
        }
    } else {
        number = 1.0;
        *(s8 *)(self + 256) = 0;
    }
    value_15 = *(s8 *)(self + 256) += random_below((s32)((double)(*(s8 *)(*(s32 *)(self + 109) + 44) - 10) * number));
    *(s8 *)(self + 256) = (s32)((1.0 - (double)*(s16 *)(*(s32 *)(self + 109) + 5) * 0.0025) * (double)value_15);
    value_13 = *(s32 *)(self + 414);
    if (*(s8 *)(*(s32 *)(value_13 + 0x4792) + 64) != 0) {
        if (*(s8 *)(self + 39) == 0) {
            value_12 = *(s32 *)(*(s32 *)(value_13 + 0x4792) + 32);
        } else {
            value_12 = *(s32 *)(*(s32 *)(value_13 + 0x4792) + 28);
        }
        if (is_disliked_person_of(*(s32 *)(value_12 + 207), *(s32 *)(self + 105)) != 0) {
            *(s8 *)(self + 256) += 10;
        }
    }
    value_11 = *(s32 *)(self + 414);
    if (*(s8 *)(self + 39) != 0) {
        club_3 = *(s32 *)(*(s32 *)(value_11 + 0x4792) + 32);
    } else {
        club_3 = *(s32 *)(*(s32 *)(value_11 + 0x4792) + 28);
    }
    if (is_managed_by_human(club_3, 0, 1, 0, 0) == 0) {
        value_10 = *(s32 *)(*(s8 *)(self + 39) * 208 + *(s32 *)(self + 414) + 0x904d);
        if (value_10 != 0) {
            staff = *(s32 *)(value_10 + 105);
            if (staff != 0) {
                result = random_below(scale_staff_attribute(staff, *(s8 *)(staff + 27)) - 10);
                goto L203_l;
            }
        }
    }
    if ((s8)value_9 != 0) {
        result = random_below(8);
    } else {
        result = random_below(6);
    }
L203_l:;
    ;
    club_2 = *(s32 *)(self + 249);
    *(s8 *)(self + 256) += result;
    if (club_2 != 0) {
        value_8 = *(s32 *)(club_2 + 87);
        if (value_8 != 0) {
            if (contract != 0 && *(s32 *)(*(s32 *)(*(s32 *)(self + 414) + 0x4792) + 20) == value_8 && *(s8 *)(contract + 61) > 25) {
                value_7 = *(s32 *)(g_00adadfc + *(s32 *)value_8 * 4);
                if (value_7 != 0) {
                    value_6 = *(s32 *)(value_7 + 8);
                    if (value_6 != 0) {
                        club_record = ((T *)value_6)->find_club_record(club_2);
                        if (club_record != 0) {
                            value_5 = *(s32 *)(club_record + 25);
                            if ((value_5 > 5 || *(s32 *)(club_record + 65) > 9) && *(s8 *)(person + 91) < (s8)(*(s8 *)(club_record + 25) + 10) || (value_5 > 3 || *(s32 *)(club_record + 65) > 7) && *(s8 *)(person + 91) < (s8)(*(s8 *)(club_record + 25) + 6)) {
                                *(s8 *)(self + 256) -= 1;
                            }
                            if ((*(s32 *)(club_record + 25) > 3 || *(s32 *)(club_record + 65) > 5) && (random_below(*(s8 *)(person + 91)) == 0 || random_below(*(s8 *)(person + 90)) == 0)) {
                                *(s8 *)(self + 256) -= 1;
                            }
                        }
                        person_2 = *(s32 *)(*(s32 *)(self + 249) + 207);
                        if (person_2 != 0 && ((T *)player_regen)->get_retirement_flags(person_2) != 0 && (random_below(*(s8 *)(person + 91)) == 0 || random_below(*(s8 *)(person + 89)) == 0)) {
                            *(s8 *)(self + 256) -= 1;
                        }
                    }
                }
            }
        }
    }
    if (is_managed_by_human(*(s32 *)(self + 249), 0, 1, 0, 0) != 0) {
        value_4 = *(s32 *)(self + 414);
        if (value_4 != 0 && ((T *)value_4)->get_outfield_slot_value(self) == 1) {
            *(s8 *)(self + 256) += 1;
        }
    }
    club = *(s32 *)(self + 249);
    if (club != 0 && contract != 0) {
        value_3 = g_00adadfc;
        if (value_3 != 0) {
            value_2 = *(s32 *)(club + 87);
            if (value_2 != 0 && *(s32 *)(value_3 + *(s32 *)value_2 * 4) != 0 && (is_managed_by_human(club, 0, 1, 0, 0) != 0 || *(s8 *)(self + 256) < 5) && *(s32 *)(contract + 69) == 0 && *(s8 *)(contract + 68) > 25 && has_contract_status_flags(person, 0) == 0 && *(s8 *)(g_00ae2d14 + *(s32 *)*(s32 *)(self + 249) * 6 + 5) == 0 && *(s8 *)(person + 91) > 14 && random_below(*(s8 *)(person + 89)) != 0) {
                *(s8 *)(self + 256) += 1;
            }
        }
    }
    *(s8 *)(self + 255) = (*(s8 *)(*(s32 *)(self + 109) + 37) + *(s8 *)(self + 256) / 2 + 10) / 4;
    value = *(s32 *)(self + 414);
    if (*(s8 *)(self + 39) == 0) {
        colour_set = *(s8 *)(value + 0x8d4f);
    } else {
        colour_set = *(s8 *)(value + 0x8d50);
    }
    get_club_colours(*(s32 *)(self + 249), colour_set, (u32)&position_slot, (u32)&shirt);
    *(s16 *)(self + 442) = *(s16 *)&shirt;
    if (team != 0) {
        *(s16 *)(self + 410) = 180;
    } else {
        *(s16 *)(self + 410) = 0;
    }
    *(s8 *)(self + 43) = 0;
    *(s8 *)(self + 258) = 0;
    *(s8 *)(self + 259) = 0;
    *(s16 *)(self + 408) = 101;
}
