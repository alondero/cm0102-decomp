#include "game.h"
#pragma pack(push, 1)
struct Held25x2dt50 { u8 gap[0x25]; Date date; Date date_2d; u8 rest[0x1b]; Held25x2dt50() {} ~Held25x2dt50() {} };
#pragma pack(pop)
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
void before() {}

u32 StaffContracts::calculate_contract_value(Person *person, s32 terms)
{
    s32 value;
    s32 value_2;
    s32 result;
    double adjusted;
    float total;
    double number;
    s16 days_left;
    s32 value_3;
    double weekly_value;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    double multiplier;
    float years_left;
    float age_factor;
    s8 age;
    s32 value_16;
    s8 value_17;
    s32 count;
    Club *club;
    s32 value_18;
    Club *club_2;
    s32 value_19;
    Club *club_3;
    s32 value_20;
    s32 value_21;
    u32 count_2;
    s8 *count_3;
    s16 world_reputation;
    Player *player;
    s32 value_22;
    s8 position_flags;
    s32 value_23;
    Player *player_2;
    s8 value_24;
    s8 value_25;
    s32 value_26;
    s8 value_27;
    s32 value_28;
    s8 value_29;
    s32 value_30;
    s8 value_31;
    s8 value_32;
    s8 value_33;
    s16 value_34;
    s32 value_35;
    s8 value_36;
    s32 value_37;
    s8 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    Held25x2dt50 held25x2dt50;
    *(s8 *)((u8 *)&held25x2dt50 + 73) = 0;
    *(s32 *)((u8 *)&held25x2dt50 + 4) = -1;
    *(s32 *)((u8 *)&held25x2dt50 + 74) = -1;
    *(s16 *)((u8 *)&held25x2dt50 + 59) = 0;
    *(s8 *)((u8 *)&held25x2dt50 + 78) = 0;
    *(s32 *)((u8 *)&held25x2dt50 + 64) = 0;
    *(s32 *)((u8 *)&held25x2dt50 + 69) = 0;
    *(s32 *)((u8 *)&held25x2dt50 + 8) = 0;
    age_factor = 1.0;
    if (terms != 0) {
        value_44 = *(s32 *)(terms + 8);
        value_43 = *(s32 *)terms;
        *(s32 *)((u8 *)&held25x2dt50 + 4) = *(s32 *)(terms + 4);
        value_42 = *(s32 *)(terms + 16);
        *(s32 *)((u8 *)&held25x2dt50 + 8) = value_44;
        value_41 = *(s32 *)(terms + 20);
        *(s32 *)&held25x2dt50 = value_43;
        value_40 = *(s32 *)(terms + 12);
        *(s32 *)((u8 *)&held25x2dt50 + 16) = value_42;
        value_39 = *(s32 *)(terms + 28);
        *(s32 *)((u8 *)&held25x2dt50 + 20) = value_41;
        value_38 = *(s8 *)(terms + 32);
        *(s32 *)((u8 *)&held25x2dt50 + 12) = value_40;
        value_37 = *(s32 *)(terms + 24);
        *(s32 *)((u8 *)&held25x2dt50 + 28) = value_39;
        *(s8 *)((u8 *)&held25x2dt50 + 32) = value_38;
        *(s32 *)((u8 *)&held25x2dt50 + 24) = value_37;
        *(s32 *)((u8 *)&held25x2dt50 + 33) = *(s32 *)(terms + 33);
        ((ClubRecords2 *)(u32)((u8 *)&held25x2dt50 + 37))->copy_date((Date *)(terms + 37));
        ((ClubRecords2 *)(u32)((u8 *)&held25x2dt50 + 45))->copy_date((Date *)(terms + 45));
        value_36 = *(s8 *)(terms + 53);
        ((SBits0_6 *)((u8 *)&held25x2dt50 + 53))->field = value_36;
        ((SBits6_1 *)((u8 *)&held25x2dt50 + 53))->field = (u8)value_36 >> 6;
        *(s8 *)((u8 *)&held25x2dt50 + 58) = *(s8 *)(terms + 58);
        value_32 = *(s8 *)(terms + 62);
        ((Bits7_1 *)((u8 *)&held25x2dt50 + 53))->field = (u8)value_36 >> 7;
        value_35 = *(s32 *)(terms + 54);
        value_34 = *(s16 *)(terms + 59);
        *(s32 *)((u8 *)&held25x2dt50 + 54) = value_35;
        value_33 = *(s8 *)(terms + 61);
        *(s16 *)((u8 *)&held25x2dt50 + 59) = value_34;
        value_31 = *(s8 *)(terms + 63);
        *(s8 *)((u8 *)&held25x2dt50 + 61) = value_33;
        value_30 = *(s32 *)(terms + 64);
        *(s8 *)((u8 *)&held25x2dt50 + 62) = value_32;
        value_29 = *(s8 *)(terms + 68);
        *(s8 *)((u8 *)&held25x2dt50 + 63) = value_31;
        value_28 = *(s32 *)(terms + 69);
        *(s32 *)((u8 *)&held25x2dt50 + 64) = value_30;
        value_27 = *(s8 *)(terms + 73);
        *(s8 *)((u8 *)&held25x2dt50 + 68) = value_29;
        value_26 = *(s32 *)(terms + 74);
        *(s32 *)((u8 *)&held25x2dt50 + 69) = value_28;
        value_25 = *(s8 *)(terms + 78);
        *(s8 *)((u8 *)&held25x2dt50 + 73) = value_27;
        value_24 = *(s8 *)(terms + 79);
        *(s32 *)((u8 *)&held25x2dt50 + 74) = value_26;
        *(s8 *)((u8 *)&held25x2dt50 + 78) = value_25;
        ((Bits0_4 *)((u8 *)&held25x2dt50 + 79))->field = value_24;
        ((Bits4_4 *)((u8 *)&held25x2dt50 + 79))->field = (u8)value_24 >> 4;
    } else {
        ((StaffContracts *)&held25x2dt50)->set_offer_terms(person, &clubs[(s32)this->club_index], -1, -1, 11, 0, 0);
    }
    days_left = ((DbFiles *)&this->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
    if (days_left < 7) {
        result = 0;
    } else {
        age = *(s8 *)&person->year_of_birth;
        player_2 = person->player;
        weekly_value = (double)this->wage;
        value_16 = 255;
        if (player_2 != 0) {
            weekly_value = (float)weekly_value;
            position_flags = get_player_position_mask(player_2);
            if ((s8)(position_flags & 1) != 0) {
                value_23 = this->field_18;
                value_2 = value_23;
                if (value_23 > -1) {
                    value_16 = 33;
                    weekly_value = (double)value_2 * 0.8 + weekly_value;
                } else {
                    value_16 = 33;
                }
            } else {
                value_16 = 255;
            }
            if ((s8)(position_flags & 6) != 0) {
                value_15 = (s32)&this->field_10;
                value_14 = *(s32 *)value_15;
                if (*(s32 *)value_15 > -1) {
                    weekly_value += (double)value_14 * 0.3;
                }
                value_13 = (s32)&this->field_14;
                value_12 = *(s32 *)value_13;
                if (*(s32 *)value_13 > -1) {
                    weekly_value += (double)value_12 * 0.2;
                }
                value_16 = 31;
            }
            if ((s8)(position_flags & 56) != 0) {
                value_11 = (s32)&this->field_10;
                value_10 = *(s32 *)value_11;
                if (*(s32 *)value_11 > -1) {
                    weekly_value += (double)value_10 * 0.4;
                }
                value_9 = (s32)&this->field_14;
                value_8 = *(s32 *)value_9;
                if (*(s32 *)value_9 > -1) {
                    weekly_value += (double)value_8 * 0.7;
                }
                value_16 = 29;
            }
            if ((s8)(position_flags & 64) != 0) {
                value_7 = (s32)&this->field_10;
                value_6 = *(s32 *)value_7;
                if (*(s32 *)value_7 > -1) {
                    weekly_value += (double)value_6 * 0.8;
                }
                value_5 = (s32)&this->field_14;
                value_4 = *(s32 *)value_5;
                if (*(s32 *)value_5 > -1) {
                    weekly_value += (double)value_4 * 0.5;
                }
                value_16 = 28;
            }
        }
        value_3 = this->field_8;
        value_22 = this->field_8;
        player = person->player;
        value = (s32)player;
        number = weekly_value + (double)value_3 / ((double)days_left * 0.2222222238779068);
        if (player != 0) {
            world_reputation = player->world_reputation;
            if (world_reputation > 4000) {
                total = number;
                if ((double)value_22 < pow((double)world_reputation, 2.0) * 0.01) {
                    number = (double)total * 0.5;
                } else {
                    number = total;
                }
            }
        }
        count_3 = &this->field_1c;
        count_2 = 0;
        count = 5;
        while (count != 0) {
            if (*count_3 > 0) {
                switch ((s32)count_2) {
                case 0:
                    if (*(s8 *)(terms + 29) > 0) {
                        value_19 = *(s32 *)(terms + 33);
                        if (value_19 < 0xf4240) {
                            club_3 = this->field_21;
                            if ((s32)club_3 < 0xf4240) {
                                if (value_19 < (s32)club_3) {
                                    goto L81_l;
                                }
                                goto L82_l;
                            }
                        }
                        club_2 = this->field_21;
                        if ((s32)club_2 < 0x7270e0 && value_19 < 0x7270e0) {
                            if (value_19 < (s32)club_2) {
                                goto L88_l;
                            }
                            goto L89_l;
                        }
                        if (value_19 < (s32)club_2) {
                            number = number * 1.149999976158142;
                            goto L93_l;
                        }
                    }
                    goto L67_l;
                case 1:
                    if (*(s8 *)(terms + 29) > 0) {
                        if (age > 28) {
                            if ((s32)this->field_21 < 0xf4240 && *(s32 *)(terms + 33) < 0xf4240) {
                                break;
                            }
                        } else {
                            club = this->field_21;
                            if (age < 24) {
                                if ((s32)club < 0xf4240) {
                                    value_21 = *(s32 *)(terms + 33);
                                    if (value_21 < 0xf4240) {
                                        if (value_21 < (s32)club) {
                                            number = number * 1.9500000476837158;
                                            goto L93_l;
                                        }
                                        number = (double)number + number;
                                        goto L93_l;
                                    }
                                }
                                if ((s32)club < 0x4c4b40) {
                                    value_18 = *(s32 *)(terms + 33);
                                    if (value_18 < 0x4c4b40) {
                                        goto L85_l;
                                    }
                                }
                                number = number * 1.25;
                                goto L93_l;
                            }
                            if ((s32)club < 0xf4240 && *(s32 *)(terms + 33) < 0xf4240) {
                                goto L78_l;
                            }
                            if ((s32)club < 0x4c4b40) {
                                value_18 = *(s32 *)(terms + 33);
                                if (value_18 < 0x4c4b40) {
                                    goto L85_l;
                                }
                            }
                            goto L90_l;
                        }
                    } else {
                        value_20 = (s32)this->field_21;
                        if (value_20 < 0xf4240 && *(s32 *)(terms + 33) < 0xf4240) {
                            goto L67_l;
                        }
                        if (value_20 >= 0x4c4b40 || *(s32 *)(terms + 33) >= 0x4c4b40) {
                            number = number * 1.0099999904632568;
                            goto L93_l;
                        }
                    }
                    number = number * 1.0499999523162842;
                    goto L93_l;
                case 2:
                    if ((s32)this->field_21 < 0x4c4b40 && *(s32 *)(terms + 33) < 0x4c4b40) {
                        number = number * 1.7999999523162842;
                        goto L93_l;
                    }
                    goto L67_l;
                case 3:
                    if (*(s8 *)(terms + 31) > 0) {
                        club = this->field_21;
                        if ((s32)club < 0xf4240 && *(s32 *)(terms + 33) < 0xf4240) {
                            goto L78_l;
                        }
                        if ((s32)club < 0x4c4b40) {
                            value_18 = *(s32 *)(terms + 33);
                            if (value_18 < 0x4c4b40) {
                                goto L85_l;
                            }
                        }
                        goto L90_l;
                    }
                    break;
                case 4:
                    number = number * 1.25;
                    goto L93_l;
                default:
                    goto L93_l;
                }
                number = number * 1.100000023841858;
                goto L93_l;
            L67_l:;
                ;
                number = number * 1.2000000476837158;
                goto L93_l;
            L78_l:;
                ;
                if (*(s32 *)(terms + 33) >= (s32)club) {
                    goto L82_l;
                }
            L81_l:;
                ;
                number = number * 1.7000000476837158;
                goto L93_l;
            L82_l:;
                ;
                number = number * 1.75;
                goto L93_l;
            L85_l:;
                ;
                if (value_18 >= (s32)club) {
                    goto L89_l;
                }
            L88_l:;
                ;
                number = number * 1.4500000476837158;
                goto L93_l;
            L89_l:;
                ;
                number = number * 1.5;
                goto L93_l;
            L90_l:;
                ;
                if (*(s32 *)(terms + 33) >= (s32)club) {
                    goto L67_l;
                }
                number = number * 1.149999976158142;
            }
        L93_l:;
            ;
            count_2++;
            count_3++;
            count--;
        }
        total = number;
        years_left = (double)(this->expiry_year - (u16)*(s32 *)((u8 *)&held25x2dt50 + 47));
        if ((s8)value_16 != -1) {
            age = value_16 - age;
        }
        if (age < -5) {
            age = -5;
        } else if (age > 5) {
            age = 5;
        }
        if (*(s8 *)(terms + 29) > 0) {
            age_factor = 0.75;
        } else {
            value_17 = age;
            if (age > 0) {
                if (*(s8 *)(terms + 31) <= 0) {
                    age_factor = 1.0;
                    if (*(s8 *)(terms + 28) <= 0) {
                        goto L107_l;
                    }
                }
                age_factor = 0.875;
            } else {
                goto L108_l;
            }
        }
    L107_l:;
        ;
        value_17 = age;
    L108_l:;
        ;
        if (value_17 < 0 && value != 0) {
            age_factor = (1.0 - (double)age * 0.01) * age_factor;
        }
        multiplier = pow(age_factor, fabs(years_left));
        multiplier = 0.5 > multiplier ? 0.5 : 2.0 < multiplier ? 2.0 : multiplier;
        if (years_left < 0.0) {
            adjusted = total / multiplier;
        } else {
            adjusted = multiplier * total;
        }
        result = (s32)adjusted;
    }
    return result;
}
