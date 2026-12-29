#include "game.h"
struct T {
    void apply_comment_reaction(s32, s32, s32, float, s32, s32, s32);  // fn_00736c00
    void change_fan_confidence(s32, s32, s32, s32, s32);  // fn_00738340
    void change_board_confidence(s32, s32, s32, s32, s32, s32);  // fn_007386f0
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00adadfc;
#pragma optimize("p", on)

void Media::apply_club_response_effects(Club *club, s32 topic, s32 response, Person *person)
{
    double number;
    s32 points;
    float form;
    double board_factor;
    Person *chairman;
    double change;
    double number_2;
    s16 value;
    double number_3;
    double number_4;
    s32 result;
    double change_2;
    s32 value_2;
    double number_5;
    double change_3;
    double number_6;
    CompStats *comp_stats;
    double fan_change;
    double number_7;
    double number_8;
    double number_9;
    double change_4;
    double number_10;
    double change_5;
    double change_6;
    float result_2;
    s32 value_3;
    s16 value_4;
    s16 value_5;
    char *text;
    ManagerManager *manager_manager_2;
    s32 value_6;
    s32 value_7;
    double number_11;
    double change_7;
    double number_12;
    double change_8;
    double number_13;
    double change_9;
    double change_10;
    float result_3;
    s32 value_8;
    s16 value_9;
    double fan_change_2;
    double number_14;
    double number_15;
    double number_16;
    double number_17;
    s32 value_10;
    float number_18;
    s32 value_11;
    s32 value_12;
    char *manager_manager_3;
    s32 value_13;
    char *manager_manager_4;
    s32 value_14;
    double change_11;
    double change_12;
    double number_19;
    double change_13;
    s32 value_15;
    double change_14;
    double number_20;
    double change_15;
    float result_4;
    s32 value_16;
    s16 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s16 change_16;
    double number_21;
    double number_22;
    s32 value_21;
    s16 change_17;
    s16 value_22;
    s16 change_18;
    double fan_change_3;
    s32 change_19;
    float wide_2;
    float number_23;
    s32 change_20;
    s32 change_21;
    float wide_3;
    double wide;
    float number_24;
    double fan_change_4;
    float change_22;
    double change_23;
    s16 value_23;
    float fan_change_5;
    double change_24;
    double change_25;
    float fan_change_6;
    double change_26;
    double change_27;
    s32 value_24;
    double fan_change_7;
    double number_25;
    s32 value_25;
    double number_26;
    char *manager_manager_5;
    s32 value_26;
    float number_27;
    double change_28;
    double fan_change_8;
    double number_28;
    double change_29;
    double number_29;
    double change_30;
    s32 value_27;
    double change_31;
    double number_30;
    double change_32;
    float number_31;
    s32 value_28;
    s16 value_29;
    double fan_change_9;
    double number_32;
    double number_33;
    char *manager_manager_6;
    s32 value_30;
    float number_34;
    double change_33;
    double fan_change_10;
    double number_35;
    double change_34;
    double number_36;
    double change_35;
    s32 value_31;
    double change_36;
    double number_37;
    double change_37;
    float number_38;
    s32 value_32;
    s16 value_33;
    s32 value_34;
    s16 value_35;
    char *text_2;
    ManagerManager *manager_manager_7;
    s32 value_36;
    s32 value_37;
    double number_39;
    double change_38;
    double number_40;
    double fan_change_11;
    double number_41;
    double change_39;
    double number_42;
    double change_40;
    double change_41;
    float result_5;
    s32 value_38;
    s32 value_39;
    s16 value_40;
    char *text_3;
    ManagerManager *manager_manager_8;
    s32 value_41;
    s32 value_42;
    double number_43;
    double change_42;
    double number_44;
    double fan_change_12;
    double number_45;
    double change_43;
    double number_46;
    double change_44;
    double change_45;
    float result_6;
    s32 value_43;
    s16 value_44;
    CompStats *comp_stats_2;
    Competition *division;
    Person *manager;
    comp_stats = 0;
    comp_stats_2 = 0;
    board_factor = 0.25;
    if (club != 0) {
        manager = club->manager;
        if (manager != 0 && manager->non_player != 0) {
            if (is_human_club(club) == 0) {
                division = club->division;
                if (division == 0 || *(s32 *)(g_00adadfc + division->id * 4) == 0) {
                    return;
                }
            }
            if (is_human_club(club) == 0) {
                comp_stats = (CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 8);
                comp_stats_2 = (CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 8);
                if (comp_stats_2 == 0) {
                    return;
                }
            }
            chairman = club->chairman;
            if (chairman != 0) {
                board_factor = (double)(chairman->ambition - 10) * 0.05 + 1.0;
            }
            if (comp_stats_2 != 0) {
                form = comp_stats_2->get_club_stat(club, 3);
            } else {
                form = 0.0;
            }
            points = (s32)(form * 67.0);
            if ((s16)topic != 60 && (s16)topic != 61) {
                if ((s16)topic != 99 && (s16)topic != 91 && (s16)topic != 97) {
                    if ((s16)topic != 98 && (s16)topic != 93) {
                        if ((s16)topic == 95) {
                            value_44 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                            if ((s8)(value_44 & 4) != 0) {
                                number_44 = 1.5;
                            } else {
                                number_44 = 1.0;
                                if ((s8)(value_44 & 8) != 0) {
                                    number_44 = 1.1;
                                }
                            }
                            value_43 = (s8)response;
                            switch (value_43) {
                            case 3:
                                result_6 = form - 5.0;
                                if ((double)random_below(-100) > result_6) {
                                    change_45 = (double)(s16)points * number_44;
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 95, (s32)change_45, response);
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 95, (s32)(change_45 * board_factor), response, 0);
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 95, 4, form, response, 0, 0);
                                return;
                            case 2:
                                number_45 = (double)(s16)points;
                                number_46 = number_45 * number_44;
                                change_44 = -number_46;
                                if (change_44 > 0.0) {
                                    change_44 = 0.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 95, (s32)change_44, response);
                                change_43 = -(number_46 * board_factor);
                                if (change_43 > 0.0) {
                                    change_43 = 0.0;
                                }
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, 95, (s32)change_43, response, 0);
                                fan_change_12 = number_45 * -0.25;
                                if (fan_change_12 > 0.0) {
                                    fan_change_12 = 0.0;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 95, 8, form, response, (s32)fan_change_12, 0);
                                return;
                            case 1:
                                number_43 = (double)(s16)points;
                                change_42 = number_43 * number_44;
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 95, (s32)change_42, response);
                                if ((double)random_below(100) < form && comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                                    *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 247;
                                    *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 239;
                                    *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 223;
                                    *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 191;
                                    *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 4;
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 95, (s32)(change_42 * board_factor + 500.0), response, 1);
                                } else {
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 95, (s32)(change_42 * board_factor), response, 0);
                                }
                                manager_manager_8 = manager_manager;
                                *(s16 *)(club->id * 73 + (s32)manager_manager_8->club_records + 10) += (s32)(number_43 * 0.25);
                                value_41 = club->id * 73;
                                text_3 = manager_manager_8->club_records;
                                value_42 = value_41 + (s32)text_3 + 10;
                                value_40 = *(s16 *)(value_41 + (s32)text_3 + 10);
                                if (value_40 < 1) {
                                    value_39 = 1;
                                } else if (value_40 > 0x2710) {
                                    value_39 = 0x2710;
                                } else {
                                    value_39 = value_40;
                                }
                                *(s16 *)value_42 = value_39;
                                ((T *)this)->apply_comment_reaction((s32)club, 95, 80, form, response, 0, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)topic == 92) {
                            number_40 = 1.0;
                            if ((s16)(*(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 1024) != 0) {
                                number_40 = 1.5;
                            }
                            value_38 = (s8)response;
                            switch (value_38) {
                            case 3:
                                result_5 = form - 5.0;
                                if ((double)random_below(-100) > result_5) {
                                    change_41 = (double)(s16)points * number_40;
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 92, (s32)change_41, response);
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 92, (s32)(change_41 * board_factor), response, 0);
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 92, 4, form, response, 0, 0);
                                return;
                            case 2:
                                number_41 = (double)(s16)points;
                                number_42 = number_41 * number_40;
                                change_40 = -number_42;
                                if (change_40 > 0.0) {
                                    change_40 = 0.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 92, (s32)change_40, response);
                                change_39 = -(number_42 * board_factor);
                                if (change_39 > 0.0) {
                                    change_39 = 0.0;
                                }
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, 92, (s32)change_39, response, 0);
                                fan_change_11 = number_41 * -0.25;
                                if (fan_change_11 > 0.0) {
                                    fan_change_11 = 0.0;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 92, 8, form, response, (s32)fan_change_11, 0);
                                return;
                            case 1:
                                number_39 = (double)(s16)points;
                                change_38 = number_39 * number_40;
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 92, (s32)change_38, response);
                                if ((double)random_below(100) < form) {
                                    *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 15) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 15) | 4;
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 92, (s32)(change_38 * board_factor + 500.0), response, 1);
                                } else {
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 92, (s32)(change_38 * board_factor), response, 0);
                                }
                                manager_manager_7 = manager_manager;
                                *(s16 *)(club->id * 73 + (s32)manager_manager_7->club_records + 10) += (s32)(number_39 * 0.25);
                                value_36 = club->id * 73;
                                text_2 = manager_manager_7->club_records;
                                value_37 = value_36 + (s32)text_2 + 10;
                                value_35 = *(s16 *)(value_36 + (s32)text_2 + 10);
                                if (value_35 < 1) {
                                    value_34 = 1;
                                } else if (value_35 > 0x2710) {
                                    value_34 = 0x2710;
                                } else {
                                    value_34 = value_35;
                                }
                                *(s16 *)value_37 = value_34;
                                ((T *)this)->apply_comment_reaction((s32)club, 92, 80, form, response, 0, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)topic == 63) {
                            value_33 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                            if ((s8)(value_33 & 32) != 0) {
                                number_32 = 0.5;
                            } else if ((s8)(value_33 & 16) != 0) {
                                number_32 = 0.75;
                            } else if ((s8)(value_33 & 9) != 0) {
                                number_32 = 1.5;
                            } else {
                                number_32 = 1.0;
                                if ((s8)(value_33 & 6) != 0) {
                                    number_32 = 3.0;
                                }
                            }
                            value_32 = (s8)response;
                            switch (value_32) {
                            case 3:
                                number_38 = form + 5.0;
                                if ((double)random_below(100) < number_38) {
                                    value_31 = -(s16)points - 1000;
                                    number_37 = (double)value_31 * number_32;
                                    change_37 = number_37;
                                    if (number_37 > 0.0) {
                                        change_37 = 0.0;
                                    }
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 63, (s32)change_37, response);
                                    change_36 = number_37 * board_factor;
                                    if (change_36 > 0.0) {
                                        change_36 = 0.0;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 63, (s32)change_36, response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, 63, 8, form, response, value_31 <= 0 ? value_31 : 0, 0);
                                    return;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 63, 4, form, response, 0, 0);
                                return;
                            case 2:
                                number_35 = (double)(-(s16)points - 1000);
                                number_36 = number_35 * number_32;
                                change_35 = number_36;
                                if (number_36 > 0.0) {
                                    change_35 = 0.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 63, (s32)change_35, response);
                                change_34 = number_36 * board_factor;
                                if (change_34 > 0.0) {
                                    change_34 = 0.0;
                                }
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, 63, (s32)change_34, response, 0);
                                fan_change_10 = number_35 * 0.5;
                                if (fan_change_10 > 0.0) {
                                    fan_change_10 = 0.0;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 63, 8, form, response, (s32)fan_change_10, 0);
                                return;
                            case 1:
                                fan_change_9 = (double)-(s16)points / number_32;
                                change_33 = fan_change_9;
                                if (fan_change_9 > 500.0) {
                                    change_33 = 500.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 63, (s32)change_33, response);
                                number_34 = form + 5.0;
                                if ((double)random_below(100) < number_34 && comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                                    value_30 = club->id * 73;
                                    manager_manager_6 = manager_manager->club_records;
                                    if ((s8)(*(s8 *)(value_30 + (s32)manager_manager_6 + 14) & 32) != 0) {
                                        *(s8 *)(value_30 + (s32)manager_manager_6 + 14) = *(s8 *)(value_30 + (s32)manager_manager_6 + 14) & 223;
                                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 16;
                                        if (500.0 < fan_change_9) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 63, (s32)(board_factor * 500.0 + 250.0), response, 1);
                                            goto L120_l;
                                        }
                                        ((T *)this)->change_board_confidence((s32)club, (s32)person, 63, (s32)(fan_change_9 * board_factor + 250.0), response, 1);
                                        goto L120_l;
                                    }
                                }
                                if (500.0 < fan_change_9) {
                                    number_33 = 500.0;
                                } else {
                                    number_33 = fan_change_9;
                                }
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, 63, (s32)(number_33 * board_factor), response, 0);
                            L120_l:;
                                ;
                                if (500.0 < fan_change_9) {
                                    fan_change_9 = 500.0;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 63, 80, form, response, (s32)fan_change_9, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)topic == 96) {
                            value_29 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                            if ((s8)(value_29 & 32) != 0) {
                                number_25 = 0.5;
                            } else if ((s8)(value_29 & 16) != 0) {
                                number_25 = 0.75;
                            } else if ((s8)(value_29 & 9) != 0) {
                                number_25 = 1.5;
                            } else {
                                number_25 = 1.0;
                                if ((s8)(value_29 & 6) != 0) {
                                    number_25 = 3.0;
                                }
                            }
                            value_28 = (s8)response;
                            switch (value_28) {
                            case 3:
                                number_31 = form + 5.0;
                                if ((double)random_below(100) < number_31) {
                                    value_27 = -(s16)points - 1000;
                                    number_30 = (double)value_27 * number_25;
                                    change_32 = number_30;
                                    if (number_30 > 0.0) {
                                        change_32 = 0.0;
                                    }
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 96, (s32)change_32, response);
                                    change_31 = number_30 * board_factor;
                                    if (change_31 > 0.0) {
                                        change_31 = 0.0;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 96, (s32)change_31, response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, 96, 8, form, response, value_27 <= 0 ? value_27 : 0, 0);
                                    return;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 96, 4, form, response, 0, 0);
                                return;
                            case 2:
                                number_28 = (double)(-(s16)points - 1000);
                                number_29 = number_28 * number_25;
                                change_30 = number_29;
                                if (number_29 > 0.0) {
                                    change_30 = 0.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 96, (s32)change_30, response);
                                change_29 = number_29 * board_factor;
                                if (change_29 > 0.0) {
                                    change_29 = 0.0;
                                }
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, 96, (s32)change_29, response, 0);
                                fan_change_8 = number_28 * 0.5;
                                if (fan_change_8 > 0.0) {
                                    fan_change_8 = 0.0;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 96, 8, form, response, (s32)fan_change_8, 0);
                                return;
                            case 1:
                                value_25 = (s16)points;
                                number_26 = (double)value_25 / number_25;
                                change_28 = number_26;
                                if (number_26 > 500.0) {
                                    change_28 = 500.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, 96, (s32)change_28, response);
                                number_27 = form + 5.0;
                                if ((double)random_below(100) < number_27 && comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                                    value_26 = club->id * 73;
                                    manager_manager_5 = manager_manager->club_records;
                                    if ((s8)(*(s8 *)(value_26 + (s32)manager_manager_5 + 14) & 32) != 0) {
                                        *(s8 *)(value_26 + (s32)manager_manager_5 + 14) = *(s8 *)(value_26 + (s32)manager_manager_5 + 14) & 223;
                                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 16;
                                        if (500.0 < number_26) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 96, (s32)(board_factor * 500.0 + 250.0), response, 1);
                                            goto L166_l;
                                        }
                                        ((T *)this)->change_board_confidence((s32)club, (s32)person, 96, (s32)(number_26 * board_factor + 250.0), response, 1);
                                        goto L166_l;
                                    }
                                }
                                if (500.0 < number_26) {
                                    number_26 = 500.0;
                                }
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, 96, (s32)(number_26 * board_factor), response, 0);
                            L166_l:;
                                ;
                                fan_change_7 = (double)-value_25 / number_25;
                                if (fan_change_7 > 500.0) {
                                    fan_change_7 = 500.0;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 96, 80, form, response, (s32)fan_change_7, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)topic == 67) {
                            value_24 = (s8)response;
                            switch (value_24) {
                            case 3:
                                ((T *)this)->apply_comment_reaction((s32)club, 67, 4, form, response, 0, 0);
                                return;
                            case 2:
                                value_23 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                                if ((s8)(value_23 & 32) != 0) {
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, 0, response);
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, 0, response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 4, form, response, 0, 0);
                                    return;
                                }
                                if ((s8)(value_23 & 16) != 0) {
                                    fan_change_6 = form * -30.0;
                                    if (0.0 < fan_change_6) {
                                        change_27 = 0.0;
                                    } else {
                                        change_27 = fan_change_6;
                                    }
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, (s32)change_27, response);
                                    if (0.0 < fan_change_6) {
                                        change_26 = 0.0;
                                    } else {
                                        change_26 = fan_change_6;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, (s32)change_26, response, 0);
                                    if (0.0 < fan_change_6) {
                                        fan_change_6 = 0.0;
                                    }
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 4, form, response, (s32)fan_change_6, 0);
                                    return;
                                }
                                if ((s8)(value_23 & 9) != 0) {
                                    fan_change_5 = -500.0 - form * 30.0;
                                    if (0.0 < fan_change_5) {
                                        change_25 = 0.0;
                                    } else {
                                        change_25 = fan_change_5;
                                    }
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, (s32)change_25, response);
                                    if (0.0 < fan_change_5) {
                                        change_24 = 0.0;
                                    } else {
                                        change_24 = fan_change_5;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, (s32)change_24, response, 0);
                                    if (0.0 < fan_change_5) {
                                        fan_change_5 = 0.0;
                                    }
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 8, form, response, (s32)fan_change_5, 0);
                                    return;
                                }
                                if ((s8)(value_23 & 6) != 0) {
                                    change_22 = -1500.0 - form * 40.0;
                                    if (0.0 < change_22) {
                                        change_23 = 0.0;
                                    } else {
                                        change_23 = change_22;
                                    }
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, (s32)change_23, response);
                                    if (0.0 < change_22) {
                                        change_22 = 0.0;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, (s32)change_22, response, 0);
                                    fan_change_4 = -500.0 - form * 30.0;
                                    if (fan_change_4 > 0.0) {
                                        fan_change_4 = 0.0;
                                    }
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 8, form, response, (s32)fan_change_4, 0);
                                    return;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 67, 8, form, response, 0, 0);
                                return;
                            case 1:
                                value_22 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                                if ((s8)(value_22 & 32) != 0) {
                                    wide = form * 20.0;
                                    wide_3 = wide;
                                    change_21 = (s32)(wide + 200.0);
                                    change_20 = (u16)change_21;
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, change_21, response);
                                    number_24 = form + 5.0;
                                    if ((double)random_below(100) < number_24 && comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 223;
                                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 16;
                                        ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, (s32)(wide_3 + 400.0), response, 0);
                                    } else {
                                        ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, change_20, response, 0);
                                    }
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 80, form, response, change_20, 0);
                                    return;
                                }
                                if ((s8)(value_22 & 16) != 0) {
                                    wide = form * 30.0;
                                    wide_2 = wide;
                                    change_19 = (s32)(wide + 200.0);
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, change_19, response);
                                    number_23 = form + 5.0;
                                    if ((double)random_below(100) < number_23 && comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 239;
                                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 64;
                                        ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, (s32)(wide_2 + 400.0), response, 0);
                                    } else {
                                        ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, (u16)change_19, response, 0);
                                    }
                                    fan_change_3 = form * -30.0;
                                    if (fan_change_3 > 0.0) {
                                        fan_change_3 = 0.0;
                                    }
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 80, form, response, (s32)fan_change_3, 0);
                                    return;
                                }
                                if ((s8)(value_22 & 9) != 0) {
                                    change_18 = (s32)(form * 20.0);
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, change_18, response);
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, change_18, response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 80, form, response, change_18, 0);
                                    return;
                                }
                                if ((s8)(value_22 & 6) != 0) {
                                    change_17 = (s32)(form * 20.0 - 150.0);
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 67, change_17, response);
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 67, change_17, response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, 67, 80, form, response, change_17, 0);
                                    return;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, 67, 80, form, response, 0, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)topic != 64 && (s16)topic != 65) {
                            if ((s16)topic == 66) {
                                number_22 = 1.0;
                                if ((s8)(*(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 6) != 0) {
                                    number_22 = 1.5;
                                }
                                value_21 = (s8)response;
                                switch (value_21) {
                                case 3:
                                    ((T *)this)->apply_comment_reaction((s32)club, 66, 4, form, response, 0, 0);
                                    return;
                                case 2:
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 66, (s32)(number_22 * -500.0), response);
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 66, (s32)(number_22 * board_factor * -500.0), response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, 66, 8, form, response, (s32)(number_22 * -250.0), 0);
                                    return;
                                case 1:
                                    number_21 = 500.0 / number_22;
                                    change_16 = (s32)number_21;
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 66, change_16, response);
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, 66, (s32)(number_21 * board_factor), response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, 66, 80, form, response, change_16, 0);
                                    return;
                                default:
                                    return;
                                }
                            } else if ((s16)topic == 82) {
                                if (person != 0) {
                                    value_20 = (s8)response;
                                    switch (value_20) {
                                    case 3:
                                        if (does_club_favour_person(person, club) != 0) {
                                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, 82, -200, response);
                                        } else if (does_club_dislike_person(person, club) != 0) {
                                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, 82, 200, response);
                                        }
                                        if (is_favourite_person_of(person, club->chairman) != 0) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 82, (s32)(board_factor * -200.0), response, 0);
                                        } else if (is_disliked_person_of(person, club->chairman) != 0) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 82, (s32)(board_factor * 200.0), response, 0);
                                        }
                                        ((T *)this)->apply_comment_reaction((s32)club, 82, 4, form, response, 0, (s32)person);
                                        return;
                                    case 2:
                                        if (does_club_favour_person(person, club) != 0) {
                                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, 82, -1000, response);
                                        } else if (does_club_dislike_person(person, club) != 0) {
                                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, 82, 1000, response);
                                        }
                                        if (is_favourite_person_of(person, club->chairman) != 0) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 82, (s32)(board_factor * -1000.0), response, 0);
                                        } else if (is_disliked_person_of(person, club->chairman) != 0) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 82, (s32)(board_factor * 1000.0), response, 0);
                                        }
                                        ((T *)this)->apply_comment_reaction((s32)club, 82, 128, form, response, 0, (s32)person);
                                        return;
                                    case 1:
                                        if (does_club_favour_person(person, club) != 0) {
                                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, 82, 1000, response);
                                        } else if (does_club_dislike_person(person, club) != 0) {
                                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, 82, -1000, response);
                                        }
                                        if (is_favourite_person_of(person, club->chairman) != 0) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 82, (s32)(board_factor * 1000.0), response, 0);
                                        } else if (is_disliked_person_of(person, club->chairman) != 0) {
                                            ((T *)this)->change_board_confidence((s32)club, (s32)person, 82, (s32)(board_factor * -1000.0), response, 0);
                                        }
                                        ((T *)this)->apply_comment_reaction((s32)club, 82, 768, form, response, 0, (s32)person);
                                        return;
                                    default:
                                        return;
                                    }
                                } else {
                                    return;
                                }
                            } else if ((s16)topic == 68) {
                                value_19 = (s8)response;
                                switch (value_19) {
                                case 2:
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 68, random_below(-200), response);
                                    return;
                                case 1:
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 68, random_below(200), response);
                                    return;
                                default:
                                    return;
                                }
                            } else if ((s16)topic == 90) {
                                value_18 = (s8)response;
                                switch (value_18) {
                                case 2:
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 90, random_below(-200), response);
                                    return;
                                case 1:
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, 90, random_below(200), response);
                                    return;
                                default:
                                    return;
                                }
                            } else {
                                return;
                            }
                        } else {
                            value_17 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                            if ((s8)(value_17 & 32) != 0) {
                                number_14 = 0.1;
                            } else if ((s8)(value_17 & 16) != 0) {
                                number_14 = 0.2;
                            } else if ((s8)(value_17 & 9) != 0) {
                                number_14 = 1.75;
                            } else {
                                number_14 = 1.0;
                                if ((s8)(value_17 & 6) != 0) {
                                    number_14 = 3.0;
                                }
                            }
                            value_16 = (s8)response;
                            switch (value_16) {
                            case 3:
                                result_4 = form - 5.0;
                                if ((double)random_below(-100) > result_4) {
                                    value_15 = -(s16)points - 1000;
                                    number_20 = (double)value_15 * number_14;
                                    change_15 = number_20;
                                    if (number_20 > 0.0) {
                                        change_15 = 0.0;
                                    }
                                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_15, response);
                                    change_14 = number_20 * board_factor;
                                    if (change_14 > 0.0) {
                                        change_14 = 0.0;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)change_14, response, 0);
                                    ((T *)this)->apply_comment_reaction((s32)club, topic, 8, form, response, value_15 <= 0 ? value_15 : 0, 0);
                                    return;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, topic, 4, form, response, 0, 0);
                                return;
                            case 2:
                                number_9 = (double)(-(s16)points - 1000);
                                number_19 = number_9 * number_14;
                                change_13 = number_19;
                                if (number_19 > 0.0) {
                                    change_13 = 0.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_13, response);
                                change_12 = number_19 * board_factor;
                                if (change_12 > 0.0) {
                                    change_12 = 0.0;
                                }
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)change_12, response, 0);
                                fan_change = number_9 * 0.5;
                                break;
                            case 1:
                                fan_change_2 = (double)-(s16)points / number_14;
                                change_11 = fan_change_2;
                                if (fan_change_2 > 500.0) {
                                    change_11 = 500.0;
                                }
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_11, response);
                                if (comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                                    number_18 = form + 5.0;
                                    if ((double)random_below(100) < number_18) {
                                        value_14 = club->id * 73;
                                        manager_manager_4 = manager_manager->club_records;
                                        if ((s8)(*(s8 *)(value_14 + (s32)manager_manager_4 + 14) & 8) != 0) {
                                            *(s8 *)(value_14 + (s32)manager_manager_4 + 14) = *(s8 *)(value_14 + (s32)manager_manager_4 + 14) & 247;
                                            *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 4;
                                            goto L343_l;
                                        }
                                    }
                                    if ((double)random_below(100) < number_18) {
                                        value_13 = club->id * 73;
                                        manager_manager_3 = manager_manager->club_records;
                                        if (((Bits0_1 *)(value_13 + (s32)manager_manager_3 + 14))->field != 0) {
                                            *(s8 *)(value_13 + (s32)manager_manager_3 + 14) = *(s8 *)(value_13 + (s32)manager_manager_3 + 14) & 254;
                                            *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 2;
                                            goto L343_l;
                                        }
                                    }
                                    if ((double)random_below(100) < number_18) {
                                        value_11 = club->id * 73;
                                        if ((s8)(*(s8 *)(value_11 + (s32)manager_manager->club_records + 14) & 64) != 0) {
                                            value_12 = *(s32 *)(g_00adadfc + club->division->id * 4);
                                            if (*(s32 *)(value_12 + 28) != -1 && *(s8 *)(value_12 + 191) != 0) {
                                                *(s8 *)(value_11 + (s32)manager_manager->club_records + 14) = *(s8 *)(value_11 + (s32)manager_manager->club_records + 14) & 191;
                                                *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 8;
                                                goto L343_l;
                                            }
                                        }
                                    }
                                    if ((double)random_below(100) < number_18) {
                                        value_10 = club->id * 73;
                                        if ((s8)(*(s8 *)(value_10 + (s32)manager_manager->club_records + 14) & 64) != 0 && *(s32 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 28) == -1) {
                                            *(s8 *)(value_10 + (s32)manager_manager->club_records + 14) = *(s8 *)(value_10 + (s32)manager_manager->club_records + 14) & 191;
                                            *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 1;
                                            goto L343_l;
                                        }
                                    }
                                    if (500.0 < fan_change_2) {
                                        number_16 = 500.0;
                                    } else {
                                        number_16 = fan_change_2;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(number_16 * board_factor), response, 0);
                                    goto L358_l;
                                L343_l:;
                                    ;
                                    if (500.0 < fan_change_2) {
                                        number_17 = 500.0;
                                    } else {
                                        number_17 = fan_change_2;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(number_17 * board_factor + 250.0), response, 1);
                                } else {
                                    if (500.0 < fan_change_2) {
                                        number_15 = 500.0;
                                    } else {
                                        number_15 = fan_change_2;
                                    }
                                    ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(number_15 * board_factor), response, 0);
                                }
                            L358_l:;
                                ;
                                if (500.0 < fan_change_2) {
                                    fan_change_2 = 500.0;
                                }
                                ((T *)this)->apply_comment_reaction((s32)club, topic, 80, form, response, (s32)fan_change_2, 0);
                                return;
                            default:
                                return;
                            }
                        }
                    } else {
                        value_9 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                        if ((s8)(value_9 & 2) != 0) {
                            number_12 = 1.75;
                        } else {
                            number_12 = 1.0;
                            if ((s8)(value_9 & 1) != 0) {
                                number_12 = 1.3;
                            }
                        }
                        value_8 = (s8)response;
                        switch (value_8) {
                        case 3:
                            result_3 = form - 5.0;
                            if ((double)random_below(-100) > result_3) {
                                change_10 = (double)(s16)points * number_12;
                                ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_10, response);
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change_10 * board_factor), response, 0);
                                ((T *)this)->apply_comment_reaction((s32)club, topic, 4, form, response, 0, 0);
                                return;
                            }
                            goto L397_l;
                        case 2:
                            number_8 = (double)(s16)points;
                            number_13 = number_8 * number_12;
                            change_9 = -number_13;
                            if (change_9 > 0.0) {
                                change_9 = 0.0;
                            }
                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_9, response);
                            change_8 = -(number_13 * board_factor);
                            if (change_8 > 0.0) {
                                change_8 = 0.0;
                            }
                            ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)change_8, response, 0);
                            fan_change = number_8 * -0.25;
                            break;
                        case 1:
                            number_11 = (double)(s16)points;
                            change_7 = number_11 * number_12;
                            ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_7, response);
                            if ((double)random_below(20) < form && comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                                *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 254;
                                *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 239;
                                *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 223;
                                *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 191;
                                *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 2;
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change_7 * board_factor + 200.0), response, 1);
                            } else {
                                ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change_7 * board_factor), response, 0);
                            }
                            manager_manager_2 = manager_manager;
                            *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 10) += (s32)(number_11 * 0.25);
                            value_6 = club->id * 73;
                            text = manager_manager_2->club_records;
                            value_5 = *(s16 *)(value_6 + (s32)text + 10);
                            value_7 = value_6 + (s32)text + 10;
                            if (value_5 < 1) {
                                *(s16 *)value_7 = 1;
                                ((T *)this)->apply_comment_reaction((s32)club, topic, 80, form, response, 0, 0);
                                return;
                            }
                            if (value_5 > 0x2710) {
                                *(s16 *)value_7 = 0x2710;
                                ((T *)this)->apply_comment_reaction((s32)club, topic, 80, form, response, 0, 0);
                                return;
                            }
                            *(s16 *)value_7 = value_5;
                            ((T *)this)->apply_comment_reaction((s32)club, topic, 80, form, response, 0, 0);
                            return;
                        default:
                            return;
                        }
                    }
                    if (fan_change > 0.0) {
                        goto L403_l;
                    }
                    goto L404_l;
                }
                value_4 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                if ((s8)(value_4 & 2) != 0) {
                    number_6 = 1.5;
                } else {
                    number_6 = 1.0;
                    if ((s8)(value_4 & 1) != 0) {
                        number_6 = 1.1;
                    }
                }
                value_3 = (s8)response;
                switch (value_3) {
                case 3:
                    result_2 = form - 5.0;
                    if ((double)random_below(-100) > result_2) {
                        change_6 = (double)(s16)points * number_6;
                        ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_6, response);
                        ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change_6 * board_factor), response, 0);
                    }
                    break;
                case 2:
                    number_7 = (double)(s16)points;
                    number_10 = number_7 * number_6;
                    change_5 = -number_10;
                    if (change_5 > 0.0) {
                        change_5 = 0.0;
                    }
                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_5, response);
                    change_4 = -(number_10 * board_factor);
                    if (change_4 > 0.0) {
                        change_4 = 0.0;
                    }
                    ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)change_4, response, 0);
                    fan_change = number_7 * -0.25;
                    if (fan_change > 0.0) {
                        goto L403_l;
                    }
                    goto L404_l;
                case 1:
                    number_5 = (double)(s16)points;
                    change_3 = number_5 * number_6;
                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_3, response);
                    if ((double)random_below(100) < form && comp_stats->find_club_record(club) != 0 && *(u8 *)(comp_stats->find_club_record(club) + 4) < 25) {
                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 254;
                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 239;
                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 223;
                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 191;
                        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 14) | 2;
                        ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change_3 * board_factor + 500.0), response, 1);
                    } else {
                        ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change_3 * board_factor), response, 0);
                    }
                    ((T *)this)->apply_comment_reaction((s32)club, topic, 16, form, response, (s32)(number_5 * 0.25), 0);
                    return;
                default:
                    return;
                }
            L397_l:;
                ;
                ((T *)this)->apply_comment_reaction((s32)club, topic, 4, form, response, 0, 0);
                return;
            L403_l:;
                ;
                fan_change = 0.0;
            L404_l:;
                ;
                ((T *)this)->apply_comment_reaction((s32)club, topic, 8, form, response, (s32)fan_change, 0);
                return;
            }
            value_2 = (s8)response;
            switch (value_2) {
            case 3:
                if (form < 0.0 && (s16)(*(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 1167) != 0) {
                    change_2 = (double)(s16)points * 0.65;
                    ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change_2, response);
                    ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change_2 * board_factor), response, 0);
                    ((T *)this)->apply_comment_reaction((s32)club, topic, 68, form, response, 0, 0);
                    return;
                }
                result = random_below(20);
                ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)((double)(result - random_below(20)) * form), response);
                ((T *)this)->apply_comment_reaction((s32)club, topic, 68, form, response, 0, 0);
                return;
            case 2:
                if ((s16)(*(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14) & 1167) != 0) {
                    number_4 = 0.5;
                } else {
                    number_4 = 1.0;
                }
                number_3 = (double)(s16)points * number_4;
                ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)-number_3, response);
                ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, random_below((s32)-(number_3 * board_factor)), response, 0);
                ((T *)this)->apply_comment_reaction((s32)club, topic, 2, form, response, points + 100, 0);
                return;
            case 1:
                value = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14);
                if ((s16)(value & 1167) != 0) {
                    number_2 = 1.5;
                } else if ((s8)(value & 48) != 0) {
                    number_2 = 0.65;
                } else {
                    number_2 = 1.0;
                }
                number = (double)(s16)points;
                change = number * number_2;
                ((T *)this)->change_fan_confidence((s32)club, (s32)person, topic, (s32)change, response);
                ((T *)this)->change_board_confidence((s32)club, (s32)person, topic, (s32)(change * board_factor), response, 0);
                ((T *)this)->apply_comment_reaction((s32)club, topic, 65, form, response, (s32)(number * -1.5), 0);
                break;
            }
        }
    }
}
