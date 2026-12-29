#include "match.h"
#include "classes.h"
void before() {}

// unplaced: object built inside an expression
struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 fix_man_source[];  // g_009cc208
extern "C" s32 GREECE;  // g_009cf31c
extern "C" s32 JAPAN;  // g_009cf36c
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 AMERICAN_MAJOR_LEAGUE;  // g_009cf590
extern "C" s32 AMERICAN_MLS_ALL_STARS;  // g_009cf690
extern "C" u8 WORLD_CUP_OCEANIA_QUALIFYING_SECTION[];  // g_009cf76c
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 abs(s32);
s32 get_national_team(s32);  // fn_0053b3d0
s32 fn_0053b900(s32);  // is_human_club
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 set_date(s32, s32, s32, s32);  // fn_00549f70
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 get_fixture_list(s32, s32, s32, s32);  // fn_005abf10
    void check_fixture_day_conflicts(s32, s32, s32, s32, s8, s32, s8);  // fn_005adba0
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    s32 fn_0076d940(s32);
};
struct V60_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual s32 call(s32, s32); };

void T::check_fixture_day_conflicts(s32 fixture, s32 codes, s32 conflicts, s32 day_list, s8 count, s32 date, s8 offset)
{
    s32 self = (s32)this;
    s8 o_frame_10__own;
    u8 text[8];
    s8 i;
    s8 value;
    s32 item;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 nation;
    s32 value_8;
    s32 value_9;
    s32 nation_2;
    s8 value_10;
    s32 value_11;
    s32 is_human_club;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 national_team;
    s32 national_team_2;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s8 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 fixture_list;
    s32 year;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    is_human_club = fn_0053b900(*(s32 *)(fixture + 28));
    nation_2 = *(s32 *)(*(s32 *)(fixture + 28) + 83);
    if (nation_2 != 0) {
        national_team_2 = get_national_team(nation_2);
    }
    nation = *(s32 *)(*(s32 *)(fixture + 32) + 83);
    if (nation != 0) {
        national_team = get_national_team(nation);
    }
    Date result = ((T *)date)->add_days_to_date(offset);
    if (*(s8 *)(fixture + 58) == 1) {
        if (offset == 0) {
            goto L8_l;
        }
    } else {
        if (offset == 0) {
            goto L8_l;
        }
        year = *(s32 *)((u8 *)&result + 2);
        goto L31_l;
    }
    return;
L8_l:;
    ;
    {
    {
    Date date_2(25, 11, *(s32 *)((u8 *)&result + 2), -1);
    value_40 = (u32)&date_2;
    }
    year = *(s32 *)((u8 *)&result + 2);
    *(Words2 *)text = *(Words2 *)value_40;
    value_39 = *(s32 *)text;
    if (*(s16 *)(text + 2) == (s16)year && (s16)value_39 == *(s16 *)&result) {
        value_38 = *(s32 *)(fixture + 20);
        if (value_38 != 0) {
            value_37 = *(s32 *)(value_38 + 93);
            if (value_37 == 0 || *(s32 *)value_37 != JAPAN) {
                goto L13_l;
            }
        } else {
            goto L13_l;
        }
    }
    value_36 = *(s32 *)(fixture + 20);
    if (value_36 != 0) {
        value_35 = *(s32 *)(value_36 + 93);
        if (value_35 != 0 && *(s32 *)value_35 == NORTHERN_IRELAND) {
            if (((T *)(u32)(u8 *)&result)->weekday() == 6) {
                goto L13_l;
            }
            year = *(s32 *)((u8 *)&result + 2);
        }
    }
    value_34 = *(s32 *)(fixture + 20);
    if (value_34 != 0) {
        value_33 = *(s32 *)(value_34 + 93);
        if (value_33 != 0 && *(s32 *)value_33 == GREECE) {
            Date o_frame_10_2(10, 3, year, -1);
            value_32 = (u32)&o_frame_10_2;
            year = *(s32 *)((u8 *)&result + 2);
            *(Words2 *)text = *(Words2 *)value_32;
            if (date_earlier((u32)text, (u32)(u8 *)&result) != 0) {
                *(Words2 *)text = *(Words2 *)((T *)(u32)(u8 *)&o_frame_10_2)->set_date(20, 3, year, -1);
                year = *(s32 *)((u8 *)&result + 2);
                if (date_later((u32)text, (u32)(u8 *)&result) == 0) {
                    goto L31_l;
                }
            } else {
                goto L31_l;
            }
        } else {
            goto L31_l;
        }
    } else {
        goto L31_l;
    }
L13_l:;
    ;
    if (*(s32 *)codes < 19) {
        *(s32 *)codes = 19;
        return;
    }
    return;
    }
L31_l:;
    ;
    value_31 = g_00ae23a8 + NORWAY * 290;
    if (*(s32 *)(*(s32 *)(fixture + 28) + 83) == value_31 || *(s32 *)(*(s32 *)(fixture + 32) + 83) == value_31) {
        Date o_frame_10_2_3(17, 4, year, -1);
        value_30 = (u32)&o_frame_10_2_3;
        year = *(s32 *)((u8 *)&result + 2);
        *(Words2 *)text = *(Words2 *)value_30;
        value_29 = *(s32 *)text;
        if (*(s16 *)(text + 2) == (s16)year && (s16)value_29 == *(s16 *)&result && offset == 0) {
            goto L13_l;
        }
    }
    for (i = 0; i < count; i++) {
        value_11 = i + day_list;
        if (*(s8 *)value_11 != -1) {
            o_frame_10__own = 0;
            do {
                fixture_list = ((T *)self)->get_fixture_list(year, *(s32 *)&result, o_frame_10__own, *(s8 *)value_11);
                *(s32 *)text = fixture_list;
                if (fixture_list != 0) {
                    *(s32 *)(fixture_list + 10) = *(s32 *)(fixture_list + 2);
                    item = ((T *)fixture_list)->next_item();
                    if (item != 0) {
                        while (1) {
                            value_28 = *(s32 *)(item + 28);
                            if (value_28 != 0) {
                                value_27 = *(s32 *)(fixture + 28);
                                if (value_27 != 0) {
                                    value_25 = *(s32 *)(fixture + 32);
                                    if (value_25 != 0) {
                                        if (value_28 == value_27) {
                                            if (*(s8 *)(item + 64) == *(s8 *)(fixture + 64)) {
                                                goto L134_l;
                                            }
                                        }
                                        if (value_28 == value_25 && *(s8 *)(item + 64) == *(s8 *)(fixture + 65)) {
                                            goto L134_l;
                                        }
                                        value_26 = *(s32 *)(item + 32);
                                        if (value_26 == value_27) {
                                            if (*(s8 *)(item + 65) == *(s8 *)(fixture + 64)) {
                                                goto L56_l;
                                            }
                                        }
                                        if (value_26 == value_25) {
                                            if (*(s8 *)(item + 65) == *(s8 *)(fixture + 65)) {
                                                goto L56_l;
                                            }
                                        }
                                        if (offset == 0 && value_28 == value_27) {
                                            if (*(s8 *)(item + 64) != *(s8 *)(fixture + 64)) {
                                                goto L70_l;
                                            }
                                        }
                                        if (value_28 == value_25) {
                                            if (*(s8 *)(item + 64) != *(s8 *)(fixture + 65)) {
                                                goto L70_l;
                                            }
                                        }
                                        if ((value_26 != value_27 || *(s8 *)(item + 65) == *(s8 *)(fixture + 64)) && (value_26 != value_25 || *(s8 *)(item + 65) == *(s8 *)(fixture + 65))) {
                                            if (offset == 0) {
                                                value_23 = *(s32 *)(item + 24);
                                                if (value_23 != 0 && *(s32 *)(fixture + 24) == value_23) {
                                                    value_22 = *(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
                                                    if (*(s32 *)item != value_22 && *(s32 *)fixture != value_22) {
                                                        if (*(s8 *)(item + 67) != -1) {
                                                            *(s32 *)codes = 22;
                                                            goto L144_l;
                                                        }
                                                        ((T *)conflicts)->append_item(item, 79);
                                                        value_21 = item + 58;
                                                        if (*(s8 *)(fixture + 63) == *(s8 *)(item + 63)) {
                                                            if (*(s8 *)value_21 == 1) {
                                                                if (*(s32 *)codes < 1) {
                                                                    *(s32 *)codes = 1;
                                                                }
                                                                goto L144_l;
                                                            }
                                                            goto L74_l;
                                                        }
                                                        if (*(s8 *)value_21 == 1) {
                                                            if (*(s8 *)(fixture + 58) != *(s8 *)value_21) {
                                                                if (*(s8 *)value_21 == *(s8 *)value_21) {
                                                                    goto L94_l;
                                                                }
                                                            } else {
                                                                goto L144_l;
                                                            }
                                                        }
                                                        goto L73_l;
                                                    }
                                                }
                                            }
                                            if (is_human_club == 0 && ((T *)competition_manager)->fn_0076d940(*(s32 *)(item + 20)) == 0 && abs(offset) < 2) {
                                                value_20 = *(s8 *)value_11;
                                                if ((value_20 == 0 || value_20 == 1) && *(s8 *)(fixture + 58) < 5 && *(s32 *)(item + 28) == national_team_2) {
                                                    goto L136_l;
                                                }
                                            }
                                            value_16 = *(s32 *)(item + 28);
                                            if (value_16 != national_team) {
                                                value_14 = *(s32 *)(item + 32);
                                                if (value_14 != national_team_2 && value_14 != national_team) {
                                                    value_17 = AMERICAN_MLS_ALL_STARS;
                                                    value_12 = AMERICAN_MAJOR_LEAGUE;
                                                    if (*(s32 *)item == value_17) {
                                                        value_19 = *(s32 *)(*(s32 *)(fixture + 28) + 87);
                                                        if (value_19 == 0 || *(s32 *)value_19 != value_12) {
                                                            value_18 = *(s32 *)(*(s32 *)(fixture + 32) + 87);
                                                            if (value_18 == 0 || *(s32 *)value_18 != value_12) {
                                                                goto L112_l;
                                                            }
                                                        }
                                                        *(s32 *)codes = 19;
                                                        goto L144_l;
                                                    }
                                                L112_l:;
                                                    ;
                                                    if (*(s32 *)fixture == value_17) {
                                                        value_15 = *(s32 *)(value_16 + 87);
                                                        if (value_15 != 0 && *(s32 *)value_15 == value_12) {
                                                            goto L117_l;
                                                        }
                                                        value_13 = *(s32 *)(value_14 + 87);
                                                        if (value_13 != 0 && *(s32 *)value_13 == value_12) {
                                                            goto L117_l;
                                                        }
                                                    }
                                                    if (is_human_club != 0 && ((T *)competition_manager)->fn_0076d940(*(s32 *)(fixture + 20)) == 0 && abs(offset) < 2) {
                                                        value_10 = *(s8 *)value_11;
                                                        if (value_10 != 0 && value_10 != 1) {
                                                            value_7 = *(s32 *)(item + 28);
                                                            value_9 = *(s32 *)(value_7 + 83);
                                                            if (value_9 != nation_2) {
                                                                value_8 = *(s32 *)(*(s32 *)(item + 32) + 83);
                                                                if (value_8 != nation_2 && value_9 != nation && value_8 != nation) {
                                                                    goto L144_l;
                                                                }
                                                            }
                                                            if ((*(s16 *)(value_7 + 128) > 0x1388 || *(s16 *)(*(s32 *)(item + 32) + 128) > 0x1388) && *(s8 *)(item + 58) < 5) {
                                                                value_6 = g_00adadfc;
                                                                if (value_6 != 0) {
                                                                    value_5 = *(s32 *)(value_6 + *(s32 *)item * 4);
                                                                    if (value_5 != 0 && ((V60_0 *)value_5)->call(item, fixture) != 0) {
                                                                        goto L134_l;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    goto L144_l;
                                                }
                                            }
                                        L136_l:;
                                            ;
                                            if (*(s16 *)(*(s32 *)(fixture + 28) + 128) <= 0x1388 && *(s16 *)(*(s32 *)(fixture + 32) + 128) <= 0x1388) {
                                                goto L144_l;
                                            }
                                            value_4 = g_00adadfc;
                                            if (value_4 != 0) {
                                                value_3 = *(s32 *)(value_4 + *(s32 *)fixture * 4);
                                                if (value_3 != 0 && ((V60_0 *)value_3)->call(fixture, item) != 0) {
                                                    if (*(s8 *)(item + 67) == -1) {
                                                        ((T *)conflicts)->append_item(item, 79);
                                                        value_2 = *(s8 *)(item + 58);
                                                        if (value_2 > *(s32 *)codes) {
                                                            goto L143_l;
                                                        }
                                                    } else {
                                                        goto L135_l;
                                                    }
                                                }
                                            }
                                            goto L144_l;
                                        }
                                    L70_l:;
                                        ;
                                        if (*(s8 *)(item + 67) != -1) {
                                            *(s32 *)codes = 22;
                                            goto L144_l;
                                        }
                                        ((T *)conflicts)->append_item(item, 79);
                                        if (*(s8 *)(fixture + 63) != *(s8 *)(item + 63)) {
                                            value_24 = *(s8 *)(item + 58);
                                            if (value_24 == 1) {
                                                if (*(s8 *)(fixture + 58) != value_24) {
                                                    if (value_24 == value_24) {
                                                        goto L94_l;
                                                    }
                                                } else {
                                                    goto L144_l;
                                                }
                                            }
                                        }
                                    L73_l:;
                                        ;
                                    L74_l:;
                                        ;
                                        if (*(s32 *)codes == 0) {
                                            *(s32 *)codes = 20;
                                        }
                                        goto L144_l;
                                    L94_l:;
                                        ;
                                        if (*(s32 *)codes == 0) {
                                            *(s32 *)codes = 1;
                                        }
                                        goto L144_l;
                                    L56_l:;
                                        ;
                                        goto L134_l;
                                    L117_l:;
                                        ;
                                        ((T *)conflicts)->append_item(item, 79);
                                        value_2 = *(s8 *)(item + 58);
                                        if (value_2 > *(s32 *)codes) {
                                            goto L143_l;
                                        }
                                        goto L144_l;
                                    L134_l:;
                                        ;
                                        if (*(s8 *)(item + 67) == -1) {
                                            goto L117_l;
                                        }
                                    L135_l:;
                                        ;
                                        *(s32 *)codes = 22;
                                        goto L144_l;
                                    L143_l:;
                                        ;
                                        *(s32 *)codes = value_2;
                                    L144_l:;
                                        ;
                                        item = ((T *)*(s32 *)text)->next_item();
                                        if (item == 0) {
                                            break;
                                        }
                                    } else {
                                        goto L148_l;
                                    }
                                } else {
                                    goto L148_l;
                                }
                            } else {
                                goto L148_l;
                            }
                        }
                        goto L145_l;
                    L148_l:;
                        ;
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)fix_man_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3272);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                }
            L145_l:;
                ;
                value = o_frame_10__own += 1;
                year = *(s32 *)((u8 *)&result + 2);
            } while (value <= 2);
        }
    }
}
