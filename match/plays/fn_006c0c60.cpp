#include "game.h"
struct T {
    s8 get_player_weighted_score(s32);  // fn_007165b0
};
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)

void MatchEng::calculate_team_strengths(s8 team)
{
    u8 whole_frame[512];
    s32 favourite_staff;
    Preferences *fixture;
    s32 favourite_staff_2;
    s16 value;
    s16 value_2;
    s32 favourite_staff_3;
    s32 favourite_staff_4;
    s32 favourite_staff_5;
    Preferences *fixture_2;
    Friendly *friendly;
    Club *disliked_club;
    double number;
    s32 value_3;
    s32 value_4;
    s32 favourite_staff_6;
    Preferences *fixture_3;
    s32 disliked_club_2;
    s8 i;
    float number_2;
    double number_3;
    s32 player;
    double number_4;
    float number_5;
    double number_6;
    double number_7;
    float number_8;
    float number_9;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    Player *player_2;
    float number_15;
    double number_16;
    double number_17;
    double number_18;
    double number_19;
    double number_20;
    double number_21;
    double number_22;
    double number_23;
    double number_24;
    double number_25;
    Player *player_3;
    float rating;
    double number_26;
    double number_27;
    double number_28;
    double number_29;
    double number_30;
    double number_31;
    double number_32;
    double number_33;
    s8 leadership;
    Player *attributes;
    double number_34;
    s16 value_5;
    s16 value_6;
    s8 value_7;
    s32 position_bits;
    s16 value_8;
    s16 value_9;
    s16 value_10;
    s16 value_11;
    s16 value_12;
    s16 value_13;
    s16 value_14;
    s16 value_15;
    double number_35;
    s16 value_16;
    s16 value_17;
    s16 value_18;
    s16 value_19;
    s32 result;
    s8 technique;
    s8 movement;
    s8 anticipation;
    s8 value_20;
    s8 long_shots;
    s8 one_on_ones;
    s8 stamina;
    s8 work_rate;
    s32 result_2;
    s8 teamwork;
    s8 movement_2;
    s8 anticipation_2;
    s8 value_21;
    s8 vision;
    s8 passing;
    s8 one_on_ones_2;
    s8 stamina_2;
    s8 work_rate_2;
    s32 result_3;
    s8 value_22;
    s8 heading;
    s8 jumping;
    s8 anticipation_3;
    s8 tackling;
    s8 work_rate_3;
    s8 stamina_3;
    s8 marking;
    ((s16 *)this)[team + 237] = 0;
    ((s16 *)this)[team + 239] = 0;
    ((s16 *)this)[team + 241] = 0;
    ((s16 *)this)[team + 243] = 0;
    this->team_strengths[team] = 0;
    this->team_strengths[team + 2] = 0;
    this->team_strengths[team + 4] = 0;
    player = (s32)this + team * 0x22d8 + 0x4796;
    i = 0;
    while (i < 20) {
        if (*(s8 *)(player + 25) >= 0) {
            if (*(s32 *)(player + 105) == 0) {
                REPORT_ERROR(match_eng_source, 0x1860);
                return;
            }
            ((MatchPl *)player)->drain_player_energy((double)(-*(s8 *)(*(s32 *)(player + 109) + 60) + 30), -1);
            position_bits = ((MatchScreens *)player)->get_player_flags();
            value_7 = position_bits;
            attributes = (Player *)*(s32 *)(player + 109);
            rating = (*(float *)(player + 77) * 0.01 + ((((((double)*(float *)(player + 221) + *(float *)(player + 205)) + *(float *)(player + 193)) + *(float *)(player + 125)) + 50.0) * 0.5 + 48.0)) - 100.0;
            if (attributes != 0) {
                leadership = attributes->leadership;
                if ((s8)(position_bits & 4) != 0) {
                    number_34 = (double)attributes->current_ability * 0.1;
                } else if ((s8)(position_bits & 2) != 0) {
                    number_34 = (double)attributes->current_ability * 0.1;
                } else if ((s8)(position_bits & 8) != 0) {
                    number_34 = (double)attributes->current_ability * 0.028;
                } else {
                    number_34 = (double)attributes->current_ability * 0.01;
                }
                marking = attributes->marking;
                rating = number_34 + ((double)(s8)(leadership >> 2) + rating);
                if (marking > 15) {
                    number_33 = rating * 1.0499999523162842;
                } else if (marking < 6) {
                    number_33 = rating * 0.949999988079071;
                } else if (marking < 10) {
                    number_33 = rating * 0.9800000190734863;
                } else {
                    goto L18_l;
                }
                rating = number_33;
            L18_l:;
                ;
                stamina_3 = attributes->stamina;
                if (stamina_3 > 15) {
                    number_32 = rating * 1.0499999523162842;
                } else if (stamina_3 < 6) {
                    number_32 = rating * 0.8999999761581421;
                } else if (stamina_3 < 10) {
                    number_32 = rating * 0.949999988079071;
                } else {
                    goto L25_l;
                }
                rating = number_32;
            L25_l:;
                ;
                work_rate_3 = attributes->work_rate;
                if (work_rate_3 > 15) {
                    number_31 = rating * 1.0199999809265137;
                } else if (work_rate_3 < 6) {
                    number_31 = rating * 0.949999988079071;
                } else if (work_rate_3 < 10) {
                    number_31 = rating * 0.9800000190734863;
                } else {
                    goto L32_l;
                }
                rating = number_31;
            L32_l:;
                ;
                tackling = attributes->tackling;
                if (tackling > 15) {
                    number_30 = rating * 1.0499999523162842;
                } else if (tackling < 6) {
                    number_30 = rating * 0.949999988079071;
                } else if (tackling < 10) {
                    number_30 = rating * 0.9800000190734863;
                } else {
                    goto L39_l;
                }
                rating = number_30;
            L39_l:;
                ;
                anticipation_3 = attributes->anticipation;
                if (anticipation_3 > 15) {
                    number_29 = rating * 1.0499999523162842;
                } else if (anticipation_3 < 6) {
                    number_29 = rating * 0.949999988079071;
                } else if (anticipation_3 < 10) {
                    number_29 = rating * 0.9800000190734863;
                } else {
                    goto L46_l;
                }
                rating = number_29;
            L46_l:;
                ;
                jumping = attributes->jumping;
                if (jumping > 15) {
                    number_28 = rating * 1.0199999809265137;
                } else if (jumping < 6) {
                    number_28 = rating * 0.949999988079071;
                } else if (jumping < 10) {
                    number_28 = rating * 0.9800000190734863;
                } else {
                    goto L53_l;
                }
                rating = number_28;
            L53_l:;
                ;
                heading = attributes->heading;
                if (heading > 15) {
                    number_27 = rating * 1.0199999809265137;
                } else if (heading < 6) {
                    number_27 = rating * 0.949999988079071;
                } else if (heading < 10) {
                    number_27 = rating * 0.9800000190734863;
                } else {
                    goto L60_l;
                }
                rating = number_27;
            L60_l:;
                ;
                value_22 = attributes->pace + attributes->acceleration;
                if (value_22 > 35) {
                    number_26 = rating * 1.0199999809265137;
                } else if (value_22 < 10) {
                    number_26 = rating * 0.8999999761581421;
                } else if (value_22 < 20) {
                    number_26 = rating * 0.9800000190734863;
                } else {
                    goto L67_l;
                }
                rating = number_26;
            L67_l:;
                ;
                result_3 = random_below(attributes->consistency);
                if (result_3 < random_below(20)) {
                    rating = rating * 0.75;
                }
                value_7 = position_bits;
            }
            player_3 = (Player *)*(s32 *)(player + 109);
            number_15 = (((((((((double)*(float *)(player + 241) + *(float *)(player + 241)) + ((double)*(float *)(player + 197) + *(float *)(player + 197))) + *(float *)(player + 157)) + *(float *)(player + 169)) + *(float *)(player + 141) * 1.5) + 50.0) * 0.5 + *(float *)(player + 77) * 0.01) + 57.0) - 100.0;
            if (player_3 != 0) {
                if ((s8)(value_7 & 64) != 0) {
                    number_25 = (double)player_3->current_ability * 0.1;
                } else if ((s8)(value_7 & 32) != 0) {
                    number_25 = (double)player_3->current_ability * 0.26;
                } else if ((s8)(value_7 & 16) != 0) {
                    number_25 = (double)player_3->current_ability * 0.21;
                } else if ((s8)(value_7 & 8) != 0) {
                    number_25 = (double)player_3->current_ability * 0.0125;
                } else {
                    number_25 = (double)player_3->current_ability * 0.01;
                }
                work_rate_2 = player_3->work_rate;
                number_15 = number_25 + number_15;
                if (work_rate_2 > 15) {
                    number_24 = number_15 * 1.0499999523162842;
                } else if (work_rate_2 <= 5) {
                    number_24 = number_15 * 0.9200000166893005;
                } else {
                    goto L85_l;
                }
                number_15 = number_24;
            L85_l:;
                ;
                stamina_2 = player_3->stamina;
                if (stamina_2 > 15) {
                    number_23 = number_15 * 1.0199999809265137;
                } else if (stamina_2 <= 5) {
                    number_23 = number_15 * 0.949999988079071;
                } else {
                    goto L90_l;
                }
                number_15 = number_23;
            L90_l:;
                ;
                one_on_ones_2 = player_3->one_on_ones;
                if (one_on_ones_2 > 15) {
                    number_22 = number_15 * 1.100000023841858;
                } else if (one_on_ones_2 <= 5) {
                    number_22 = number_15 * 0.8999999761581421;
                } else {
                    goto L95_l;
                }
                number_15 = number_22;
            L95_l:;
                ;
                passing = player_3->passing;
                if (passing > 15) {
                    number_21 = number_15 * 1.149999976158142;
                } else if (passing < 6) {
                    number_21 = number_15 * 0.800000011920929;
                } else if (passing < 10) {
                    number_21 = number_15 * 0.9200000166893005;
                } else {
                    goto L102_l;
                }
                number_15 = number_21;
            L102_l:;
                ;
                vision = player_3->vision;
                if (vision > 15) {
                    number_20 = number_15 * 1.149999976158142;
                } else if (vision < 6) {
                    number_20 = number_15 * 0.800000011920929;
                } else if (vision < 10) {
                    number_20 = number_15 * 0.9200000166893005;
                } else {
                    goto L109_l;
                }
                number_15 = number_20;
            L109_l:;
                ;
                value_21 = player_3->technique + player_3->pace + player_3->dribbling + player_3->acceleration;
                if (value_21 > 75) {
                    number_19 = number_15 * 1.0800000429153442;
                } else if (value_21 > 65) {
                    number_19 = number_15 * 1.0499999523162842;
                } else if (value_21 > 50) {
                    number_19 = number_15 * 1.0199999809265137;
                } else if (value_21 <= 35) {
                    if (value_21 > 25) {
                        number_19 = number_15 * 0.9800000190734863;
                    } else {
                        number_19 = number_15 * 0.9200000166893005;
                    }
                } else {
                    goto L120_l;
                }
                number_15 = number_19;
            L120_l:;
                ;
                anticipation_2 = player_3->anticipation;
                if (anticipation_2 > 15) {
                    number_18 = number_15 * 1.100000023841858;
                } else if (anticipation_2 < 10) {
                    number_18 = number_15 * 0.949999988079071;
                } else if (anticipation_2 < 6) {
                    number_18 = number_15 * 0.8999999761581421;
                } else {
                    goto L127_l;
                }
                number_15 = number_18;
            L127_l:;
                ;
                movement_2 = player_3->movement;
                if (movement_2 > 15) {
                    number_17 = number_15 * 1.0499999523162842;
                } else if (movement_2 < 6) {
                    number_17 = number_15 * 0.949999988079071;
                } else if (movement_2 < 10) {
                    number_17 = number_15 * 0.9800000190734863;
                } else {
                    goto L134_l;
                }
                number_15 = number_17;
            L134_l:;
                ;
                teamwork = player_3->teamwork;
                if (teamwork > 15) {
                    number_16 = number_15 * 1.0199999809265137;
                } else if (teamwork < 10) {
                    number_16 = number_15 * 0.949999988079071;
                } else if (teamwork < 5) {
                    number_16 = number_15 * 0.8999999761581421;
                } else {
                    goto L141_l;
                }
                number_15 = number_16;
            L141_l:;
                ;
                result_2 = random_below(player_3->consistency);
                if (result_2 < random_below(20)) {
                    number_15 = number_15 * 0.75;
                }
                value_7 = position_bits;
            }
            player_2 = (Player *)*(s32 *)(player + 109);
            number_9 = ((((((((((double)*(float *)(player + 149) + *(float *)(player + 113)) + *(float *)(player + 185) * 1.5) + ((double)*(float *)(player + 153) + *(float *)(player + 153))) + *(float *)(player + 125) * 1.5) + *(float *)(player + 169)) + *(float *)(player + 193)) + 50.0) * 0.5 + *(float *)(player + 77) * 0.01) + 76.0) - 100.0;
            if (player_2 != 0) {
                if ((s8)(value_7 & 64) != 0) {
                    number_14 = (double)player_2->current_ability * 0.2;
                } else if ((s8)(value_7 & 32) != 0) {
                    number_14 = (double)player_2->current_ability * 0.11;
                } else if ((s8)(value_7 & 16) != 0) {
                    number_14 = (double)player_2->current_ability * 0.06;
                } else if ((s8)(value_7 & 8) != 0) {
                    number_14 = (double)player_2->current_ability * 0.015;
                } else {
                    number_14 = (double)player_2->current_ability * 0.01;
                }
                work_rate = player_2->work_rate;
                number_13 = number_14 + number_9;
                if (work_rate > 15) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (work_rate < 6) {
                    number_13 = number_13 * 0.949999988079071;
                } else if (work_rate < 10) {
                    number_13 = number_13 * 0.9800000190734863;
                }
                stamina = player_2->stamina;
                if (stamina > 15) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (stamina < 6) {
                    number_13 = number_13 * 0.949999988079071;
                } else if (stamina < 10) {
                    number_13 = number_13 * 0.9800000190734863;
                }
                one_on_ones = player_2->one_on_ones;
                if (one_on_ones > 15) {
                    number_13 = number_13 * 1.0499999523162842;
                } else if (one_on_ones > 10) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (one_on_ones < 6) {
                    number_13 = number_13 * 0.9200000166893005;
                }
                long_shots = player_2->long_shots;
                if (long_shots > 15) {
                    number_13 = number_13 * 1.0399999618530273;
                } else if (long_shots > 10) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (long_shots < 6) {
                    number_13 = number_13 * 0.9800000190734863;
                }
                technique = player_2->technique;
                value_20 = player_2->pace + player_2->dribbling + player_2->acceleration + technique;
                if (value_20 > 75) {
                    number_12 = number_13 * 1.0800000429153442;
                } else if (value_20 > 65) {
                    number_12 = number_13 * 1.0499999523162842;
                } else if (value_20 > 50) {
                    number_12 = number_13 * 1.0199999809265137;
                } else if (value_20 < 10) {
                    number_12 = number_13 * 0.6499999761581421;
                } else if (value_20 < 25) {
                    number_12 = number_13 * 0.8500000238418579;
                } else {
                    number_12 = number_13 * 0.949999988079071;
                }
                anticipation = player_2->anticipation;
                number_9 = number_12;
                if (anticipation > 15) {
                    number_11 = number_9 * 1.0800000429153442;
                } else if (anticipation < 6) {
                    number_11 = number_9 * 0.8999999761581421;
                } else if (anticipation < 10) {
                    number_11 = number_9 * 0.9700000286102295;
                } else {
                    goto L196_l;
                }
                number_9 = number_11;
            L196_l:;
                ;
                movement = player_2->movement;
                if (movement > 15) {
                    number_10 = number_9 * 1.0800000429153442;
                } else if (movement > 10) {
                    number_10 = number_9 * 1.0199999809265137;
                } else if (movement < 6) {
                    number_10 = number_9 * 0.9200000166893005;
                } else {
                    goto L203_l;
                }
                number_9 = number_10;
            L203_l:;
                ;
                if (technique > 15) {
                    number_9 = number_9 * 1.0499999523162842;
                }
                result = random_below(player_2->consistency);
                if (result < random_below(20)) {
                    number_9 = number_9 * 0.75;
                }
                value_7 = position_bits;
            }
            number_8 = (*(float *)(player + 77) * 0.01 + (((((double)*(float *)(player + 209) + *(float *)(player + 205)) + *(float *)(player + 165)) + 50.0) * 0.5 + 50.0)) - 100.0;
            number_7 = *(float *)(player + 77);
            number_6 = (number_7 * 0.01 + ((((double)((T *)player)->get_player_weighted_score(0) + *(float *)(player + 117)) + 50.0) * 0.5 + 50.0)) - 100.0;
            number_4 = (double)*(float *)(player + 173) + *(float *)(player + 205);
            number_3 = *(float *)(player + 77) * 0.01;
            number_5 = (number_3 + (((number_4 + *(float *)(player + 169)) + 50.0) * 0.5 + 50.0)) - 100.0;
            number_2 = (number_3 + (((number_4 + *(float *)(player + 165)) + 50.0) * 0.5 + 50.0)) - 100.0;
            if ((s8)(value_7 & 1) != 0) {
                *(s16 *)(player + 53) -= 3;
                value_19 = *(s16 *)(player + 53);
                if ((double)value_19 > 7920.00048828125) {
                    value_18 = value_19 - 5;
                } else {
                    value_18 = value_19 + 5;
                }
                *(s16 *)(player + 53) = value_18;
                ((s16 *)this)[team + 237] += (s32)(rating * 0.16);
                ((s16 *)this)[team + 243] += (s32)((double)number_8 + number_8);
                this->team_strengths[team] += (s32)(number_6 * 0.1);
                this->team_strengths[team + 4] += (s32)(number_2 * 0.16);
            } else {
                if ((s8)(value_7 & 2) != 0) {
                    *(s16 *)(player + 53) -= 13;
                    value_17 = *(s16 *)(player + 53);
                    if ((double)value_17 > 5940.0) {
                        value_16 = value_17 - 5;
                    } else {
                        value_16 = value_17 + 5;
                    }
                    *(s16 *)(player + 53) = value_16;
                    ((s16 *)this)[team + 237] += (s32)(rating * 1.05);
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.2);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.1);
                    number_35 = number_8 * 0.25;
                } else if ((s8)(value_7 & 4) != 0) {
                    *(s16 *)(player + 53) -= 13;
                    value_15 = *(s16 *)(player + 53);
                    if ((double)value_15 > 5940.0) {
                        value_14 = value_15 - 5;
                    } else {
                        value_14 = value_15 + 5;
                    }
                    *(s16 *)(player + 53) = value_14;
                    ((s16 *)this)[team + 237] += (s32)rating;
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.15);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.1);
                    number_35 = number_8 * 0.2;
                } else if ((s8)(value_7 & 8) != 0) {
                    *(s16 *)(player + 53) -= 12;
                    value_13 = *(s16 *)(player + 53);
                    if ((double)value_13 > 5610.0) {
                        value_12 = value_13 - 5;
                    } else {
                        value_12 = value_13 + 5;
                    }
                    *(s16 *)(player + 53) = value_12;
                    ((s16 *)this)[team + 237] += (s32)(rating * 0.85);
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.255);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.235);
                    number_35 = number_8 * 0.15;
                } else if ((s8)(value_7 & 16) != 0) {
                    *(s16 *)(player + 53) -= 8;
                    value_11 = *(s16 *)(player + 53);
                    if ((double)value_11 > 6270.0) {
                        value_10 = value_11 - 5;
                    } else {
                        value_10 = value_11 + 5;
                    }
                    *(s16 *)(player + 53) = value_10;
                    ((s16 *)this)[team + 237] += (s32)(rating * 0.4);
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.75);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.68);
                    number_35 = number_8 * 0.05;
                } else {
                    if ((s8)(value_7 & 32) != 0) {
                        *(s16 *)(player + 53) -= 11;
                        value_9 = *(s16 *)(player + 53);
                        if ((double)value_9 > 6929.99951171875) {
                            value_8 = value_9 - 5;
                        } else {
                            value_8 = value_9 + 5;
                        }
                        *(s16 *)(player + 53) = value_8;
                        ((s16 *)this)[team + 237] += (s32)(rating * 0.15);
                        ((s16 *)this)[team + 239] += (s32)(number_15 * 1.2);
                        ((s16 *)this)[team + 241] += (s32)(number_9 * 0.95);
                        ((s16 *)this)[team + 243] += (s32)(number_8 * 0.02);
                        this->team_strengths[team] += (s32)(number_6 * 0.5);
                        this->team_strengths[team + 2] += (s32)(number_5 * 0.75);
                        this->team_strengths[team + 4] += (s32)(number_2 * 0.35);
                        goto L245_l;
                    }
                    if ((s8)(value_7 & 64) != 0) {
                        *(s16 *)(player + 53) -= 25;
                        value_6 = *(s16 *)(player + 53);
                        if ((double)value_6 > 7590.0) {
                            value_5 = value_6 - 5;
                        } else {
                            value_5 = value_6 + 5;
                        }
                        *(s16 *)(player + 53) = value_5;
                        ((s16 *)this)[team + 237] += (s32)(rating * 0.05);
                        ((s16 *)this)[team + 239] += (s32)(number_15 * 1.02);
                        ((s16 *)this)[team + 241] += (s32)(number_9 * 1.5);
                        ((s16 *)this)[team + 243] += (s32)(number_8 * 0.02);
                        this->team_strengths[team] += (s32)(number_6 * 0.5);
                        this->team_strengths[team + 2] += (s32)(number_5 * 1.5);
                        this->team_strengths[team + 4] += (s32)(number_2 * 0.2);
                    }
                    goto L245_l;
                }
                ((s16 *)this)[team + 243] += (s32)number_35;
                this->team_strengths[team] += (s32)(number_6 * 0.5);
                this->team_strengths[team + 2] += (s32)(number_5 * 0.75);
                this->team_strengths[team + 4] += (s32)(number_2 * 0.5);
            }
        }
    L245_l:;
        ;
        player += 446;
        i++;
    }
    fixture_3 = this->fixture;
    if (fixture_3 != 0) {
        favourite_staff_6 = (s32)fixture_3->favourite_staff[0];
        if (favourite_staff_6 != 0) {
            disliked_club_2 = (s32)fixture_3->disliked_clubs[1];
            if (disliked_club_2 != 0) {
                value_4 = *(s32 *)(favourite_staff_6 + 83);
                if (*(s32 *)(disliked_club_2 + 93) == value_4 && value_4 != 0) {
                    value_3 = *(s32 *)value_4;
                    if (value_3 != g_009cf314 && value_3 != g_009cf45c && value_3 != g_009cf244) {
                        if (value_3 == g_009cf4a8) {
                            number = (double)this->field_1de * 1.25;
                        } else if (value_3 != g_009cf408 && value_3 != g_009cf2e4) {
                            if (value_3 != g_009cf338 && value_3 != g_009cf2c0 && value_3 != g_009cf434 && value_3 != g_009cf300) {
                                goto L267_l;
                            }
                            number = (double)this->field_1de * 1.100000023841858;
                        } else {
                            number = (double)this->field_1de * 1.0499999523162842;
                        }
                    } else {
                        number = (double)this->field_1de * 1.149999976158142;
                    }
                    ((s16 *)this)[team + 239] = (s32)number;
                }
            }
        }
    }
L267_l:;
    ;
    ((s16 *)this)[team + 239] = (s32)((double)((s16 *)this)[team + 239] * 1.0499999523162842);
    ((s16 *)this)[team + 241] = (s32)((double)((s16 *)this)[team + 241] * 1.0199999809265137);
    disliked_club = this->fixture->disliked_clubs[1];
    if (disliked_club != 0) {
        friendly = (Friendly *)(g_00ae2c74);
        if (friendly == 0 || friendly->is_friendly_club_valid((s32)disliked_club) == 0) {
            goto L271_l;
        }
    }
    ((s16 *)this)[team + 239] = (s32)((double)this->field_1de * 1.100000023841858);
L271_l:;
    ;
    fixture_2 = this->fixture;
    favourite_staff_5 = (s32)fixture_2->favourite_staff[0];
    if (favourite_staff_5 != 0 && fixture_2->favourite_staff[1] != 0 && *(s16 *)(favourite_staff_5 + 128) < 2500) {
        ((s16 *)this)[team + 239] = (s32)((double)((s16 *)this)[team + 239] * 1.0399999618530273);
        ((s16 *)this)[team + 241] = (s32)((double)((s16 *)this)[team + 241] * 1.149999976158142);
    }
    fixture = this->fixture;
    if (fixture != 0 && team == 0) {
        favourite_staff_4 = (s32)fixture->favourite_staff[0];
        if (favourite_staff_4 != 0) {
            favourite_staff_3 = (s32)fixture->favourite_staff[1];
            if (favourite_staff_3 != 0) {
                value_2 = *(s16 *)(favourite_staff_4 + 128) - *(s16 *)(favourite_staff_3 + 128);
                if (value_2 > 1000) {
                    this->field_1de = (s32)((double)this->field_1de * 1.02);
                    this->field_1e2 = (s32)((double)this->field_1e2 * 1.02);
                    this->field_1da = (s32)((double)this->field_1da * 1.02);
                } else if (value_2 > -250) {
                    this->field_1de = (s32)((double)this->field_1de * 1.02);
                    this->field_1e2 = (s32)((double)this->field_1e2 * 1.01);
                    this->field_1da = (s32)((double)this->field_1da * 1.01);
                } else {
                    this->field_1da = (s32)((double)this->field_1da * 1.02);
                    this->field_1de = (s32)((double)this->field_1de * 0.975);
                }
            }
        }
    }
    if (fixture != 0) {
        favourite_staff_2 = (s32)fixture->favourite_staff[0];
        if (favourite_staff_2 != 0) {
            favourite_staff = (s32)fixture->favourite_staff[1];
            if (favourite_staff != 0) {
                if (team == 0) {
                    value = *(s16 *)(favourite_staff_2 + 128) - *(s16 *)(favourite_staff + 128);
                    if (value > 1250) {
                        if (this->home_goals == 0) {
                            this->field_1e2 = (s32)((double)this->field_1e2 * 1.02);
                        }
                        this->field_1da = (s32)((double)this->field_1da * 1.05);
                        return;
                    }
                    if (value > 750) {
                        if (this->home_goals == 0) {
                            this->field_1e2 = (s32)((double)this->field_1e2 * 1.02);
                        }
                        this->field_1da = (s32)((double)this->field_1da * 1.03);
                        return;
                    }
                    if (value > 250) {
                        if (this->home_goals == 0) {
                            this->field_1e2 = (s32)((double)this->field_1e2 * 1.01);
                        }
                        this->field_1da = (s32)((double)this->field_1da * 1.02);
                        return;
                    }
                } else if (team == 1 && (s16)(*(s16 *)(favourite_staff_2 + 128) - *(s16 *)(favourite_staff + 128)) < -750 && this->away_goals == 0) {
                    this->field_1e4 = (s32)((double)this->field_1e4 * 1.02);
                    this->field_1dc = (s32)((double)this->field_1dc * 1.01);
                }
            }
        }
    }
}
