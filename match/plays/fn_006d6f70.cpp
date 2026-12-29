#include "game.h"
struct T {
    s32 build_pitch_snapshot(s32);  // fn_006d1770
    s16 pick_event_variant(s32, s32, s32);  // fn_006d5d80
    s32 combine_with_previous_event(s32, s32);  // fn_006d60b0
    s32 add_match_event(s16, s32, s8, s8, s8, s8, s32);  // fn_006d6f70
};

s32 T::add_match_event(s16 event_id, s32 engine, s8 player, s8 team, s8 other_player, s8 other_team, s32 extra)
{
    s32 self = (s32)this;
    u8 event_record[16];
    u32 result;
    s32 result_2;
    s32 result_3;
    s16 value;
    s32 result_4;
    s8 value_2;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s32 count;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s16 value_9;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s32 value_13;
    s16 value_14;
    s32 value_15;
    s16 count_2;
    s16 value_16;
    s16 value_17;
    s8 value_18;
    s32 value_19;
    s8 value_20;
    s32 result_5;
    s32 value_21;
    s8 value_22;
    s32 result_6;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 result_7;
    s8 result_8;
    s16 value_26;
    s8 value_27;
    s16 value_28;
    s16 value_29;
    s16 value_30;
    s16 i;
    s16 value_31;
    s32 value_32;
    s32 unused;
    s32 result_9;
    s8 max_minute;
    u8 minute;
    s32 value_33;
    s32 value_34;
    Club *disliked_club;
    Preferences *preferences_2;
    s8 value_35;
    if (team >= 0) {
        if (team <= 1) {
            if (other_team >= -1) {
                if (other_team <= 1) {
                    if (event_id >= 0x1f40) {
                        if (event_id < 0x21e5) {
                            *(s8 *)&event_record[6] = team;
                            *(s16 *)event_record = event_id;
                            *(s32 *)&event_record[9] = extra;
                            value_35 = *(s8 *)(engine + 0x8eb3);
                            *(s8 *)&event_record[5] = player;
                            *(s8 *)&event_record[7] = other_player;
                            *(s8 *)&event_record[8] = other_team;
                            *(s8 *)&event_record[13] = -1;
                            if (value_35 != 2) {
                                result_2 = ((T *)self)->combine_with_previous_event((u32)event_record, engine);
                                if ((s16)result_2 > 0) {
                                    return ((MatchEng2 *)self)->replace_last_event(result_2, (MatchEng *)engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], *(s32 *)&event_record[7], *(s32 *)&event_record[8], *(s32 *)&event_record[9]);
                                }
                                if ((s16)result_2 < 0) {
                                    event_id = -result_2;
                                }
                            }
                            preferences_2 = (Preferences *)*(s32 *)(engine + 0x4792);
                            if (preferences_2 != 0) {
                                disliked_club = preferences_2->disliked_clubs[2];
                                if (disliked_club == 0 || disliked_club->short_name[20] == 0) {
                                    event_id = ((T *)self)->pick_event_variant((u32)event_record, *(s32 *)(engine + 0x4756), *(s8 *)(engine + 1));
                                }
                            }
                            value_28 = (event_id & 0x7fff) - 0x1f40;
                            if (value_28 >= 0 && value_28 < 677) {
                                value_27 = *(s8 *)((u32)g_00b68788 + value_28 * 18);
                            } else {
                                value_27 = 0;
                            }
                            *(s32 *)(engine + event_id * 4 + team * 4000 - 0x7ae2) = 1;
                            value_33 = *(s16 *)(engine + 0x8ed4);
                            if (*(s8 *)engine != 0) {
                                minute = *(s8 *)(engine + 0x8ed0);
                            } else {
                                minute = *(s16 *)(engine + 0x8ed0) / 11;
                            }
                            if (value_33 != *(s32 *)(self + 0x2d68)) {
                                value_34 = 0;
                                *(s32 *)(self + 0x2d68) = value_33;
                                *(s16 *)(self + 8) = 0;
                                *(s16 *)(self + 12) = 0;
                                *(s16 *)(self + 14) = 0;
                                *(s8 *)(self + 5) = 0;
                                *(s8 *)(self + 2) = 0;
                            } else {
                                value_34 = 0;
                            }
                            if (value_33 <= 990) {
                                if (value_33 != 990) {
                                    if (value_33 >= value_34) {
                                        if (value_33 > 1) {
                                            if (value_33 == 495) {
                                                max_minute = 44;
                                                goto L38_l;
                                            }
                                        } else {
                                            max_minute = minute;
                                            goto L38_l;
                                        }
                                    }
                                } else {
                                    max_minute = 89;
                                    goto L38_l;
                                }
                            } else if (value_33 != 1155) {
                                if (value_33 == 1320) {
                                    max_minute = 119;
                                    goto L38_l;
                                }
                            } else {
                                max_minute = 104;
                                goto L38_l;
                            }
                            max_minute = team;
                        L38_l:;
                            ;
                            if (max_minute >= minute) {
                                max_minute = minute;
                            }
                            value_3 = event_id * 18 - 0x23280;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 52) = max_minute;
                            *(s16 *)(self + *(s16 *)(self + 8) * 14 + 50) = 0;
                            if (*(s16 *)((u32)g_00b68794 + value_3) > 1) {
                                result_9 = random_below(*(s32 *)((u32)g_00b68796 + value_3));
                                value_31 = *(s16 *)((u32)g_00b68794 + value_3);
                                value_32 = 0;
                                for (i = 0; i < value_31; i++) {
                                    value_32 += *(s16 *)(i * 272 + *(s32 *)((u32)g_00b68790 + value_3));
                                    if (result_9 < value_32) {
                                        *(s16 *)(self + *(s16 *)(self + 8) * 14 + 50) = i;
                                        break;
                                    }
                                }
                            }
                            *(s16 *)(self + *(s16 *)(self + 8) * 14 + 48) = event_id;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 53) = player;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 54) = team;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 55) = other_player;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 56) = other_team;
                            *(s32 *)(self + *(s16 *)(self + 8) * 14 + 57) = extra;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 61) = -1;
                            value_23 = *(s8 *)(self + 3);
                            result_6 = (u8)value_23;
                            if (value_23 != 0) {
                                result_6 = ((T *)engine)->build_pitch_snapshot(self + *(s16 *)(self + 8) * 134 + 216);
                            }
                            value_22 = *(s8 *)((u32)g_00b6878c + value_3);
                            result_5 = (u8)value_22;
                            if (value_22 <= 0 && *(s8 *)((u32)g_00b6878a + value_3) == 0) {
                                value_15 = engine;
                                if (*(s8 *)(self + 1) == -1) {
                                    goto L75_l;
                                }
                            }
                            value_16 = *(s16 *)(self + 8);
                            result_5 = (u16)value_22;
                            count_2 = value_16;
                            value_15 = engine;
                            if (value_22 > 1) {
                                value_17 = *(s16 *)(self + 14);
                                value_15 = (u16)value_17;
                                result_5 = value_22 - 1;
                                count_2 = value_16;
                                do {
                                    if (value_17 != count_2) {
                                        count_2--;
                                        if (count_2 < 0) {
                                            count_2 = 11;
                                        }
                                    }
                                    result_5--;
                                } while (result_5 != 0);
                            }
                            if (*(s16 *)(self + 14) == count_2 && count_2 != value_16) {
                                count_2++;
                                if (count_2 >= 12) {
                                    count_2 = 0;
                                }
                            }
                            if (*(s16 *)(self + 6) < 700) {
                                do {
                                    value_15 = count_2;
                                    value_21 = value_15 * 14 + self;
                                    value_30 = *(s16 *)(value_21 + 48);
                                    result_5 = value_21;
                                    if (value_30 >= 0x1f40 && value_30 < 0x21e5) {
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1828) = *(s8 *)(result_5 + 52);
                                        *(s16 *)(self + *(s16 *)(self + 6) * 14 + 1824) = *(s16 *)(result_5 + 48);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1829) = *(s8 *)(result_5 + 53);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1830) = *(s8 *)(result_5 + 54);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1831) = *(s8 *)(result_5 + 55);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1832) = *(s8 *)(self + value_15 * 14 + 56);
                                        *(s32 *)(self + *(s16 *)(self + 6) * 14 + 1833) = *(s32 *)(result_5 + 57);
                                        value_15 = *(s16 *)(self + 6) * 7;
                                        ((s16 *)self)[value_15 + 913] = *(s16 *)(result_5 + 50);
                                        result_5 = *(s16 *)(self + 6);
                                        *(s8 *)(self + result_5 * 14 + 1837) = -1;
                                        *(s16 *)(self + 6) += 1;
                                        if (count_2 != *(s16 *)(self + 8)) {
                                            count_2++;
                                            if (count_2 >= 12) {
                                            } else {
                                                continue;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else if (value_30 == 0) {
                                        count_2++;
                                        if (count_2 < 12) {
                                            continue;
                                        }
                                    } else {
                                        return result_5;
                                    }
                                    count_2 = 0;
                                } while (*(s16 *)(self + 6) < 700);
                            }
                            *(s16 *)(self + 14) = count_2;
                        L75_l:;
                            ;
                            value_24 = *(s8 *)((u32)g_00b6878f + value_3);
                            value_10 = (u8)value_24;
                            if (value_24 != 0) {
                                value_14 = *(s16 *)(self + 8);
                                value_12 = (u16)value_14 - 1;
                                if ((s16)value_12 < 0) {
                                    value_12 = 11;
                                }
                                value_20 = *(s8 *)(self + 2);
                                value_10 = (u8)value_20;
                                value_11 = *(s16 *)(self + 12);
                                if (value_20 == 0) {
                                    if (value_20 == 0) {
                                        if (value_11 != value_14) {
                                            value_11 = 0;
                                        } else {
                                            goto L91_l;
                                        }
                                    } else {
                                        value_11 = 0;
                                    }
                                }
                                while (1) {
                                    value_19 = (s16)value_12 * 14 + self;
                                    value_10 = (u16)(*(s16 *)(value_19 + 48) & 0x7fff) - 0x1f40;
                                    if ((s16)value_10 >= 0 && (s16)value_10 < 677 && *(s8 *)((u32)g_00b68788 + (s16)value_10 * 18) == 1) {
                                        break;
                                    }
                                    if ((s16)value_10 >= 0 && (s16)value_10 < 677) {
                                        value_18 = *(s8 *)((u32)g_00b68788 + (s16)value_10 * 18);
                                        value_10 = value_18;
                                        if (value_18 == 2) {
                                            break;
                                        }
                                    }
                                    if (*(s8 *)self != 0) {
                                        *(s16 *)(value_19 + 48) = 0;
                                        value_10 = (u8)((s16)value_12 == value_11);
                                        value_13 = value_12 - 1;
                                        if ((s16)value_13 < 0) {
                                            value_13 = 11;
                                        }
                                        if ((s16)value_12 == value_11) {
                                            break;
                                        }
                                        value_12 = value_13;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        L91_l:;
                            ;
                            value_9 = *(s16 *)(self + 12);
                            value_7 = (u16)value_9;
                            if (value_9 == *(s16 *)(self + 8) && *(s8 *)(self + 2) != 0) {
                                value_29 = value_9 + 1;
                                *(s16 *)(self + 12) = value_29;
                                if (value_29 >= 12) {
                                    *(s16 *)(self + 12) = 0;
                                }
                                *(s8 *)(self + *(s16 *)(self + 12) * 14 + 61) = -1;
                                value_8 = *(s16 *)(self + 12) * 14 + self;
                                *(s16 *)(value_8 + 48) = *(s16 *)(value_8 + 48) & 0x7fff;
                                value_7 = value_8 + 48;
                            }
                            *(s16 *)(self + 8) += 1;
                            if (*(s16 *)(self + 8) >= 12) {
                                *(s16 *)(self + 8) = 0;
                                *(s8 *)(self + 2) = 1;
                            }
                            value_6 = *(s16 *)(self + 14);
                            count = (u16)value_6;
                            value_26 = *(s16 *)(self + 8);
                            if (value_6 == value_26) {
                                count++;
                                *(s16 *)(self + 14) = count;
                                if ((s16)count >= 12) {
                                    *(s16 *)(self + 14) = 0;
                                }
                            }
                            value_5 = *(s8 *)self;
                            value_4 = (u8)value_5;
                            if (value_5 != 0 && (value_5 != 3 || value_27 != 1) && value_27 != 2) {
                                value_4 = value_3;
                                if (*(s8 *)((u32)g_00b6878a + value_3) == 0) {
                                    goto L108_l;
                                }
                            }
                            *(s8 *)(self + 5) = 1;
                            *(s16 *)(self + 10) = value_26;
                            value_25 = *(s8 *)((u32)g_00b6878a + value_3);
                            value_3 = (u8)value_25;
                            if (value_25 != 0) {
                                value_3 = (u8)team;
                                *(s8 *)(self + 4) = 0;
                                *(s8 *)(self + 1) = team;
                            }
                        L108_l:;
                            ;
                            if (*(s8 *)(self + 4) != 0) {
                                *(s8 *)(self + 1) = -1;
                                *(s8 *)(self + 4) = 0;
                            }
                            value_2 = *(s8 *)(self + 1);
                            result_4 = (u8)value_2;
                            if (value_2 != -1) {
                                *(s16 *)(self + 10) = value_26;
                                *(s8 *)(self + 5) = 1;
                                if (team != value_2) {
                                    *(s8 *)(self + 4) = 1;
                                }
                            }
                            if (event_id == 0x2153) {
                                if (((MatchEng *)engine)->get_team_player(*(s32 *)&event_record[6], *(s32 *)&event_record[5])->is_event_applicable(0x219f) != 0) {
                                    result_4 = ((T *)self)->add_match_event(0x219f, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                } else {
                                    result_4 = ((MatchEng *)engine)->get_team_player(*(s32 *)&event_record[6], *(s32 *)&event_record[5])->is_event_applicable(0x21a0);
                                    if (result_4 != 0) {
                                        result_4 = ((T *)self)->add_match_event(0x21a0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                    }
                                }
                            } else if (event_id != 0x21bf) {
                                if (event_id == 0x21c0) {
                                    return result_4;
                                }
                            } else {
                                return result_4;
                            }
                            result_8 = *(s8 *)(self + 5);
                            if (result_8 != 0) {
                                result_7 = *(s8 *)(self + 4);
                                if (result_7 != 0) {
                                    value = *(s16 *)(self + 10);
                                    result_3 = (u16)value;
                                    if (value == *(s16 *)(self + 8)) {
                                        if (event_id > 0x1f86 && event_id < 0x1fbe) {
                                            return result_3;
                                        }
                                        if (event_id <= 0x2021 || event_id >= 0x20d0) {
                                            if (event_id <= 0x2131) {
                                                if (event_id < 0x2130) {
                                                    result = event_id - 0x1f46;
                                                    switch ((s32)result) {
                                                    case 0:
                                                    case 1:
                                                        goto L135_l;
                                                    case 47:
                                                    case 51:
                                                        break;
                                                    default:
                                                        return result;
                                                    case 2:
                                                    case 3:
                                                    case 4:
                                                    case 5:
                                                    case 6:
                                                    case 7:
                                                    case 8:
                                                    case 9:
                                                    case 10:
                                                    case 11:
                                                    case 12:
                                                    case 13:
                                                    case 14:
                                                    case 15:
                                                    case 16:
                                                    case 17:
                                                    case 18:
                                                    case 19:
                                                    case 20:
                                                    case 21:
                                                    case 22:
                                                    case 23:
                                                    case 24:
                                                    case 25:
                                                    case 26:
                                                    case 27:
                                                    case 28:
                                                    case 29:
                                                    case 30:
                                                    case 31:
                                                    case 32:
                                                    case 33:
                                                    case 34:
                                                    case 35:
                                                    case 36:
                                                    case 37:
                                                    case 38:
                                                    case 39:
                                                    case 40:
                                                    case 41:
                                                    case 42:
                                                    case 43:
                                                    case 44:
                                                    case 45:
                                                    case 46:
                                                    case 48:
                                                    case 49:
                                                    case 50:
                                                        return result;
                                                    }
                                                }
                                                return ((T *)self)->add_match_event(0x21bf, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                            }
                                            switch (event_id) {
                                            default:
                                                return event_id - 0x2147;
                                            case 8510:
                                            case 8519:
                                                if (engine != 0 && *(s16 *)(engine + 0x8d4c) == *(s16 *)(engine + 0x8ed0) / 11) {
                                                    return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(*(s8 *)(engine + 0x8d4e) == 0), -1, -1, 0);
                                                }
                                                return ((T *)self)->add_match_event(0x21c0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                            }
                                        }
                                    L135_l:;
                                        ;
                                        if (engine != 0 && *(s16 *)(engine + 0x8d4c) == *(s16 *)(engine + 0x8ed0) / 11) {
                                            return ((T *)self)->add_match_event(0x21e3, engine, -1, (s8)(*(s8 *)(engine + 0x8d4e) == 0), -1, -1, 0);
                                        }
                                        return ((T *)self)->add_match_event(0x21c0, engine, *(s32 *)&event_record[5], *(s32 *)&event_record[6], -1, -1, 0);
                                    }
                                    return result_3;
                                }
                                return (u8)result_7;
                            }
                            return (u8)result_8;
                        }
                    }
                }
            }
        }
    }
    return team;
}
