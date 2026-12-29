#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" s32 g_00ae2c94;
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" u8 g_00b63d08[];
extern "C" s16 g_00b63d0a;
extern "C" s8 g_00b63d10;
extern "C" u8 g_00b63d18[];
extern "C" u8 g_00b63d20[];
extern "C" s32 g_00b63d24;
extern "C" s32 g_00b63d2c;
extern "C" s32 g_00b63d30;
extern "C" s32 competition_manager;  // g_00b74318
s32 get_club_season_dates(s32, s32, s32);  // fn_00669bd0
s32 random_below(s32);  // fn_0090cfc0
extern "C" s32 at_exit(s32);  // fn_0094627a
void destroy_cached_end_date();  // fn_0062ce00
void destroy_cached_start_date();  // fn_0062ce10
void destroy_cached_today();  // fn_0062ce20
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void init_default_date_2();  // fn_0054a110
    Date fn_0054cc30(s32, s32);
    u16 get_days_since(s32, s32);  // fn_0054cdb0
    s32 update_player_fitness(s32);  // fn_0062c680
    void clear_player_injury(s32, s32);  // fn_0062e700
    s8 get_squad_type(s32, s32);  // fn_0076d780
    s32 get_squad_record(s32, u8);  // fn_0076e040
};

#pragma optimize("p", on)
s32 T::update_player_fitness(s32 player)
{
    s32 self = (s32)this;
    u8 frame__28[8];
    u8 frame__8[8];
    s32 result;
    s32 value;
    s32 value_2;
    s32 result_2;
    s8 value_3;
    s32 result_3;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    double number;
    s16 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    u16 days_since;
    u16 days_since_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s16 value_20;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    double number_2;
    s32 value_24;
    s8 value_25;
    s8 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s16 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 count;
    s32 club;
    s16 value_35;
    s32 value_36;
    s32 squad_record;
    s32 club_2;
    s32 value_37;
    s16 value_38;
    s8 value_39;
    value_4 = g_00b63d10;
    result_3 = (u8)value_4;
    if ((s8)(value_4 & 1) == 0) {
        g_00b63d10 = value_4 | 1;
        ((T *)(u32)g_00b63d08)->init_default_date_2();
        result_3 = at_exit((u32)destroy_cached_today);
    }
    value_3 = g_00b63d10;
    result_2 = (u8)value_3;
    if ((s8)(value_3 & 2) == 0) {
        g_00b63d10 = value_3 | 2;
        ((T *)(u32)g_00b63d18)->init_default_date_2();
        result_2 = at_exit((u32)destroy_cached_start_date);
    }
    value_39 = g_00b63d10;
    result = 4;
    if ((s8)(value_39 & 4) == 0) {
        g_00b63d10 = value_39 | 4;
        ((T *)(u32)g_00b63d20)->init_default_date_2();
        result = at_exit((u32)destroy_cached_end_date);
    }
    if (player != 0) {
        result = *(s32 *)player;
        if (result < *(s32 *)person_count) {
            value_27 = *(s32 *)(player + 97);
            if (value_27 != 0) {
                value = *(s32 *)self;
                value_2 = result * 31;
                result = *(s32 *)(value_2 + value);
                value_5 = value_2 + value;
                *(s32 *)&frame__8 = result;
                value_38 = game_year;
                *(s32 *)((u8 *)&frame__8 + 4) = *(s32 *)(value_5 + 4);
                if (*(s16 *)((u8 *)&frame__8 + 2) != value_38 || (s16)result != *(s16 *)game_date) {
                    Date date = ((T *)(u32)game_date)->fn_0054cc30(*(s32 *)value_5, *(s32 *)(value_5 + 4));
                    value_37 = *(s32 *)(value_5 + 14);
                    value_10 = (u16)*(s32 *)((u8 *)&date + 2) * 365 + *(s16 *)&date;
                    if (value_37 > *(s32 *)(self + 8) || value_37 < -1) {
                        *(s32 *)(value_5 + 14) = -1;
                    }
                    value_14 = *(s32 *)(value_5 + 14);
                    if (value_14 != -1) {
                        value_13 = value_14 * 48 + *(s32 *)(self + 4);
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)(value_13 + 32), *(s32 *)(value_13 + 36))));
                        value_17 = *(s16 *)(value_13 + 42);
                        value_18 = (u16)*(s32 *)((u8 *)&date + 2) * 365 + *(s16 *)&date;
                        if (value_18 < value_17) {
                            value_8 = 0;
                            value_9 = 0;
                            value_11 = 0;
                        } else {
                            value_12 = *(s16 *)(value_13 + 40);
                            if (value_18 < value_12) {
                                if (value_10 < value_17 + value_18) {
                                    value_9 = value_18 - value_17;
                                    value_10 -= value_9;
                                    value_8 = 0;
                                    value_11 = 0;
                                } else {
                                    value_8 = 0;
                                    value_11 = 0;
                                    value_9 = value_10;
                                    value_10 = 0;
                                }
                            } else {
                                value_16 = value_18 - value_17;
                                if (value_10 > value_16) {
                                    value_8 = value_10 - value_12;
                                    value_9 = value_16 - value_8;
                                    value_10 = value_10 - value_8 - value_9;
                                    ((T *)self)->clear_player_injury(player, 1);
                                    value_11 = 0;
                                } else {
                                    ((T *)self)->clear_player_injury(player, 1);
                                    value_9 = 0;
                                    value_11 = 0;
                                    value_8 = value_10;
                                    value_10 = 0;
                                }
                            }
                        }
                    } else {
                        value_36 = 0;
                        club_2 = *(s32 *)(player + 36);
                        if (club_2 != 0) {
                            squad_record = ((T *)competition_manager)->get_squad_record(*(s32 *)(*(s32 *)(player + 36) + 83), ((T *)competition_manager)->get_squad_type(club_2, (u8)(*(s8 *)(player + 94) & 8)));
                            value_35 = game_year;
                            *(s32 *)&frame__28 = *(s32 *)squad_record;
                            *(s32 *)((u8 *)&frame__28 + 4) = *(s32 *)(squad_record + 4);
                            value_36 = date_later((u32)(u8 *)&frame__28, (u32)game_date);
                        } else {
                            value_35 = game_year;
                        }
                        club = *(s32 *)(player + 57);
                        value_9 = 0;
                        value_11 = 0;
                        value_8 = value_10;
                        if (club != 0) {
                            value_9 = 0;
                            value_11 = 0;
                            value_8 = value_10;
                            if (value_36 == 0) {
                                if (club != g_00b63d2c || g_00b63d0a != value_35 || *(s16 *)g_00b63d08 != *(s16 *)game_date) {
                                    g_00b63d30 = get_club_season_dates(club, (u32)g_00b63d18, (u32)g_00b63d20) == 0;
                                    g_00b63d2c = *(s32 *)(player + 57);
                                    ((T *)(u32)g_00b63d08)->copy_date((u32)game_date);
                                }
                                value_9 = 0;
                                value_11 = 0;
                                value_8 = value_10;
                                if (g_00b63d30 != 0) {
                                    value_8 = 0;
                                    days_since = ((T *)(u32)game_date)->get_days_since(*(s32 *)g_00b63d20, g_00b63d24);
                                    days_since_2 = ((T *)(u32)g_00b63d18)->get_days_since(*(s32 *)game_date, g_00ae2c94);
                                    if (days_since < days_since_2) {
                                        value_11 = days_since;
                                        if (value_11 >= value_10) {
                                            value_11 = value_10;
                                        }
                                        value_9 = value_10 - value_11;
                                        count = 0;
                                        value_10 = 0;
                                        if (value_11 > 0) {
                                            while (1) {
                                                value_10 = 0;
                                                if (*(u8 *)(*(s32 *)player * 79 + person_contract_index + 10) < 50) {
                                                    if (random_below(*(s8 *)(player + 91) / 3 + 2) == 0) {
                                                        *(s8 *)(*(s32 *)player * 79 + person_contract_index + 10) += 1;
                                                    }
                                                    count++;
                                                    if (count >= value_11) {
                                                        value_10 = 0;
                                                        break;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        value_9 = days_since - (days_since_2 + days_since) / 2;
                                        if (value_9 < 0) {
                                            value_9 = 0;
                                        }
                                        if (value_10 < value_9) {
                                            value_9 = value_10;
                                        }
                                        value_10 -= value_9;
                                        value_11 = 0;
                                    }
                                    if (days_since_2 < 15) {
                                        value_8 = -days_since_2 + 15;
                                        value_9 -= value_8;
                                        if (value_9 < 0) {
                                            value_9 = 0;
                                        }
                                    } else if (*(s16 *)(value_5 + 10) * *(s16 *)(value_5 + 8) / 0x2710 < 0x1f40) {
                                        value_8 = (random_below(2) + value_9) / 2;
                                        value_9 -= value_8;
                                    }
                                } else {
                                    value_10 = 0;
                                }
                            } else {
                                value_10 = 0;
                            }
                        } else {
                            value_10 = 0;
                        }
                    }
                    value_33 = *(s16 *)(value_5 + 8);
                    value_26 = *(s8 *)(value_27 + 52);
                    value_25 = *(s8 *)(value_5 + 30) - value_26;
                    if (value_25 < 0) {
                        value_25 = 0;
                    } else if (value_25 > 100) {
                        value_25 = 100;
                    }
                    value_24 = (s16)(-(value_25 * 12) + 1000);
                    value_32 = value_33 - value_10 * 66;
                    value_34 = (s16)(value_26 * 25 / 20 * 100 + 1500);
                    if (value_32 < value_34) {
                        value_32 = 4000;
                    }
                    value_31 = value_32;
                    value_20 = value_26 * 16 / 20 + 84;
                    value_30 = value_20 * 100;
                    if (value_30 < value_32) {
                        value_30 = value_31;
                    }
                    value_29 = value_30;
                    value_28 = value_32 + (s16)(value_24 / 2) * value_9;
                    if (value_28 > value_29) {
                        value_28 = value_29;
                    }
                    value_23 = value_28 + value_24 * value_8;
                    if (value_33 > 0x267a) {
                        value_23 = (s16)(s32)((double)(value_23 - value_33) * 0.1) + value_33;
                    } else {
                        if (value_33 > 0x2328) {
                            value_23 = (s16)(s32)((double)(value_23 - value_33) * 0.2) + value_33;
                            if (value_23 > 0x267a) {
                                number_2 = (double)(value_23 - 0x267a);
                            } else {
                                goto L79_l;
                            }
                        } else if (value_23 > 0x1b58) {
                            value_23 = (s16)(s32)((double)(value_23 - 0x1b58) * 0.925) + 0x1b58;
                            if (value_23 > 0x2328) {
                                value_23 = (s16)(s32)((double)(value_23 - 0x2328) * 0.22) + 0x2328;
                            }
                            if (value_23 > 0x267a) {
                                number_2 = (double)(value_23 - 0x267a);
                            } else {
                                goto L79_l;
                            }
                        } else {
                            goto L79_l;
                        }
                        value_23 = (s16)(s32)(number_2 * 0.5) + 0x267a;
                    }
                L79_l:;
                    ;
                    if (value_23 > 0x2710) {
                        value_23 = 0x2710;
                    }
                    value_22 = value_23 - value_11 * 55;
                    if (value_22 < value_34) {
                        value_22 = 0x1388;
                    }
                    value_21 = value_22;
                    value_19 = value_22;
                    if (value_20 < value_22) {
                        value_20 = value_21;
                    }
                    if (value_22 > value_20) {
                        value_19 = value_20;
                    }
                    number = 1.0;
                    value_7 = *(s16 *)(value_5 + 12);
                    value_15 = *(s16 *)(value_5 + 10);
                    if (value_7 > 1000) {
                        number = 1.4 - (double)value_7 * 0.0004;
                        if (number <= 0.95) {
                            goto L92_l;
                        }
                    }
                    if (value_9 > 0) {
                        number = 0.95;
                    }
                L92_l:;
                    ;
                    value_6 = (s32)((double)(value_9 * 250) * number) + value_15 + (s32)((double)(value_8 * 500) * number);
                    if (value_6 > 0x2710) {
                        value_6 = 0x2710;
                    }
                    *(s16 *)(value_5 + 8) = value_19;
                    *(s16 *)(value_5 + 10) = value_6;
                    ;
                    result = (u32)&(((T *)value_5)->copy_date((u32)game_date));
                }
            }
        }
    }
    return result;
}
