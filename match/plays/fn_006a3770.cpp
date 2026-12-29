#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_3 {
    u8 field : 3;
};
extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" s32 g_00adadfc;
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00de1f58;
s32 is_human_club(s32);  // fn_0053b900
s32 is_youth_national_team(s32);  // fn_005409b0
s32 random_below(s32);  // fn_0090cfc0
struct T {
    s32 find_club_record(s32);  // fn_004a4850
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s8 get_wealth_rating();  // fn_005986b0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    s32 halve_club_fine(s32);  // fn_005a5930
    void append_item(s32, s32);  // fn_0068d0d0
    s32 reset_club_board_state(s32, s32);  // fn_006a3770
    void post_board_expectations_news(s32, s32, s32);  // fn_006a44a0
    s32 post_dated_board_news(s32, s32);  // fn_006a4a20
    s32 get_nation_competition(s32);  // fn_007751e0
    void get_nation_places(s32, s32, s32);  // fn_00905c60
};
struct V70_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual s16 call(s32); };
struct V98_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
s32 T::reset_club_board_state(s32 club, s32 unused_flag)
{
    u8 whole_frame[16];
    s32 self = (s32)this;


    s32 result;
    s32 current_club;
    s32 value;
    s8 loyalty;
    s32 loyal_manager;
    s16 value_2;
    s32 manager_record;
    s32 manager;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    s16 value_11;
    s32 club_finances;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s32 value_26;
    s32 club_record;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s8 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s8 value_42;
    u8 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s32 days_as_manager;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 club_finances_2;
    u32 value_92;
    s32 value_93;
    s32 value_94;
    u8 value_95;
    s32 standing;
    s32 value_96;
    s32 competition;
    s32 division;
    s32 nation;
    s32 nation_league;
    s32 league_object;
    s32 chairman_long;
    s32 chairman;
    s32 club_index;
    current_club = *&club;
    days_as_manager = 0;
    *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) = 0;
    *(s32 *)(*(s32 *)current_club * 73 + *(s32 *)self + 44) = 0;
    club_index = *(s32 *)current_club;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s16 *)(current_club + 128) * *(s16 *)(current_club + 128);
    *(double *)(club_index * 73 + *(s32 *)self + 48) = (double)*(s32 *)(*(u8 (*)[8])(whole_frame + 8)) * 0.25;
    *(double *)(*(s32 *)current_club * 73 + *(s32 *)self + 56) = *(double *)(*(s32 *)current_club * 73 + *(s32 *)self + 56) * 0.25;
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self) = 0;
    days_as_manager = 0;
    if (((Bits0_1 *)(*(s32 *)current_club * 73 + *(s32 *)self + 2))->field == 0 && *(s32 *)(current_club + 207) != 0 && is_human_club(current_club) == 0) {
        days_as_manager = ((T *)(u32)game_date)->get_days_since(*(s32 *)(*(s32 *)(current_club + 207) + 62), *(s32 *)(*(s32 *)(current_club + 207) + 66));
        if (days_as_manager > 3650 && *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 6) < 3500) {
            chairman = *(s32 *)(current_club + 191);
            if (chairman != 0 && *(s32 *)(chairman + 105) != 0) {
                if (random_below(30) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29)) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 2) = *(s32 *)current_club;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = 1;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 1) = 6;
                    ((T *)*(s32 *)(self + 4))->append_item((u32)(*(u8 (*)[8])(whole_frame + 8)), 6);
                }
                goto L23_l;
            }
            if (random_below(30) <= 10) {
                goto L23_l;
            }
        } else if (days_as_manager > 1825 && *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 6) < 3000) {
            chairman_long = *(s32 *)(current_club + 191);
            if (chairman_long != 0 && *(s32 *)(chairman_long + 105) != 0) {
                if (random_below(20) <= *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29)) {
                    goto L23_l;
                }
            } else {
                if (random_below(20) > 10) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 2) = *(s32 *)current_club;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = 1;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 1) = 6;
                    ((T *)*(s32 *)(self + 4))->append_item((u32)(*(u8 (*)[8])(whole_frame + 8)), 6);
                }
                goto L23_l;
            }
        } else {
            goto L23_l;
        }
        *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 2) = *(s32 *)current_club;
        *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = 1;
        *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 1) = 6;
        ((T *)*(s32 *)(self + 4))->append_item((u32)(*(u8 (*)[8])(whole_frame + 8)), 6);
    }
L23_l:;
    ;
    if (is_human_club(current_club) != 0) {
        if (is_youth_national_team(current_club) == 0) {
            nation_league = ((T *)competition_manager)->get_nation_competition(*(s32 *)(current_club + 83));
            if (nation_league != 0) {
                league_object = *(s32 *)(g_00adadfc + *(s32 *)nation_league * 4);
                if (league_object != 0) {
                    *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) = ((V70_0 *)league_object)->call(current_club);
                    *(s32 *)(*(s32 *)current_club * 73 + *(s32 *)self + 44) = *(s32 *)nation_league;
                    if (*(s8 *)((u8 *)&club + 4) != 0) {
                        ((T *)self)->post_board_expectations_news(current_club, *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14), *(s32 *)(*(s32 *)current_club * 73 + *(s32 *)self + 44));
                    }
                    goto L139_l;
                }
            }
            *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) = 0;
            *(s32 *)(*(s32 *)current_club * 73 + *(s32 *)self + 44) = -1;
        }
        if (*(s8 *)((u8 *)&club + 4) != 0) {
            ((T *)self)->post_board_expectations_news(current_club, 0, -1);
        }
    } else {
        ((T *)g_00de1f58)->get_nation_places(*(s32 *)(current_club + 83), (u32)&club, (u32)&(*(s8 *)(whole_frame + 3)));
        if (*(s32 *)(current_club + 207) != 0) {
            division = *(s32 *)(current_club + 87);
            if (division != 0) {
                nation = *(s32 *)(current_club + 83);
                if (nation != 0 && *(s8 *)(nation + 284) != 0) {
                    competition = *(s32 *)(g_00adadfc + *(s32 *)division * 4);
                    if (competition != 0) {
                        standing = ((T *)*(s32 *)(competition + 8))->find_club_record(current_club);
                        value_96 = *(s32 *)(current_club + 475);
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = standing;
                        club_record = 0;
                        if (value_96 > -1) {
                            club_record = 0;
                            if (value_96 != INTER_TOTO_CUP) {
                                club_record = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)(value_96 * 107 + competitions) * 4) + 8))->find_club_record(current_club);
                            }
                        }
                        if (standing != 0) {
                            value_95 = *(u8 *)(standing + 114);
                            if (value_95 >= 1) {
                                *(s32 *)(*(s32 *)current_club * 73 + *(s32 *)self + 44) = value_95;
                                value_93 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4) + 62);
                                value_94 = *(s32 *)current_club * 73 + *(s32 *)self + 44;
                                if (*(s32 *)value_94 == value_93) {
                                    *(s32 *)value_94 = value_93 - 1;
                                }
                                club_finances_2 = ((T *)g_00ae2a38)->get_club_finances(current_club);
                                value_92 = ((T *)club_finances_2)->get_wealth_rating() + 2;
                                switch ((s32)value_92) {
                                case 4:
                                    value_90 = *(s32 *)current_club * 73;
                                    value_89 = *(s32 *)self;
                                    value_84 = *(s32 *)(value_90 + value_89 + 44);
                                    value_91 = value_90 + value_89 + 44;
                                    if (value_84 > 5) {
                                        value_78 = value_84 - 3;
                                        goto L59_l;
                                    }
                                    break;
                                case 3:
                                    value_88 = *(s32 *)current_club * 73;
                                    value_87 = *(s32 *)self;
                                    value_84 = *(s32 *)(value_88 + value_87 + 44);
                                    value_91 = value_88 + value_87 + 44;
                                    if (value_84 <= 5) {
                                        goto L54_l;
                                    }
                                    break;
                                case 2:
                                    if (((T *)club_finances_2)->get_transfer_funds(0, 0, 0, 1, 0) > *(s16 *)(current_club + 128) * 250) {
                                        value_86 = *(s32 *)current_club * 73;
                                        value_85 = *(s32 *)self;
                                        value_84 = *(s32 *)(value_86 + value_85 + 44);
                                        value_91 = value_86 + value_85 + 44;
                                        if (value_84 > 5) {
                                            goto L54_l;
                                        }
                                    }
                                    goto L60_l;
                                case 1:
                                    value_83 = *(s32 *)current_club * 73;
                                    value_82 = *(s32 *)self;
                                    value_79 = *(s32 *)(value_83 + value_82 + 44);
                                    value_91 = value_83 + value_82 + 44;
                                    if (value_79 < 5) {
                                        goto L58_l;
                                    }
                                    goto L60_l;
                                case 0:
                                    value_81 = *(s32 *)current_club * 73;
                                    value_80 = *(s32 *)self;
                                    value_79 = *(s32 *)(value_81 + value_80 + 44);
                                    value_91 = value_81 + value_80 + 44;
                                    goto L58_l;
                                default:
                                    goto L60_l;
                                }
                                value_78 = value_84 - 2;
                                goto L59_l;
                            L54_l:;
                                ;
                                value_78 = value_84 - 1;
                                goto L59_l;
                            L58_l:;
                                ;
                                value_78 = value_79 + 1;
                            L59_l:;
                                ;
                                *(s32 *)value_91 = value_78;
                            L60_l:;
                                ;
                                value_77 = *(s32 *)(current_club + 87);
                                if (value_77 != 0) {
                                    value_76 = *(s32 *)(current_club + 91);
                                    if (value_76 != 0 && value_77 != value_76) {
                                        value_72 = *(s32 *)current_club * 73;
                                        if (*(s16 *)(value_77 + 105) > *(s16 *)(value_76 + 105)) {
                                            value_74 = *(s32 *)(value_72 + *(s32 *)self + 44);
                                            value_75 = value_72 + *(s32 *)self + 44;
                                            if (value_74 > 10) {
                                                *(s32 *)value_75 = value_74 + 1;
                                            }
                                            value_65 = *(s32 *)current_club * 73;
                                            value_64 = *(s32 *)self;
                                            value_63 = *(s32 *)(value_65 + value_64 + 44);
                                            value_66 = value_65 + value_64 + 44;
                                            if (value_63 > 5) {
                                                value_55 = value_63 + 2;
                                                goto L85_l;
                                            }
                                            value_55 = value_63 + 4;
                                            goto L85_l;
                                        }
                                        value_73 = value_72 + *(s32 *)self + 44;
                                        value_71 = *(s32 *)(value_72 + *(s32 *)self + 44);
                                        if (value_71 > 10) {
                                            *(s32 *)value_73 = value_71 - 7;
                                            goto L86_l;
                                        }
                                        if (value_71 > 5) {
                                            *(s32 *)value_73 = value_71 - 3;
                                            goto L86_l;
                                        }
                                        if (value_71 > 2) {
                                            *(s32 *)value_73 = value_71 - 2;
                                        }
                                        goto L86_l;
                                    }
                                }
                                if (days_as_manager < 365) {
                                    value_62 = *(s32 *)current_club * 73;
                                    value_61 = *(s32 *)self;
                                    value_66 = value_62 + value_61 + 44;
                                    value_55 = *(s32 *)(value_62 + value_61 + 44) + 1;
                                } else {
                                    if (days_as_manager > 1095) {
                                        value_60 = *(s32 *)current_club * 73;
                                        value_59 = *(s32 *)self;
                                        value_56 = *(s32 *)(value_60 + value_59 + 44);
                                        value_66 = value_60 + value_59 + 44;
                                        if (value_56 > 10) {
                                        } else {
                                            goto L86_l;
                                        }
                                    } else if (days_as_manager > 1825) {
                                        value_69 = *(s32 *)current_club * 73;
                                        value_68 = *(s32 *)self;
                                        value_67 = *(s32 *)(value_69 + value_68 + 44);
                                        value_70 = value_69 + value_68 + 44;
                                        if (value_67 > 10) {
                                            *(s32 *)value_70 = value_67 - 2;
                                        }
                                        value_58 = *(s32 *)current_club * 73;
                                        value_57 = *(s32 *)self;
                                        value_56 = *(s32 *)(value_58 + value_57 + 44);
                                        value_66 = value_58 + value_57 + 44;
                                        if (value_56 <= 5) {
                                            goto L86_l;
                                        }
                                    } else {
                                        goto L86_l;
                                    }
                                    value_55 = value_56 - 1;
                                }
                            L85_l:;
                                ;
                                *(s32 *)value_66 = value_55;
                            L86_l:;
                                ;
                                value_53 = *(s32 *)current_club * 73;
                                value_52 = *(s32 *)self;
                                value_54 = value_53 + value_52 + 44;
                                value_50 = *(s32 *)(value_53 + value_52 + 44);
                                if (value_50 < 1) {
                                    value_50 = 1;
                                } else {
                                    value_51 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4) + 62) - 1;
                                    if (value_51 < value_50) {
                                        value_50 = value_51;
                                    }
                                }
                                *(s32 *)value_54 = (s8)value_50;
                                value_49 = *(s32 *)current_club * 73;
                                value_48 = *(s32 *)self;
                                value_47 = value_49 + value_48;
                                if (((Bits0_1 *)(value_49 + value_48 + 2))->field != 0) {
                                    value_44 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                                    if (*(u8 *)(value_44 + 116) >= 1 && *(u8 *)(value_44 + 117) >= 1) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(u8 *)(value_44 + 115) + *(s32 *)(value_47 + 44);
                                        *(s32 *)(value_47 + 44) = (s8)(s32)((double)*(s32 *)(*(u8 (*)[8])(whole_frame + 8)) * 0.5);
                                        value_43 = *(s8 *)(value_44 + 116);
                                        value_46 = *(s32 *)current_club * 73 + *(s32 *)self + 44;
                                        value_45 = *(s32 *)value_46;
                                        value_42 = value_45;
                                        if (value_43 <= value_45) {
                                            value_43 = *(s8 *)(value_44 + 117);
                                            if (value_43 >= value_45) {
                                                goto L96_l;
                                            }
                                        }
                                        value_42 = value_43;
                                    L96_l:;
                                        ;
                                        *(s32 *)value_46 = value_42;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() == 0) {
                                    value_41 = *(s32 *)self + *(s32 *)current_club * 73;
                                    if (*(s32 *)(value_41 + 44) <= *(s8 *)&club) {
                                        *(s8 *)(value_41 + 14) = *(s8 *)(value_41 + 14) | 2;
                                        goto L119_l;
                                    }
                                }
                                value_40 = *(s32 *)(current_club + 83);
                                if (value_40 != 0 && *(s32 *)value_40 != AUSTRALIA && ((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() == 0) {
                                    value_39 = *(s32 *)self + *(s32 *)current_club * 73;
                                    if (*(s32 *)(value_39 + 44) <= *(s8 *)&club + *&(*(s8 *)(whole_frame + 3))) {
                                        *(s8 *)(value_39 + 14) = *(s8 *)(value_39 + 14) | 1;
                                        goto L119_l;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() != 0) {
                                    value_38 = *(s32 *)current_club * 73 + *(s32 *)self;
                                    if (*(s32 *)(value_38 + 44) <= *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4) + 190)) {
                                        *(s8 *)(value_38 + 14) = *(s8 *)(value_38 + 14) | 4;
                                        goto L119_l;
                                    }
                                }
                                value_34 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4);
                                value_37 = *(s8 *)(value_34 + 191);
                                if (value_37 != 0) {
                                    value_36 = *(s32 *)current_club * 73 + *(s32 *)self;
                                    if (*(s32 *)(value_36 + 44) <= value_37) {
                                        *(s8 *)(value_36 + 14) = *(s8 *)(value_36 + 14) | 8;
                                        goto L119_l;
                                    }
                                }
                                value_35 = *(s32 *)current_club * 73 + *(s32 *)self;
                                if (*(s32 *)(value_35 + 44) <= *(s16 *)(value_34 + 62) / 2) {
                                    *(s16 *)(value_35 + 14) = 64;
                                } else {
                                    if (((V9c_2 *)value_34)->call() != 0) {
                                        value_33 = *(s32 *)current_club * 73 + *(s32 *)self;
                                        if (*(s32 *)(value_33 + 44) >= *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4) + 62) - *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4) + 193)) {
                                            *(s8 *)(value_33 + 14) = *(s8 *)(value_33 + 14) | 32;
                                            goto L119_l;
                                        }
                                    }
                                    value_32 = ((V9c_2 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4))->call();
                                    value_31 = *(s32 *)current_club * 73;
                                    if (value_32 != 0) {
                                        *(s16 *)(value_31 + *(s32 *)self + 14) = 16;
                                    } else {
                                        *(s16 *)(value_31 + *(s32 *)self + 14) = 0;
                                    }
                                }
                            L119_l:;
                                ;
                                if (((Bits0_1 *)(*(s32 *)current_club * 73 + *(s32 *)self + 2))->field == 0 && ((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() == 0) {
                                    value_30 = *(s32 *)(current_club + 191);
                                    if (value_30 != 0 && *(s32 *)(value_30 + 105) != 0) {
                                        value_29 = *(s32 *)current_club * 73 + *(s32 *)self;
                                        if (random_below(50) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + *(s32 *)(value_29 + 44) * 5) {
                                            *(s8 *)(value_29 + 14) = *(s8 *)(value_29 + 14) | 128;
                                        } else {
                                            value_28 = *(s32 *)current_club * 73 + *(s32 *)self;
                                            if (random_below(75) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + *(s32 *)(value_28 + 44) * 5) {
                                                *(s8 *)(value_28 + 15) = *(s8 *)(value_28 + 15) | 1;
                                            } else {
                                                value_27 = *(s32 *)current_club * 73 + *(s32 *)self;
                                                if (random_below(100) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + *(s32 *)(value_27 + 44) * 5) {
                                                    *(s8 *)(value_27 + 15) = *(s8 *)(value_27 + 15) | 2;
                                                }
                                            }
                                        }
                                        if (club_record != 0 && *(u8 *)(club_record + 116) <= 1) {
                                            value_25 = (-*(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + 29) / 5;
                                            value_26 = *(u8 *)(club_record + 114);
                                            if (value_26 <= value_25) {
                                                *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 15) = *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 15) | 4;
                                            } else {
                                                if (value_26 <= value_25 + 4) {
                                                    *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) = *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) ^ 128;
                                                    *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) = *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) ^ 512;
                                                    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 15) = *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 15) | 1;
                                                }
                                            }
                                        }
                                    }
                                }
                                goto L137_l;
                            }
                        }
                        *(s32 *)(*(s32 *)current_club * 73 + *(s32 *)self + 44) = 8;
                        *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) = *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) | 64;
                        return ((T *)self)->post_dated_board_news(current_club, *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14));
                    }
                }
            }
            *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14) = 16;
        L137_l:;
            ;
            if (*(s8 *)((u8 *)&club + 4) != 0) {
                ((T *)self)->post_dated_board_news(current_club, *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 14));
            }
        }
    }
L139_l:;
    ;
    value_23 = *(s32 *)current_club * 73;
    value_22 = *(s32 *)self;
    value_21 = value_23 + value_22 + 6;
    value_24 = *(s16 *)(value_23 + value_22 + 6);
    if (value_24 < 0x1964) {
        *(s32 *)((u8 *)&club + 4) = value_24;
        *(s16 *)value_21 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 27500.0) * 0.1);
        value_19 = *(s32 *)self;
        value_20 = *(s32 *)current_club * 73;
        value_18 = value_20 + value_19 + 8;
        *(s32 *)((u8 *)&club + 4) = *(s16 *)(value_20 + value_19 + 8);
        *(s16 *)value_18 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
        value_17 = *(s32 *)current_club * 73;
        value_16 = *(s32 *)self;
        value_15 = value_17 + value_16 + 10;
        *(s32 *)((u8 *)&club + 4) = *(s16 *)(value_17 + value_16 + 10);
        *(s16 *)value_15 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
        value_13 = *(s32 *)self;
        value_14 = *(s32 *)current_club * 73;
        value_12 = value_14 + value_13 + 12;
        *(s32 *)((u8 *)&club + 4) = *(s16 *)(value_14 + value_13 + 12);
        *(s16 *)value_12 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
    }
    if (is_human_club(current_club) == 0) {
        club_finances = ((T *)g_00ae2a38)->get_club_finances(current_club);
        if (club_finances != 0) {
            *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 1) = ((T *)club_finances)->get_wealth_rating();
            goto L145_l;
        }
    }
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 1) = 0;
L145_l:;
    ;
    value_10 = *(s32 *)(current_club + 207);
    if (value_10 != 0) {
        value_9 = *(s32 *)(value_10 + 105);
        if (value_9 != 0) {
            value_8 = *(s16 *)(value_9 + 10);
            value_11 = *(s16 *)(current_club + 128);
            if (value_8 < value_11) {
                *(s32 *)((u8 *)&club + 4) = value_11 - value_8;
                *(s16 *)(value_9 + 10) = value_8 - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.1);
                value_7 = *(s32 *)(*(s32 *)(current_club + 207) + 105);
                if (*(s16 *)(value_7 + 10) > 0x2710) {
                    *(s16 *)(value_7 + 10) = 0x2710;
                }
                value_6 = *(s32 *)(*(s32 *)(current_club + 207) + 105);
                value_5 = *(s16 *)(value_6 + 12);
                *(s32 *)((u8 *)&club + 4) = *(s16 *)(current_club + 128) - value_5;
                *(s16 *)(value_6 + 12) = value_5 - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.05);
                value_4 = *(s32 *)(*(s32 *)(current_club + 207) + 105);
                if (*(s16 *)(value_4 + 12) > 0x2710) {
                    *(s16 *)(value_4 + 12) = 0x2710;
                }
            }
        }
    }
    manager = *(s32 *)(current_club + 207);
    if (manager != 0) {
        manager_record = *(s32 *)(manager + 105);
        if (manager_record != 0) {
            value_3 = *(s16 *)(current_club + 128);
            value_2 = *(s16 *)(manager_record + 10);
            if (value_3 > value_2) {
                *(s32 *)((u8 *)&club + 4) = value_3 - value_2;
                *(s16 *)(manager_record + 10) = value_2 - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.1);
            }
        }
    }
    loyal_manager = *(s32 *)(current_club + 207);
    if (loyal_manager != 0 && *(s32 *)loyal_manager >= *(s32 *)person_count - 16) {
        loyalty = *(s8 *)(loyal_manager + 89);
        if (loyalty < 20) {
            *(s8 *)(loyal_manager + 89) = loyalty + 1;
        }
    }
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 2) & 254;
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 4) = 0;
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 3) = *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 3) & 225;
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 2) & 223;
    *(s32 *)(*(s32 *)current_club * 73 + *(s32 *)self + 40) = 0;
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 5) = 0;
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 3) = *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 3) & 254;
    *(s8 *)(*(s32 *)current_club * 73 + *(s32 *)self + 64) = ((Bits0_3 *)(*(s32 *)current_club * 73 + *(s32 *)self + 64))->field;
    *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 18) = 0;
    *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)self + 20) = 0;
    result = *(s32 *)current_club * 73;
    *(s16 *)(result + *(s32 *)self + 22) = 0;
    value = g_00ae2a3c;
    if (value != 0) {
        return ((T *)value)->halve_club_fine(current_club);
    }
    return result;
}
