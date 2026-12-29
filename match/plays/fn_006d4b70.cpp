#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    s8 get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b6b7c8;
#pragma pack(1)
void before() {}

s32 MatchEng::should_show_crowd_comment(s8 team, s16 commentary_id, s32 out_count)
{
    struct Frame {
        u8 unused[7];
        s8 value;
        s8 value_2;
        s8 value_3;
        s8 part_a;
        s8 part_b;
        u8 unused_2[28];
    } frame;
    s32 value_4;
    s32 team_stats;
    s8 goal_difference;
    s32 result;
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
    s32 value_16;
    s32 count;
    s32 value_17;
    s32 value_18;
    s32 left;
    s32 favourite_staff;
    s32 favourite_staff_2;
    Preferences *fixture;
    s32 favourite_staff_3;
    Preferences *fixture_2;
    s32 favourite_staff_4;
    s32 count_2;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 left_2;
    s32 favourite_staff_5;
    s32 favourite_staff_6;
    Preferences *fixture_3;
    s32 favourite_staff_7;
    Preferences *fixture_4;
    s32 favourite_staff_8;
    s32 left_3;
    s32 favourite_staff_9;
    Preferences *fixture_5;
    s32 favourite_staff_10;
    Preferences *fixture_6;
    s32 favourite_staff_11;
    s32 left_4;
    s32 favourite_staff_12;
    s32 favourite_staff_13;
    s32 favourite_staff_14;
    s32 favourite_staff_15;
    Preferences *fixture_7;
    s32 favourite_staff_16;
    Preferences *fixture_8;
    s32 favourite_staff_17;
    s32 left_5;
    s32 favourite_staff_18;
    Preferences *fixture_9;
    s32 favourite_staff_19;
    Preferences *fixture_10;
    s32 favourite_staff_20;
    s32 count_3;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 left_6;
    s32 favourite_staff_21;
    Preferences *fixture_11;
    s32 favourite_staff_22;
    Preferences *fixture_12;
    s32 favourite_staff_23;
    s32 left_7;
    s32 favourite_staff_24;
    Preferences *fixture_13;
    s32 favourite_staff_25;
    Preferences *fixture_14;
    s32 favourite_staff_26;
    s32 left_8;
    s32 favourite_staff_27;
    s8 value_28;
    s32 count_4;
    s32 value_29;
    s32 value_30;
    s32 left_9;
    s32 favourite_staff_28;
    s32 count_5;
    s32 value_31;
    s32 value_32;
    s32 left_10;
    s32 favourite_staff_29;
    Preferences *fixture_15;
    s32 favourite_staff_30;
    Preferences *fixture_16;
    s32 favourite_staff_31;
    u32 value_33;
    CompStats *comp_stats;
    s32 value_34;
    Preferences *fixture_17;
    s32 favourite_staff_32;
    Date date = ((T *)&game_date)->fn_0054c8e0(10);
    team_stats = 0;
    Date date_2 = ((T *)&game_date)->fn_0054c8e0(30);
    if (commentary_id >= 0x1f40 && commentary_id <= 0x21e4 && *(s32 *)((s32)this + commentary_id * 4 + team * 4000 - 0x7ae2) == 0 && this->fixture->disliked_clubs[1] != 0) {
        goal_difference = ((T *)this)->get_match_score(team, (u32)&frame.part_b, (u32)&frame.part_a, (u32)&frame.value_3, (u32)&frame.value_2, (u32)&frame.value, 0);
        fixture_17 = this->fixture;
        value_34 = *(s32 *)(g_00adadfc + *(s32 *)fixture_17 * 4);
        if (value_34 != 0) {
            comp_stats = (CompStats *)*(s32 *)(value_34 + 8);
            if (comp_stats != 0) {
                if (team != 0) {
                    favourite_staff_32 = (s32)fixture_17->favourite_staff[1];
                } else {
                    favourite_staff_32 = (s32)fixture_17->favourite_staff[0];
                }
                team_stats = (s32)comp_stats->find_club_record((Club *)favourite_staff_32);
            }
        }
        value_33 = commentary_id - 0x21a3;
        switch ((s32)value_33) {
        case 0:
            fixture_16 = this->fixture;
            if (team != 0) {
                favourite_staff_31 = (s32)fixture_16->favourite_staff[1];
            } else {
                favourite_staff_31 = (s32)fixture_16->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_31 + 87) == (s32)fixture_16->disliked_clubs[1] && goal_difference > random_below(3)) {
                fixture_15 = this->fixture;
                if (team != 0) {
                    favourite_staff_30 = (s32)fixture_15->favourite_staff[1];
                } else {
                    favourite_staff_30 = (s32)fixture_15->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_15 * 4))->is_club_still_competing((Club *)favourite_staff_30) != 0) {
                    if (team != 0) {
                        favourite_staff_29 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_29 = (s32)this->fixture->favourite_staff[0];
                    }
                    value_28 = team;
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_29, -1, 97, (u32)&date) != 0) {
                        value_32 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_5 = 0;
                        value_31 = 0;
                        for (left_10 = 20; left_10 != 0; left_10--) {
                            if (*(s8 *)(value_32 - 28) < 0) {
                                value_31 += *(s16 *)value_32;
                                count_5++;
                            }
                            value_32 += 446;
                        }
                        if (count_5 != 0 && (s16)(value_31 / count_5) > 0x1f40) {
                            goto L257_l;
                        }
                        value_28 = team;
                    }
                    if (value_28 != 0) {
                        favourite_staff_28 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_28 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_28, -1, 98, (u32)&date) != 0) {
                        value_30 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_4 = 0;
                        value_29 = 0;
                        for (left_9 = 20; left_9 != 0; left_9--) {
                            if (*(s8 *)(value_30 - 28) < 0) {
                                value_29 += *(s16 *)value_30;
                                count_4++;
                            }
                            value_30 += 446;
                        }
                        if (count_4 != 0 && (s16)(value_29 / count_4) > 0x1e46) {
                            goto L257_l;
                        }
                        value_28 = team;
                    }
                    if (value_28 != 0) {
                        favourite_staff_27 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_27 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_27, -1, 99, (u32)&date) != 0) {
                        value_27 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_3 = 0;
                        value_24 = 0;
                        for (left_8 = 20; left_8 != 0; left_8--) {
                            if (*(s8 *)(value_27 - 28) < 0) {
                                value_24 += *(s16 *)value_27;
                                count_3++;
                            }
                            value_27 += 446;
                        }
                    } else {
                        goto L245_l;
                    }
                } else {
                    goto L245_l;
                }
            } else {
                goto L245_l;
            }
            break;
        case 1:
            fixture_14 = this->fixture;
            if (team != 0) {
                favourite_staff_26 = (s32)fixture_14->favourite_staff[1];
            } else {
                favourite_staff_26 = (s32)fixture_14->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_26 + 475) == *(s32 *)fixture_14 && goal_difference > random_below(frame.value + 3 != 0 ? 3 : 0)) {
                fixture_13 = this->fixture;
                if (team != 0) {
                    favourite_staff_25 = (s32)fixture_13->favourite_staff[1];
                } else {
                    favourite_staff_25 = (s32)fixture_13->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_13 * 4))->is_club_still_competing((Club *)favourite_staff_25) != 0) {
                    if (team != 0) {
                        favourite_staff_24 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_24 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_24, -1, 92, (u32)&date_2) != 0) {
                        value_26 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_3 = 0;
                        value_24 = 0;
                        for (left_7 = 20; left_7 != 0; left_7--) {
                            if (*(s8 *)(value_26 - 28) < 0) {
                                value_24 += *(s16 *)value_26;
                                count_3++;
                            }
                            value_26 += 446;
                        }
                    } else {
                        goto L245_l;
                    }
                } else {
                    goto L245_l;
                }
            } else {
                goto L245_l;
            }
            break;
        case 2:
            fixture_12 = this->fixture;
            if (team != 0) {
                favourite_staff_23 = (s32)fixture_12->favourite_staff[1];
            } else {
                favourite_staff_23 = (s32)fixture_12->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_23 + 87) == (s32)fixture_12->disliked_clubs[1] && goal_difference > random_below(3)) {
                fixture_11 = this->fixture;
                if (team != 0) {
                    favourite_staff_22 = (s32)fixture_11->favourite_staff[1];
                } else {
                    favourite_staff_22 = (s32)fixture_11->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_11 * 4))->is_club_still_competing((Club *)favourite_staff_22) != 0) {
                    if (team != 0) {
                        favourite_staff_21 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_21 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_21, -1, 95, (u32)&date) != 0) {
                        value_25 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_3 = 0;
                        value_24 = 0;
                        for (left_6 = 20; left_6 != 0; left_6--) {
                            if (*(s8 *)(value_25 - 28) < 0) {
                                value_24 += *(s16 *)value_25;
                                count_3++;
                            }
                            value_25 += 446;
                        }
                    } else {
                        goto L245_l;
                    }
                } else {
                    goto L245_l;
                }
            } else {
                goto L245_l;
            }
            break;
        case 3:
            fixture_10 = this->fixture;
            if (team != 0) {
                favourite_staff_20 = (s32)fixture_10->favourite_staff[1];
            } else {
                favourite_staff_20 = (s32)fixture_10->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_20 + 87) == (s32)fixture_10->disliked_clubs[1] && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_9 = this->fixture;
                if (team != 0) {
                    favourite_staff_19 = (s32)fixture_9->favourite_staff[1];
                } else {
                    favourite_staff_19 = (s32)fixture_9->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_9 * 4))->is_club_still_competing((Club *)favourite_staff_19) != 0) {
                    if (team != 0) {
                        favourite_staff_18 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_18 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_18, -1, 63, (u32)&date) != 0) {
                        value_23 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_2 = 0;
                        value_19 = 0;
                        for (left_5 = 20; left_5 != 0; left_5--) {
                            if (*(s8 *)(value_23 - 28) < 0) {
                                value_19 += *(s16 *)value_23;
                                count_2++;
                            }
                            value_23 += 446;
                        }
                        goto L180_l;
                    }
                }
            }
            goto L245_l;
        case 4:
            fixture_8 = this->fixture;
            if (team != 0) {
                favourite_staff_17 = (s32)fixture_8->favourite_staff[1];
            } else {
                favourite_staff_17 = (s32)fixture_8->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_17 + 87) == (s32)fixture_8->disliked_clubs[1] && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_7 = this->fixture;
                if (team != 0) {
                    favourite_staff_16 = (s32)fixture_7->favourite_staff[1];
                } else {
                    favourite_staff_16 = (s32)fixture_7->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_7 * 4))->is_club_still_competing((Club *)favourite_staff_16) != 0) {
                    if (team != 0) {
                        favourite_staff_15 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_15 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_15, -1, 97, (u32)&date) == 0) {
                        if (team != 0) {
                            favourite_staff_14 = (s32)this->fixture->favourite_staff[1];
                        } else {
                            favourite_staff_14 = (s32)this->fixture->favourite_staff[0];
                        }
                        if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_14, -1, 98, (u32)&date) == 0) {
                            if (team != 0) {
                                favourite_staff_13 = (s32)this->fixture->favourite_staff[1];
                            } else {
                                favourite_staff_13 = (s32)this->fixture->favourite_staff[0];
                            }
                            if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_13, -1, 65, (u32)&date) == 0) {
                                if (team != 0) {
                                    favourite_staff_12 = (s32)this->fixture->favourite_staff[1];
                                } else {
                                    favourite_staff_12 = (s32)this->fixture->favourite_staff[0];
                                }
                                if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_12, -1, 99, (u32)&date) == 0) {
                                    goto L245_l;
                                }
                            }
                        }
                    }
                    value_22 = (s32)this + team * 0x22d8 + 0x47cb;
                    count_2 = 0;
                    value_19 = 0;
                    for (left_4 = 20; left_4 != 0; left_4--) {
                        if (*(s8 *)(value_22 - 28) < 0) {
                            value_19 += *(s16 *)value_22;
                            count_2++;
                        }
                        value_22 += 446;
                    }
                    goto L180_l;
                }
            }
            goto L245_l;
        case 5:
            fixture_6 = this->fixture;
            if (team != 0) {
                favourite_staff_11 = (s32)fixture_6->favourite_staff[1];
            } else {
                favourite_staff_11 = (s32)fixture_6->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_11 + 475) == *(s32 *)fixture_6 && goal_difference < random_below(-frame.value - 3 != 0 ? -3 : 0)) {
                fixture_5 = this->fixture;
                if (team != 0) {
                    favourite_staff_10 = (s32)fixture_5->favourite_staff[1];
                } else {
                    favourite_staff_10 = (s32)fixture_5->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_5 * 4))->is_club_still_competing((Club *)favourite_staff_10) != 0) {
                    if (team != 0) {
                        favourite_staff_9 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_9 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_9, -1, 92, (u32)&date_2) != 0) {
                        value_21 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_2 = 0;
                        value_19 = 0;
                        for (left_3 = 20; left_3 != 0; left_3--) {
                            if (*(s8 *)(value_21 - 28) < 0) {
                                value_19 += *(s16 *)value_21;
                                count_2++;
                            }
                            value_21 += 446;
                        }
                        goto L180_l;
                    }
                }
            }
            goto L245_l;
        case 6:
            fixture_4 = this->fixture;
            if (team != 0) {
                favourite_staff_8 = (s32)fixture_4->favourite_staff[1];
            } else {
                favourite_staff_8 = (s32)fixture_4->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_8 + 87) == (s32)fixture_4->disliked_clubs[1] && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_3 = this->fixture;
                if (team != 0) {
                    favourite_staff_7 = (s32)fixture_3->favourite_staff[1];
                } else {
                    favourite_staff_7 = (s32)fixture_3->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_3 * 4))->is_club_still_competing((Club *)favourite_staff_7) != 0) {
                    if (team != 0) {
                        favourite_staff_6 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_6 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_6, -1, 95, (u32)&date) == 0) {
                        if (team != 0) {
                            favourite_staff_5 = (s32)this->fixture->favourite_staff[1];
                        } else {
                            favourite_staff_5 = (s32)this->fixture->favourite_staff[0];
                        }
                        if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_5, -1, 64, (u32)&date) == 0) {
                            goto L245_l;
                        }
                    }
                    value_20 = (s32)this + team * 0x22d8 + 0x47cb;
                    count_2 = 0;
                    value_19 = 0;
                    for (left_2 = 20; left_2 != 0; left_2--) {
                        if (*(s8 *)(value_20 - 28) < 0) {
                            value_19 += *(s16 *)value_20;
                            count_2++;
                        }
                        value_20 += 446;
                    }
                    goto L180_l;
                }
            }
            goto L245_l;
        case 7:
            fixture_2 = this->fixture;
            if (team != 0) {
                favourite_staff_4 = (s32)fixture_2->favourite_staff[1];
            } else {
                favourite_staff_4 = (s32)fixture_2->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_4 + 87) == (s32)fixture_2->disliked_clubs[1] && goal_difference > random_below(3) && this->match_clock / 11 > 30) {
                fixture = this->fixture;
                if (team != 0) {
                    favourite_staff_3 = (s32)fixture->favourite_staff[1];
                } else {
                    favourite_staff_3 = (s32)fixture->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)(g_00adadfc + *(s32 *)fixture * 4))->is_club_still_competing((Club *)favourite_staff_3) != 0) {
                    if (team != 0) {
                        favourite_staff_2 = (s32)this->fixture->favourite_staff[1];
                    } else {
                        favourite_staff_2 = (s32)this->fixture->favourite_staff[0];
                    }
                    if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff_2, -1, 63, (u32)&date) == 0) {
                        if (team != 0) {
                            favourite_staff = (s32)this->fixture->favourite_staff[1];
                        } else {
                            favourite_staff = (s32)this->fixture->favourite_staff[0];
                        }
                        if (((Media *)(T *)g_00b6b7c8)->find_media_entry(0, (Club *)favourite_staff, -1, 96, (u32)&date) == 0) {
                            goto L245_l;
                        }
                    }
                    value_18 = (s32)this + team * 0x22d8 + 0x47cb;
                    count = 0;
                    value_17 = 0;
                    for (left = 20; left != 0; left--) {
                        if (*(s8 *)(value_18 - 28) < 0) {
                            value_17 += *(s16 *)value_18;
                            count++;
                        }
                        value_18 += 446;
                    }
                    if (count != 0 && (s16)(value_17 / count) > 0x1b58) {
                        result = 1;
                        return result;
                    }
                }
            }
            goto L245_l;
        case 8:
            value_15 = (s32)&this->fixture;
            if (team != 0) {
                value_16 = *(s32 *)(*(s32 *)value_15 + 32);
            } else {
                value_16 = *(s32 *)(*(s32 *)value_15 + 28);
            }
            if (*(s32 *)(value_16 + 87) == *(s32 *)(*(s32 *)value_15 + 20) && goal_difference > random_below(2) + 1) {
                if (this->match_clock / 11 > 30) {
                    goto L251_l;
                }
            }
            goto L245_l;
        case 9:
            value_13 = (s32)&this->fixture;
            if (team != 0) {
                value_14 = *(s32 *)(*(s32 *)value_13 + 32);
            } else {
                value_14 = *(s32 *)(*(s32 *)value_13 + 28);
            }
            if (*(s32 *)(value_14 + 87) == *(s32 *)(*(s32 *)value_13 + 20) && goal_difference < -random_below(2) - 1) {
                value_12 = this->match_clock / 11;
                goto L220_l;
            }
            goto L245_l;
        case 10:
            value_10 = (s32)&this->fixture;
            if (team != 0) {
                value_11 = *(s32 *)(*(s32 *)value_10 + 32);
            } else {
                value_11 = *(s32 *)(*(s32 *)value_10 + 28);
            }
            if (*(s32 *)(value_11 + 87) == *(s32 *)(*(s32 *)value_10 + 20) && goal_difference > random_below(3) + 1) {
                value_12 = this->match_clock / 11;
                goto L220_l;
            }
            goto L245_l;
        case 11:
            value_8 = (s32)&this->fixture;
            if (team != 0) {
                value_9 = *(s32 *)(*(s32 *)value_8 + 32);
            } else {
                value_9 = *(s32 *)(*(s32 *)value_8 + 28);
            }
            if (*(s32 *)(value_9 + 87) == *(s32 *)(*(s32 *)value_8 + 20) && goal_difference < random_below(-3)) {
                value_7 = this->match_clock / 11;
                if (value_7 > 30) {
                    if (value_7 > 75) {
                        if (goal_difference >= -1) {
                            goto L251_l;
                        }
                    } else {
                        goto L251_l;
                    }
                }
            }
            goto L245_l;
        case 12:
            value_5 = (s32)&this->fixture;
            if (team != 0) {
                value_6 = *(s32 *)(*(s32 *)value_5 + 32);
            } else {
                value_6 = *(s32 *)(*(s32 *)value_5 + 28);
            }
            if (*(s32 *)(value_6 + 87) == *(s32 *)(*(s32 *)value_5 + 20)) {
                if (goal_difference == -1) {
                    if (this->match_clock / 11 <= 80) {
                        goto L245_l;
                    }
                    goto L251_l;
                }
                if (goal_difference == -2) {
                    if (this->match_clock / 11 > random_below(10) + 70) {
                        goto L251_l;
                    }
                }
            }
            goto L245_l;
        default:
            goto L257_l;
        }
        if (count_3 != 0 && (s16)(value_24 / count_3) > 0x1d4c) {
            result = 1;
            return result;
        }
        goto L245_l;
    L180_l:;
        ;
        if (count_2 != 0) {
            if ((s16)(value_19 / count_2) < 0x1a2c) {
                result = 1;
                return result;
            }
            goto L245_l;
        }
        goto L257_l;
    L220_l:;
        ;
        if (value_12 > 30 && team_stats != 0 && *(s32 *)(team_stats + 45) > random_below(3) + 1) {
            value_4 = *(s32 *)(team_stats + 85);
            goto L254_l;
        }
        goto L245_l;
    L251_l:;
        ;
        if (team_stats == 0 || *(s32 *)(team_stats + 25) <= random_below(3) + 1) {
            goto L245_l;
        }
        value_4 = *(s32 *)(team_stats + 65);
    L254_l:;
        ;
        if (value_4 <= random_below(5) + 8) {
            goto L245_l;
        }
        if (out_count != 0) {
            *(s32 *)out_count = value_4;
        }
    L257_l:;
        ;
        result = 1;
        return result;
    }
L245_l:;
    ;
    result = 0;
    return result;
}
