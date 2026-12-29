#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(38, V98_0, s32, ());
SLOT(39, V9c_1, s32, ());
#pragma optimize("p", on)

void update_match_attendance(s32 fixture)
{
    u8 out_count[24];
    s32 i;
    s32 min_attendance;
    Club *club;
    s32 value;
    s32 attendance;
    s32 attendance_2;
    s16 value_2;
    s32 value_3;
    s32 attendance_3;
    double number;
    s32 value_4;
    s16 value_5;
    u8 value_6;
    double number_2;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    s16 value_10;
    s32 attendance_4;
    s32 value_11;
    s32 value_12;
    s32 limit;
    s32 value_13;
    s16 value_14;
    s32 *pointer;
    s32 value_15;
    char *text;
    s32 attendance_5;
    s32 value_16;
    s16 value_17;
    u8 value_18;
    double number_3;
    s32 value_19;
    s32 value_20;
    s32 result;
    s32 value_21;
    s16 value_22;
    u8 value_23;
    s32 value_24;
    s32 value_25;
    s32 result_2;
    s8 value_26;
    double number_4;
    s16 value_27;
    s32 value_28;
    s32 value_29;
    s32 attendance_6;
    s32 value_30;
    s32 limit_2;
    s16 value_31;
    double number_5;
    s16 value_32;
    u8 value_33;
    s32 value_34;
    s16 value_35;
    s32 value_36;
    CompStats *comp_stats;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    text = (char *)(g_00adadfc);
    value_29 = *(s32 *)(fixture + 28);
    if (value_29 != -1) {
        value_28 = ((s32 *)text)[value_29];
    } else {
        value_28 = 0;
    }
    value_15 = *(s32 *)(fixture + 32);
    if (value_15 != -1) {
        pointer = (s32 *)((s32 *)text)[value_15];
    } else {
        pointer = 0;
    }
    value_40 = *(s32 *)(fixture + 4);
    comp_stats = (CompStats *)*(s32 *)(fixture + 8);
    if (value_40 != 0) {
        value_39 = *(s32 *)(value_40 + 93);
        if (value_39 != 0) {
            value_38 = *(s32 *)value_39;
            if (value_38 != g_009cf510 && value_38 != g_009cf2dc && value_38 != g_009cf3e4 && value_38 != g_009cf224) {
                if (value_38 != g_009cf2c0 && value_38 != g_009cf2fc && value_38 != g_009cf408 && value_38 != g_009cf4a8 && value_38 != g_009cf4f8) {
                    value_37 = g_009cf45c;
                    *(s32 *)&out_count[12] = 0;
                    if (value_38 == value_37) {
                        *(s32 *)&out_count[16] = 0x3fe00000;
                        goto L23_l;
                    }
                    goto L22_l;
                }
                *(s32 *)&out_count[12] = 0;
                *(s32 *)&out_count[16] = 0x3fd00000;
                goto L23_l;
            }
            *(s32 *)&out_count[12] = -0x66666666;
            *(s32 *)&out_count[16] = 0x3fb99999;
            goto L23_l;
        }
    }
    *(s32 *)&out_count[12] = 0;
L22_l:;
    ;
    *(s32 *)&out_count[16] = 0x3ff00000;
L23_l:;
    ;
    *(s32 *)&out_count[4] = comp_stats->get_sorted_club_records(1, (u32)out_count, 1000);
    if (*(s32 *)&out_count[4] != 0) {
        for (i = 0; i < *(s32 *)out_count; i++) {
            value = *(s32 *)&out_count[4] + i * 118;
            club = &clubs[*(s32 *)value];
            if (*(s8 *)(value + 115) == 1 && ((V98_0 *)fixture)->call() == 0) {
                value_35 = *(u8 *)(value + 114) - *(u8 *)(value + 115) + 1;
                if (value_35 < 0) {
                    value_35 = 0;
                }
                value_36 = *(s16 *)(*(s32 *)(fixture + 4) + 105);
                if (club->owns_stadium != 0) {
                    number_5 = (double)(value_36 * 200 + value_35 * 200);
                } else {
                    number_5 = (double)(value_36 * 100 + value_35 * 100);
                }
            } else {
                if (((V98_0 *)fixture)->call() == 0) {
                    value_33 = *(u8 *)(value + 115);
                    if (value_33 < 3) {
                        value_32 = *(u8 *)(value + 114) - value_33 + 1;
                        if (value_32 < 0) {
                            value_32 = 0;
                        }
                        value_34 = *(s16 *)(*(s32 *)(fixture + 4) + 105);
                        if (club->owns_stadium != 0) {
                            number_5 = (double)(value_34 * 125 + value_32 * 125);
                            goto L38_l;
                        }
                        number_5 = (double)(value_34 * 65 + value_32 * 65);
                        goto L38_l;
                    }
                }
                if (((V98_0 *)fixture)->call() != 0 && *(u8 *)(value + 115) <= *(s8 *)(fixture + 190)) {
                    if (value_28 != 0) {
                        value_31 = *(s16 *)(*(s32 *)(value_28 + 4) + 105) - *(s16 *)(*(s32 *)(fixture + 4) + 105);
                        if (value_31 < 1) {
                            value_31 = 1;
                        }
                        limit_2 = (s32)((double)club->reputation * (double)value_31 * *(double *)&out_count[12] * 0.1);
                        if (limit_2 < 100) {
                            limit_2 = 100;
                        }
                        if (club->owns_stadium != 0) {
                            club->attendance += random_below(limit_2) + limit_2;
                        } else {
                            club->attendance += limit_2;
                        }
                        value_27 = *(s16 *)(*(s32 *)(value_28 + 4) + 105);
                        if (value_27 < 5) {
                            attendance_6 = (s32)((double)(value_27 * 250) * *(double *)&out_count[12]);
                            if (club->attendance >= attendance_6) {
                                goto L109_l;
                            }
                        } else {
                            number_4 = (double)(value_27 * 750 - 3000) * *(double *)&out_count[12];
                            if (club->attendance < (s32)number_4 + 1000) {
                                attendance_6 = (s32)(number_4 + 1000.0);
                            } else {
                                goto L109_l;
                            }
                        }
                        value_30 = (s32)&club->max_attendance;
                        club->attendance = attendance_6;
                        if (attendance_6 > *(s32 *)value_30) {
                            club->max_attendance = attendance_6;
                            goto L109_l;
                        }
                        goto L109_l;
                    }
                    goto L109_l;
                }
                value_26 = *(s8 *)(fixture + 191);
                if (value_26 != 0) {
                    value_23 = *(u8 *)(value + 115);
                    if (value_23 <= value_26) {
                        value_22 = *(u8 *)(value + 114) - value_23;
                        if (value_22 > 0) {
                            value_21 = value_22;
                            value_24 = *(s16 *)(*(s32 *)(fixture + 4) + 105);
                            if (club->owns_stadium != 0) {
                                *(s32 *)&out_count[8] = value_24 * value_21 * 75;
                                result_2 = random_below((s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]));
                                *(s32 *)&out_count[8] = *(s16 *)(*(s32 *)(fixture + 4) + 105) * value_21 * 75;
                                value_25 = *(s32 *)&out_count[8];
                                *(s32 *)&out_count[8] = result_2;
                                club->attendance += *(s32 *)&out_count[8] + (s32)((double)value_25 * *(double *)&out_count[12]);
                            } else {
                                *(s32 *)&out_count[8] = value_24 * value_21 * 25;
                                result = random_below((s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]));
                                *(s32 *)&out_count[8] = *(s16 *)(*(s32 *)(fixture + 4) + 105) * value_21 * 10;
                                value_20 = *(s32 *)&out_count[8];
                                *(s32 *)&out_count[8] = result;
                                club->attendance += *(s32 *)&out_count[8] + (s32)((double)value_20 * *(double *)&out_count[12]);
                            }
                        } else {
                            value_19 = *(s16 *)(*(s32 *)(fixture + 4) + 105) * 25;
                            if (club->owns_stadium != 0) {
                                *(s32 *)&out_count[8] = value_19 * 2;
                                number_3 = (double)*(s32 *)&out_count[8];
                            } else {
                                *(s32 *)&out_count[8] = value_19;
                                number_3 = (double)*(s32 *)&out_count[8];
                            }
                            club->attendance += random_below((s32)(number_3 * *(double *)&out_count[12]));
                        }
                        value_18 = *(u8 *)(value + 5);
                        if (value_18 != 0) {
                            *(s32 *)&out_count[8] = *(s32 *)(value + 6) / value_18 + club->attendance * 4;
                            club->attendance = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12] * 0.2);
                            goto L109_l;
                        }
                        goto L109_l;
                    }
                }
                if (((V9c_1 *)fixture)->call() != 0 && *(u8 *)(value + 115) > *(s16 *)(fixture + 62) - *(s8 *)(fixture + 193)) {
                    if (pointer != 0) {
                        value_17 = *(s16 *)(pointer[1] + 105) - *(s16 *)(*(s32 *)(fixture + 4) + 105);
                        if (value_17 > -1) {
                            value_17 = -1;
                        }
                        *(s32 *)&out_count[8] = club->reputation;
                        value_13 = *(s32 *)&out_count[8];
                        *(s32 *)&out_count[8] = value_17;
                        limit = (s32)((double)value_13 * (double)*(s32 *)&out_count[8] * *(double *)&out_count[12] * 0.2);
                        if (limit > -100) {
                            limit = -100;
                        }
                        if (pointer[8] == -1) {
                            limit = limit * 2 - random_below(750) - 250;
                        }
                        value_12 = club->attendance += random_below(limit) + limit;
                        value_14 = *(s16 *)(pointer[1] + 105);
                        if (value_14 > 7) {
                            *(s32 *)&out_count[8] = value_14 * 3000;
                            attendance_5 = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]);
                            if (value_12 > attendance_5) {
                                value_16 = (s32)&club->min_attendance;
                                club->attendance = attendance_5;
                                if (attendance_5 < *(s32 *)value_16) {
                                    club->min_attendance = attendance_5;
                                    goto L109_l;
                                }
                                goto L109_l;
                            }
                            goto L109_l;
                        }
                        *(s32 *)&out_count[8] = value_14 * 2000;
                        attendance_4 = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]);
                        if (value_12 > attendance_4) {
                            value_11 = (s32)&club->min_attendance;
                            club->attendance = attendance_4;
                            if (attendance_4 < *(s32 *)value_11) {
                                club->min_attendance = attendance_4;
                                goto L109_l;
                            }
                            goto L109_l;
                        }
                        goto L109_l;
                    }
                    goto L109_l;
                }
                value_8 = *(u8 *)(value + 114) - *(u8 *)(value + 115) + 1;
                if (value_8 <= 0) {
                    value_10 = *(s16 *)(*(s32 *)(fixture + 4) + 105);
                    if (club->reputation <= (s16)(value_10 * 500)) {
                        *(s32 *)&out_count[8] = value_10 * value_8 * 5;
                        number_2 = (double)*(s32 *)&out_count[8];
                        goto L90_l;
                    }
                }
                value_9 = *(s16 *)(*(s32 *)(fixture + 4) + 105);
                value_7 = value_8;
                if (club->owns_stadium != 0) {
                    *(s32 *)&out_count[8] = value_9 * value_7 * 10;
                    number_2 = (double)*(s32 *)&out_count[8];
                } else {
                    *(s32 *)&out_count[8] = value_9 * value_7 * 5;
                    number_2 = (double)*(s32 *)&out_count[8];
                }
            L90_l:;
                ;
                club->attendance += random_below((s32)(number_2 * *(double *)&out_count[12]));
                value_6 = *(u8 *)(value + 5);
                if (value_6 != 0) {
                    *(s32 *)&out_count[8] = *(s32 *)(value + 6) / value_6 + club->attendance * 4;
                    club->attendance = (s32)((double)*(s32 *)&out_count[8] * 0.2);
                }
                value_5 = *(s16 *)(*(s32 *)(fixture + 4) + 105);
                if (value_5 < 5) {
                    *(s32 *)&out_count[8] = value_5 * 250;
                    attendance_3 = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]);
                    if (club->attendance < attendance_3) {
                    } else {
                        goto L100_l;
                    }
                } else {
                    *(s32 *)&out_count[8] = value_5 * 750 - 3000;
                    number = (double)*(s32 *)&out_count[8] * *(double *)&out_count[12];
                    if (club->attendance < (s32)number + 1000) {
                        attendance_3 = (s32)(number + 1000.0);
                    } else {
                        goto L100_l;
                    }
                }
                value_4 = (s32)&club->max_attendance;
                club->attendance = attendance_3;
                if (attendance_3 > *(s32 *)value_4) {
                    club->max_attendance = attendance_3;
                }
            L100_l:;
                ;
                value_2 = *(s16 *)(*(s32 *)(fixture + 4) + 105);
                if (value_2 > 12) {
                    attendance_2 = value_2 * 0x1388;
                } else if (value_2 > 7) {
                    attendance_2 = value_2 * 3000;
                } else {
                    attendance_2 = value_2 * 2000;
                }
                if (club->attendance > attendance_2) {
                    value_3 = (s32)&club->min_attendance;
                    club->attendance = attendance_2;
                    if (attendance_2 < *(s32 *)value_3) {
                        club->min_attendance = attendance_2;
                        goto L109_l;
                    }
                    goto L109_l;
                }
                goto L109_l;
            }
        L38_l:;
            ;
            club->attendance += (s32)(number_5 * *(double *)&out_count[12]);
        L109_l:;
            ;
            if (club->attendance < 500) {
                club->attendance = 500;
            }
            attendance = club->attendance;
            min_attendance = club->min_attendance;
            if (attendance >= min_attendance) {
                min_attendance = club->max_attendance;
                if (attendance <= min_attendance) {
                    continue;
                }
            }
            club->attendance = min_attendance;
        }
        free_memory(*(s32 *)&out_count[4]);
    }
}
