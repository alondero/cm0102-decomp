#include "game.h"
struct T {
    s32 get_value(s8);  // fn_00785830
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10t19 { u8 gap[0x10]; Date date; u8 rest[0x1]; Held10t19() {} ~Held10t19() {} };
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
namespace here {
    s8 fn_005465a0(s32, s32, s32, s32, s32, s8, s32);
    void fn_00616f20(s8, s32, s32, u8);
}
void before() {}

u32 write_player_report_news(s32 news_item, s32 part, CompText *comp_text)
{
    char out_text[500];
    char out[200];
    char scout_name[200];
    char player_name[200];
    char out_2[200];
    char out_3[2000];
    char out_4[200];
    char out_5[200];
    char out_text_2[200];
    char text[200];
    char text_2[200];
    u8 text_3[5];
    s32 youth;
    PlayerSearch *report;
    s32 assigned_index;
    s32 recipient_index;
    Competition *competition;
    s32 value;
    Person *assigned_scout;
    s32 scout_index;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s8 verdict;
    s32 value_8;
    Nation *nation;
    s32 value_9;
    s8 value_10;
    s32 value_11;
    s32 fixture_index;
    s32 value_12;
    s32 value_13;
    s8 report_index;
    s32 value_14;
    s32 value_15;
    s8 grade;
    s32 value_16;
    s32 value_17;
    s8 stage_title_gender;
    s32 value_18;
    s32 value_19;
    s8 stage_title_gender_2;
    s32 value_20;
    s32 value_21;
    s8 stage_title_gender_3;
    s32 value_22;
    s32 value_23;
    s8 stage_title_gender_4;
    s32 value_24;
    s32 value_25;
    s8 stage_title_gender_5;
    s32 value_26;
    s32 value_27;
    s8 stage_title_gender_6;
    s32 value_28;
    s32 value_29;
    s8 stage_title_gender_7;
    s32 value_30;
    s32 value_31;
    s8 stage_title_gender_8;
    s32 value_32;
    s32 value_33;
    s8 stage_title_gender_9;
    s32 value_34;
    s32 value_35;
    s8 stage_title_gender_10;
    s8 value_36;
    s8 value_37;
    s32 round_id;
    s32 stage_id;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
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
    s8 value_59;
    s8 value_60;
    s8 value_61;
    s8 value_62;
    s32 round_id_2;
    s32 stage_id_2;
    s8 value_63;
    s8 value_64;
    s8 value_65;
    s8 value_66;
    s32 round_id_3;
    s32 stage_id_3;
    s8 value_67;
    s8 value_68;
    s8 value_69;
    s8 value_70;
    s32 round_id_4;
    s32 stage_id_4;
    s8 value_71;
    s8 value_72;
    s8 value_73;
    s8 value_74;
    s32 round_id_5;
    s32 stage_id_5;
    s8 value_75;
    s8 value_76;
    s8 value_77;
    s8 value_78;
    s32 round_id_6;
    s32 stage_id_6;
    s8 value_79;
    s8 value_80;
    s8 value_81;
    s8 value_82;
    s32 round_id_7;
    s32 stage_id_7;
    s8 value_83;
    s8 value_84;
    s8 value_85;
    s8 value_86;
    s32 round_id_8;
    s32 stage_id_8;
    s8 value_87;
    s8 value_88;
    s8 value_89;
    s8 value_90;
    s32 round_id_9;
    s32 stage_id_9;
    s8 value_91;
    s8 value_92;
    s8 value_93;
    s8 value_94;
    s32 second_extra;
    s32 first_extra;
    s8 value_95;
    s8 value_96;
    s8 low_goals;
    s8 high_goals;
    s8 home_goals;
    s32 has_match;
    s32 value_97;
    s32 person_index;
    s32 report_type;
    s8 unused;
    s8 unused_2;
    s8 unused_3;
    s8 unused_4;
    s8 unused_5;
    s8 unused_6;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s8 unused_11;
    s8 unused_12;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    s8 unused_17;
    s8 unused_18;
    Held10 o_frame_2c;
    Held10t19 held10t19;
    Held0t1f held0t1f;
    *(s8 *)&out_text = 0;
    *(s8 *)&out_3 = 0;
    if (news_item == 0 || comp_text == 0) {
        REPORT_ERROR(player_search_source, 0x161b);
        return 0;
    }
    *(s8 *)text_3 = 1;
    *(s8 *)&text_3[1] = ((T *)news_item)->get_value(0);
    read_person_record(news_item, (u32)text_3, (u32)&o_frame_2c);
    report_index = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    person_index = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    read_person_record(news_item, (u32)text_3, (u32)&held10t19);
    fixture_index = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    verdict = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_7 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_3 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    *(s8 *)((u8 *)&held10t19 + 24) = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    youth = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    has_match = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_38 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_4 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_10 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_8 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_15 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_14 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    if (has_match != 0) {
        read_match_record(news_item, (u32)text_3, (u32)&held0t1f);
    }
    report_type = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    value_97 = ((T *)news_item)->get_value((*(s8 *)text_3)++);
    ((CompUtil *)comp_text)->clear_comp_text();
    format_name_by_indexes((Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), player_name, 200, 5, *(s32 *)((u8 *)&held10t19 + 12));
    format_name_by_indexes((Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), text_2, 200, 1, *(s32 *)((u8 *)&held10t19 + 12));
    if (part != 0) {
        format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), text, 200, 1, *(s32 *)((u8 *)&o_frame_2c + 12));
        format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), scout_name, 200, 5, *(s32 *)((u8 *)&o_frame_2c + 12));
        *(s8 *)&text_3[1] = format_position_noun(person_index, out_text_2, 200, 1);
        grade = verdict;
        if (report_type == 0x420e9) {
            if (verdict != 5 && verdict != 4) {
                grade = verdict;
                if (verdict != 3) {
                    goto L10_l;
                }
            }
            *(s8 *)&text_3[1] = here::fn_005465a0(*(s32 *)((u8 *)&held10t19 + 12), person_index, value_97, (u32)out_text_2, 200, *(s8 *)&text_3[1], 1);
            grade = verdict;
        }
    L10_l:;
        ;
        if (has_match != 0) {
            home_goals = *(s8 *)((u8 *)&held0t1f + 25);
            high_goals = *(s8 *)((u8 *)&held0t1f + 26);
            low_goals = home_goals;
            if (home_goals >= high_goals) {
                low_goals = high_goals;
            }
            if (home_goals > high_goals) {
                high_goals = home_goals;
            }
            print_to_text(out_4, (char *)(u8 *)&g_0098c114, high_goals, low_goals);
            if (verdict != 5) {
                if (verdict == 4) {
                    if (value_7 == 5) {
                        goto L208_l;
                    }
                } else {
                    if (verdict == 3) {
                        if (value_7 == 5) {
                            goto L18_l;
                        }
                    } else if (value_7 == 5) {
                        first_extra = *(s32 *)((u8 *)&held0t1f + 12);
                        second_extra = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)first_extra == 0 && (s16)second_extra == 0) {
                            if (value_38 == 0) {
                                value_96 = *(s8 *)((u8 *)&held0t1f + 25);
                                value_95 = *(s8 *)((u8 *)&held0t1f + 26);
                                value_57 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_58 = value_57 * 9;
                                if (value_96 > value_95) {
                                    format_text(out_3, (char *)(u8 *)&g_00a74d84, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 55), *(s8 *)(value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 4);
                                    goto L246_l;
                                }
                                if (value_96 == value_95) {
                                    format_text(out_3, (char *)(u8 *)&g_00a74cb0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 55), *(s8 *)(value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 4);
                                    goto L246_l;
                                }
                                format_text(out_3, (char *)(u8 *)&g_00a74bd8, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 55), *(s8 *)(value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_57 * 5 + *(s32 *)(u8 *)&clubs + value_58 * 64 + 4);
                                goto L246_l;
                            }
                        } else if (value_38 == 0) {
                            format_competition_stage_title(0, first_extra, second_extra, 1, out_5, 200);
                            if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_10 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            goto L47_l;
                        }
                        format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                        stage_title_gender_10 = 100;
                    L47_l:;
                        ;
                        value_94 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_93 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_34 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_35 = value_34 * 9;
                        if (value_94 > value_93) {
                            format_text(out_3, (char *)(u8 *)&g_00a74aec, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_10, *(s8 *)(value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 55), *(s8 *)(value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 4);
                            goto L289_l;
                        }
                        if (value_94 == value_93) {
                            format_text(out_3, (char *)(u8 *)&g_00a74a08, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_10, *(s8 *)(value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 55), *(s8 *)(value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 4);
                            goto L289_l;
                        }
                        format_text(out_3, (char *)(u8 *)&g_00a74920, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_10, *(s8 *)(value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 55), *(s8 *)(value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_34 * 5 + *(s32 *)(u8 *)&clubs + value_35 * 64 + 4);
                        goto L289_l;
                    }
                    if (value_7 == 4) {
                        stage_id_9 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_9 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_9 == 0 && (s16)round_id_9 == 0) {
                            if (value_38 == 0) {
                                value_92 = *(s8 *)((u8 *)&held0t1f + 25);
                                value_91 = *(s8 *)((u8 *)&held0t1f + 26);
                                value_55 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_56 = value_55 * 9;
                                if (value_92 > value_91) {
                                    format_text(out_3, (char *)(u8 *)&g_00a74e58, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 55), *(s8 *)(value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 4);
                                    goto L246_l;
                                }
                                if (value_92 == value_91) {
                                    format_text(out_3, (char *)(u8 *)&g_00a74854, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 55), *(s8 *)(value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 4);
                                    goto L246_l;
                                }
                                format_text(out_3, (char *)(u8 *)&g_00a74780, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 55), *(s8 *)(value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_55 * 5 + *(s32 *)(u8 *)&clubs + value_56 * 64 + 4);
                                goto L246_l;
                            }
                        } else if (value_38 == 0) {
                            format_competition_stage_title(0, stage_id_9, round_id_9, 1, out_5, 200);
                            if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_9 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            goto L62_l;
                        }
                        format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                        stage_title_gender_9 = 100;
                    L62_l:;
                        ;
                        value_90 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_89 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_32 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_33 = value_32 * 9;
                        if (value_90 > value_89) {
                            format_text(out_3, (char *)(u8 *)&g_00a746a0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_9, *(s8 *)(value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 55), *(s8 *)(value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 4);
                            goto L289_l;
                        }
                        if (value_90 == value_89) {
                            format_text(out_3, (char *)(u8 *)&g_00a745c4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_9, *(s8 *)(value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 55), *(s8 *)(value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 4);
                            goto L289_l;
                        }
                        format_text(out_3, (char *)(u8 *)&g_00a744e4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_9, *(s8 *)(value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 55), *(s8 *)(value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_32 * 5 + *(s32 *)(u8 *)&clubs + value_33 * 64 + 4);
                        goto L289_l;
                    }
                    if (verdict == 3) {
                        stage_id_8 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_8 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_8 == 0 && (s16)round_id_8 == 0) {
                            if (value_38 == 0) {
                                value_88 = *(s8 *)((u8 *)&held0t1f + 25);
                                value_87 = *(s8 *)((u8 *)&held0t1f + 26);
                                value_53 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_54 = value_53 * 9;
                                if (value_88 > value_87) {
                                    format_text(out_3, (char *)(u8 *)&g_00a74424, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 55), *(s8 *)(value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 4);
                                    goto L246_l;
                                }
                                if (value_88 == value_87) {
                                    format_text(out_3, (char *)(u8 *)&g_00a74364, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 55), *(s8 *)(value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 4);
                                    goto L246_l;
                                }
                                format_text(out_3, (char *)(u8 *)&g_00a742a0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 55), *(s8 *)(value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_53 * 5 + *(s32 *)(u8 *)&clubs + value_54 * 64 + 4);
                                goto L246_l;
                            }
                        } else if (value_38 == 0) {
                            format_competition_stage_title(0, stage_id_8, round_id_8, 1, out_5, 200);
                            if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_8 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            goto L83_l;
                        }
                        format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                        stage_title_gender_8 = 100;
                    L83_l:;
                        ;
                        value_86 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_85 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_30 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_31 = value_30 * 9;
                        if (value_86 > value_85) {
                            format_text(out_3, (char *)(u8 *)&g_00a741d0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_8, *(s8 *)(value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 55), *(s8 *)(value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 4);
                            goto L289_l;
                        }
                        if (value_86 == value_85) {
                            format_text(out_3, (char *)(u8 *)&g_00a74104, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_8, *(s8 *)(value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 55), *(s8 *)(value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 4);
                            goto L289_l;
                        }
                        format_text(out_3, (char *)(u8 *)&g_00a74030, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_8, *(s8 *)(value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 55), *(s8 *)(value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_30 * 5 + *(s32 *)(u8 *)&clubs + value_31 * 64 + 4);
                        goto L289_l;
                    }
                    if (verdict == 2) {
                        stage_id_7 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_7 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_7 == 0 && (s16)round_id_7 == 0) {
                            if (value_38 == 0) {
                                value_84 = *(s8 *)((u8 *)&held0t1f + 25);
                                value_83 = *(s8 *)((u8 *)&held0t1f + 26);
                                value_51 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_52 = value_51 * 9;
                                if (value_84 > value_83) {
                                    format_text(out_3, (char *)(u8 *)&g_00a73f4c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 55), *(s8 *)(value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 4);
                                    goto L246_l;
                                }
                                if (value_84 == value_83) {
                                    format_text(out_3, (char *)(u8 *)&g_00a73e68, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 55), *(s8 *)(value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 4);
                                    goto L246_l;
                                }
                                format_text(out_3, (char *)(u8 *)&g_00a73d80, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 55), *(s8 *)(value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_51 * 5 + *(s32 *)(u8 *)&clubs + value_52 * 64 + 4);
                                goto L246_l;
                            }
                        } else if (value_38 == 0) {
                            format_competition_stage_title(0, stage_id_7, round_id_7, 1, out_5, 200);
                            if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_7 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            goto L104_l;
                        }
                        format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                        stage_title_gender_7 = 100;
                    L104_l:;
                        ;
                        value_82 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_81 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_28 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_29 = value_28 * 9;
                        if (value_82 > value_81) {
                            format_text(out_3, (char *)(u8 *)&g_00a73c8c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_7, *(s8 *)(value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 55), *(s8 *)(value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 4);
                            goto L289_l;
                        }
                        if (value_82 == value_81) {
                            format_text(out_3, (char *)(u8 *)&g_00a73b9c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_7, *(s8 *)(value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 55), *(s8 *)(value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 4);
                            goto L289_l;
                        }
                        format_text(out_3, (char *)(u8 *)&g_00a73aa4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_7, *(s8 *)(value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 55), *(s8 *)(value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_28 * 5 + *(s32 *)(u8 *)&clubs + value_29 * 64 + 4);
                        goto L289_l;
                    }
                    if (value_7 == 3) {
                        stage_id_6 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_6 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_6 == 0 && (s16)round_id_6 == 0) {
                            if (value_38 == 0) {
                                value_80 = *(s8 *)((u8 *)&held0t1f + 25);
                                value_79 = *(s8 *)((u8 *)&held0t1f + 26);
                                value_49 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_50 = value_49 * 9;
                                if (value_80 > value_79) {
                                    format_text(out_3, (char *)(u8 *)&g_00a739e0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 55), *(s8 *)(value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 4);
                                    goto L246_l;
                                }
                                if (value_80 == value_79) {
                                    format_text(out_3, (char *)(u8 *)&g_00a73920, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 55), *(s8 *)(value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 4);
                                    goto L246_l;
                                }
                                format_text(out_3, (char *)(u8 *)&g_00a73858, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 55), *(s8 *)(value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_49 * 5 + *(s32 *)(u8 *)&clubs + value_50 * 64 + 4);
                                goto L246_l;
                            }
                        } else if (value_38 == 0) {
                            format_competition_stage_title(0, stage_id_6, round_id_6, 1, out_5, 200);
                            if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_6 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            goto L125_l;
                        }
                        format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                        stage_title_gender_6 = 100;
                    L125_l:;
                        ;
                        value_78 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_77 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_26 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_27 = value_26 * 9;
                        if (value_78 > value_77) {
                            format_text(out_3, (char *)(u8 *)&g_00a73784, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_6, *(s8 *)(value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 55), *(s8 *)(value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 4);
                            goto L289_l;
                        }
                        if (value_78 == value_77) {
                            format_text(out_3, (char *)(u8 *)&g_00a736b4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_6, *(s8 *)(value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 55), *(s8 *)(value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 4);
                            goto L289_l;
                        }
                        format_text(out_3, (char *)(u8 *)&g_00a735e0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_6, *(s8 *)(value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 55), *(s8 *)(value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_26 * 5 + *(s32 *)(u8 *)&clubs + value_27 * 64 + 4);
                        goto L289_l;
                    }
                    if (verdict == 0) {
                        if (value_7 == 2) {
                            stage_id_5 = *(s32 *)((u8 *)&held0t1f + 12);
                            round_id_5 = *(s32 *)((u8 *)&held0t1f + 14);
                            if ((s16)stage_id_5 == 0 && (s16)round_id_5 == 0) {
                                if (value_38 == 0) {
                                    value_76 = *(s8 *)((u8 *)&held0t1f + 25);
                                    value_75 = *(s8 *)((u8 *)&held0t1f + 26);
                                    value_47 = *(s32 *)((u8 *)&held0t1f + 21);
                                    value_48 = value_47 * 9;
                                    if (value_76 > value_75) {
                                        format_text(out_3, (char *)(u8 *)&g_00a734fc, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 55), *(s8 *)(value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 4);
                                        goto L246_l;
                                    }
                                    if (value_76 == value_75) {
                                        format_text(out_3, (char *)(u8 *)&g_00a73418, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 55), *(s8 *)(value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 4);
                                        goto L246_l;
                                    }
                                    format_text(out_3, (char *)(u8 *)&g_00a73330, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 55), *(s8 *)(value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_47 * 5 + *(s32 *)(u8 *)&clubs + value_48 * 64 + 4);
                                    goto L246_l;
                                }
                            } else if (value_38 == 0) {
                                format_competition_stage_title(0, stage_id_5, round_id_5, 1, out_5, 200);
                                if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                                    *(s8 *)&out_5 = 102;
                                }
                                stage_title_gender_5 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                                goto L147_l;
                            }
                            format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                            stage_title_gender_5 = 100;
                        L147_l:;
                            ;
                            value_74 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_73 = *(s8 *)((u8 *)&held0t1f + 26);
                            value_24 = *(s32 *)((u8 *)&held0t1f + 21);
                            value_25 = value_24 * 9;
                            if (value_74 > value_73) {
                                format_text(out_3, (char *)(u8 *)&g_00a7323c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_5, *(s8 *)(value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 55), *(s8 *)(value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 4);
                                goto L289_l;
                            }
                            if (value_74 == value_73) {
                                format_text(out_3, (char *)(u8 *)&g_00a73148, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_5, *(s8 *)(value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 55), *(s8 *)(value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 4);
                                goto L289_l;
                            }
                            format_text(out_3, (char *)(u8 *)&g_00a73050, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_5, *(s8 *)(value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 55), *(s8 *)(value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_24 * 5 + *(s32 *)(u8 *)&clubs + value_25 * 64 + 4);
                            goto L289_l;
                        }
                    } else if (verdict == 1) {
                        stage_id_4 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_4 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_4 == 0 && (s16)round_id_4 == 0) {
                            if (value_38 == 0) {
                                value_72 = *(s8 *)((u8 *)&held0t1f + 25);
                                value_71 = *(s8 *)((u8 *)&held0t1f + 26);
                                value_45 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_46 = value_45 * 9;
                                if (value_72 > value_71) {
                                    format_text(out_3, (char *)(u8 *)&g_00a72f80, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 55), *(s8 *)(value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 4);
                                    goto L246_l;
                                }
                                if (value_72 == value_71) {
                                    format_text(out_3, (char *)(u8 *)&g_00a72eb0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 55), *(s8 *)(value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 4);
                                    goto L246_l;
                                }
                                format_text(out_3, (char *)(u8 *)&g_00a72ddc, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 55), *(s8 *)(value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_45 * 5 + *(s32 *)(u8 *)&clubs + value_46 * 64 + 4);
                                goto L246_l;
                            }
                        } else if (value_38 == 0) {
                            format_competition_stage_title(0, stage_id_4, round_id_4, 1, out_5, 200);
                            if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_4 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            goto L168_l;
                        }
                        format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                        stage_title_gender_4 = 100;
                    L168_l:;
                        ;
                        value_70 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_69 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_22 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_23 = value_22 * 9;
                        if (value_70 > value_69) {
                            format_text(out_3, (char *)(u8 *)&g_00a72cfc, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_4, *(s8 *)(value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 55), *(s8 *)(value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 4);
                            goto L289_l;
                        }
                        if (value_70 == value_69) {
                            format_text(out_3, (char *)(u8 *)&g_00a72c20, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_4, *(s8 *)(value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 55), *(s8 *)(value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 4);
                            goto L289_l;
                        }
                        format_text(out_3, (char *)(u8 *)&g_00a72b3c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_4, *(s8 *)(value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 55), *(s8 *)(value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_22 * 5 + *(s32 *)(u8 *)&clubs + value_23 * 64 + 4);
                        goto L289_l;
                    }
                    stage_id_3 = *(s32 *)((u8 *)&held0t1f + 12);
                    round_id_3 = *(s32 *)((u8 *)&held0t1f + 14);
                    if ((s16)stage_id_3 == 0 && (s16)round_id_3 == 0) {
                        if (value_38 == 0) {
                            value_68 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_67 = *(s8 *)((u8 *)&held0t1f + 26);
                            value_43 = *(s32 *)((u8 *)&held0t1f + 21);
                            value_44 = value_43 * 9;
                            if (value_68 > value_67) {
                                format_text(out_3, (char *)(u8 *)&g_00a72a5c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 55), *(s8 *)(value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 4);
                                goto L246_l;
                            }
                            if (value_68 == value_67) {
                                format_text(out_3, (char *)(u8 *)&g_00a72980, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 55), *(s8 *)(value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 4);
                                goto L246_l;
                            }
                            format_text(out_3, (char *)(u8 *)&g_00a728a0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 55), *(s8 *)(value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_43 * 5 + *(s32 *)(u8 *)&clubs + value_44 * 64 + 4);
                            goto L246_l;
                        }
                    } else if (value_38 == 0) {
                        format_competition_stage_title(0, stage_id_3, round_id_3, 1, out_5, 200);
                        if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                            *(s8 *)&out_5 = 102;
                        }
                        stage_title_gender_3 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                        goto L188_l;
                    }
                    format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                    stage_title_gender_3 = 100;
                L188_l:;
                    ;
                    value_66 = *(s8 *)((u8 *)&held0t1f + 25);
                    value_65 = *(s8 *)((u8 *)&held0t1f + 26);
                    value_20 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_21 = value_20 * 9;
                    if (value_66 > value_65) {
                        format_text(out_3, (char *)(u8 *)&g_00a727b0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_3, *(s8 *)(value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 55), *(s8 *)(value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 4);
                        goto L289_l;
                    }
                    if (value_66 == value_65) {
                        format_text(out_3, (char *)(u8 *)&g_00a726c4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_3, *(s8 *)(value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 55), *(s8 *)(value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 4);
                        goto L289_l;
                    }
                    format_text(out_3, (char *)(u8 *)&g_00a725d4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_3, *(s8 *)(value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 55), *(s8 *)(value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_20 * 5 + *(s32 *)(u8 *)&clubs + value_21 * 64 + 4);
                    goto L289_l;
                }
            L18_l:;
                ;
                stage_id_2 = *(s32 *)((u8 *)&held0t1f + 12);
                round_id_2 = *(s32 *)((u8 *)&held0t1f + 14);
                if ((s16)stage_id_2 == 0 && (s16)round_id_2 == 0) {
                    if (value_38 == 0) {
                        value_64 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_63 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_41 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_42 = value_41 * 9;
                        if (value_64 > value_63) {
                            format_text(out_3, (char *)(u8 *)&g_00a74f28, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 55), *(s8 *)(value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 4);
                            goto L246_l;
                        }
                        if (value_64 == value_63) {
                            format_text(out_3, (char *)(u8 *)&g_00a72510, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 55), *(s8 *)(value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 4);
                            goto L246_l;
                        }
                        format_text(out_3, (char *)(u8 *)&g_00a72448, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 55), *(s8 *)(value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_41 * 5 + *(s32 *)(u8 *)&clubs + value_42 * 64 + 4);
                        goto L246_l;
                    }
                } else if (value_38 == 0) {
                    format_competition_stage_title(0, stage_id_2, round_id_2, 1, out_5, 200);
                    if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                        *(s8 *)&out_5 = 102;
                    }
                    stage_title_gender_2 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                    goto L203_l;
                }
                format_text(out_5, (char *)(u8 *)&g_00a74bd0);
                stage_title_gender_2 = 100;
            L203_l:;
                ;
                value_62 = *(s8 *)((u8 *)&held0t1f + 25);
                value_61 = *(s8 *)((u8 *)&held0t1f + 26);
                value_18 = *(s32 *)((u8 *)&held0t1f + 21);
                value_19 = value_18 * 9;
                if (value_62 > value_61) {
                    format_text(out_3, (char *)(u8 *)&g_00a72374, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_2, *(s8 *)(value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 55), *(s8 *)(value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 4);
                    goto L289_l;
                }
                if (value_62 == value_61) {
                    format_text(out_3, (char *)(u8 *)&g_00a722a4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_2, *(s8 *)(value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 55), *(s8 *)(value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 4);
                    goto L289_l;
                }
                format_text(out_3, (char *)(u8 *)&g_00a721cc, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender_2, *(s8 *)(value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 55), *(s8 *)(value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_18 * 5 + *(s32 *)(u8 *)&clubs + value_19 * 64 + 4);
                goto L289_l;
            }
        L208_l:;
            ;
            stage_id = *(s32 *)((u8 *)&held0t1f + 12);
            round_id = *(s32 *)((u8 *)&held0t1f + 14);
            if ((s16)stage_id == 0 && (s16)round_id == 0) {
                if (value_38 == 0) {
                    value_60 = *(s8 *)((u8 *)&held0t1f + 25);
                    value_59 = *(s8 *)((u8 *)&held0t1f + 26);
                    value_39 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_40 = value_39 * 9;
                    if (value_60 > value_59) {
                        format_text(out_3, (char *)(u8 *)&g_00a72100, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 55), *(s8 *)(value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 4);
                        goto L246_l;
                    }
                    if (value_60 == value_59) {
                        format_text(out_3, (char *)(u8 *)&g_00a72038, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 55), *(s8 *)(value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 4);
                        goto L246_l;
                    }
                    format_text(out_3, (char *)(u8 *)&g_00a71f6c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 55), *(s8 *)(value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, value_39 * 5 + *(s32 *)(u8 *)&clubs + value_40 * 64 + 4);
                    goto L246_l;
                }
            } else if (value_38 == 0) {
                format_competition_stage_title(0, stage_id, round_id, 1, out_5, 200);
                if (strcmp(out_5, (char *)(u8 *)&g_009db958) == 0) {
                    *(s8 *)&out_5 = 102;
                }
                stage_title_gender = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                goto L254_l;
            }
            format_text(out_5, (char *)(u8 *)&g_00a74bd0);
            stage_title_gender = 100;
        L254_l:;
            ;
            value_37 = *(s8 *)((u8 *)&held0t1f + 25);
            value_36 = *(s8 *)((u8 *)&held0t1f + 26);
            value_16 = *(s32 *)((u8 *)&held0t1f + 21);
            value_17 = value_16 * 9;
            if (value_37 > value_36) {
                format_text(out_3, (char *)(u8 *)&g_00a71e94, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender, *(s8 *)(value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 55), *(s8 *)(value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 4);
                goto L289_l;
            }
            if (value_37 == value_36) {
                format_text(out_3, (char *)(u8 *)&g_00a71dbc, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender, *(s8 *)(value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 55), *(s8 *)(value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 4);
                goto L289_l;
            }
            format_text(out_3, (char *)(u8 *)&g_00a71ce0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 55), stage_title_gender, *(s8 *)(value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 55), *(s8 *)(value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4, out_4, out_5, value_16 * 5 + *(s32 *)(u8 *)&clubs + value_17 * 64 + 4);
            goto L289_l;
        L246_l:;
            ;
            comp_text->set_text(out_3);
            goto L290_l;
        L289_l:;
            ;
            comp_text->set_text(out_3);
            comp_text->add_replacement(out_5, 2000, *(s32 *)((u8 *)&held0t1f + 8) * 107 + *(s32 *)&competitions);
        L290_l:;
            ;
            comp_text->add_replacement((char *)(*(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581 + 4), 2005, *(s32 *)(u8 *)&clubs + *(s32 *)((u8 *)&held0t1f + 17) * 581);
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
                comp_text->add_replacement(out_4, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
            value_12 = *(s32 *)((u8 *)&held0t1f + 21);
            value_11 = value_12 * 145;
            value_13 = *(s32 *)(u8 *)&clubs + value_12;
        } else {
            if (grade == 5) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a71c60, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a71bf0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (value_7 == 5) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a71b60, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a71ae0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 4) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a71a64, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a719fc, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (value_7 == 4) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a71970, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a718f8, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 3) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a71874, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a71804, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (value_7 == 3) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a7177c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a71708, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 2) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a7167c, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a71600, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (value_7 == 2) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a71564, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a714dc, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 1) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)(u8 *)&g_00a71454, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
                } else {
                    format_text(out_3, (char *)(u8 *)&g_00a713e0, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (fixture_index > -1) {
                format_text(out_3, (char *)(u8 *)&g_00a71354, *(s8 *)&text_3[1], *(s8 *)&text_3[1], *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), *(s8 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 55), text, report_index, out_text_2, text_2, *(s32 *)(u8 *)&clubs + fixture_index * 581 + 4);
            } else {
                format_text(out_3, (char *)(u8 *)&g_00a712d8, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
            }
            if (fixture_index != -1 && ((s16)value_15 != 0 || (s16)value_14 != (s16)value_15)) {
                describe_personality(value_15, value_14, *(s16 *)(*(s32 *)(u8 *)&clubs + fixture_index * 581 + 128), report_index, out_text, scout_name, player_name);
                if (*(s8 *)&out_text != 0) {
                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&two_string_format, out_3, out_text);
                } else {
                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&string_format, out_3);
                }
            } else {
                print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&string_format, out_3);
            }
            comp_text->set_text((char *)(u8 *)&text_buffer);
            if (fixture_index > -1) {
                value_11 = fixture_index * 145;
                value_13 = *(s32 *)(u8 *)&clubs + fixture_index;
            } else {
                goto L367_l;
            }
        }
        comp_text->add_replacement((char *)(value_13 + value_11 * 4 + 4), 2005, value_13 + value_11 * 4);
    L367_l:;
        ;
        switch (value_10) {
        default:
            *(s8 *)(u8 *)&text_buffer = 0;
            goto L391_l;
        case 2:
            nation = (Nation *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t19 + 12) * 110 + 30);
            value_9 = *(s32 *)nation;
            if (value_9 != g_009cf2e4 && value_9 != g_009cf510 && value_9 != g_009cf45c && value_9 != g_009cf3e4) {
                get_nation_adjective(nation, out, 200, 21);
            } else {
                format_text(out, (char *)(u8 *)&g_00a712ac, (u8 *)&empty_text);
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a71224, 100, 100, player_name, out);
            break;
        case 1:
            if (value_8 != 0) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a711d0);
            } else if (verdict != 5 && verdict != 4 && value_7 != 5 && value_7 != 4) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a71180);
            } else {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a71124);
            }
            break;
        }
        if (*(s8 *)(u8 *)&text_buffer != 0) {
            comp_text->append_text((char *)(u8 *)&text_buffer);
        }
    L391_l:;
        ;
        value_6 = *(s32 *)((u8 *)&o_frame_2c + 12);
        if (value_6 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_6 * 110), (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)(u32)((u8 *)&o_frame_2c + 16)) != 0) {
            comp_text->add_replacement(text, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_2c + 12) * 110);
            comp_text->add_replacement(scout_name, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_2c + 12) * 110);
        }
        value_5 = *(s32 *)((u8 *)&held10t19 + 12);
        if (value_5 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_5 * 110), (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)(u32)((u8 *)&held10t19 + 16)) != 0) {
            comp_text->add_replacement(text_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t19 + 12) * 110);
            comp_text->add_replacement(player_name, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t19 + 12) * 110);
            return 1;
        }
    } else {
        if (value_4 != 0) {
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a710f4, player_name);
        } else {
            if (value_3 > -1) {
                value_2 = value_3 * 290;
                get_nation_adjective((Nation *)(value_2 + g_00ae23a8), out_2, 200, 1);
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a710c0, *(s8 *)(value_2 + g_00ae23a8 + 55), *(s8 *)(value_2 + g_00ae23a8 + 55), out_2);
            } else if (*(s8 *)((u8 *)&held10t19 + 24) > -1) {
                here::fn_00616f20(*(s8 *)((u8 *)&held10t19 + 24), (u32)out_2, 200, 1);
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a7108c, 100, 100, out_2);
            } else {
                if (value > -1) {
                    competition = (Competition *)(value * 107 + *(s32 *)&competitions);
                    strcpy(out_2, competition->name);
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a71058, competition->name_gender, competition->name_gender, out_2);
                    comp_text->set_text((char *)(u8 *)&text_buffer);
                    recipient_index = *(s32 *)((u8 *)&o_frame_2c + 12);
                    if (recipient_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + recipient_index * 110), (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)(u32)((u8 *)&o_frame_2c + 16)) != 0) {
                        report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&text_3[1], 0);
                        goto L417_l;
                    }
                    goto L427_l;
                }
                if (youth != 0) {
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a7103c);
                } else {
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00a71028);
                }
                goto L426_l;
            }
            comp_text->set_text((char *)(u8 *)&text_buffer);
            scout_index = *(s32 *)((u8 *)&o_frame_2c + 12);
            if (scout_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index * 110), (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)(u32)((u8 *)&o_frame_2c + 16)) != 0) {
                report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&text_3[1], 0);
            } else {
                goto L427_l;
            }
        L417_l:;
            ;
            assigned_index = report->scout_index;
            if (assigned_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + assigned_index * 110), report->field_174, report->field_178, report->field_17c, (CompStats *)((s32)report + 388)) != 0) {
                assigned_scout = (Person *)(*(s32 *)g_00ae23bc + report->scout_index * 110);
            } else {
                assigned_scout = 0;
            }
            if ((s32)assigned_scout == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_2c + 12) * 110) {
                comp_text->add_replacement(out_2, 2020, *(s8 *)&text_3[1]);
                return 1;
            }
            goto L427_l;
        }
    L426_l:;
        ;
        comp_text->set_text((char *)(u8 *)&text_buffer);
    }
L427_l:;
    ;
    return 1;
}
