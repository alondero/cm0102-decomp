#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_7 {
    u8 field : 7;
};
extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 BELGIUM;  // g_009cf244
extern "C" s32 CROATIA;  // g_009cf2ac
extern "C" s32 DENMARK;  // g_009cf2c0
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 FINLAND;  // g_009cf2fc
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 HOLLAND;  // g_009cf338
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 JAPAN;  // g_009cf36c
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 POLAND;  // g_009cf430
extern "C" s32 PORTUGAL;  // g_009cf434
extern "C" s32 SCOTLAND;  // g_009cf45c
extern "C" s32 SOUTH_KOREA;  // g_009cf484
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 SWEDEN;  // g_009cf4a8
extern "C" s32 UNITED_STATES;  // g_009cf4f8
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 g_00adadfc;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 g_00ae23bc[];
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 g_00dd6ec8;
extern "C" s16 g_00dd6eca;
extern "C" s32 g_00dd6ecc;
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void clear_person_links(s32);  // fn_00549c90
s32 random_below(s32);  // fn_0090cfc0
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    Date fn_0054cc30(s32, s32);
    void get_days_since(s32, s32);  // fn_0054cdb0
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    void set_new_contract(s32, s32);  // fn_0085e960
    double calculate_demanded_wage(s32, s32, s32, s32, s32, s32);  // fn_00864550
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void T::set_new_contract(s32 person, s32 wage)
{
    u8 text[16];
    s32 self = (s32)this;
    u8 frame__68[8];
    u8 text_2[8];
    s32 value;
    float price_2;
    double price;
    s32 current_wage;
    float price_3;
    s8 level;
    s8 club_stars;
    s8 cap_bonus;
    u8 caps;
    s32 nation;
    s8 reputation_stars;
    s32 club;
    s32 parent_club;
    float price_4;
    float price_5;
    float price_6;
    float price_7;
    float price_8;
    float price_9;
    float price_10;
    float price_11;
    float price_12;
    s32 value_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 estimate_wage;
    s32 value_7;
    s32 demanded_wage;
    s32 player;
    s32 value_8;
    double number;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    s32 value_13;
    s16 reputation;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    double number_2;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s8 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    u16 value_28;
    u16 value_29;
    s32 value_30;
    s16 value_31;
    u16 value_32;
    s8 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s8 language_level;
    s32 value_37;
    s32 club_2;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s8 value_41;
    s8 value_42;
    s8 value_43;
    estimate_wage = 1;
    Date &date = *new (text) Date;
    Date default_date(10, 6, 2000, -1);
    value_43 = ((Bits0_7 *)(self + 53))->field;
    *(s8 *)(self + 73) = 0;
    *(s8 *)(self + 53) = value_43;
    value_42 = ((Bits0_4 *)(self + 79))->field;
    *(s32 *)(self + 74) = -1;
    value_41 = value_42 | 32;
    *(s16 *)(self + 59) = 0;
    *(s8 *)(self + 79) = value_41;
    value_40 = *(s32 *)self;
    *(s8 *)(self + 58) = 0;
    *(s32 *)(self + 8) = 0;
    club_2 = *(s32 *)(person + 57);
    value_39 = value_40 * 5;
    *(s8 *)(self + 68) = 0;
    *(s8 *)(self + 78) = 0;
    value_38 = value_40 + value_39 * 2;
    *(s32 *)(self + 69) = 0;
    clear_person_links(*(s32 *)g_00ae23bc + value_38 * 10);
    *(s32 *)(self + 64) = 0;
    *(s8 *)(self + 78) = 4;
    *(s8 *)(self + 63) = 0;
    *(s8 *)(self + 62) = 0;
    if (club_2 != 0) {
        value_37 = *(s32 *)(club_2 + 83);
        if (value_37 != 0) {
            language_level = ((T *)player_stats)->get_language_level(person, club_2, *(s8 *)(value_37 + 119), 0);
            value_36 = 10;
            if (language_level <= 10) {
                value_36 = language_level;
            }
            ((Bits0_4 *)(self + 79))->field = value_36;
        }
    }
    club = *(s32 *)(person + 57);
    if (club != 0) {
        parent_club = get_linked_club(club, (u32)&value, 1);
        if (parent_club != 0 && *&value == 0) {
            club = parent_club;
        }
    }
    if (wage < 0) {
        estimate_wage = 0;
        wage = ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person, club, 0, -1, 0);
    }
    if (club == 0) {
        *(s8 *)(self + 53) = *(s8 *)(self + 53) & 195 | 3;
    } else {
        player = *(s32 *)(person + 97);
        reputation_stars = *(s16 *)(club + 128) / 500;
        club_stars = reputation_stars + 1;
        if (*(s8 *)(club + 100) == 2) {
            if (reputation_stars < 1) {
                club_stars = 1;
            } else {
                club_stars = reputation_stars;
                if (reputation_stars > 4) {
                    club_stars = 4;
                }
            }
        }
        *(s32 *)(self + 4) = *(s32 *)club;
        caps = *(u8 *)(person + 34);
        if (caps != 0) {
            nation = *(s32 *)(person + 26);
            if (nation != 0) {
                cap_bonus = (s32)(((double)caps * 0.125) * ((double)*(s8 *)(nation + 133) * 0.25));
                if (cap_bonus > 4) {
                    cap_bonus = 4;
                    goto L25_l;
                }
                if (cap_bonus != 0) {
                    goto L25_l;
                }
            }
            cap_bonus = 1;
        L25_l:;
            ;
            club_stars += cap_bonus;
        }
        value_15 = *(s32 *)(person + 97);
        if (value_15 != 0) {
            reputation = *(s16 *)(value_15 + 11);
        } else {
            value_14 = *(s32 *)(person + 105);
            if (value_14 != 0) {
                reputation = *(s16 *)(value_14 + 10);
            }
        }
        if ((s8)estimate_wage != 0) {
            current_wage = *(s32 *)(person + 78);
            if (current_wage != 0 && current_wage <= reputation * 15) {
                price_2 = (double)current_wage;
                demanded_wage = current_wage;
                value_35 = person + 62;
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
                ((T *)(u32)game_date)->get_days_since(*(s32 *)value_35, *(s32 *)(value_35 + 4));
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)value_35, *(s32 *)(value_35 + 4))));
                ((T *)(self + 37))->copy_date(value_35);
                value_32 = *(u16 *)((u8 *)&date + 2);
                if (price_2 > 32500.0 && value_32 > 1) {
                    value_31 = g_00dd6eca;
                } else {
                    if (price_2 > 21250.0) {
                        value_34 = *(s32 *)(person + 97);
                        if (value_34 != 0 && *(s8 *)(value_34 + 17) == 20) {
                            *(s16 *)(self + 39) = g_00dd6eca;
                            goto L47_l;
                        }
                    }
                    value_33 = *(s8 *)(person + 24);
                    if ((value_33 < 24 || value_33 > 29) && value_32 > 2) {
                        *(s16 *)(self + 39) = *(s16 *)game_year - 2;
                        goto L47_l;
                    }
                    if (value_32 > 3) {
                        value_31 = *(s16 *)game_year - 3;
                    } else {
                        goto L47_l;
                    }
                }
                *(s16 *)(self + 39) = value_31;
            L47_l:;
                ;
                ((T *)(self + 45))->copy_date(person + 70);
                level = club_stars;
                goto L61_l;
            }
        }
        demanded_wage = (s32)((T *)self)->calculate_demanded_wage(person, club, 0, -1, 11, 0);
        value_27 = g_00dd6ec8;
        value_30 = g_00dd6ecc;
        *(s32 *)&(*(u8 (*)[8])(text + 8)) = value_27;
        value_29 = *(u16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2);
        *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = value_30;
        value_28 = *(u16 *)game_year;
        price_2 = -1.0;
        level = club_stars;
        if (value_29 >= value_28) {
            value_26 = *(s32 *)game_date;
            if (value_29 <= value_28) {
                level = club_stars;
                if ((s16)value_27 < (s16)value_26) {
                    goto L59_l;
                }
            }
            value_25 = *(s32 *)(person + 66);
            *(s32 *)&frame__68 = *(s32 *)(person + 62);
            *(s32 *)((u8 *)&frame__68 + 4) = value_25;
            if (date_earlier((u32)(u8 *)&frame__68, (u32)game_date) != 0) {
                value_24 = self + 37;
                ((T *)value_24)->copy_date(person + 62);
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)value_24, *(s32 *)(value_24 + 4))));
                if (*(u16 *)((u8 *)&date + 2) > 2) {
                    *(s16 *)(self + 39) = *(s16 *)game_year - 1;
                }
            } else {
                ((T *)(self + 37))->copy_date((u32)(u8 *)&default_date);
            }
            *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
            ((T *)(self + 45))->copy_date(person + 70);
            level = club_stars;
            goto L60_l;
        }
    L59_l:;
        ;
        *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
        ((T *)(self + 37))->copy_date((u32)game_date);
        *(s16 *)(self + 47) = *(s16 *)game_year + 1;
        *(s16 *)(self + 45) = *(s16 *)game_date;
        *(s32 *)(self + 54) = 0;
    L60_l:;
        ;
        *(s32 *)(self + 8) = 0;
    L61_l:;
        ;
        *(s32 *)(self + 33) = 0;
        *(s8 *)(self + 32) = 0;
        *(s8 *)(self + 29) = 0;
        if (*(s32 *)(person + 97) != 0) {
            *(s8 *)(self + 32) = 0;
            value_22 = *(s8 *)(person + 24);
            if (value_22 > 32 && reputation > 3250) {
                value_23 = *(s32 *)person;
                if (value_23 % 3 == 0 && *(s8 *)(person + 91) + *(s8 *)(person + 88) + *(s8 *)(person + 87) + value_23 % 10 + value_22 - 28 > 45) {
                    goto L67_l;
                }
            }
            if (*(s32 *)(person + 105) == 0) {
                goto L68_l;
            }
        L67_l:;
            ;
            *(s8 *)(self + 29) = 0;
            *(s8 *)(self + 32) = 1;
        L68_l:;
            ;
            if (*(s8 *)(person + 61) == 11 && reputation > 2750 && reputation / 50 + random_below(20) + *(s8 *)(person + 87) * 2 - *(s8 *)(person + 89) * 3 > club_stars * 12) {
                value_21 = *(s32 *)(club + 87);
                if (value_21 != 0) {
                    value_20 = *(s32 *)(g_00adadfc + *(s32 *)value_21 * 4);
                    if (value_20 != 0 && *(s8 *)(value_20 + 67) == 2 && ((V98_0 *)value_20)->call() != 0) {
                        value_19 = random_below(wage / 4) + wage;
                        if (value_19 < 0x3d090) {
                            value_19 = 0x3d090;
                        }
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)(self + 28) = 1;
                        *(s32 *)(self + 33) = value_19;
                        goto L79_l;
                    }
                }
            }
            *(s8 *)(self + 28) = 0;
        L79_l:;
            ;
            if (*(s8 *)(person + 61) == 11 && reputation > 0x1964 && reputation / 50 - *(s8 *)(person + 89) * 4 - random_below(20) > club_stars * 14) {
                value_18 = random_below(wage / 4) + wage;
                number_2 = (double)value_18 * 0.95 + 150000.0;
                *(double *)text_2 = (double)(value_18 * 2);
                if (number_2 <= *(double *)text_2) {
                    number_2 = *(double *)text_2;
                }
                value_17 = (s32)number_2;
                if (value_17 > 12000000) {
                    value_17 = (s32)((double)value_17 * 0.21 + 9500000.0);
                }
                value_16 = value_18 + value_17;
                if (value_16 < 0x3d090) {
                    value_16 = 0x3d090;
                }
                *(s8 *)(self + 29) = 0;
                *(s8 *)(self + 30) = 1;
                *(s32 *)(self + 33) = value_16;
            } else {
                *(s8 *)(self + 30) = 0;
            }
            if (*(s8 *)(person + 61) == 11 && reputation > 1750 && reputation / 50 + *(s8 *)(person + 87) * 3 - *(s8 *)(person + 89) * 2 - random_below(20) > club_stars * 10) {
                value_13 = *(s32 *)(club + 87);
                if (value_13 != 0) {
                    value_12 = *(s32 *)(g_00adadfc + *(s32 *)value_13 * 4);
                    if (value_12 != 0 && *(s8 *)(value_12 + 67) == 2 && ((V9c_1 *)value_12)->call() != 0) {
                        value_9 = wage - random_below(wage / 2);
                        value_8 = value_9;
                        if (value_9 < 0xc350) {
                            value_8 = 0xc350;
                            value_9 = 0xc350;
                        }
                        value_10 = *(s8 *)(person + 89);
                        value_11 = *(s8 *)(person + 87);
                        if (value_10 < 5) {
                            if (value_11 > 10) {
                                number = (double)value_9 * 0.5;
                                goto L106_l;
                            }
                        } else if (value_11 > 10) {
                            number = (double)value_9 * 0.75;
                            goto L106_l;
                        }
                        if (value_10 < 15) {
                            number = (double)value_9 * 0.85;
                        } else {
                            goto L107_l;
                        }
                    L106_l:;
                        ;
                        value_8 = (s32)number;
                    L107_l:;
                        ;
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)(self + 31) = 1;
                        *(s32 *)(self + 33) = value_8;
                        goto L109_l;
                    }
                }
            }
            *(s8 *)(self + 31) = 0;
        L109_l:;
            ;
            if (*(s8 *)(player + 21) >= 15) {
                value_7 = -1;
                *(s32 *)(self + 16) = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            } else {
                value_7 = -1;
                *(s32 *)(self + 16) = -1;
            }
            if (*(s8 *)(player + 19) < 15 && *(s8 *)(player + 20) < 15 && *(s8 *)(player + 21) < 15) {
                *(s32 *)(self + 20) = value_7;
            } else {
                *(s32 *)(self + 20) = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            }
            if (*(s8 *)(player + 15) == 20) {
                *(s32 *)(self + 24) = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            } else {
                *(s32 *)(self + 24) = value_7;
            }
            level = club_stars;
        }
        if (*(s32 *)(person + 97) == 0) {
            *(s8 *)(self + 28) = 0;
            *(s8 *)(self + 29) = 0;
            *(s8 *)(self + 30) = 0;
            *(s8 *)(self + 31) = 0;
            value_2 = -1;
            *(s8 *)(self + 32) = 0;
            *(s32 *)(self + 16) = -1;
            *(s32 *)(self + 20) = -1;
            *(s32 *)(self + 24) = -1;
            *(s32 *)(self + 33) = 0;
        } else {
            value_2 = -1;
        }
        price = price_2;
        if ((s8)estimate_wage == 0) {
            if (price != -1.0) {
                value_5 = *(s32 *)(club + 83);
                if (value_5 != 0) {
                    value_4 = *(s32 *)value_5;
                    if (value_4 == SOUTH_KOREA) {
                        price_12 = (double)(level * level);
                        if (price < price_12) {
                            price = price_12;
                        }
                        if (price > 1000.0) {
                            price = (price - 1000.0) * 0.5 + 1000.0;
                        }
                        if (price > 2500.0) {
                            price = (price - 2500.0) * 0.5 + 2500.0;
                        }
                    } else {
                        if (value_4 == SCOTLAND) {
                            price_11 = (double)(level * level * 5);
                            if (price < price_11) {
                                price = price_11;
                            }
                            value_6 = *(s32 *)(club + 115);
                            if (value_6 >= 0x3a98) {
                                if (value_6 < 0x6b6c) {
                                    if (price > 2500.0) {
                                        price = (price - 2500.0) * 0.25 + 2500.0;
                                    }
                                    goto L204_l;
                                }
                                goto L146_l;
                            }
                        } else {
                            if (value_4 == CROATIA) {
                                price_10 = (double)(level * level * 10);
                                if (price < price_10) {
                                    price = price_10;
                                }
                                goto L146_l;
                            }
                            if (value_4 != GERMANY && value_4 != FRANCE && value_4 != HOLLAND) {
                                if (value_4 != SWEDEN && value_4 != AUSTRALIA) {
                                    if (value_4 != WALES && value_4 != FINLAND && value_4 != REPUBLIC_OF_IRELAND && value_4 != NORTHERN_IRELAND) {
                                        if (value_4 != DENMARK && value_4 != POLAND && value_4 != NORWAY) {
                                            if (value_4 != BELGIUM && value_4 != PORTUGAL) {
                                                if (value_4 != JAPAN && value_4 != ENGLAND && value_4 != ITALY && value_4 != SPAIN && value_4 != UNITED_STATES) {
                                                    price_9 = (double)(level * level * 10);
                                                    if (price < price_9) {
                                                        price = price_9;
                                                    }
                                                    if (price > 25000.0) {
                                                        price = (price - 25000.0) * 0.25 + 25000.0;
                                                    }
                                                }
                                                goto L204_l;
                                            }
                                            price_8 = (double)(level * level * 5);
                                            if (price < price_8) {
                                                price = price_8;
                                            }
                                            if (*(s8 *)(club + 100) != 1) {
                                                if (price > 250.0) {
                                                    price = (price - 250.0) * 0.15 + 250.0;
                                                }
                                                goto L204_l;
                                            }
                                            if (price > 500.0) {
                                                price = (price - 500.0) * 0.15 + 500.0;
                                            }
                                            goto L204_l;
                                        }
                                        price_7 = (double)(level * level * 5);
                                        if (price < price_7) {
                                            price = price_7;
                                        }
                                        if (*(s8 *)(club + 100) != 1) {
                                            if (price > 250.0) {
                                                price = (price - 250.0) * 0.1 + 250.0;
                                            }
                                            goto L204_l;
                                        }
                                        if (price > 350.0) {
                                            price = (price - 350.0) * 0.1 + 350.0;
                                        }
                                        goto L204_l;
                                    }
                                    price_6 = (double)(level * level * 5);
                                    if (price < price_6) {
                                        price = price_6;
                                    }
                                    if (*(s8 *)(club + 100) != 1) {
                                        if (price > 125.0) {
                                            price = (price - 125.0) * 0.15 + 125.0;
                                        }
                                        goto L204_l;
                                    }
                                    if (price > 200.0) {
                                        price = (price - 200.0) * 0.15 + 200.0;
                                    }
                                    goto L204_l;
                                }
                                price_5 = (double)(level * level * 4);
                                if (price < price_5) {
                                    price = price_5;
                                }
                                if (*(s8 *)(club + 100) != 1) {
                                    if (price > 250.0) {
                                        price = (price - 250.0) * 0.25 + 250.0;
                                    }
                                    goto L204_l;
                                }
                            } else {
                                price_4 = (double)(level * level * 10);
                                if (price < price_4) {
                                    price = price_4;
                                }
                                if (price > 20000.0) {
                                    price = (price - 20000.0) * 0.25 + 20000.0;
                                }
                                goto L204_l;
                            }
                        }
                        if (price > 500.0) {
                            price = (price - 500.0) * 0.25 + 500.0;
                        }
                        goto L204_l;
                    L146_l:;
                        ;
                        if (price > 10000.0) {
                            price = (price - 10000.0) * 0.25 + 10000.0;
                        }
                    }
                } else {
                    price_3 = (double)(level * level * 10);
                    if (price < price_3) {
                        price = price_3;
                    }
                }
            }
        }
    L204_l:;
        ;
        value_3 = *(s8 *)(club + 100);
        if (value_3 == 2) {
            *(s8 *)(self + 53) = *(s8 *)(self + 53) | 128;
        } else if (value_3 == 3) {
            *(s8 *)(self + 28) = 0;
            *(s8 *)(self + 29) = 0;
            *(s8 *)(self + 30) = 0;
            *(s8 *)(self + 31) = 0;
            *(s8 *)(self + 32) = 0;
            *(s32 *)(self + 16) = value_2;
            *(s32 *)(self + 20) = value_2;
            *(s32 *)(self + 24) = value_2;
            *(s32 *)(self + 33) = 0;
        }
        *(s32 *)(self + 12) = (s32)price;
    }
}
