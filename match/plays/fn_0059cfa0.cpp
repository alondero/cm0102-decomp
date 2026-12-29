#include "match.h"

struct Bits0_7 {
    u8 field : 7;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 finance_source[];  // g_009c8784
extern "C" s32 g_00adadfc;
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 manager_manager;  // g_00b67a44
s32 is_human_club(s32);  // fn_0053b900
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    s32 find_club_record(s32);  // fn_004a4850
    void upgrade_training_facilities(s32);  // fn_0059b630
    void review_club_spending(s32);  // fn_0059cfa0
    void post_cancelled_work_news(s32, s32, s32);  // fn_0059fae0
    void post_dividend_news(s32, s32);  // fn_0059fe10
    void post_finance_news(s32, s32, s32);  // fn_0059ffb0
};

#pragma optimize("p", on)
void T::review_club_spending(s32 club)
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 value;
    s16 value_2;
    s32 value_3;
    s32 linked_club;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s16 value_20;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s16 value_27;
    s16 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s16 value_35;
    s16 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s16 value_41;
    u8 value_42;
    s32 club_record;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s64 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s8 value_50;
    s32 value_51;
    s8 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s8 value_56;
    s32 value_57;
    s32 value_58;
    s64 value_59;
    s32 value_60;
    s32 value_61;
    s32 club_2;
    s32 value_62;
    s32 linked_club_2;
    s8 value_63;
    s32 value_64;
    s64 value_65;
    s32 value_66;
    s32 value_67;
    s32 i;
    *(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1) = 0;
    if (is_human_club(club) == 0) {
        if (club == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)finance_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x20b5);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            linked_club = get_linked_club(club, (u32)&(*(s32 *)(whole_frame + 12)), 1);
            if (linked_club != 0) {
                if (*&(*(s32 *)(whole_frame + 12)) != 0) {
                    linked_club = club;
                }
            } else {
                linked_club = club;
            }
            value_3 = *(s32 *)linked_club * 359 + *(s32 *)self;
            if (value_3 != 0) {
                value_61 = *(s32 *)(club + 105);
                value_13 = *(s32 *)value_3;
                if (value_61 != 0 && *(s8 *)(club + 109) == 0 && *(s32 *)(club + 87) != 0) {
                    if (value_13 > 0x2160ec0) {
                        value_67 = *(s32 *)club_count;
                        club_2 = *(s32 *)clubs;
                        for (i = 0; i < value_67; i = i + 1, club_2 = club_2 + 581) {
                            if (club_2 != club && *(s32 *)(club_2 + 105) == value_61 && *(s8 *)(club_2 + 109) != 0) {
                                if (club_2 != 0) {
                                    linked_club_2 = get_linked_club(club_2, (u32)((*(u8 (*)[5])(whole_frame + 3)) + 1), 1);
                                    if (linked_club_2 != 0) {
                                        if (*(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1) != 0) {
                                            linked_club_2 = club_2;
                                        }
                                    } else {
                                        linked_club_2 = club_2;
                                    }
                                    value_62 = *(s32 *)linked_club_2 * 359 + *(s32 *)self;
                                    if (value_62 == 0) {
                                        *(s8 *)(club + 109) = 1;
                                        value_64 = *(s32 *)(value_3 + 300) + 0x1312d00;
                                        *(s32 *)(value_3 + 140) += 0x1312d00;
                                        *(s32 *)(value_3 + 300) = value_64;
                                        *(s64 *)value_3 -= 0x1312d00;
                                        ((T *)self)->post_finance_news(club, *(s32 *)*(s32 *)(club + 105), 4);
                                        goto L137_l;
                                    }
                                    value_63 = *(s8 *)(value_62 + 357);
                                    if (value_63 != 1) {
                                        if (value_63 != 2) {
                                            goto L137_l;
                                        }
                                    }
                                    *(s8 *)(club + 109) = 1;
                                    *(s8 *)(club_2 + 109) = 0;
                                    *(s32 *)(value_3 + 140) += 0x1312d00;
                                    *(s32 *)(value_3 + 300) += 0x1312d00;
                                    *(s64 *)value_3 -= 0x1312d00;
                                    *(s32 *)(value_62 + 180) += 0x1312d00;
                                    *(s32 *)(value_62 + 340) += 0x1312d00;
                                    *(s64 *)value_62 += 0x1312d00;
                                    ((T *)self)->post_finance_news(club, *(s32 *)*(s32 *)(club + 105), 4);
                                    ((T *)self)->post_finance_news(club_2, *(s32 *)*(s32 *)(club + 105), 5);
                                    goto L137_l;
                                }
                                goto L137_l;
                            }
                        }
                        *(s8 *)(club + 109) = 1;
                        value_66 = *(s32 *)(value_3 + 300) + 0x1312d00;
                        *(s32 *)(value_3 + 140) += 0x1312d00;
                        value_65 = *(s64 *)value_3 - 0x1312d00;
                        *(s32 *)(value_3 + 300) = value_66;
                        *(s64 *)value_3 = value_65;
                        ((T *)self)->post_finance_news(club, *(s32 *)*(s32 *)(club + 105), 4);
                    }
                } else if (value_61 != 0 && *(s8 *)(club + 109) != 0 && *(s32 *)(club + 87) != 0) {
                    if (value_13 > 0xb71b0) {
                        value_15 = *(s8 *)(value_3 + 358);
                        if (value_15 > 10) {
                            value_14 = -(value_15 * 0x2710) + 10;
                            value_13 -= value_14;
                            value_60 = *(s32 *)(value_3 + 140) + value_14;
                            *(s32 *)(value_3 + 300) += value_14;
                            value_59 = *(s64 *)value_3 - value_14;
                            *(s32 *)(value_3 + 140) = value_60;
                            *(s64 *)value_3 = value_59;
                        }
                    }
                    value_58 = *(s32 *)(club + 207);
                    if (value_58 != 0 && *(s16 *)(club + 128) != 0 && *(s8 *)(club + 127) < 20 && *(s32 *)(value_58 + 105) != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && *(s8 *)(club + 127) > (s8)(*(s16 *)(club + 128) / 500) + 8 && value_13 > 0x225510 && *(s8 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 34) > random_below(40)) {
                        value_56 = *(s8 *)(club + 127);
                        value_55 = value_56 * 0xc350 + 0x124f8;
                        if (value_56 < 20) {
                            *(s8 *)(club + 127) = value_56 + 1;
                        }
                        value_57 = *(s32 *)club * 359 + *(s32 *)self;
                        *(s32 *)(value_57 + 140) += value_55;
                        *(s32 *)(value_57 + 300) += value_55;
                        *(s64 *)value_57 -= value_55;
                        value_52 = *(s8 *)(club + 127);
                        if (value_52 < 20 && *(s16 *)(club + 128) > 0x203a) {
                            value_51 = -(value_52 * 0x30d40) + 0x44aa20;
                            if (value_51 < 0xf4240) {
                                value_51 = 0xf4240;
                            }
                            *(s8 *)(club + 127) = 20;
                        } else {
                            if (value_52 < 20) {
                                value_54 = *(s32 *)club * 359;
                                if (*(s64 *)(value_54 + *(s32 *)self) > 0xe4e1c0) {
                                    value_51 = -(value_52 * 0x30d40) + 0x44aa20;
                                    if (value_51 < 0xf4240) {
                                        value_51 = 0xf4240;
                                    }
                                    *(s8 *)(club + 127) = 20;
                                    value_53 = value_54 + *(s32 *)self;
                                    goto L62_l;
                                }
                            }
                            if ((value_52 >= 16 || *(s16 *)(club + 128) <= 0x1482) && (value_52 >= 20 || *(s16 *)(club + 128) <= 0x1c52)) {
                                goto L64_l;
                            }
                            value_51 = value_52 * 0xc350 + 0x124f8;
                            *(s8 *)(club + 127) = value_52 + 1;
                        }
                        value_53 = *(s32 *)club * 359 + *(s32 *)self;
                    L62_l:;
                        ;
                        *(s32 *)(value_53 + 140) += value_51;
                        *(s32 *)(value_53 + 300) += value_51;
                        *(s64 *)value_53 -= value_51;
                    }
                L64_l:;
                    ;
                    value_50 = (s8)(*(s8 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 2) * 2) >> 7;
                    *(s8 *)(*(u8 (*)[5])(whole_frame + 3)) = value_50;
                    value_17 = 0;
                    if (value_50 != 0) {
                        value_17 = 0;
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                            value_17 = 1;
                            *(s8 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 2) = *(s8 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 2) & 191;
                        }
                    }
                    value_48 = *(s32 *)(club + 105);
                    if (value_48 != 0 && value_13 > 0x10b0760 && *(s16 *)(club + 128) > 0x1d4c && *(s32 *)(value_48 + 60) > 0x61a8 && *(s8 *)(value_48 + 77) == 0) {
                        *(s8 *)(value_48 + 77) = 1;
                        value_49 = *(s32 *)(value_3 + 300) + 0x16e360;
                        *(s32 *)(value_3 + 140) += 0x16e360;
                        *(s32 *)(value_3 + 300) = value_49;
                        *(s64 *)value_3 -= 0x16e360;
                        ((T *)self)->post_finance_news(club, *(s32 *)*(s32 *)(club + 105), 6);
                        goto L137_l;
                    }
                    if (value_48 != 0 && value_13 > 0x47868c0 && *(s16 *)(club + 128) > 0x2422 && *(s32 *)(value_48 + 60) > 0xe09c && *(s8 *)(club + 127) == 20 && *(s8 *)(value_48 + 76) == 0) {
                        *(s8 *)(value_48 + 76) = 1;
                        value_47 = *(s32 *)(value_3 + 300) + 0x7270e0;
                        *(s32 *)(value_3 + 140) += 0x7270e0;
                        value_46 = *(s64 *)value_3 - 0x7270e0i64;
                        *(s32 *)(value_3 + 300) = value_47;
                        *(s64 *)value_3 = value_46;
                        goto L137_l;
                    }
                    if (value_13 <= 0x501bd0 && (is_managed_by_human(club, 0, 1, 0, 0) == 0 || value_13 + *(s16 *)(club + 128) * 1000 <= 0x501bd0)) {
                        if ((s8)value_17 != 0) {
                            ((T *)self)->post_cancelled_work_news(club, 2, -1);
                        }
                    } else {
                        value_45 = *(s32 *)(club + 87);
                        if (value_45 != 0) {
                            value_44 = *(s32 *)(g_00adadfc + *(s32 *)value_45 * 4);
                            if (value_44 != 0) {
                                value_43 = *(s32 *)(value_44 + 8);
                                if (value_43 != 0) {
                                    club_record = ((T *)value_43)->find_club_record(club);
                                    if (club_record != 0) {
                                        value_42 = *(u8 *)(club_record + 5);
                                        if (value_42 != 0) {
                                            *(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1) = *(s32 *)(club_record + 6) / value_42;
                                        }
                                    }
                                }
                            }
                        }
                        value_18 = *(s32 *)(club + 105);
                        value_19 = *(s32 *)(value_18 + 60);
                        if (value_19 <= 0x1e848) {
                            if ((s8)value_17 == 0) {
                                *(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1) = *(s16 *)((*(u8 (*)[5])(whole_frame + 3)) + 1);
                                if ((double)*(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1) <= (double)value_19 * 0.92) {
                                    value_41 = *(s16 *)(club + 128);
                                    if ((s16)(value_41 * 2) <= value_19 || value_41 <= 0x109a) {
                                        if (random_below(20) + 5 < *(s16 *)(*(s32 *)(club + 87) + 105)) {
                                            value_34 = *(s32 *)(club + 105);
                                            value_37 = *(s32 *)(value_34 + 60) - *(s32 *)(value_34 + 64);
                                            value_36 = value_37;
                                            if (value_37 > 0) {
                                                value_38 = (s16)((s16)((s32)((double)value_13 * 0.2) / 75) / 500) * 500;
                                                value_35 = value_38;
                                                if (value_38 >= value_37) {
                                                    value_35 = value_36;
                                                }
                                                if (value_35 >= 500) {
                                                    *(s32 *)(value_34 + 60) = value_35 + *(s32 *)(value_34 + 60);
                                                    *(s32 *)(*(s32 *)(club + 105) + 64) += value_35;
                                                    value_39 = value_35 / 1000 * 0xc350 + value_35 * 75 + 0xc350;
                                                    value_40 = *(s32 *)(value_3 + 300) + value_39;
                                                    *(s32 *)(value_3 + 140) += value_39;
                                                    *(s32 *)(value_3 + 300) = value_40;
                                                    *(s64 *)value_3 -= value_39;
                                                    ((T *)self)->post_finance_news(club, value_35, 3);
                                                    goto L137_l;
                                                }
                                                if (*(s32 *)(value_34 + 60) < 0x7530) {
                                                    *(s32 *)(value_34 + 68) += 1500;
                                                    goto L134_l;
                                                }
                                                goto L137_l;
                                            }
                                            goto L137_l;
                                        }
                                        goto L137_l;
                                    }
                                }
                            }
                            if (*(s8 *)(club + 100) != 1) {
                                if (value_13 > 0x1312d00) {
                                    value_31 = 0x5208;
                                } else {
                                    value_31 = (s32)((double)value_13 * 0.2) / 50;
                                }
                                value_30 = *(s32 *)(value_18 + 68);
                                value_27 = (s16)value_31 / 500 * 500;
                                if (value_27 + value_19 > value_30) {
                                    value_27 = value_30 - value_19 >= 0 ? value_30 - value_19 : 0;
                                }
                                value_29 = *(s32 *)(value_18 + 68) / 3;
                                if (value_29 < 0x1388) {
                                    value_29 = 0x1388;
                                }
                                value_28 = value_29;
                                if (value_27 >= value_29) {
                                    value_27 = value_28;
                                }
                                if (value_27 >= 1000) {
                                    *(s32 *)(value_18 + 60) = value_27 + value_19;
                                    value_32 = value_27 * 50 + value_27 / 1000 * 0xc350 + 0xc350;
                                    value_33 = *(s32 *)(value_3 + 300) + value_32;
                                    *(s32 *)(value_3 + 140) += value_32;
                                    *(s32 *)(value_3 + 300) = value_33;
                                    *(s64 *)value_3 -= value_32;
                                    ((T *)self)->post_finance_news(club, value_27, 2);
                                    goto L137_l;
                                }
                                if (value_19 < 0x7530) {
                                } else {
                                    goto L131_l;
                                }
                            } else {
                                if (value_13 > 0x1312d00) {
                                    value_24 = 0x3e80;
                                } else {
                                    value_24 = (s32)((double)value_13 * 0.1) / 125;
                                }
                                value_23 = *(s32 *)(value_18 + 68);
                                value_20 = (s16)value_24 / 500 * 500;
                                if (value_20 + value_19 > value_23) {
                                    value_20 = value_23 - value_19 >= 0 ? value_23 - value_19 : 0;
                                }
                                value_22 = *(s32 *)(value_18 + 68) / 3;
                                if (value_22 < 0x1388) {
                                    value_22 = 0x1388;
                                }
                                value_21 = value_22;
                                if (value_20 >= value_22) {
                                    value_20 = value_21;
                                }
                                if (value_20 >= 1000) {
                                    *(s32 *)(value_18 + 60) = value_20 + value_19;
                                    *(s32 *)(*(s32 *)(club + 105) + 64) += value_20;
                                    value_25 = value_20 / 1000 * 0xb71b0 + value_20 * 125 + 0xb71b0;
                                    value_26 = *(s32 *)(value_3 + 300) + value_25;
                                    *(s32 *)(value_3 + 140) += value_25;
                                    *(s32 *)(value_3 + 300) = value_26;
                                    *(s64 *)value_3 -= value_25;
                                    ((T *)self)->post_finance_news(club, value_20, 1);
                                    goto L137_l;
                                }
                                if (value_19 >= 0x7530) {
                                    if ((s8)value_17 != 0) {
                                        goto L134_l;
                                    }
                                    goto L137_l;
                                }
                            }
                            *(s32 *)(value_18 + 68) += 1500;
                        L131_l:;
                            ;
                            if ((s8)value_17 == 0) {
                                goto L137_l;
                            }
                        L134_l:;
                            ;
                            ((T *)self)->post_cancelled_work_news(club, 2, 2);
                        }
                    }
                }
            L137_l:;
                ;
                value_16 = *(s8 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 2) >> 7;
                *(s8 *)(*(u8 (*)[5])(whole_frame + 3)) = value_16;
                if (value_16 != 0) {
                    if (value_13 > -(*(s16 *)(club + 128) * 500) + 0x3d090) {
                        ((T *)self)->upgrade_training_facilities(club);
                        ((T *)self)->post_finance_news(club, -1, 8);
                    } else {
                        ((T *)self)->post_cancelled_work_news(club, 8, -1);
                    }
                    *(s8 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 2) = ((Bits0_7 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 2))->field;
                }
                value_2 = *(s16 *)(club + 128);
                value_12 = value_2 * 0x1f40;
                if (value_12 < 0x7a120) {
                    value_12 = 0x7a120;
                }
                value_9 = *(s32 *)(value_3 + 4);
                if (*(s64 *)value_3 > value_12 && *(s8 *)(club + 130) != 0) {
                    if (value_2 < 4000) {
                        value = (random_below(501) + 1500) * *(s16 *)(club + 128);
                        if (value < 0xc350) {
                            value = 0xc350;
                        }
                    } else {
                        value = (random_below(501) + 2000) * *(s16 *)(club + 128);
                    }
                } else {
                    value_7 = *(s32 *)(club + 191);
                    if (value_7 != 0) {
                        value_6 = *(s32 *)(value_7 + 105);
                        if (value_6 != 0) {
                            value_5 = value_2 - *(s8 *)(value_7 + 89) * 15 - *(s8 *)(value_6 + 32) * 5 + 105;
                            if (value_5 < 500) {
                                value_5 = 500;
                            }
                            goto L159_l;
                        }
                    }
                    value_5 = value_2;
                L159_l:;
                    ;
                    value_10 = value_5 * 0x1770;
                    value_11 = value_10 >> 31;
                    if (value_9 >= value_11 && (value_9 > value_11 || *(u32 *)value_3 > (u32)value_10)) {
                        if (*(s16 *)(club + 128) < 4000) {
                            value = (random_below(501) + 1000) * *(s16 *)(club + 128);
                        } else {
                            value = (random_below(501) + 1500) * *(s16 *)(club + 128);
                        }
                    } else {
                        value_4 = value_5 * 3000;
                        value_8 = value_4 >> 31;
                        if (value_9 >= value_8 && (value_9 > value_8 || *(u32 *)value_3 > (u32)value_4)) {
                            if (*(s16 *)(club + 128) < 4000) {
                                value = value_2 * 500;
                            } else {
                                value = value_2 * 750;
                            }
                        } else {
                            return;
                        }
                    }
                }
                *(s32 *)(value_3 + 148) += value;
                *(s32 *)(value_3 + 308) += value;
                *(s64 *)value_3 -= value;
                ((T *)self)->post_dividend_news(club, value);
                return;
            }
        }
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)finance_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x168a);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
}
