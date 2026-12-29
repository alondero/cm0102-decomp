#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" Date o_frame_0;
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 manager_manager_source[];  // g_009f18a4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2a38;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00ae2d14;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void adjust_wage_budget(s32);  // fn_00598340
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    void judge_job_application(s32, s32, s32);  // fn_006aca50
};

#pragma optimize("p", on)
void T::judge_job_application(s32 application, s32 club, s32 person)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 penalty;
    s32 value_7;
    s16 value_8;
    s16 value_9;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s8 value_13;
    s16 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s16 value_18;
    s32 value_19;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 balance;
    s32 value_26;
    s32 value_27;
    s16 value_28;
    s16 value_29;
    s8 value_30;
    s32 value_31;
    s16 value_32;
    double number;
    double number_2;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s8 value_40;
    s32 value_41;
    s32 result;
    double limit;
    s32 value_42;
    s16 manager_reputation;
    s8 value_43;
    s32 value_44;
    s32 value_45;
    s8 money_score;
    s8 value_46;
    s32 value_47;
    s32 value_48;
    u32 value_49;
    s32 value_50;
    s32 days_since_last;
    s8 patience;
    s32 value_51;
    s32 chairman;
    s32 days_at_job;
    s32 unused;
    s32 value_52;
    s32 value_53;
    s32 last_date_part;
    s32 value_54;
    if (application == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)manager_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x5a1c);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        if (club == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x5a22);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            *(s8 *)(application + 9) = 3;
            return;
        }
        if (person == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x5a29);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            *(s8 *)(application + 9) = 3;
            return;
        }
        balance = ((T *)g_00ae2a38)->get_club_finances(club);
        if (balance != 0) {
            value_53 = *(s32 *)club * 73;
            value_52 = *(s32 *)self;
            last_date_part = *(s32 *)(value_53 + value_52 + 65);
            unused = *(s32 *)(value_53 + value_52 + 69);
            value_54 = value_53 + value_52 + 65;
            *(Date *)(s32 *)(value_53 + value_52 + 65);
            ((T *)value_54)->copy_date((u32)game_date);
            days_since_last = ((T *)(u32)game_date)->get_days_since(last_date_part, unused);
            days_at_job = ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66));
            if (days_at_job < 30) {
                penalty = -500;
            } else {
                penalty = 250;
                if (days_at_job < 180) {
                    penalty = -250;
                }
            }
            if (days_since_last < 15) {
                penalty += 750;
            } else if (days_since_last < 30) {
                penalty += 500;
            } else if (days_since_last < 180) {
                penalty -= 250;
            }
            chairman = *(s32 *)(club + 191);
            if (chairman != 0) {
                value_51 = *(s32 *)(chairman + 105);
                if (value_51 != 0) {
                    patience = *(s8 *)(value_51 + 29);
                    if (patience == 1) {
                        penalty -= 500;
                    } else if (patience < 6) {
                        penalty -= 250;
                    } else if (patience > 15) {
                        penalty += 250;
                    }
                }
            }
            if (days_since_last <= 180 && (days_since_last <= 90 || ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) >= 90)) {
                value_50 = *(s8 *)(application + 8);
                switch (value_50) {
                default:
                    value_48 = *(s32 *)(club + 191);
                    if (value_48 != 0) {
                        value_47 = *(s32 *)(value_48 + 105);
                        if (value_47 != 0) {
                            value_46 = 10 - *(s8 *)(value_47 + 15);
                            goto L41_l;
                        }
                    }
                    value_46 = 0;
                L41_l:;
                    ;
                    value_49 = ((T *)balance)->get_wealth_rating() + 1;
                    switch ((s32)value_49) {
                    case 3:
                        money_score = value_46 + 15;
                        break;
                    case 2:
                        money_score = value_46 + 10;
                        break;
                    case 1:
                        money_score = value_46 + 5;
                        break;
                    case 0:
                        money_score = value_46 - 5;
                        break;
                    default:
                        money_score = value_46 - 15;
                        break;
                    }
                    value_44 = *(s32 *)club;
                    value_43 = *(s8 *)(g_00ae2d14 + value_44 * 6 + 4);
                    if (value_43 > 4) {
                        *&value = money_score;
                        limit = (double)*&value * 1.5;
                    } else if (value_43 <= 0) {
                        *&value_2 = money_score;
                        limit = (double)*&value_2 * 0.25;
                    } else {
                        *&value_3 = money_score;
                        limit = (double)*&value_3 * 0.75;
                    }
                    manager_reputation = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                    if (manager_reputation >= 0x1388) {
                        value_42 = *(s16 *)(club + 128) - penalty;
                        if (manager_reputation >= value_42 - 1500) {
                            value_45 = *(s32 *)self + value_44 * 73;
                            if (*(s8 *)(value_45 + 5) != 0) {
                                if (*(double *)(value_45 + 56) <= *(double *)(value_45 + 48) || value_43 <= 2 && (manager_reputation <= 0x1676 || manager_reputation <= value_42 - 1250)) {
                                    goto L131_l;
                                }
                            } else if (*(s32 *)(balance + 20) > 0x15f90) {
                                if (*(double *)(value_45 + 56) > *(double *)(value_45 + 48)) {
                                    if (value_43 <= 2) {
                                        if (manager_reputation > -penalty + 0x1676 && manager_reputation > value_42 - 1250) {
                                            *(s8 *)(application + 9) = 3;
                                            return;
                                        }
                                        goto L131_l;
                                    }
                                } else {
                                    goto L131_l;
                                }
                            } else {
                                result = random_below((s8)(s32)limit);
                                if (result > random_below(50)) {
                                    value_41 = *(s32 *)(club + 191);
                                    if (value_41 != 0 && *(s32 *)(value_41 + 105) != 0) {
                                        value_40 = *(s8 *)(value_41 + 87);
                                        if (value_40 > 5) {
                                            *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = value_40 - 5;
                                        } else {
                                            *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = 5;
                                        }
                                    } else {
                                        *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = random_below(10) + 5;
                                    }
                                    ((T *)balance)->adjust_wage_budget(*(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5));
                                    *(s8 *)(application + 9) = 1;
                                    return;
                                }
                                value_39 = *(s32 *)club;
                                if (*(double *)(value_39 * 73 + *(s32 *)self + 56) > *(double *)(value_39 * 73 + *(s32 *)self + 48)) {
                                    if (*(s8 *)(g_00ae2d14 + value_39 * 6 + 4) <= 2) {
                                        value_38 = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                        if (value_38 <= -penalty + 0x1676 || value_38 <= *(s16 *)(club + 128) - penalty - 1250) {
                                            goto L134_l;
                                        }
                                    }
                                    *(s8 *)(application + 9) = 3;
                                    return;
                                }
                                goto L134_l;
                            }
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                    }
                    break;
                case 3:
                    value_31 = *(s32 *)club;
                    value_35 = value_31 * 73 + *(s32 *)self;
                    *&value_4 = value_35;
                    value_34 = ((T *)balance)->get_transfer_funds(0, 0, 0, 1, 0) + (s32)*(double *)(value_35 + 56);
                    value_28 = *(s16 *)(club + 128);
                    if (value_28 > 0x1d4c) {
                        value_27 = value_28;
                        value_33 = value_27 * 0x1388 - 0x17d7840;
                    } else {
                        value_27 = value_28;
                        if (value_28 > 0x1482) {
                            value_33 = value_27 * 1000 - 0x225510;
                        } else {
                            value_33 = value_27 * 100 - 0x6ddd0;
                        }
                    }
                    value_30 = *(s8 *)(g_00ae2d14 + value_31 * 6 + 4);
                    if (value_30 > 4) {
                        number = (double)value_33 * 1.5;
                    } else {
                        number_2 = (double)value_33;
                        if (value_30 < 0) {
                            number = number_2 * 0.25;
                        } else {
                            number = number_2 * 0.75;
                        }
                    }
                    value_36 = *(s16 *)(*(s32 *)(person + 105) + 10);
                    value_37 = -penalty + 0x109a;
                    if (value_36 < value_37) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    if (*(s16 *)(*&value_4 + 6) >= value_37 || value_36 >= value_27 - penalty + 750) {
                        if (value_34 > (s32)number) {
                            if (*(double *)(*&value_4 + 56) > *(double *)(*&value_4 + 48)) {
                                if (value_30 <= 2) {
                                    value_32 = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                    if (value_32 <= 0x1676 || value_32 <= value_27 - penalty - 750) {
                                        goto L134_l;
                                    }
                                }
                                *(s8 *)(application + 9) = 3;
                                return;
                            }
                            goto L134_l;
                        }
                        if (*(s32 *)(*&value_4 + 40) != 0) {
                            *(s8 *)(application + 9) = 3;
                        } else {
                            if (*(double *)(*&value_4 + 56) > *(double *)(*&value_4 + 48)) {
                                if (value_30 <= 2) {
                                    value_29 = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                    if (value_29 <= 0x1676 || value_29 <= value_27 - penalty - 750) {
                                        goto L108_l;
                                    }
                                }
                                *(s8 *)(application + 9) = 3;
                            }
                        L108_l:;
                            ;
                        }
                        value_26 = *(s32 *)(club + 191);
                        if (value_26 != 0 && random_below(*(s8 *)(value_26 + 87)) == 0) {
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                        if (*(s32 *)(club + 191) == 0 && random_below(5) == 0) {
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                        *(s8 *)(application + 9) = 1;
                        value_23 = *(s16 *)(club + 128);
                        if (value_23 > 0x1d4c) {
                            value_22 = value_23 * 0x1388 - 0x1efe920;
                        } else if (value_23 > 0x109a) {
                            value_22 = value_23 * 1000 - 0x225510;
                        } else {
                            value_22 = value_23 * 100 + 0xc350;
                        }
                        if (value_22 > *(s64 *)balance) {
                            value_25 = *(s32 *)(club + 191);
                            if (value_25 != 0) {
                                value_24 = *(s32 *)(value_25 + 105);
                                if (value_24 != 0) {
                                    if (random_below(*(s8 *)(value_24 + 15)) > 1) {
                                        *(s8 *)(application + 9) = 3;
                                        return;
                                    }
                                    goto L129_l;
                                }
                            }
                            if (random_below(5) != 0) {
                                *(s8 *)(application + 9) = 3;
                                return;
                            }
                        }
                    L129_l:;
                        ;
                        *(s32 *)(*(s32 *)club * 73 + *(s32 *)self + 40) = value_22;
                        return;
                    }
                    break;
                case 2:
                    value_15 = *(s16 *)(*(s32 *)(person + 105) + 10);
                    value_21 = -penalty + 0x109a;
                    if (value_15 < value_21) {
                        goto L131_l;
                    }
                    value_16 = *(s32 *)club;
                    value_17 = *(s16 *)(value_16 * 73 + *(s32 *)self + 6);
                    if (value_17 < value_21 && value_15 < *(s16 *)(club + 128) - penalty + 750) {
                        goto L134_l;
                    }
                    value_20 = *(s8 *)(*(s32 *)(club + 83) + 133);
                    if (value_20 > 14) {
                        value_14 = *(s16 *)(club + 128);
                        if (value_14 > 0x186a) {
                            value_19 = 20;
                        } else if (value_14 > 0x109a) {
                            value_19 = 15;
                        } else {
                            value_19 = value_14 > 3250 ? 10 : 7;
                        }
                    } else {
                        value_14 = *(s16 *)(club + 128);
                        if (value_20 > 8) {
                            if (value_14 > 0x186a) {
                                value_19 = 15;
                            } else {
                                value_19 = value_14 > 0x109a ? 10 : 4;
                            }
                        } else if (value_14 > 0x186a) {
                            value_19 = 10;
                        } else {
                            value_19 = value_14 > 0x109a ? 7 : 2;
                        }
                    }
                    value_18 = value_19;
                    if (*(s8 *)(club + 100) == 3) {
                        *&value_5 = (s16)value_19;
                        value_18 = (s32)((double)*&value_5 * 0.5);
                    }
                    if (*(s8 *)(club + 127) < value_18 && value_14 > 0x1676 && *(s8 *)(g_00ae2d14 + value_16 * 6 + 4) >= 0) {
                        if (value_17 > -penalty + 0x1c52) {
                            *(s8 *)(application + 9) = 1;
                            return;
                        }
                    }
                    if ((*(s8 *)(g_00ae2d14 + value_16 * 6 + 4) > 2 || value_15 > -penalty + 0x1482 && value_15 > value_14 - penalty - 750) && *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) > (s16)(random_below(0x1482) + 2500)) {
                        *(s8 *)(application + 9) = 3;
                        return;
                    }
                    goto L134_l;
                case 1:
                    value_9 = *(s16 *)(*(s32 *)(person + 105) + 10);
                    *&value_6 = (u16)value_9;
                    if (value_9 < 0x109a) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    value_10 = *(s32 *)club;
                    value_11 = *(s16 *)(value_10 * 73 + *(s32 *)self + 6);
                    if (value_11 < 0x109a && value_9 < *(s16 *)(club + 128) + penalty + 750) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    value_13 = *(s8 *)(*(s32 *)(club + 83) + 133);
                    if (value_13 > 18) {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 7 + 0x1388;
                    } else if (value_13 > 15) {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 5 + 2500;
                    } else if (value_13 > 11) {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 3 + 0x2710;
                    } else {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 2 + 2500;
                        if (value_13 <= 8) {
                            value_12 = value_7 * 2 + 1250;
                        }
                    }
                    if (*(s8 *)(club + 100) == 3) {
                        value_12 = (s32)((double)value_12 * 0.5);
                        value_9 = *&value_6;
                    }
                    if (*(s32 *)(*(s32 *)(club + 105) + 60) < value_12 && value_8 > 0x1676 && *(s8 *)(g_00ae2d14 + value_10 * 6 + 4) >= 0 && value_11 > 0x1c52) {
                        *(s8 *)(application + 9) = 1;
                        return;
                    }
                    if ((*(s8 *)(g_00ae2d14 + value_10 * 6 + 4) > 2 || value_9 > 0x1482 && value_9 > value_7 + penalty + 750) && *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) > (s16)(random_below(0x1d4c) + 2500)) {
                        *(s8 *)(application + 9) = 3;
                        return;
                    }
                    goto L131_l;
                }
                *(s8 *)(application + 9) = 2;
                return;
            L131_l:;
                ;
                *(s8 *)(application + 9) = 2;
                return;
            L134_l:;
                ;
                *(s8 *)(application + 9) = 2;
                return;
            }
            if (*(s16 *)(*(s32 *)(person + 105) + 10) >= 0x1482 && ((T *)(u32)game_date)->get_days_since(g_00dd6ec8, g_00dd6ecc) >= 180) {
                *(s8 *)(application + 9) = 3;
                return;
            }
            *(s8 *)(application + 9) = 4;
            return;
        }
        *(s8 *)(application + 9) = 3;
    }
}
