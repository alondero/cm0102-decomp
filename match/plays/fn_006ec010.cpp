#include "game.h"
struct T {
    s8 get_team_formation_flag(s32);  // fn_006d5af0
    s8 get_team_formation_flag_2(s32);  // fn_006d5b20
    s8 get_leadership_score();  // fn_006ebd70
};
extern "C" s32 abs(s32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 fn_0053ce90(s32, s32);
    s8 fn_00544410(s32, s32);
}

void MatchPl::apply_match_morale()
{
    double number;
    s32 value;
    s32 contract;
    s32 value_2;
    double number_2;
    s32 value_3;
    s32 value_4;
    double match_teamwork;
    Person *person;
    s8 team_side;
    s8 own_player_shirt;
    MatchEng *match_engine;
    s8 reserve;
    s32 value_5;
    Club *club;
    s8 team_side_2;
    s8 own_player_shirt_2;
    MatchEng *match_engine_2;
    s8 reserve_2;
    s32 value_6;
    Club *club_2;
    double match_teamwork_2;
    Person *person_2;
    double match_work_rate;
    s32 favourite_staff;
    MatchEng *match_engine_3;
    s32 favourite_staff_2;
    MatchEng *match_engine_4;
    double match_aggression;
    Person *person_3;
    double match_aggression_2;
    Person *person_4;
    s32 favourite_staff_3;
    MatchEng *match_engine_5;
    s32 favourite_staff_4;
    MatchEng *match_engine_6;
    double match_pace;
    Person *person_5;
    double match_pace_2;
    Person *person_6;
    double match_work_rate_2;
    s8 professionalism;
    Person *person_7;
    double match_work_rate_3;
    s8 professionalism_2;
    Person *person_8;
    s32 favourite_staff_5;
    MatchEng *match_engine_7;
    s16 current_reputation;
    Player *player;
    Person *person_9;
    s8 age;
    Person *person_10;
    float number_3;
    double number_4;
    s32 captain;
    s8 team_side_3;
    s8 captain_slot;
    MatchEng *match_engine_8;
    float number_5;
    double number_6;
    double match_ability;
    double number_7;
    double work_rate;
    s8 value_7;
    Player *player_2;
    MatchEng *match_engine_9;
    s32 value_8;
    Nation *nation;
    Club *disliked_club;
    Preferences *fixture;
    MatchEng *match_engine_10;
    Player *player_3;
    s8 technique;
    s32 value_9;
    double match_stamina;
    s16 value_10;
    s32 disliked_club_2;
    s32 favourite_staff_6;
    double match_stamina_2;
    s32 value_11;
    double match_stamina_3;
    float number_8;
    double match_pace_3;
    s8 pace;
    s8 value_12;
    s8 value_13;
    s32 value_14;
    double flair;
    double agility;
    float number_9;
    double number_10;
    s8 acceleration;
    s8 value_15;
    s32 value_16;
    s16 match_ability_2;
    double match_vision;
    double number_11;
    float w99_2;
    double w99;
    double number_12;
    s8 vision;
    Player *player_4;
    double reflexes;
    s8 outfield_slot_value_2;
    MatchEng *match_engine_11;
    s8 outfield_slot_value;
    MatchEng *match_engine_12;
    s16 current_ability;
    double number_13;
    double match_ability_3;
    double number_14;
    double number_15;
    s8 value_17;
    MatchEng *match_engine_13;
    double match_positioning;
    double unused;
    float number_16;
    NonPlayer *non_player;
    s32 value_18;
    s32 favourite_staff_7;
    MatchEng *match_engine_14;
    float influence;
    double number_17;
    double number_18;
    s8 team_side_4;
    s8 own_player_shirt_3;
    MatchEng *match_engine_15;
    s8 leadership_score;
    double number_19;
    float number_20;
    double number_21;
    double number_22;
    double number_23;
    float number_24;
    double number_25;
    double movement;
    Player *player_5;
    Player *player_6;
    double positioning;
    Player *player_7;
    s8 value_19;
    s8 outfield_slot_value_2_2;
    s8 value_20;
    s8 outfield_slot_value_3;
    MatchEng *match_engine_16;
    MatchEng *match_engine_17;
    s16 outfield_slot_value_4;
    s16 outfield_slot_value_2_3;
    MatchEng *match_engine_18;
    MatchEng *match_engine_19;
    s8 outfield_slot_value_2_4;
    MatchEng *match_engine_20;
    s8 outfield_slot_value_5;
    MatchEng *match_engine_21;
    MatchEng *match_engine_22;
    s8 outfield_slot_value_2_5;
    MatchEng *match_engine_23;
    s8 outfield_slot_value_6;
    MatchEng *match_engine_24;
    s8 outfield_slot_value_7;
    MatchEng *match_engine_25;
    s8 outfield_slot_value_8;
    MatchEng *match_engine_26;
    s16 outfield_slot_value_2_6;
    MatchEng *match_engine_27;
    s16 outfield_slot_value_9;
    MatchEng *match_engine_28;
    double number_26;
    double number_27;
    s8 outfield_slot_value_2_7;
    MatchEng *match_engine_29;
    s8 outfield_slot_value_10;
    MatchEng *match_engine_30;
    s16 outfield_slot_value_2_8;
    MatchEng *match_engine_31;
    s16 outfield_slot_value_11;
    MatchEng *match_engine_32;
    double match_passing;
    double number_28;
    Player *player_8;
    double match_ability_4;
    double number_29;
    double match_movement;
    double match_movement_2;
    float number_30;
    NonPlayer *non_player_2;
    s32 value_21;
    s32 favourite_staff_8;
    MatchEng *match_engine_33;
    double number_31;
    s8 outfield_slot_value_2_9;
    MatchEng *match_engine_34;
    s8 outfield_slot_value_12;
    MatchEng *match_engine_35;
    s8 outfield_slot_value_2_10;
    MatchEng *match_engine_36;
    s8 outfield_slot_value_13;
    MatchEng *match_engine_37;
    s16 outfield_slot_value_2_11;
    MatchEng *match_engine_38;
    s16 outfield_slot_value_14;
    MatchEng *match_engine_39;
    s8 outfield_slot_value_2_12;
    MatchEng *match_engine_40;
    s8 outfield_slot_value_15;
    MatchEng *match_engine_41;
    s8 outfield_slot_value_16;
    MatchEng *match_engine_42;
    s16 outfield_slot_value_2_13;
    MatchEng *match_engine_43;
    s16 outfield_slot_value_17;
    MatchEng *match_engine_44;
    s8 outfield_slot_value_18;
    MatchEng *match_engine_45;
    s8 outfield_slot_value_19;
    MatchEng *match_engine_46;
    s8 outfield_slot_value_20;
    MatchEng *match_engine_47;
    float match_marking;
    double match_marking_2;
    double match_ability_5;
    double number_32;
    double match_heading;
    double number_33;
    s8 outfield_slot_value_21;
    MatchEng *match_engine_48;
    s8 outfield_slot_value_22;
    MatchEng *match_engine_49;
    s16 outfield_slot_value_2_14;
    MatchEng *match_engine_50;
    s16 outfield_slot_value_23;
    MatchEng *match_engine_51;
    double match_finishing;
    s8 outfield_slot_value_24;
    MatchEng *match_engine_52;
    s8 outfield_slot_value_25;
    MatchEng *match_engine_53;
    double match_decisions;
    s8 outfield_slot_value_2_15;
    MatchEng *match_engine_54;
    s8 outfield_slot_value_26;
    MatchEng *match_engine_55;
    s16 outfield_slot_value_2_16;
    MatchEng *match_engine_56;
    s16 outfield_slot_value_27;
    MatchEng *match_engine_57;
    s8 outfield_slot_value_28;
    MatchEng *match_engine_58;
    s8 outfield_slot_value_29;
    MatchEng *match_engine_59;
    double match_anticipation;
    NonPlayer *non_player_3;
    s32 value_22;
    s32 favourite_staff_9;
    MatchEng *match_engine_60;
    double number_34;
    s32 anticipation;
    s16 match_ability_6;
    MatchEng *match_engine_61;
    Person *person_11;
    s16 match_ability_7;
    MatchEng *match_engine_62;
    s32 value_23;
    s32 value_24;
    s16 value_25;
    Person *person_12;
    s32 value_26;
    s16 value_27;
    s16 reputation;
    Competition *competition;
    s32 fixture_2;
    MatchEng *match_engine_63;
    s32 world_reputation;
    Player *player_9;
    s32 value_28;
    s8 year_of_birth;
    MatchEng *match_engine_64;
    s8 value_29;
    s32 value_30;
    s16 match_mood;
    s8 determination;
    s8 pressure;
    Person *person_13;
    s8 value_31;
    s8 pressure_2;
    s8 determination_2;
    Person *person_14;
    s16 value_32;
    float number_35;
    double number_36;
    double number_37;
    double number_38;
    s16 value_33;
    s32 fixture_3;
    MatchEng *match_engine_65;
    float number_39;
    float leadership;
    s8 leadership_score_2;
    s8 professionalism_3;
    Person *person_15;
    MatchEng *match_engine_66;
    s32 value_34;
    s8 value_35;
    float consistency;
    Player *player_10;
    s32 favourite_staff_10;
    MatchEng *match_engine_67;
    Person *person_16;
    s32 favourite_staff_11;
    MatchEng *match_engine_68;
    s8 value_36;
    s32 favourite_staff_12;
    MatchEng *match_engine_69;
    s32 favourite_staff_13;
    MatchEng *match_engine_70;
    s8 value_37;
    MatchEng *match_eng;
    s8 reserve_3;
    s32 fixture_4;
    Club *club_3;
    s8 reserve_4;
    s32 fixture_5;
    Club *club_4;
    influence = 0.0;
    team_side_3 = this->team_side;
    match_engine_8 = (MatchEng *)this->match_engine;
    leadership = 0.0;
    age = *(s8 *)&this->person->year_of_birth;
    number_3 = 0.0;
    fixture_5 = (s32)match_engine_8->fixture;
    number_35 = 0.0;
    number_5 = 0.0;
    if (team_side_3 != 0) {
        club_4 = (Club *)*(s32 *)(fixture_5 + 32);
        reserve_4 = *(s8 *)(fixture_5 + 65) == 0;
    } else {
        club_4 = (Club *)*(s32 *)(fixture_5 + 28);
        reserve_4 = *(s8 *)(fixture_5 + 64) == 0;
    }
    captain_slot = tactics_manager->find_own_player_shirt(club_4, reserve_4, 0);
    captain = (s32)match_engine_8 + captain_slot * 446 + team_side_3 * 0x22d8 + 0x4796;
    if (captain != 0 && *(s32 *)(captain + 109) != 0) {
        leadership_score_2 = ((T *)captain)->get_leadership_score();
        match_engine_15 = (MatchEng *)this->match_engine;
        team_side_4 = this->team_side;
        fixture_4 = (s32)match_engine_15->fixture;
        leadership = ((double)leadership_score_2 - 15.0) * 0.6060606060606061;
        if (team_side_4 != 0) {
            club_3 = (Club *)*(s32 *)(fixture_4 + 32);
            reserve_3 = *(s8 *)(fixture_4 + 65) == 0;
        } else {
            club_3 = (Club *)*(s32 *)(fixture_4 + 28);
            reserve_3 = *(s8 *)(fixture_4 + 64) == 0;
        }
        own_player_shirt_3 = tactics_manager->find_own_player_shirt(club_3, reserve_3, 0);
        number_18 = (((double)*(s8 *)(*(s32 *)(captain + 109) + 57) + (double)*(s8 *)(*(s32 *)(captain + 109) + 57)) + (double)*(s16 *)(*(s32 *)((s32)match_engine_15 + own_player_shirt_3 * 446 + team_side_4 * 0x22d8 + 0x4803) + 5)) * 0.1;
        number_17 = 0.0 > number_18 ? 0.0 : 20.0 < number_18 ? 20.0 : number_18;
        leadership_score = ((T *)captain)->get_leadership_score();
        match_eng = (MatchEng *)*(s32 *)(captain + 414);
        influence = ((double)leadership_score * number_17) * 0.005;
        if (match_eng != 0 && match_eng->get_outfield_slot_value((MatchPl *)captain) == 1) {
            number_4 = (double)(((T *)captain)->get_leadership_score() - 20) * 0.5;
        } else {
            number_4 = ((double)(((T *)captain)->get_leadership_score() * *(s8 *)(*(s32 *)(captain + 109) + 68)) * 0.05 - 15.0) * 0.5;
        }
        number_3 = number_4;
        value_37 = *(s8 *)(*(s32 *)(captain + 105) + 24);
        if (value_37 < 18) {
            leadership = leadership * 0.5;
            number_3 = number_3 * 0.75;
            influence = influence * 0.75;
        } else if (value_37 < 21) {
            leadership = leadership * 0.75;
            number_3 = number_3 * 0.8500000238418579;
            influence = influence * 0.8500000238418579;
        } else if (value_37 < 24) {
            leadership = leadership * 0.8999999761581421;
            number_3 = number_3 * 0.8999999761581421;
            influence = influence * 0.8999999761581421;
        } else if (value_37 > 30 && value_37 < 36) {
            leadership = leadership * 1.0499999523162842;
        }
        person_15 = (Person *)*(s32 *)(captain + 105);
        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_15->joined_club, (Person *)person_15->joined_club.leap) < -(person_15->loyalty * 10) + 500) {
            leadership = leadership * 0.8999999761581421;
        }
        professionalism_3 = person_15->professionalism;
        if (professionalism_3 < 10) {
            leadership = ((double)professionalism_3 * 0.009999999776482582 + 0.8999999761581421) * leadership;
        }
    }
    match_engine_70 = (MatchEng *)this->match_engine;
    if (this->team_side != 0) {
        favourite_staff_13 = (s32)match_engine_70->fixture->favourite_staff[1];
    } else {
        favourite_staff_13 = (s32)match_engine_70->fixture->favourite_staff[0];
    }
    if (is_human_club((Club *)favourite_staff_13) == 0) {
        match_engine_69 = (MatchEng *)this->match_engine;
        if (this->team_side != 0) {
            favourite_staff_12 = (s32)match_engine_69->fixture->favourite_staff[1];
        } else {
            favourite_staff_12 = (s32)match_engine_69->fixture->favourite_staff[0];
        }
        contract = contract_manager_2->find_contract_with_club(this->person, (Club *)favourite_staff_12);
    } else {
        contract = 0;
    }
    match_engine_66 = (MatchEng *)this->match_engine;
    value_32 = this->field_33;
    number_39 = ((double)(((s16 *)match_engine_66)[this->team_side + 231] - 100) * 0.008 + 1.0) * leadership;
    if (value_32 > 10) {
        value_31 = value_32 / 4;
    } else {
        person_14 = this->person;
        pressure_2 = person_14->pressure;
        determination_2 = person_14->determination;
        if (pressure_2 <= determination_2) {
            pressure_2 = determination_2;
        }
        value_31 = (-value_32 + 10) * (pressure_2 - 10) / 10;
    }
    match_mood = this->match_mood;
    if (match_mood < 0) {
        person_13 = this->person;
        pressure = person_13->pressure;
        determination = person_13->determination;
        if (pressure > determination) {
            determination = pressure;
        }
        value_30 = (determination - 10) * match_mood / -10;
    } else {
        value_30 = (this->person->professionalism - 10) * match_mood / 10;
        if (value_30 > 10) {
            value_30 = 10;
        }
    }
    value_29 = value_31 + value_30;
    if (match_engine_66 != 0 && match_engine_66->get_outfield_slot_value(this) == 1) {
        if (value_29 < -5) {
            value_29 = -5;
        } else if (value_29 > 15) {
            value_29 = 15;
        }
    } else if (value_29 < -10) {
        value_29 = -10;
    } else if (value_29 > 10) {
        value_29 = 10;
    }
    match_engine_65 = (MatchEng *)this->match_engine;
    value_35 = *(s8 *)(this->team_side + (s32)match_engine_65 + 429);
    if (value_35 != 0) {
        fixture_3 = (s32)match_engine_65->fixture;
        if (fixture_3 != 0) {
            value_36 = *(s8 *)(fixture_3 + 58);
            if (value_36 == 8 || value_36 == 10) {
                value_34 = value_35;
                number_37 = (((((double)value_34 + 10.0) * 1.2999999523162842 + 3.5) - (double)(this->person->professionalism - 10) * 0.16666666666666666) - (double)(this->player->important_matches - 10) * 0.25) - number_39 * 0.5;
                goto L69_l;
            }
        }
        number_38 = 1.350000023841858;
        number_38 = 1.350000023841858;
        if (*(s8 *)match_engine_65 == 0) {
            value_33 = *(s16 *)(*(s32 *)(fixture_3 + 20) + 105);
            if (value_33 > 12) {
                number_38 = (double)(value_33 - 10) * 0.0416666679084301 + 1.350000023841858;
            }
        }
        value_34 = value_35;
        number_37 = ((((((double)value_34 + 10.0) * 1.2999999523162842 + 2.5) - (double)(this->person->professionalism - 10) * 0.16666666666666666) - (double)(this->player->important_matches - 10) * 0.25) - number_39 * 0.5) / number_38;
    L69_l:;
        ;
        number_36 = number_37 + ((double)(value_34 / 2) + 2.5);
        number_35 = number_36 + number_36;
        if (match_engine_65 != 0 && match_engine_65->get_outfield_slot_value(this) == 1) {
            number_35 = number_35 * 0.5263158082962036;
        }
        if (number_35 < 1.0) {
            number_35 = 1.0;
        }
    }
    player_10 = this->player;
    person_16 = this->person;
    consistency = (double)player_10->consistency;
    if (person_16 != 0 && *(s32 *)person_16 >= person_count) {
        this->match_ability = (s32)(((double)player_10->current_ability + number_39 * 1.75) - number_35);
        match_engine_68 = (MatchEng *)this->match_engine;
        if (this->team_side != 0) {
            favourite_staff_11 = (s32)match_engine_68->fixture->favourite_staff[1];
        } else {
            favourite_staff_11 = (s32)match_engine_68->fixture->favourite_staff[0];
        }
        if ((double)(here::fn_0053ce90((s32)this->person, favourite_staff_11) / 2) + ((double)consistency - number_35) > (double)this->field_118) {
            match_ability = (double)this->match_ability;
            if (match_ability <= 30.0) {
                match_ability = 30.0;
            }
            number_7 = (double)this->field_119;
        } else {
            goto L91_l;
        }
    } else {
        this->match_ability = (s32)(((((double)player_10->current_ability + number_39 * 1.75) - number_35) - (double)*(u8 *)(*(s32 *)person_16 * 79 + (s32)person_contract_index + 10)) + (double)(this->field_100 / 2));
        match_engine_67 = (MatchEng *)this->match_engine;
        if (this->team_side != 0) {
            favourite_staff_10 = (s32)match_engine_67->fixture->favourite_staff[1];
        } else {
            favourite_staff_10 = (s32)match_engine_67->fixture->favourite_staff[0];
        }
        if (((((double)(here::fn_0053ce90((s32)this->person, favourite_staff_10) / 2) + (double)(this->rating / 2 - 5)) + ((double)consistency - number_35)) + (double)value_29) + (double)this->field_100 < (double)this->field_118) {
            match_ability = (double)this->match_ability;
            if (match_ability <= 30.0) {
                match_ability = 30.0;
            }
            number_7 = (double)this->field_119;
        } else {
            goto L91_l;
        }
    }
    number_5 = (number_7 * match_ability) * 0.0033333334140479565;
L91_l:;
    ;
    if (is_human_club(this->field_f9) != 0) {
        match_engine_64 = (MatchEng *)this->match_engine;
        if (match_engine_64 == 0 || match_engine_64->get_outfield_slot_value(this) != 1) {
            number_5 += 5.0;
        }
    }
    this->match_ability = (s32)((double)((this->rating - 10) * this->field_118) * 0.03333333333333333 + (double)this->match_ability);
    match_engine_63 = (MatchEng *)this->match_engine;
    fixture_2 = (s32)match_engine_63->fixture;
    if (fixture_2 != 0) {
        competition = (Competition *)*(s32 *)(fixture_2 + 20);
        if (competition != 0 && *(s8 *)(fixture_2 + 58) != 6) {
            reputation = competition->reputation;
            if (reputation != 0) {
                person_12 = this->person;
                if (person_12 == 0 || *(s32 *)person_12 < person_count) {
                    year_of_birth = *(s8 *)&person_12->year_of_birth;
                    if (year_of_birth < 24) {
                        player_9 = this->player;
                        value_27 = reputation * 500;
                        value_25 = person_12->pressure * 150;
                        if (player_9->goalkeeper != 20) {
                            if (year_of_birth > 21) {
                                value_25 += 750;
                            } else if (year_of_birth > 18) {
                                value_25 += 250;
                            }
                        }
                        value_26 = value_27;
                        value_28 = value_26 - value_25;
                        if (value_28 > 0x1194) {
                            world_reputation = player_9->world_reputation;
                            if (world_reputation < value_28) {
                                value_24 = world_reputation + value_25 - value_26;
                                if (match_engine_63 != 0 && match_engine_63->get_outfield_slot_value(this) == 1) {
                                    value_23 = value_24 <= 2500;
                                } else {
                                    if (value_24 > 2500) {
                                        number_6 = number_5 + 7.5;
                                        goto L118_l;
                                    }
                                    value_23 = value_24 <= 1250;
                                }
                                if (value_23 == 0) {
                                    number_6 = number_5 + 5.0;
                                } else {
                                    number_6 = number_5 + 2.5;
                                }
                            L118_l:;
                                ;
                                number_5 = number_6;
                            }
                        }
                    }
                }
            }
        }
    }
    match_engine_62 = (MatchEng *)this->match_engine;
    if (match_engine_62 != 0 && match_engine_62->get_outfield_slot_value(this) == 1) {
        match_ability_7 = (s32)((double)this->player->current_ability * 0.75);
        if (this->match_ability < match_ability_7) {
            this->match_ability = match_ability_7;
        }
        person_11 = this->person;
        if ((person_11 == 0 || *(s32 *)person_11 < person_count) && this->match_ability < 8) {
            this->match_ability = 8;
        }
    }
    match_engine_61 = (MatchEng *)this->match_engine;
    if (match_engine_61 != 0 && match_engine_61->get_outfield_slot_value(this) == 1) {
        match_ability_6 = this->player->potential_ability + 10;
        if (this->match_ability > match_ability_6) {
        } else {
            goto L133_l;
        }
    } else {
        match_ability_6 = this->player->potential_ability;
        if (this->match_ability <= match_ability_6) {
            goto L133_l;
        }
    }
    this->match_ability = match_ability_6;
L133_l:;
    ;
    match_ability_2 = (s32)((double)this->match_ability * 0.5 + 80.0);
    this->match_ability = match_ability_2;
    anticipation = this->player->anticipation;
    if (age > 36) {
        number_34 = (double)anticipation * 0.75;
    } else {
        number_34 = (double)anticipation;
    }
    number_31 = number_5 * 0.8;
    this->match_anticipation = (((number_34 + number_34) + (double)match_ability_2) - number_31) * 0.1;
    match_engine_60 = (MatchEng *)this->match_engine;
    if (this->team_side != 0) {
        favourite_staff_9 = (s32)match_engine_60->fixture->favourite_staff[1];
    } else {
        favourite_staff_9 = (s32)match_engine_60->fixture->favourite_staff[0];
    }
    if (is_managed_by_human((Club *)favourite_staff_9, 0, 1, 0, 0) == 0) {
        value_22 = *(s32 *)(this->team_side * 208 + this->match_engine + 0x904d);
        if (value_22 != 0) {
            non_player_3 = (NonPlayer *)*(s32 *)(value_22 + 105);
            if (non_player_3 != 0) {
                match_anticipation = (double)(here::fn_00544410((s32)non_player_3, non_player_3->tactics) - 13) * 0.1 + this->match_anticipation;
                goto L144_l;
            }
        }
    }
    match_anticipation = this->match_anticipation + 0.225;
L144_l:;
    ;
    this->match_anticipation = match_anticipation;
    if (this->match_anticipation < 0.0) {
        *(s32 *)&this->match_anticipation = 0;
    }
    match_engine_59 = (MatchEng *)this->match_engine;
    if (match_engine_59 != 0) {
        outfield_slot_value_29 = match_engine_59->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_29 = 0;
    }
    if ((s8)(outfield_slot_value_29 & 32) != 0) {
        match_engine_58 = (MatchEng *)this->match_engine;
        if (match_engine_58 != 0) {
            outfield_slot_value_28 = match_engine_58->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_28 = 0;
        }
        if ((s8)(outfield_slot_value_28 & 12) != 0) {
            this->match_anticipation = this->match_anticipation * 0.95;
        }
    }
    this->match_anticipation = this->match_anticipation * 0.5 + 5.0;
    number_19 = number_5 * 0.6;
    this->match_crossing = ((((double)this->player->crossing + (double)this->player->crossing) + (double)this->match_ability) - number_19) * 0.1;
    if (((T *)this->match_engine)->get_team_formation_flag_2((s8)(this->team_side == 0)) != 0) {
        match_engine_57 = (MatchEng *)this->match_engine;
        if (match_engine_57 != 0) {
            outfield_slot_value_27 = match_engine_57->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_27 = 0;
        }
        if ((s16)(outfield_slot_value_27 & 2176) != 0) {
            match_engine_56 = (MatchEng *)this->match_engine;
            if (match_engine_56 != 0) {
                outfield_slot_value_2_16 = match_engine_56->get_outfield_slot_value_2(this);
            } else {
                outfield_slot_value_2_16 = 0;
            }
            if ((s16)(outfield_slot_value_2_16 & 2176) != 0) {
                match_engine_55 = (MatchEng *)this->match_engine;
                if (match_engine_55 != 0) {
                    outfield_slot_value_26 = match_engine_55->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_26 = 0;
                }
                if ((s8)(outfield_slot_value_26 & 96) == 0) {
                    match_engine_54 = (MatchEng *)this->match_engine;
                    if (match_engine_54 != 0) {
                        outfield_slot_value_2_15 = match_engine_54->get_outfield_slot_value_2(this);
                    } else {
                        outfield_slot_value_2_15 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_15 & 96) == 0) {
                        goto L173_l;
                    }
                }
                this->match_crossing = this->match_crossing * 1.025;
            }
        }
    }
L173_l:;
    ;
    if (this->match_crossing < 0.0) {
        *(s32 *)&this->match_crossing = 0;
    }
    if (this->match_crossing > 16.0 && match_ability_2 > 150) {
        this->match_crossing = pow(this->match_crossing - 16.0, 1.25) + 16.0;
    }
    match_decisions = ((((double)this->player->decisions + (double)this->player->decisions) + (double)this->match_ability) - number_5) * 0.1;
    this->match_decisions = match_decisions;
    if (match_decisions < 0.0) {
        *(s32 *)&this->match_decisions = 0;
    }
    number_28 = number_5 * 0.35;
    match_engine_53 = (MatchEng *)this->match_engine;
    this->match_dribbling = ((((double)this->player->dribbling + (double)this->player->dribbling) + (double)this->match_ability) - number_28) * 0.1;
    if (match_engine_53 != 0) {
        outfield_slot_value_25 = match_engine_53->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_25 = 0;
    }
    if ((s8)(outfield_slot_value_25 & 32) != 0) {
        match_engine_52 = (MatchEng *)this->match_engine;
        if (match_engine_52 != 0) {
            outfield_slot_value_24 = match_engine_52->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_24 = 0;
        }
        if ((s8)(outfield_slot_value_24 & 12) != 0) {
            this->match_dribbling = this->match_dribbling * 0.95;
        }
    }
    if (this->match_dribbling < 0.0) {
        *(s32 *)&this->match_dribbling = 0;
    }
    number_11 = number_5 * 0.67;
    match_finishing = ((((double)this->player->finishing + (double)this->player->finishing) + (double)this->match_ability) - number_11) * 0.1;
    this->match_finishing = match_finishing;
    if (match_finishing < 0.0) {
        *(s32 *)&this->match_finishing = 0;
    }
    match_engine_51 = (MatchEng *)this->match_engine;
    if (match_engine_51 != 0) {
        outfield_slot_value_23 = match_engine_51->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_23 = 0;
    }
    if ((s16)(outfield_slot_value_23 & 2176) != 0) {
        match_engine_50 = (MatchEng *)this->match_engine;
        if (match_engine_50 != 0) {
            outfield_slot_value_2_14 = match_engine_50->get_outfield_slot_value_2(this);
        } else {
            outfield_slot_value_2_14 = 0;
        }
        if ((s16)(outfield_slot_value_2_14 & 2176) != 0) {
            this->match_finishing = this->match_finishing * 0.92;
        }
    }
    match_engine_49 = (MatchEng *)this->match_engine;
    if (match_engine_49 != 0) {
        outfield_slot_value_22 = match_engine_49->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_22 = 0;
    }
    if ((s8)(outfield_slot_value_22 & 32) != 0) {
        match_engine_48 = (MatchEng *)this->match_engine;
        if (match_engine_48 != 0) {
            outfield_slot_value_21 = match_engine_48->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_21 = 0;
        }
        if ((s8)(outfield_slot_value_21 & 12) != 0) {
            this->match_finishing = this->match_finishing * 0.95;
        }
    }
    if (this->match_finishing > 16.0 && match_ability_2 > 150 && is_human_club(this->field_f9) == 0) {
        this->match_finishing = pow(this->match_finishing - 16.0, 1.25) + 16.0;
    }
    player_6 = this->player;
    match_ability_5 = (double)this->match_ability;
    number_33 = ((((double)player_6->handling + (double)player_6->handling) + match_ability_5) - number_5) * 0.1;
    this->field_a5 = number_33;
    if (number_33 < 0.0) {
        *(s32 *)&this->field_a5 = 0;
    }
    match_heading = ((((double)player_6->heading + (double)player_6->heading) + match_ability_5) - number_19) * 0.1;
    this->match_heading = match_heading;
    if (match_heading < 0.0) {
        *(s32 *)&this->match_heading = 0;
    }
    if (this->match_heading > 18.0 && match_ability_2 > 150) {
        this->match_heading = pow(this->match_heading - 18.0, 1.2) + 18.0;
    }
    number_32 = ((((double)player_6->long_shots + (double)player_6->long_shots) + match_ability_5) - number_5) * 0.1;
    this->field_b1 = number_32;
    if (number_32 < 0.0) {
        *(s32 *)&this->field_b1 = 0;
    }
    number_27 = number_5 * 0.5;
    match_marking_2 = ((((double)player_6->marking + (double)player_6->marking) + match_ability_5) - number_27) * 0.1;
    this->match_marking = match_marking_2;
    if (match_marking_2 < 0.0) {
        *(s32 *)&this->match_marking = 0;
    }
    match_marking = pow(this->match_marking, 2.200000047683716) * 0.05 + 1.0;
    this->match_marking = match_marking;
    if (match_marking > 16.0 && match_ability_2 > 150) {
        this->match_marking = pow(match_marking - 16.0, 1.2) + 16.0;
    }
    if (age > 36) {
        movement = (double)player_6->movement * 0.75;
    } else {
        match_engine_47 = (MatchEng *)this->match_engine;
        if (match_engine_47 != 0) {
            outfield_slot_value_20 = match_engine_47->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_20 = 0;
        }
        if ((s8)(outfield_slot_value_20 & 64) != 0) {
            movement = (double)this->player->movement;
        } else {
            match_engine_46 = (MatchEng *)this->match_engine;
            if (match_engine_46 != 0) {
                outfield_slot_value_19 = match_engine_46->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_19 = 0;
            }
            if ((s8)(outfield_slot_value_19 & 32) != 0) {
                movement = (double)this->player->movement * 0.95;
            } else {
                match_engine_45 = (MatchEng *)this->match_engine;
                if (match_engine_45 != 0) {
                    outfield_slot_value_18 = match_engine_45->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_18 = 0;
                }
                if ((s8)(outfield_slot_value_18 & 24) != 0) {
                    player_5 = this->player;
                    if (player_5->defensive_midfielder == 20) {
                        movement = (double)player_5->movement * 0.85;
                    } else {
                        movement = (double)player_5->movement * 0.9;
                    }
                } else {
                    movement = (double)this->player->movement * 0.8;
                }
            }
        }
    }
    match_engine_44 = (MatchEng *)this->match_engine;
    number_24 = movement;
    if (match_engine_44 != 0) {
        outfield_slot_value_17 = match_engine_44->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_17 = 0;
    }
    if ((s16)(outfield_slot_value_17 & 2176) != 0) {
        match_engine_43 = (MatchEng *)this->match_engine;
        if (match_engine_43 != 0) {
            outfield_slot_value_2_13 = match_engine_43->get_outfield_slot_value_2(this);
        } else {
            outfield_slot_value_2_13 = 0;
        }
        if ((s16)(outfield_slot_value_2_13 & 2176) != 0) {
            match_engine_42 = (MatchEng *)this->match_engine;
            if (match_engine_42 != 0) {
                outfield_slot_value_16 = match_engine_42->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_16 = 0;
            }
            if ((s8)(outfield_slot_value_16 & 48) != 0) {
                number_25 = number_24 * 1.04;
            } else {
                match_engine_41 = (MatchEng *)this->match_engine;
                if (match_engine_41 != 0) {
                    outfield_slot_value_15 = match_engine_41->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_15 = 0;
                }
                if ((s8)(outfield_slot_value_15 & 8) == 0) {
                    match_engine_40 = (MatchEng *)this->match_engine;
                    if (match_engine_40 != 0) {
                        outfield_slot_value_2_12 = match_engine_40->get_outfield_slot_value_2(this);
                    } else {
                        outfield_slot_value_2_12 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_12 & 8) == 0) {
                        goto L272_l;
                    }
                }
                number_25 = number_24 * 1.025;
            }
            number_24 = number_25;
        }
    }
L272_l:;
    ;
    if (((T *)this->match_engine)->get_team_formation_flag_2((s8)(this->team_side == 0)) != 0) {
        match_engine_39 = (MatchEng *)this->match_engine;
        if (match_engine_39 != 0) {
            outfield_slot_value_14 = match_engine_39->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_14 = 0;
        }
        if ((s16)(outfield_slot_value_14 & 2176) != 0) {
            match_engine_38 = (MatchEng *)this->match_engine;
            if (match_engine_38 != 0) {
                outfield_slot_value_2_11 = match_engine_38->get_outfield_slot_value_2(this);
            } else {
                outfield_slot_value_2_11 = 0;
            }
            if ((s16)(outfield_slot_value_2_11 & 2176) != 0) {
                match_engine_37 = (MatchEng *)this->match_engine;
                if (match_engine_37 != 0) {
                    outfield_slot_value_13 = match_engine_37->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_13 = 0;
                }
                if ((s8)(outfield_slot_value_13 & 96) == 0) {
                    match_engine_36 = (MatchEng *)this->match_engine;
                    if (match_engine_36 != 0) {
                        outfield_slot_value_2_10 = match_engine_36->get_outfield_slot_value_2(this);
                    } else {
                        outfield_slot_value_2_10 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_10 & 96) == 0) {
                        goto L290_l;
                    }
                }
                number_24 = number_24 * 1.025;
            }
        }
    }
L290_l:;
    ;
    if (((T *)this->match_engine)->get_team_formation_flag(this->team_side) != 0) {
        match_engine_35 = (MatchEng *)this->match_engine;
        if (match_engine_35 != 0) {
            outfield_slot_value_12 = match_engine_35->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_12 = 0;
        }
        if ((s8)(outfield_slot_value_12 & 120) == 0) {
            match_engine_34 = (MatchEng *)this->match_engine;
            if (match_engine_34 != 0) {
                outfield_slot_value_2_9 = match_engine_34->get_outfield_slot_value_2(this);
            } else {
                outfield_slot_value_2_9 = 0;
            }
            if ((s8)(outfield_slot_value_2_9 & 120) == 0) {
                goto L300_l;
            }
        }
        number_24 = number_24 * 0.925;
    }
L300_l:;
    ;
    match_engine_33 = (MatchEng *)this->match_engine;
    this->match_movement = ((((double)number_24 + number_24) + (double)this->match_ability) - number_31) * 0.1;
    if (this->team_side != 0) {
        favourite_staff_8 = (s32)match_engine_33->fixture->favourite_staff[1];
    } else {
        favourite_staff_8 = (s32)match_engine_33->fixture->favourite_staff[0];
    }
    if (is_managed_by_human((Club *)favourite_staff_8, 0, 1, 0, 0) == 0) {
        value_21 = *(s32 *)(this->team_side * 208 + this->match_engine + 0x904d);
        if (value_21 != 0) {
            non_player_2 = (NonPlayer *)*(s32 *)(value_21 + 105);
            if (non_player_2 != 0) {
                number_30 = (double)non_player_2->attacking * 0.019999999552965164 + 0.10000000149011612;
                match_movement_2 = (double)(here::fn_00544410((s32)non_player_2, non_player_2->tactics) - 13) * number_30 + this->match_movement;
                goto L308_l;
            }
        }
    }
    match_movement_2 = this->match_movement + 0.125;
L308_l:;
    ;
    this->match_movement = match_movement_2;
    match_movement = this->match_movement * 0.6499999761581421 + 7.0;
    this->match_movement = match_movement;
    if (match_movement < 0.0) {
        *(s32 *)&this->match_movement = 0;
    }
    player_8 = this->player;
    match_ability_4 = (double)this->match_ability;
    number_29 = ((((double)player_8->one_on_ones + (double)player_8->one_on_ones) + match_ability_4) - number_5) * 0.1;
    this->field_bd = number_29;
    if (number_29 < 0.0) {
        *(s32 *)&this->field_bd = 0;
    }
    match_passing = ((match_ability_4 + ((double)player_8->passing + (double)player_8->passing)) - number_28) * 0.1;
    this->match_passing = match_passing;
    if (match_passing < 0.0) {
        *(s32 *)&this->match_passing = 0;
    }
    if (((T *)this->match_engine)->get_team_formation_flag_2((s8)(this->team_side == 0)) != 0) {
        match_engine_32 = (MatchEng *)this->match_engine;
        if (match_engine_32 != 0) {
            outfield_slot_value_11 = match_engine_32->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_11 = 0;
        }
        if ((s16)(outfield_slot_value_11 & 2176) != 0) {
            match_engine_31 = (MatchEng *)this->match_engine;
            if (match_engine_31 != 0) {
                outfield_slot_value_2_8 = match_engine_31->get_outfield_slot_value_2(this);
            } else {
                outfield_slot_value_2_8 = 0;
            }
            if ((s16)(outfield_slot_value_2_8 & 2176) != 0) {
                match_engine_30 = (MatchEng *)this->match_engine;
                if (match_engine_30 != 0) {
                    outfield_slot_value_10 = match_engine_30->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_10 = 0;
                }
                if ((s8)(outfield_slot_value_10 & 96) == 0) {
                    match_engine_29 = (MatchEng *)this->match_engine;
                    if (match_engine_29 != 0) {
                        outfield_slot_value_2_7 = match_engine_29->get_outfield_slot_value_2(this);
                    } else {
                        outfield_slot_value_2_7 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_7 & 96) == 0) {
                        goto L332_l;
                    }
                }
                this->match_passing = this->match_passing * 1.0125;
            }
        }
    }
L332_l:;
    ;
    if (this->match_passing > 18.0 && match_ability_2 > 150) {
        this->match_passing = pow(this->match_passing - 18.0, 1.25) + 18.0;
    }
    player_7 = this->player;
    number_26 = ((((double)player_7->penalties + (double)player_7->penalties) + (double)this->match_ability) - number_27) * 0.1;
    this->field_c9 = number_26;
    if (number_26 < 0.0) {
        *(s32 *)&this->field_c9 = 0;
    }
    if (age > 36) {
        positioning = (double)player_7->positioning * 0.75;
    } else {
        positioning = (double)player_7->positioning;
    }
    match_engine_28 = (MatchEng *)this->match_engine;
    number_20 = positioning;
    if (match_engine_28 != 0) {
        outfield_slot_value_9 = match_engine_28->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_9 = 0;
    }
    if ((s16)(outfield_slot_value_9 & 2176) != 0) {
        match_engine_27 = (MatchEng *)this->match_engine;
        if (match_engine_27 != 0) {
            outfield_slot_value_2_6 = match_engine_27->get_outfield_slot_value_2(this);
        } else {
            outfield_slot_value_2_6 = 0;
        }
        if ((s16)(outfield_slot_value_2_6 & 2176) != 0) {
            match_engine_26 = (MatchEng *)this->match_engine;
            if (match_engine_26 != 0) {
                outfield_slot_value_8 = match_engine_26->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s8)(outfield_slot_value_8 & 4) != 0) {
                number_23 = number_20 * 1.04;
            } else {
                match_engine_25 = (MatchEng *)this->match_engine;
                if (match_engine_25 != 0) {
                    outfield_slot_value_7 = match_engine_25->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_7 = 0;
                }
                if ((s8)(outfield_slot_value_7 & 8) != 0) {
                    number_23 = number_20 * 1.0325;
                } else {
                    match_engine_24 = (MatchEng *)this->match_engine;
                    if (match_engine_24 != 0) {
                        outfield_slot_value_6 = match_engine_24->get_outfield_slot_value(this);
                    } else {
                        outfield_slot_value_6 = 0;
                    }
                    if ((s8)(outfield_slot_value_6 & 16) == 0) {
                        match_engine_23 = (MatchEng *)this->match_engine;
                        if (match_engine_23 != 0) {
                            outfield_slot_value_2_5 = match_engine_23->get_outfield_slot_value_2(this);
                        } else {
                            outfield_slot_value_2_5 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_5 & 12) == 0) {
                            goto L368_l;
                        }
                    }
                    number_23 = number_24 * 1.025;
                }
            }
            number_20 = number_23;
        }
    }
L368_l:;
    ;
    match_engine_22 = (MatchEng *)this->match_engine;
    if (match_engine_22 != 0 && match_engine_22->get_outfield_slot_value(this) == 1) {
        if (age >= 21 && this->player->world_reputation >= 3750) {
            if (age < 23) {
                number_22 = number_20 * 0.975;
            } else {
                goto L376_l;
            }
        } else {
            number_22 = number_20 * 0.925;
        }
        number_20 = number_22;
    }
L376_l:;
    ;
    match_engine_21 = (MatchEng *)this->match_engine;
    if (match_engine_21 != 0) {
        outfield_slot_value_5 = match_engine_21->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_5 = 0;
    }
    if ((s8)(outfield_slot_value_5 & 4) == 0) {
        match_engine_20 = (MatchEng *)this->match_engine;
        if (match_engine_20 != 0) {
            outfield_slot_value_2_4 = match_engine_20->get_outfield_slot_value_2(this);
        } else {
            outfield_slot_value_2_4 = 0;
        }
        value_17 = age;
        if ((s8)(outfield_slot_value_2_4 & 4) == 0) {
            goto L423_l;
        }
    }
    match_engine_19 = (MatchEng *)this->match_engine;
    if (match_engine_19 != 0) {
        outfield_slot_value_2_3 = match_engine_19->get_outfield_slot_value_2(this);
    } else {
        outfield_slot_value_2_3 = 0;
    }
    match_engine_18 = (MatchEng *)this->match_engine;
    if (match_engine_18 != 0) {
        outfield_slot_value_4 = match_engine_18->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_4 = 0;
    }
    value_17 = age;
    if (outfield_slot_value_2_3 != outfield_slot_value_4) {
        match_engine_17 = (MatchEng *)this->match_engine;
        if (match_engine_17 != 0) {
            outfield_slot_value_3 = match_engine_17->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_3 = 0;
        }
        if ((s8)(outfield_slot_value_3 & 1) != 0) {
            value_20 = 0;
        } else if ((s8)(outfield_slot_value_3 & 4) != 0) {
            value_20 = 1;
        } else if ((s8)(outfield_slot_value_3 & 8) != 0) {
            value_20 = 2;
        } else if ((s8)(outfield_slot_value_3 & 16) != 0) {
            value_20 = 3;
        } else if ((s8)(outfield_slot_value_3 & 32) != 0) {
            value_20 = 4;
        } else {
            value_20 = (s8)(outfield_slot_value_3 & 64) != 0 ? 5 : 3;
        }
        match_engine_16 = (MatchEng *)this->match_engine;
        if (match_engine_16 != 0) {
            outfield_slot_value_2_2 = match_engine_16->get_outfield_slot_value_2(this);
        } else {
            outfield_slot_value_2_2 = 0;
        }
        if ((s8)(outfield_slot_value_2_2 & 1) != 0) {
            value_19 = 0;
        } else if ((s8)(outfield_slot_value_2_2 & 4) != 0) {
            value_19 = 1;
        } else if ((s8)(outfield_slot_value_2_2 & 8) != 0) {
            value_19 = 2;
        } else if ((s8)(outfield_slot_value_2_2 & 16) != 0) {
            value_19 = 3;
        } else if ((s8)(outfield_slot_value_2_2 & 32) != 0) {
            value_19 = 4;
        } else {
            value_19 = (s8)(outfield_slot_value_2_2 & 64) != 0 ? 5 : 3;
        }
        if ((s8)abs(value_20 - value_19) > 1) {
            number_21 = number_20 * 0.875;
        } else {
            number_21 = number_20 * 0.95;
        }
        number_20 = number_21;
        value_17 = age;
    }
L423_l:;
    ;
    match_engine_14 = (MatchEng *)this->match_engine;
    this->match_positioning = (((((double)number_20 + number_20) + (double)this->match_ability) - number_19) + influence) * 0.1;
    if (this->team_side != 0) {
        favourite_staff_7 = (s32)match_engine_14->fixture->favourite_staff[1];
    } else {
        favourite_staff_7 = (s32)match_engine_14->fixture->favourite_staff[0];
    }
    if (is_managed_by_human((Club *)favourite_staff_7, 0, 1, 0, 0) == 0) {
        value_18 = *(s32 *)(this->team_side * 208 + this->match_engine + 0x904d);
        if (value_18 != 0) {
            non_player = (NonPlayer *)*(s32 *)(value_18 + 105);
            if (non_player != 0) {
                number_16 = 0.5 - (double)non_player->attacking * 0.019999999552965164;
                this->match_positioning = (double)(here::fn_00544410((s32)non_player, non_player->tactics) - 13) * number_16 + this->match_positioning;
                goto L431_l;
            }
        }
    }
    this->match_positioning += 0.125;
L431_l:;
    ;
    match_positioning = pow(this->match_positioning, 2.200000047683716) * 0.05 + 1.0;
    this->match_positioning = match_positioning;
    if (match_positioning < 0.0) {
        *(s32 *)&this->match_positioning = 0;
    }
    if (this->match_positioning > 16.0 && match_ability_2 > 150) {
        match_engine_13 = (MatchEng *)this->match_engine;
        if (match_engine_13 == 0 || match_engine_13->get_outfield_slot_value(this) != 1) {
            this->match_positioning = pow(this->match_positioning - 16.0, 1.2) + 16.0;
        }
    }
    if (value_17 > 39) {
        player_4 = this->player;
        reflexes = (double)player_4->reflexes * 0.8;
    } else {
        player_4 = this->player;
        if (value_17 > 37) {
            reflexes = (double)player_4->reflexes * 0.9;
        } else {
            reflexes = (double)player_4->reflexes;
        }
    }
    w99_2 = reflexes;
    match_ability_3 = (double)this->match_ability;
    number_15 = ((((double)w99_2 + w99_2) + match_ability_3) - number_5) * 0.1;
    this->field_d1 = number_15;
    if (number_15 < 0.0) {
        *(s32 *)&this->field_d1 = 0;
    }
    number_14 = ((((double)player_4->tackling + (double)player_4->tackling) + match_ability_3) - number_11) * 0.1;
    this->field_dd = number_14;
    if (number_14 < 0.0) {
        *(s32 *)&this->field_dd = 0;
    }
    number_13 = (match_ability_3 + ((double)player_4->throw_ins + (double)player_4->throw_ins)) * 0.1;
    this->field_e9 = number_13;
    if (number_13 < 0.0) {
        *(s32 *)&this->field_e9 = 0;
    }
    vision = player_4->vision;
    if (vision > 10) {
        current_ability = player_4->current_ability;
        if (current_ability < 80) {
            number_12 = (double)(vision - 10) * 0.75 + 10.0;
        } else if (current_ability < 125) {
            number_12 = (double)(vision - 10) * 0.85 + 10.0;
        } else {
            goto L456_l;
        }
    } else {
        number_12 = (double)vision;
    }
    w99_2 = number_12;
L456_l:;
    w99 = w99_2;
    ;
    if (((T *)this->match_engine)->get_team_formation_flag(this->team_side) != 0) {
        match_engine_12 = (MatchEng *)this->match_engine;
        if (match_engine_12 != 0) {
            outfield_slot_value = match_engine_12->get_outfield_slot_value(this);
        } else {
            outfield_slot_value = 0;
        }
        if ((s8)(outfield_slot_value & 120) == 0) {
            match_engine_11 = (MatchEng *)this->match_engine;
            if (match_engine_11 != 0) {
                outfield_slot_value_2 = match_engine_11->get_outfield_slot_value_2(this);
            } else {
                outfield_slot_value_2 = 0;
            }
            if ((s8)(outfield_slot_value_2 & 120) == 0) {
                goto L466_l;
            }
        }
        w99 = w99 * 0.925;
    }
L466_l:;
    ;
    match_vision = (((w99 + w99) + (double)this->match_ability) - number_11) * 0.1;
    this->match_vision = match_vision;
    if (match_vision < 0.0) {
        *(s32 *)&this->match_vision = 0;
    }
    if (this->match_vision > 17.0 && match_ability_2 > 150) {
        this->match_vision = pow(this->match_vision - 17.0, 1.2) + 17.0;
    }
    match_engine_10 = (MatchEng *)this->match_engine;
    player_3 = this->player;
    value_16 = match_engine_10->field_1;
    acceleration = player_3->acceleration;
    switch (value_16) {
    case 1:
    case 8:
    case 32:
        value_15 = player_3->work_rate + player_3->strength;
        if (value_15 == 40) {
            if (acceleration == 20) {
                acceleration = 19;
            }
        } else if (value_15 > 30) {
            if (acceleration > 18) {
                acceleration = 18;
            }
        } else if (value_15 > 25) {
            if (acceleration > 17) {
                acceleration = 17;
            }
        } else if (value_15 < 15) {
            if (acceleration > 16) {
                acceleration = 16;
            }
        } else if (acceleration > 15) {
            acceleration = 15;
        }
        break;
    }
    number_10 = (double)acceleration * 0.6666666666666666 + 0.20000000298023224;
    this->field_71 = number_10;
    number_9 = number_10;
    if (number_9 > 12.0) {
        this->field_71 = pow(number_9 - 12.0, 1.25) + 12.0;
    }
    if (age > 39) {
        agility = (double)player_3->agility * 0.8;
    } else if (age > 37) {
        agility = (double)player_3->agility * 0.9;
    } else {
        agility = (double)player_3->agility;
    }
    this->field_79 = agility * 0.5 + 0.20000000298023224;
    this->match_aggression = (double)player_3->aggression * 0.5;
    this->field_81 = (double)player_3->balance * 0.5 + 0.20000000298023224;
    this->field_85 = (double)player_3->bravery * 0.5 + 0.20000000298023224;
    this->field_89 = (double)player_3->corners * 0.5 + 0.20000000298023224;
    if (age > 36) {
        flair = (double)player_3->flair * 0.5;
    } else if (age > 34) {
        flair = (double)player_3->flair * 0.75;
    } else {
        flair = (double)player_3->flair;
    }
    this->match_flair = flair - number_5 * 0.10000000149011612;
    this->field_a1 = (double)player_3->free_kicks * 0.5714285714285714 + 0.20000000298023224;
    this->match_jumping = (double)player_3->jumping - number_5 * 0.03333333507180214;
    value_14 = match_engine_10->field_1;
    pace = player_3->pace;
    switch (value_14) {
    case 32:
        value_13 = player_3->work_rate + player_3->strength;
        if (value_13 == 40) {
            if (pace == 20) {
                pace = 19;
            }
            goto L535_l;
        }
        if (value_13 > 35) {
            if (pace > 18) {
                pace = 18;
            }
            goto L535_l;
        }
        if (value_13 > 30) {
            if (pace > 17) {
                pace = 17;
            }
            goto L535_l;
        }
        if (value_13 < 20) {
            if (pace > 16) {
                pace = 16;
            }
            goto L535_l;
        }
        if (value_13 < 15) {
            if (pace > 15) {
            } else {
                goto L535_l;
            }
        } else {
            if (pace > 14) {
                pace = 14;
            }
            goto L535_l;
        }
        break;
    case 1:
    case 8:
        value_12 = player_3->work_rate + player_3->strength;
        if (value_12 == 40) {
            if (pace == 20) {
                pace = 19;
            }
            goto L535_l;
        }
        if (value_12 > 30) {
            if (pace > 18) {
                pace = 18;
            }
            goto L535_l;
        }
        if (value_12 > 25) {
            if (pace > 17) {
                pace = 17;
            }
            goto L535_l;
        }
        if (value_12 < 15) {
            if (pace > 16) {
                pace = 16;
            }
            goto L535_l;
        }
        if (pace <= 15) {
            goto L535_l;
        }
        break;
    default:
        goto L535_l;
    }
    pace = 15;
L535_l:;
    ;
    match_pace_3 = (double)pace * 0.6666666666666666 + 0.20000000298023224;
    this->match_pace = match_pace_3;
    number_8 = match_pace_3;
    value_7 = age;
    if (number_8 > 12.0) {
        this->match_pace = pow(number_8 - 12.0, 1.25) + 12.0;
        value_7 = age;
    }
    this->field_d9 = (double)player_3->strength * 0.5 + 0.20000000298023224;
    if (value_7 > 38) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 2.25;
    } else if (value_7 > 35) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 4.75;
    } else if (value_7 > 33) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 5.75;
    } else if (value_7 < 20) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 6.75;
    } else if (value_7 < 24) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 7.25;
    } else if (value_7 < 30) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 7.5;
    } else {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 7.0;
    }
    this->match_stamina = match_stamina_3;
    value_11 = match_engine_10->field_1;
    switch (value_11) {
    case 32:
        match_stamina_2 = this->match_stamina - 0.25;
        break;
    case 8:
        match_stamina_2 = this->match_stamina - 0.75;
        break;
    case 1:
        match_stamina_2 = this->match_stamina - 0.5;
        break;
    default:
        goto L557_l;
    }
    this->match_stamina = match_stamina_2;
L557_l:;
    ;
    fixture = match_engine_10->fixture;
    if (value_7 < 32 && fixture != 0) {
        favourite_staff_6 = (s32)fixture->favourite_staff[0];
        if (favourite_staff_6 != 0) {
            disliked_club_2 = *(s32 *)(favourite_staff_6 + 87);
            if (disliked_club_2 != 0 && (s32)fixture->disliked_clubs[1] == disliked_club_2) {
                value_10 = *(s16 *)(disliked_club_2 + 105);
                if (value_10 < 5) {
                    match_stamina = this->match_stamina + 1.25;
                } else if (value_10 < 9) {
                    match_stamina = this->match_stamina + 1.0;
                } else {
                    goto L567_l;
                }
                this->match_stamina = match_stamina;
            }
        }
    }
L567_l:;
    ;
    this->match_teamwork = (double)player_3->teamwork;
    value_9 = match_engine_10->field_1;
    technique = player_3->technique;
    switch (value_9) {
    case 32:
        if (technique > 15) {
            technique = 15;
        }
        break;
    case 8:
        if (technique > 17) {
            technique = 17;
        }
        break;
    case 1:
        if (technique == 20) {
            technique = 19;
        } else if (technique > 18) {
            technique = 18;
        }
        break;
    }
    this->field_e5 = (double)technique;
    this->field_ed = (double)player_3->versatility;
    if (match_engine_10 != 0) {
        if (match_engine_10->get_outfield_slot_value(this) == 1) {
            value_7 = age;
            goto L589_l;
        }
        value_7 = age;
    }
    if (fixture != 0) {
        disliked_club = fixture->disliked_clubs[1];
        if (disliked_club != 0 && *(s32 *)disliked_club == AMERICAN_MAJOR_LEAGUE) {
            nation = this->person->nation;
            if (nation != 0) {
                value_8 = *(s32 *)nation;
                if (value_8 != UNITED_STATES || value_8 != CANADA || value_8 != MEXICO) {
                    this->match_work_rate = this->match_work_rate * 0.8999999761581421;
                }
            }
            this->match_flair = this->match_flair * 0.925000011920929;
            this->match_vision = this->match_vision * 0.925000011920929;
            this->match_movement = this->match_movement * 0.8999999761581421;
        }
    }
L589_l:;
    ;
    match_engine_9 = (MatchEng *)this->match_engine;
    if (match_engine_9 != 0) {
        if (match_engine_9->get_outfield_slot_value(this) == 1) {
            value_7 = age;
            goto L598_l;
        }
        value_7 = age;
    }
    player_2 = this->player;
    if (player_2->goalkeeper == 20 && player_2->defender < 10 && player_2->defensive_midfielder < 10 && player_2->midfielder < 15 && player_2->attacking_midfielder < 10 && player_2->attacker < 10) {
        this->match_flair = this->match_flair * 0.05000000074505806;
        this->match_vision = this->match_vision * 0.25;
        this->match_dribbling = this->match_dribbling * 0.25;
        this->match_decisions = this->match_decisions * 0.25;
        this->match_anticipation = this->match_anticipation * 0.25;
        this->match_jumping = this->match_jumping * 0.8500000238418579;
        this->match_heading = this->match_heading * 0.75;
        this->match_positioning = this->match_positioning * 0.5;
        this->match_passing = this->match_passing * 0.5;
        this->field_dd = this->field_dd * 0.75;
        this->match_movement = this->match_movement * 0.75;
    }
L598_l:;
    ;
    if (value_7 < 36) {
        work_rate = (double)this->player->work_rate;
    } else {
        work_rate = (double)this->player->work_rate * 0.75;
    }
    person_10 = this->person;
    this->match_work_rate = (((double)this->field_100 + work_rate) - number_5 / (double)(person_10->professionalism / 2 + 10)) + number_3 * 0.5;
    if (person_10 == 0 || *(s32 *)person_10 < person_count) {
        if (*(u8 *)(*(s32 *)person_10 * 79 + (s32)person_contract_index + 10) > 8 && person_10->professionalism < 15) {
            this->match_anticipation = this->match_anticipation * 0.949999988079071;
            this->match_work_rate = this->match_work_rate * 0.949999988079071;
            this->match_vision = this->match_vision * 0.8999999761581421;
            this->match_flair = this->match_flair * 0.8999999761581421;
            this->match_dribbling = this->match_dribbling * 0.8999999761581421;
            this->match_pace = this->match_pace * 0.949999988079071;
        }
        if (contract != 0) {
            if ((*(s32 *)(contract + 69) & 0x40000) != 0 && this->person->pressure + age < random_below(50)) {
                this->match_work_rate = this->match_work_rate * 0.949999988079071;
                this->match_flair = this->match_flair * 0.8999999761581421;
                this->match_vision = this->match_vision * 0.8999999761581421;
                this->match_dribbling = this->match_dribbling * 0.949999988079071;
                this->match_decisions = this->match_decisions * 0.949999988079071;
                this->match_pace = this->match_pace * 0.949999988079071;
            }
            person_9 = this->person;
            player = person_9->player;
            if (player != 0 && *(s8 *)(contract + 68) < -25 && player->work_rate < 15 && person_9->professionalism < 10) {
                current_reputation = player->current_reputation;
                if (current_reputation > 3750) {
                    match_engine_7 = (MatchEng *)this->match_engine;
                    if (this->team_side != 0) {
                        favourite_staff_5 = (s32)match_engine_7->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_5 = (s32)match_engine_7->fixture->favourite_staff[0];
                    }
                    if (current_reputation > *(s16 *)(favourite_staff_5 + 128) + 250) {
                        this->match_work_rate = this->match_work_rate * 0.949999988079071;
                        this->match_anticipation = this->match_anticipation * 0.8999999761581421;
                        if (*(s8 *)(contract + 68) < -75) {
                            this->match_vision = this->match_vision * 0.8999999761581421;
                            this->match_flair = this->match_flair * 0.8999999761581421;
                            this->match_dribbling = this->match_dribbling * 0.949999988079071;
                            this->match_finishing = this->match_finishing * 0.8999999761581421;
                            this->match_pace = this->match_pace * 0.949999988079071;
                        }
                    }
                }
            }
            if ((s8)(*(s8 *)(contract + 69) & 23) != 0) {
                person_8 = this->person;
                professionalism_2 = person_8->professionalism;
                if (professionalism_2 > 15 && person_8->ambition > 15) {
                    match_work_rate_3 = this->match_work_rate * 1.100000023841858;
                } else if (professionalism_2 < 5) {
                    match_work_rate_3 = this->match_work_rate * 0.8999999761581421;
                } else {
                    goto L628_l;
                }
                this->match_work_rate = match_work_rate_3;
            }
        L628_l:;
            ;
            if ((*(s32 *)(contract + 69) & 0x2088) != 0) {
                person_7 = this->person;
                if (person_7->player->current_reputation > 0x109a && person_7->professionalism < 10 || person_7->professionalism < 5) {
                    this->match_work_rate = this->match_work_rate * 0.8999999761581421;
                }
            }
            if ((*(s32 *)(contract + 69) & 0x38da00) != 0) {
                professionalism = this->person->professionalism;
                if (professionalism == 1) {
                    match_work_rate_2 = this->match_work_rate * 0.800000011920929;
                } else if (professionalism < 6) {
                    match_work_rate_2 = this->match_work_rate * 0.949999988079071;
                } else {
                    goto L639_l;
                }
                this->match_work_rate = match_work_rate_2;
            }
        L639_l:;
            ;
            if ((*(s32 *)(contract + 69) & 0x20000) != 0) {
                person_6 = this->person;
                if (person_6->pressure < 5 && person_6->professionalism < 6 && person_6->temperament < 10 && person_6->player->world_reputation > 0x1482) {
                    this->match_work_rate = this->match_work_rate * 0.800000011920929;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    this->match_decisions = this->match_decisions * 0.800000011920929;
                    match_pace_2 = this->match_pace * 0.8999999761581421;
                } else if (this->person->pressure < random_below(20)) {
                    this->match_work_rate = this->match_work_rate * 0.949999988079071;
                    this->match_decisions = this->match_decisions * 0.949999988079071;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    match_pace_2 = this->match_pace * 0.949999988079071;
                } else {
                    goto L648_l;
                }
                this->match_pace = match_pace_2;
            }
        L648_l:;
            ;
            if ((s8)(*(s8 *)(contract + 69) & 64) != 0) {
                person_5 = this->person;
                if (person_5->pressure < 5 && person_5->professionalism < 6 && person_5->temperament < 10 && person_5->player->world_reputation > 0x1482) {
                    this->match_work_rate = this->match_work_rate * 0.800000011920929;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    this->match_decisions = this->match_decisions * 0.800000011920929;
                    match_pace = this->match_pace * 0.8999999761581421;
                } else if (this->person->pressure < random_below(25)) {
                    this->match_work_rate = this->match_work_rate * 0.949999988079071;
                    this->match_decisions = this->match_decisions * 0.949999988079071;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    match_pace = this->match_pace * 0.949999988079071;
                } else {
                    goto L657_l;
                }
                this->match_pace = match_pace;
            }
        }
    L657_l:;
        ;
        match_engine_6 = (MatchEng *)this->match_engine;
        if (*(s8 *)((s32)match_engine_6->fixture + 64) != 0) {
            if (this->team_side == 0) {
                favourite_staff_4 = (s32)match_engine_6->fixture->favourite_staff[1];
            } else {
                favourite_staff_4 = (s32)match_engine_6->fixture->favourite_staff[0];
            }
            if (is_disliked_club(this->person, (Club *)favourite_staff_4) != 0) {
                this->match_work_rate += 5.0;
                match_aggression_2 = (double)(-this->person->professionalism + 25) * 0.20000000298023224 + this->match_aggression;
            } else {
                match_engine_5 = (MatchEng *)this->match_engine;
                if (this->team_side == 0) {
                    favourite_staff_3 = (s32)match_engine_5->fixture->favourite_staff[1];
                } else {
                    favourite_staff_3 = (s32)match_engine_5->fixture->favourite_staff[0];
                }
                if (is_favourite_club(this->person, (Club *)favourite_staff_3) != 0) {
                    person_4 = this->person;
                    this->match_work_rate -= (double)(-person_4->professionalism - person_4->loyalty + 50) * 0.10000000149011612;
                    match_aggression_2 = this->match_aggression - (double)(-person_4->professionalism - person_4->loyalty + 50) * 0.10000000149011612;
                } else {
                    goto L669_l;
                }
            }
            this->match_aggression = match_aggression_2;
        L669_l:;
            ;
            if (is_disliked_person_of((Person *)*(s32 *)((this->team_side == 0) * 208 + this->match_engine + 0x904d), this->person) != 0) {
                this->match_work_rate += 5.0;
                match_aggression = (double)(-this->person->professionalism + 25) * 0.20000000298023224 + this->match_aggression;
            } else if (is_favourite_person_of((Person *)*(s32 *)((this->team_side == 0) * 208 + this->match_engine + 0x904d), this->person) != 0) {
                person_3 = this->person;
                this->match_work_rate -= (double)(-person_3->professionalism - person_3->loyalty + 50) * 0.10000000149011612;
                match_aggression = this->match_aggression - (double)(-person_3->professionalism - person_3->loyalty + 50) * 0.10000000149011612;
            } else {
                goto L674_l;
            }
            this->match_aggression = match_aggression;
        L674_l:;
            ;
            match_engine_4 = (MatchEng *)this->match_engine;
            if (this->team_side != 0) {
                favourite_staff_2 = (s32)match_engine_4->fixture->favourite_staff[1];
            } else {
                favourite_staff_2 = (s32)match_engine_4->fixture->favourite_staff[0];
            }
            if (is_favourite_club(this->person, (Club *)favourite_staff_2) != 0) {
                match_work_rate = this->match_work_rate + 5.0;
            } else {
                match_engine_3 = (MatchEng *)this->match_engine;
                if (this->team_side != 0) {
                    favourite_staff = (s32)match_engine_3->fixture->favourite_staff[1];
                } else {
                    favourite_staff = (s32)match_engine_3->fixture->favourite_staff[0];
                }
                if (is_disliked_club(this->person, (Club *)favourite_staff) != 0) {
                    match_work_rate = this->match_work_rate - (double)(-this->person->professionalism + 25) * 0.20000000298023224;
                } else {
                    goto L685_l;
                }
            }
            this->match_work_rate = match_work_rate;
        L685_l:;
            ;
            if (is_disliked_person_of((Person *)*(s32 *)(this->team_side * 208 + this->match_engine + 0x904d), this->person) != 0) {
                person_2 = this->person;
                this->match_work_rate -= (double)(-person_2->professionalism + 25) * 0.20000000298023224;
                match_teamwork_2 = this->match_teamwork - (double)(-person_2->professionalism + 25) * 0.20000000298023224;
            } else if (is_favourite_person_of((Person *)*(s32 *)(this->team_side * 208 + this->match_engine + 0x904d), this->person) != 0) {
                this->match_work_rate += 5.0;
                match_teamwork_2 = this->match_teamwork + 5.0;
            } else {
                goto L690_l;
            }
            this->match_teamwork = match_teamwork_2;
        L690_l:;
            ;
            match_engine_2 = (MatchEng *)this->match_engine;
            team_side_2 = this->team_side;
            value_6 = (s32)&match_engine_2->fixture;
            if (team_side_2 != 0) {
                club_2 = (Club *)*(s32 *)(*(s32 *)value_6 + 32);
                reserve_2 = *(s8 *)(*(s32 *)value_6 + 65) == 0;
            } else {
                club_2 = (Club *)*(s32 *)(*(s32 *)value_6 + 28);
                reserve_2 = *(s8 *)(*(s32 *)value_6 + 64) == 0;
            }
            own_player_shirt_2 = tactics_manager->find_own_player_shirt(club_2, reserve_2, 0);
            if (is_disliked_person_of((Person *)*(s32 *)((s32)match_engine_2 + own_player_shirt_2 * 446 + team_side_2 * 0x22d8 + 0x47ff), this->person) != 0) {
                person = this->person;
                this->match_work_rate -= (double)(-person->professionalism + 25) * 0.20000000298023224;
                match_teamwork = this->match_teamwork - (double)(-person->professionalism + 25) * 0.20000000298023224;
            } else {
                match_engine = (MatchEng *)this->match_engine;
                team_side = this->team_side;
                value_5 = (s32)&match_engine->fixture;
                if (team_side != 0) {
                    club = (Club *)*(s32 *)(*(s32 *)value_5 + 32);
                    reserve = *(s8 *)(*(s32 *)value_5 + 65) == 0;
                } else {
                    club = (Club *)*(s32 *)(*(s32 *)value_5 + 28);
                    reserve = *(s8 *)(*(s32 *)value_5 + 64) == 0;
                }
                own_player_shirt = tactics_manager->find_own_player_shirt(club, reserve, 0);
                if (is_favourite_person_of((Person *)*(s32 *)((s32)match_engine + own_player_shirt * 446 + team_side * 0x22d8 + 0x47ff), this->person) != 0) {
                    this->match_work_rate += 5.0;
                    match_teamwork = this->match_teamwork + 5.0;
                } else {
                    goto L701_l;
                }
            }
            this->match_teamwork = match_teamwork;
        L701_l:;
            ;
            if (contract != 0) {
                value_4 = *(s32 *)(contract + 16);
                if (value_4 > -1) {
                    value_3 = *(s32 *)(contract + 12);
                    if (value_3 > 0) {
                        number_2 = ((double)value_4 * 40.0) / (double)value_3;
                        if (number_2 > 1.01) {
                            this->match_teamwork -= ((double)(-this->person->professionalism + 25) * number_2) * 0.13333334028720856;
                        }
                    }
                }
                value_2 = *(s32 *)(contract + 20);
                if (value_2 > -1) {
                    value = *(s32 *)(contract + 12);
                    if (value > 0) {
                        number = ((double)value_2 * 40.0) / (double)value;
                        if (number > 1.01) {
                            this->match_teamwork = ((double)(-this->person->professionalism + 25) * number) * 0.13333334028720856 + this->match_teamwork;
                        }
                    }
                }
            }
        }
    }
}
