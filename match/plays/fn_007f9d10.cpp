#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10t24 { u8 gap[0x10]; Date date; u8 rest[0xc]; Held10t24() {} ~Held10t24() {} };
struct fn_00450d40_005a53c0 { u8 body[0x18]; fn_00450d40_005a53c0(); ~fn_00450d40_005a53c0() {} };
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

void ScoutManager::write_scout_report_text(s32 news, s32 wants_body, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[4];
        char text_2[12];
        u8 unused_3[40];
        char text_3[12];
        u8 unused_4[24];
        char text_4[12];
        u8 unused_5[12];
        char out_text[52];
        char text_5[12];
        u8 unused_6[244];
        char arguments[200];
        char text_6[200];
        char out[200];
        char out_2[200];
        char out_text_2[200];
        char arguments_2[200];
        char arguments_3[200];
        char arguments_4[1000];
        char arguments_5[200];
        char text_bdc[200];
        char text_7[200];
        char text_8[200];
        char text_9[200];
        char text_efc[200];
        char text_10[200];
        char out_3[200];
        u8 unused_7[12];
    } frame;
    char frame__1f[13];
    s32 count;
    s32 j;
    s8 i;
    s32 person_field;
    s32 row;
    s32 ground_field;
    s32 away_field;
    s32 home_field;
    s32 person_id;
    s32 has_match;
    s32 value;
    s32 third_value;
    Nation *nation;
    s32 value_2;
    s32 frame__1f_2;
    s8 count_2;
    s32 match_value;
    u32 value_3;
    u32 value_4;
    s32 value_5;
    s8 count_3;
    s8 count_4;
    s8 unused_8;
    s8 value_6;
    u32 value_7;
    s8 count_5;
    s32 value_8;
    s8 count_6;
    s32 value_9;
    s8 count_7;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s8 home_flag;
    s8 stage_title_gender;
    s32 report_kind;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s8 value_28;
    s8 value_29;
    s32 value_30;
    s32 value_31;
    s32 second_value;
    s8 value_32;
    s8 arguments_6;
    s8 value_33;
    s8 arguments_7;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s8 value_38;
    s8 value_39;
    s32 value_40;
    s32 value_41;
    s8 value_42;
    s8 arguments_8;
    s8 value_43;
    s32 trailer;
    s32 club_id;
    s8 value_44;
    s8 value_45;
    s32 comment_code;
    s32 scorer;
    s8 unused_9;
    s8 unused_10;
    s32 index;
    s8 loaded;
    s8 value_46;
    s32 value_47;
    s32 value_48;
    s32 offset;
    s8 unused_11;
    s8 unused_12;
    s8 unused_13;
    s8 value_49;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    s8 unused_17;
    s8 value_50;
    s8 value_51;
    s8 unused_18;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    frame.text[0] = 0;
    Held10t24 o_frame_2c;
    fn_00450d40_005a53c0 o_frame_a0[10];
    Held0t1f held0t1f;
    count = ((NewsObject *)news)->get_value(frame.text[0]++);
    report_kind = ((NewsObject *)news)->get_value(frame.text[0]++);
    read_person_record(news, (u32)frame.text, (u32)&o_frame_2c);
    home_flag = ((NewsObject *)news)->get_value(frame.text[0]++);
    club_id = ((NewsObject *)news)->get_value(frame.text[0]++);
    value_50 = frame.text[0];
    value_51 = value_50 + 1;
    *(s32 *)&frame.text[4] = club_id;
    frame.text[0] = value_51;
    match_value = ((NewsObject *)news)->get_value(value_50);
    read_match_record(news, (u32)frame.text, (u32)&held0t1f);
    has_match = ((NewsObject *)news)->get_value(frame.text[0]++);
    second_value = ((NewsObject *)news)->get_value(frame.text[0]++);
    *(s8 *)&frame__1f = ((NewsObject *)news)->get_value(frame.text[0]++);
    third_value = ((NewsObject *)news)->get_value(frame.text[0]++);
    loaded = 0;
    if (count > 0) {
        index = 0;
        do {
            value_49 = frame.text[0];
            frame.text[0] = value_49 + 1;
            offset = index * 24;
            *(s32 *)((u32)((u8 *)&o_frame_a0 + 12) + offset) = ((NewsObject *)news)->get_value(value_49);
            *(s32 *)((u32)(u8 *)&o_frame_a0 + offset) = ((NewsObject *)news)->get_value(frame.text[0]++);
            *(s32 *)((u32)((u8 *)&o_frame_a0 + 4) + offset) = ((NewsObject *)news)->get_value(frame.text[0]++);
            value_48 = ((NewsObject *)news)->get_value(frame.text[0]++);
            value_47 = *(s32 *)frame.text;
            *(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + offset) = value_48;
            *(s8 *)((u32)frame.text_5 + index) = ((NewsObject *)news)->get_value(value_47) / 8;
            value_46 = frame.text[0];
            frame.text[0] = value_46 + 1;
            loaded++;
            *(s8 *)((u32)frame.text_4 + index) = ((NewsObject *)news)->get_value(value_46) % 8;
            index = loaded;
        } while (index < count);
        club_id = *(s32 *)&frame.text[4];
    }
    comment_code = ((NewsObject *)news)->get_value(frame.text[0]++);
    trailer = ((NewsObject *)news)->get_value(frame.text[0]++);
    format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), frame.text_6, 200, 1, *(s32 *)((u8 *)&o_frame_2c + 12));
    format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), frame.arguments_2, 200, 5, *(s32 *)((u8 *)&o_frame_2c + 12));
    if (wants_body == 0) {
        if (count == 1) {
            if (report_kind == 2) {
                format_text(text_buffer, g_00a7dd2c, frame.arguments_2);
            } else {
                format_text(text_buffer, g_00a710f4, frame.arguments_2);
            }
        } else if (report_kind == 2) {
            format_text(text_buffer, g_00a7dcf8, frame.arguments_2);
        } else {
            format_text(text_buffer, g_00a7dccc, frame.arguments_2);
        }
        comp_text->set_text(text_buffer);
        scorer = *(s32 *)((u8 *)&o_frame_2c + 12);
        if (scorer > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scorer * 110), (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)(u32)((u8 *)&o_frame_2c + 16)) != 0) {
            comp_text->add_replacement(frame.arguments_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_2c + 12) * 110);
        }
    } else {
        frame.text[4] = format_position_noun(club_id, frame.out_text_2, 200, 1);
        if (comment_code != 0x420e9) {
            arguments_7 = frame.text[4];
        } else {
            value_45 = frame.text_5[0];
            if (value_45 != 5 && value_45 != 4 && value_45 != 3) {
                value_44 = frame.text_4[0];
                if (value_44 != 5 && value_44 != 4 && value_44 != 3) {
                    arguments_7 = frame.text[4];
                    goto L27_l;
                }
            }
            frame.text[4] = format_player_description(*(s32 *)((u8 *)&o_frame_2c + 12), club_id, trailer, frame.out_text_2, 200, *(s32 *)&frame.text[4], 1);
            arguments_7 = frame.text[4];
        }
    L27_l:;
        ;
        if (has_match == 0) {
            if (count == 1) {
                format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                format_text(text_buffer, g_00a7dc34, arguments_7, arguments_7, frame.arguments, home_flag, frame.out_text_2, frame.text_6);
            } else {
                write_number_word(count, frame.out_text, 50, 0);
                format_text(text_buffer, g_00a7db94, arguments_7, arguments_7, frame.out_text, home_flag, frame.out_text_2, frame.text_6);
            }
        } else if (*(s16 *)((u8 *)&held0t1f + 12) == 0 && *(s16 *)((u8 *)&held0t1f + 14) == 0 && second_value == 0) {
            value_43 = *(s8 *)((u8 *)&held0t1f + 25);
            arguments_8 = *(s8 *)((u8 *)&held0t1f + 26);
            value_42 = value_43;
            if (value_43 >= arguments_8) {
                value_42 = arguments_8;
            }
            if (value_43 > arguments_8) {
                arguments_8 = value_43;
            }
            print_to_text(frame.out, g_0098c114, arguments_8, value_42);
            value_39 = *(s8 *)((u8 *)&held0t1f + 25);
            value_38 = *(s8 *)((u8 *)&held0t1f + 26);
            if (value_39 > value_38) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    value_40 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_41 = value_40 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, g_00a7dae4, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(value_40 * 5 + (s32)clubs + value_41 * 64 + 55), *(s8 *)(value_40 * 5 + (s32)clubs + value_41 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, value_40 * 5 + (s32)clubs + value_41 * 64 + 4);
                        goto L74_l;
                    }
                    format_text(text_buffer, g_00a7da34, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(value_40 * 5 + (s32)clubs + value_41 * 64 + 55), *(s8 *)(value_40 * 5 + (s32)clubs + value_41 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, value_40 * 5 + (s32)clubs + value_41 * 64 + 4);
                    goto L74_l;
                }
                if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7d954, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7d888, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else if (value_39 == value_38) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    value_36 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_37 = value_36 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, g_00a7d7d8, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(value_36 * 5 + (s32)clubs + value_37 * 64 + 55), *(s8 *)(value_36 * 5 + (s32)clubs + value_37 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, value_36 * 5 + (s32)clubs + value_37 * 64 + 4);
                        goto L74_l;
                    }
                    format_text(text_buffer, g_00a7d728, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(value_36 * 5 + (s32)clubs + value_37 * 64 + 55), *(s8 *)(value_36 * 5 + (s32)clubs + value_37 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, value_36 * 5 + (s32)clubs + value_37 * 64 + 4);
                    goto L74_l;
                }
                if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7d648, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7d57c, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    value_34 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_35 = value_34 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, g_00a7d4c0, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(value_34 * 5 + (s32)clubs + value_35 * 64 + 55), *(s8 *)(value_34 * 5 + (s32)clubs + value_35 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, value_34 * 5 + (s32)clubs + value_35 * 64 + 4);
                        goto L74_l;
                    }
                    format_text(text_buffer, g_00a7d404, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(value_34 * 5 + (s32)clubs + value_35 * 64 + 55), *(s8 *)(value_34 * 5 + (s32)clubs + value_35 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, value_34 * 5 + (s32)clubs + value_35 * 64 + 4);
                    goto L74_l;
                }
                if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7d318, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7d240, arguments_7, arguments_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            }
        } else {
            value_33 = *(s8 *)((u8 *)&held0t1f + 25);
            arguments_6 = *(s8 *)((u8 *)&held0t1f + 26);
            value_32 = value_33;
            if (value_33 >= arguments_6) {
                value_32 = arguments_6;
            }
            if (value_33 > arguments_6) {
                arguments_6 = value_33;
            }
            print_to_text(frame.out, g_0098c114, arguments_6, value_32);
            if (second_value != 0) {
                format_text(frame.out_2, g_00a74bd0);
                stage_title_gender = 100;
            } else {
                format_competition_stage_title(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1, frame.out_2, 200);
                if (strcmp(frame.out_2, g_009db958) == 0) {
                    *(s8 *)(u8 (*)[200])(s32)frame.out_2 = 102;
                }
                stage_title_gender = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
            }
            value_29 = *(s8 *)((u8 *)&held0t1f + 25);
            value_28 = *(s8 *)((u8 *)&held0t1f + 26);
            if (value_29 > value_28) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    value_30 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_31 = value_30 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, g_00a7d180, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(value_30 * 5 + (s32)clubs + value_31 * 64 + 55), *(s8 *)(value_30 * 5 + (s32)clubs + value_31 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, value_30 * 5 + (s32)clubs + value_31 * 64 + 4);
                    } else {
                        format_text(text_buffer, g_00a7d0c0, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(value_30 * 5 + (s32)clubs + value_31 * 64 + 55), *(s8 *)(value_30 * 5 + (s32)clubs + value_31 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, value_30 * 5 + (s32)clubs + value_31 * 64 + 4);
                    }
                } else if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7cfd0, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7cef4, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else if (value_29 == value_28) {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, 1, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    value_26 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_27 = value_26 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, g_00a7ce34, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, stage_title_gender, *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 55), *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, value_26 * 5 + (s32)clubs + value_27 * 64 + 4);
                    } else {
                        format_text(text_buffer, g_00a7cd74, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, stage_title_gender, *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 55), *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, value_26 * 5 + (s32)clubs + value_27 * 64 + 4);
                    }
                } else if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7cc88, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7cbac, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            } else {
                if (count == 1) {
                    format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments, 200, count, *(s32 *)((u8 *)&o_frame_a0 + 12));
                    value_24 = *(s32 *)((u8 *)&held0t1f + 21);
                    value_25 = value_24 * 9;
                    if (report_kind == 2) {
                        format_text(text_buffer, g_00a7cae0, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 55), *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, value_24 * 5 + (s32)clubs + value_25 * 64 + 4);
                    } else {
                        format_text(text_buffer, g_00a7ca14, 100, 100, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 55), *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 55), frame.text_6, frame.arguments, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, value_24 * 5 + (s32)clubs + value_25 * 64 + 4);
                    }
                } else if (report_kind == 2) {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7c918, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                } else {
                    write_number_word(count, frame.out_text, 50, 0);
                    format_text(text_buffer, g_00a7c830, frame.text[4], frame.text[4], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name_gender, frame.out_text, home_flag, frame.out_text_2, frame.text_6, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, frame.out, frame.out_2, clubs[*(s32 *)((u8 *)&held0t1f + 21)].name);
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)&held0t1f + 8)]);
            goto L122_l;
        }
    L74_l:;
        ;
        comp_text->set_text(text_buffer);
    L122_l:;
        ;
        if (count == 1) {
            format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.arguments_3, 200, 5, *(s32 *)((u8 *)&o_frame_a0 + 12));
            value_22 = frame.text_5[0];
            if (value_22 == 5) {
                format_text(text_buffer, g_00a7c800);
                comp_text->append_text(text_buffer);
            } else {
                value_23 = frame.text_4[0];
                if (value_22 >= 3) {
                    if (value_23 == 5) {
                        format_text(text_buffer, g_00a7c7ac);
                        comp_text->append_text(text_buffer);
                        goto L245_l;
                    }
                } else if (value_23 == 5) {
                    format_text(text_buffer, g_00a7c76c);
                    comp_text->append_text(text_buffer);
                    goto L245_l;
                }
                if (value_22 == 4) {
                    format_text(text_buffer, g_00a7c744);
                    comp_text->append_text(text_buffer);
                } else if (frame.text_4[0] == 4) {
                    format_text(text_buffer, g_00a7c70c);
                    comp_text->append_text(text_buffer);
                } else if (value_22 == 3) {
                    format_text(text_buffer, g_00a7c6dc);
                    comp_text->append_text(text_buffer);
                } else if (frame.text_4[0] == 3) {
                    format_text(text_buffer, g_00a7c6ac);
                    comp_text->append_text(text_buffer);
                } else if (value_22 == 2) {
                    format_text(text_buffer, g_00a7c654, frame.arguments_3);
                    comp_text->append_text(text_buffer);
                } else if (frame.text_4[0] == 2) {
                    format_text(text_buffer, g_00a7c5ec, frame.arguments_3);
                    comp_text->append_text(text_buffer);
                } else if (value_22 == 1) {
                    format_text(text_buffer, g_00a7c598, frame.arguments_3);
                    comp_text->append_text(text_buffer);
                } else {
                    format_text(text_buffer, g_00a7c51c, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments_3, clubs[match_value].short_name);
                    comp_text->append_text(text_buffer);
                }
            }
        } else {
            count_6 = 0;
            frame.text_2[10] = 0;
            *(s32 *)frame.text_2 = 0;
            *(s32 *)&frame.text_2[4] = 0;
            *(s16 *)&frame.text_2[8] = 0;
            count_7 = 0;
            if (count > 0) {
                value_9 = 0;
                do {
                    if (*(s8 *)((u32)frame.text_5 + value_9) == 5) {
                        value_21 = frame.text_2[0];
                        *(s8 *)((u32)frame.text_3 + value_9) = 0;
                        frame.text_2[0] = value_21 + 1;
                    } else {
                        value_11 = frame.text_5[0];
                        value_19 = frame.text_4[0];
                        if (value_11 >= 3) {
                            if (value_19 == 5) {
                                value_20 = frame.text_2[1];
                                *(s8 *)((u32)frame.text_3 + value_9) = 1;
                                frame.text_2[1] = value_20 + 1;
                                goto L171_l;
                            }
                        } else if (value_19 == 5) {
                            value_18 = frame.text_2[2];
                            *(s8 *)((u32)frame.text_3 + value_9) = 2;
                            frame.text_2[2] = value_18 + 1;
                            goto L171_l;
                        }
                        if (value_11 == 4) {
                            value_17 = frame.text_2[3];
                            *(s8 *)((u32)frame.text_3 + value_9) = 3;
                            frame.text_2[3] = value_17 + 1;
                        } else if (frame.text_4[0] == 4) {
                            value_16 = frame.text_2[4];
                            *(s8 *)((u32)frame.text_3 + value_9) = frame.text_4[0];
                            frame.text_2[4] = value_16 + 1;
                        } else if (value_11 == 3) {
                            value_15 = frame.text_2[5];
                            *(s8 *)((u32)frame.text_3 + value_9) = 5;
                            frame.text_2[5] = value_15 + 1;
                        } else if (frame.text_4[0] == 3) {
                            value_14 = frame.text_2[6];
                            *(s8 *)((u32)frame.text_3 + value_9) = 6;
                            frame.text_2[6] = value_14 + 1;
                        } else if (value_11 == 2) {
                            value_13 = frame.text_2[7];
                            *(s8 *)((u32)frame.text_3 + value_9) = 7;
                            frame.text_2[7] = value_13 + 1;
                        } else if (frame.text_4[0] == 2) {
                            value_12 = frame.text_2[8];
                            *(s8 *)((u32)frame.text_3 + value_9) = 8;
                            frame.text_2[8] = value_12 + 1;
                        } else if (value_11 == 1) {
                            value_10 = frame.text_2[9];
                            *(s8 *)((u32)frame.text_3 + value_9) = 9;
                            frame.text_2[9] = value_10 + 1;
                        } else {
                            count_6++;
                            *(s8 *)((u32)frame.text_3 + value_9) = 10;
                        }
                    }
                L171_l:;
                    ;
                    count_7++;
                    value_9 = count_7;
                } while (value_9 < count);
                frame.text_2[10] = count_6;
            }
            count_2 = 0;
            *(s32 *)&frame.text[4] = 0;
            do {
                value_6 = *(s8 *)((u32)frame.text_2 + *(s32 *)&frame.text[4]);
                if (value_6 == 1) {
                    count_5 = 0;
                    if (count > 0) {
                        value_8 = 0;
                        do {
                            if (*(s8 *)((u32)frame.text_3 + value_8) == count_2) {
                                format_name_by_indexes((Club *)*(s32 *)((u32)(u8 *)&o_frame_a0 + count_5 * 24), (Club *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 4) + count_5 * 24), (char *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + count_5 * 24), frame.arguments, 200, 1, *(s32 *)((u32)((u8 *)&o_frame_a0 + 12) + count_5 * 24));
                                break;
                            }
                            count_5++;
                            value_8 = count_5;
                        } while (value_8 < count);
                    }
                    value_7 = *(u32 *)&frame.text[4];
                    switch ((s32)value_7) {
                    case 0:
                        format_text(text_buffer, g_00a7c4cc, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 1:
                        format_text(text_buffer, g_00a7c458, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 2:
                        format_text(text_buffer, g_00a7c3f8, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 3:
                        format_text(text_buffer, g_00a7c3b0, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 4:
                        format_text(text_buffer, g_00a7c358, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 5:
                        format_text(text_buffer, g_00a7c308, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 6:
                        format_text(text_buffer, g_00a7c2b8, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 7:
                        format_text(text_buffer, g_00a7c258, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 8:
                        format_text(text_buffer, g_00a7c1e8, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    case 9:
                        format_text(text_buffer, g_00a7c18c, frame.arguments);
                        comp_text->append_text(text_buffer);
                        break;
                    default:
                        format_text(text_buffer, g_00a7c10c, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments, clubs[match_value].short_name);
                        comp_text->append_text(text_buffer);
                        break;
                    }
                } else if (value_6 > 1) {
                    count_4 = 0;
                    count_3 = 0;
                    if (count > 0) {
                        value_5 = 0;
                        do {
                            if (*(s8 *)((u32)frame.text_3 + value_5) == count_2) {
                                format_name_by_indexes((Club *)*(s32 *)((u32)(u8 *)&o_frame_a0 + value_5 * 24), (Club *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 4) + value_5 * 24), (char *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + value_5 * 24), (char *)((u32)frame.arguments_5 + count_4++ * 200), 200, 1, *(s32 *)((u32)((u8 *)&o_frame_a0 + 12) + value_5 * 24));
                            }
                            count_3++;
                            value_5 = count_3;
                        } while (value_5 < count);
                    }
                    value_4 = *(s8 *)((u32)frame.text_2 + *(s32 *)&frame.text[4]) - 2;
                    switch ((s32)value_4) {
                    case 0:
                        format_text(frame.arguments_4, g_00a7c0c0, frame.arguments_5, frame.text_bdc);
                        break;
                    case 1:
                        format_text(frame.arguments_4, g_00a7c04c, frame.arguments_5, frame.text_bdc, frame.text_7);
                        break;
                    case 2:
                        format_text(frame.arguments_4, g_00a7bfb4, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8);
                        break;
                    case 3:
                        format_text(frame.arguments_4, g_00a7bef4, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8, frame.text_9);
                        break;
                    case 4:
                        format_text(frame.arguments_4, g_00a7be04, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8, frame.text_9, frame.text_efc);
                        break;
                    default:
                        format_text(frame.arguments_4, g_00a7bcf0, frame.arguments_5, frame.text_bdc, frame.text_7, frame.text_8, frame.text_9, frame.text_efc, frame.text_10);
                        break;
                    }
                    value_3 = *(u32 *)&frame.text[4];
                    switch ((s32)value_3) {
                    case 0:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7bc78, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7bc0c, frame.arguments_4);
                        }
                        break;
                    case 1:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7bb70, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7bae0, frame.arguments_4);
                        }
                        break;
                    case 2:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7ba58, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b9dc, frame.arguments_4);
                        }
                        break;
                    case 3:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b968, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b904, frame.arguments_4);
                        }
                        break;
                    case 4:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b880, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b80c, frame.arguments_4);
                        }
                        break;
                    case 5:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b798, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b730, frame.arguments_4);
                        }
                        break;
                    case 6:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b6b8, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b64c, frame.arguments_4);
                        }
                        break;
                    case 7:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b5c4, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b548, frame.arguments_4);
                        }
                        break;
                    case 8:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b4a8, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b41c, frame.arguments_4);
                        }
                        break;
                    case 9:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b390, frame.arguments_4);
                        } else {
                            format_text(text_buffer, g_00a7b310, frame.arguments_4);
                        }
                        break;
                    default:
                        if (*(s8 *)((u32)frame.text_2 + value_3) > 2) {
                            format_text(text_buffer, g_00a7b254, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments_4, frame.arguments_2, clubs[match_value].short_name);
                        } else {
                            format_text(text_buffer, g_00a7b190, 100, 100, clubs[match_value].short_name_gender, clubs[match_value].short_name_gender, frame.arguments_4, frame.arguments_2, clubs[match_value].short_name);
                        }
                        break;
                    }
                    comp_text->append_text(text_buffer);
                }
                count_2++;
                *(s32 *)&frame.text[4] += 1;
            } while (count_2 < 11);
        }
    L245_l:;
        ;
        frame__1f_2 = *(s8 *)&frame__1f;
        switch (frame__1f_2) {
        default:
            text_buffer[0] = 0;
            goto L268_l;
        case 2:
            nation = (Nation *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_2c + 12) * 110 + 30);
            value_2 = *(s32 *)nation;
            if (value_2 != g_009cf2e4 && value_2 != g_009cf510 && value_2 != g_009cf45c && value_2 != g_009cf3e4) {
                get_nation_adjective(nation, frame.out_3, 200, 21);
            } else {
                format_text(frame.out_3, g_00a712ac, empty_text);
            }
            format_text(text_buffer, g_00a71224, 100, 100, frame.arguments_2, frame.out_3);
            break;
        case 1:
            if (third_value != 0) {
                if (count == 1) {
                    format_text(text_buffer, g_00a711d0);
                } else {
                    format_text(text_buffer, g_00a7b124, frame.arguments_2);
                    break;
                }
            } else if (count == 1) {
                format_text(text_buffer, g_00a71180);
            } else {
                format_text(text_buffer, g_00a7b0d8);
            }
            break;
        }
        if (text_buffer[0] != 0) {
            comp_text->append_text(text_buffer);
        }
    L268_l:;
        ;
        value = *(s32 *)((u8 *)&o_frame_2c + 12);
        if (value > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value * 110), (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)(u32)((u8 *)&o_frame_2c + 16)) != 0) {
            comp_text->add_replacement(frame.text_6, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_2c + 12) * 110);
            comp_text->add_replacement(frame.arguments_2, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_2c + 12) * 110);
        }
        if (has_match != 0) {
            comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
                comp_text->add_replacement(frame.out, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
            comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        }
        i = 0;
        if (count > 0) {
            j = 0;
            do {
                row = j * 24;
                person_field = (u32)((u8 *)&o_frame_a0 + 12) + row;
                ground_field = (u32)((u8 *)&o_frame_a0 + 8) + row;
                away_field = (u32)((u8 *)&o_frame_a0 + 4) + row;
                home_field = (u32)(u8 *)&o_frame_a0 + row;
                format_name_by_indexes((Club *)*(s32 *)home_field, (Club *)*(s32 *)away_field, (char *)*(s32 *)((u32)((u8 *)&o_frame_a0 + 8) + row), frame.arguments_3, 200, 5, *(s32 *)person_field);
                format_name_by_indexes((Club *)*(s32 *)home_field, (Club *)*(s32 *)away_field, (char *)*(s32 *)ground_field, frame.arguments, 200, 1, *(s32 *)person_field);
                person_id = *(s32 *)person_field;
                if (person_id > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_id * 110), (Club *)*(s32 *)home_field, (Club *)*(s32 *)away_field, (char *)*(s32 *)ground_field, 0) != 0) {
                    comp_text->add_replacement(frame.arguments, 2007, *(s32 *)g_00ae23bc + *(s32 *)person_field * 110);
                    comp_text->add_replacement(frame.arguments_3, 2007, *(s32 *)g_00ae23bc + *(s32 *)person_field * 110);
                }
                i++;
                j = i;
            } while (j < count);
        }
    }
}
