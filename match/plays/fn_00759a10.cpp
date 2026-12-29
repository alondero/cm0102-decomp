#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

char *Media::format_player_clash_news(s32 news, s32 full, CompText *comp_text)
{
    struct Frame {
        u8 unused[2];
        s8 count;
        u8 unused_2[113];
        char arguments[400];
        char text[100];
        char out[500];
        char text_2[400];
        char text_3[400];
        char text_4[400];
        char text_5[400];
        char out_2[5000];
        char out_3[5000];
        char out_4[5000];
        u8 unused_3[12];
    } frame;
    char *result;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *value_5;
    Club *value_6;
    Club *value_7;
    s32 value_8;
    char *value_9;
    Club *value_10;
    Club *value_11;
    s32 value_12;
    s32 value_13;
    char *value_14;
    Club *value_15;
    Club *value_16;
    s32 value_17;
    s32 value_18;
    char *value_19;
    Club *value_20;
    Club *value_21;
    s32 value_22;
    Club *club;
    s32 value_23;
    Club *clubs_2;
    char *name;
    Club *other_club;
    s32 value_24;
    s32 value_25;
    s32 name_2;
    s32 name_3;
    s32 name_gender;
    s32 name_gender_2;
    s32 value_26;
    s32 name_4;
    s32 name_5;
    s32 name_gender_3;
    s32 name_gender_4;
    s32 value_27;
    char *result_2;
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
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    s8 unused_22;
    s8 unused_23;
    s8 unused_24;
    frame.count = 0;
    Held0t1f held0t1f;
    other_club = 0;
    value_2 = ((NewsObject *)news)->get_value(frame.count++);
    value_7 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_6 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_5 = (char *)((NewsObject *)news)->get_value(frame.count++);
    value_13 = ((NewsObject *)news)->get_value(frame.count++);
    value_16 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_15 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_14 = (char *)((NewsObject *)news)->get_value(frame.count++);
    value_8 = ((NewsObject *)news)->get_value(frame.count++);
    value_23 = ((NewsObject *)news)->get_value(frame.count++);
    value_24 = ((NewsObject *)news)->get_value(frame.count++);
    value_26 = ((NewsObject *)news)->get_value(frame.count++);
    value_18 = ((NewsObject *)news)->get_value(frame.count++);
    value_21 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_20 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_19 = (char *)((NewsObject *)news)->get_value(frame.count++);
    value_4 = ((NewsObject *)news)->get_value(frame.count++);
    value_11 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_10 = (Club *)((NewsObject *)news)->get_value(frame.count++);
    value_9 = (char *)((NewsObject *)news)->get_value(frame.count++);
    value_25 = ((NewsObject *)news)->get_value(frame.count++);
    clubs_2 = clubs;
    club = &clubs_2[value_23];
    if (value_24 != -1) {
        other_club = &clubs_2[value_24];
    }
    read_match_record(news, (u32)&frame.count, (u32)&held0t1f);
    if (full != 0) {
        format_name_by_indexes(value_7, value_6, value_5, frame.arguments, 400, 1, value_2);
        format_name_by_indexes(value_7, value_6, value_5, frame.text_4, 400, 5, value_2);
        format_name_by_indexes(value_16, value_15, value_14, frame.text_5, 400, 1, value_13);
        format_name_by_indexes(value_21, value_20, value_19, frame.text_2, 400, 5, value_18);
        format_name_by_indexes(value_11, value_10, value_9, frame.text_3, 400, 5, value_4);
        result_2 = format_ordinal(value_26, -1);
        strcpy(frame.text, result_2);
        if (*(s32 *)((u8 *)&held0t1f + 17) == *(s32 *)club) {
            if (*(s8 *)((u8 *)&held0t1f + 25) <= *(s8 *)((u8 *)&held0t1f + 26)) {
                if (*(s8 *)((u8 *)&held0t1f + 25) == *(s8 *)((u8 *)&held0t1f + 26)) {
                    value_27 = 0;
                    goto L13_l;
                }
                value_27 = 255;
                format_text(frame.out, score_format, *(s8 *)((u8 *)&held0t1f + 26), *(s8 *)((u8 *)&held0t1f + 25));
                goto L17_l;
            }
        } else {
            if (*(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                format_text(frame.out, score_format, *(s8 *)((u8 *)&held0t1f + 26), *(s8 *)((u8 *)&held0t1f + 25));
                value_27 = 0;
                goto L17_l;
            }
            value_27 = 0;
            if (*(s8 *)((u8 *)&held0t1f + 25) == *(s8 *)((u8 *)&held0t1f + 26)) {
                goto L13_l;
            }
        }
        value_27 = 1;
    L13_l:;
        ;
        format_text(frame.out, score_format, *(s8 *)((u8 *)&held0t1f + 25), *(s8 *)((u8 *)&held0t1f + 26));
    L17_l:;
        ;
        if (value_8 != 0) {
            if ((s8)value_27 == 0) {
                format_text(frame.out_2, g_00a576a0, 100, club->name_gender, club->name_gender, other_club->name_gender, other_club->name_gender, frame.arguments, club->name, frame.out, other_club->name, frame.text_4, value_26);
            } else {
                name_4 = (s32)other_club->name;
                name_gender_4 = club->name_gender;
                name_gender_3 = other_club->name_gender;
                name_5 = (s32)club->name;
                if ((s8)value_27 == 1) {
                    format_text(frame.out_2, g_00a57504, 100, name_gender_4, name_gender_4, name_gender_3, name_gender_3, frame.arguments, name_5, frame.out, name_4, frame.text_4, value_26);
                } else {
                    format_text(frame.out_2, g_00a5736c, 100, name_gender_4, name_gender_4, name_gender_3, name_gender_3, frame.arguments, name_5, frame.out, name_4, frame.text_4, value_26);
                }
            }
        } else if ((s8)value_27 == 0) {
            format_text(frame.out_2, g_00a5719c, club->name_gender, club->name_gender, other_club->name_gender, other_club->name_gender, frame.arguments, frame.text, club->name, frame.out, other_club->name, frame.text_3, frame.text_2);
        } else {
            name_2 = (s32)other_club->name;
            name_gender_2 = club->name_gender;
            name_3 = (s32)club->name;
            name_gender = other_club->name_gender;
            if ((s8)value_27 == 1) {
                format_text(frame.out_2, g_00a56fcc, name_gender_2, name_gender_2, name_gender, name_gender, frame.arguments, frame.text, name_3, frame.out, name_2, frame.text_3, frame.text_2);
            } else {
                format_text(frame.out_2, g_00a56dfc, name_gender_2, name_gender_2, name_gender, name_gender, frame.arguments, frame.text, name_3, frame.out, name_2, frame.text_3, frame.text_2);
            }
        }
        name = clubs_2[value_23].name;
        if (value_25 != 0) {
            if (*(s32 *)g_00ae23bc + value_2 * 110 == *(s32 *)((u32)page_managers + current_page * 768)) {
                switch (value_25) {
                case 3:
                    format_text(frame.out_3, g_00a56dd4);
                    break;
                case 2:
                    format_text(frame.out_3, g_00a56d68, 100, frame.arguments);
                    break;
                case 1:
                    format_text(frame.out_3, g_00a56cf8, 100, frame.arguments);
                    break;
                }
            } else {
                switch (value_25) {
                case 3:
                    format_text(frame.out_3, g_00a56c58, club->name_gender, club->name_gender, club->short_name, frame.text_2);
                    break;
                case 2:
                    format_text(frame.out_3, g_00a56bb8, 100, 100, frame.text_2, frame.arguments);
                    break;
                case 1:
                    format_text(frame.out_3, g_00a56b14, 100, 100, frame.text_2, frame.arguments);
                    break;
                default:
                    ;
                }
            }
            print_to_text(frame.out_4, two_string_format, frame.out_2, frame.out_3);
        } else {
            print_to_text(frame.out_4, string_format, frame.out_2);
        }
        comp_text->set_text(frame.out_4);
        comp_text->add_replacement(other_club->short_name, 2005, (s32)other_club);
        comp_text->add_replacement(other_club->name, 2005, (s32)other_club);
        comp_text->add_replacement(club->short_name, 2005, (s32)club);
        comp_text->add_replacement(name, 2005, (s32)club);
        value_22 = value_2 * 110;
        if (matches_person_identity((Person *)(value_22 + *(s32 *)g_00ae23bc), value_7, value_6, value_5, 0) != 0) {
            comp_text->add_replacement(frame.arguments, 2007, value_22 + *(s32 *)g_00ae23bc);
            comp_text->add_replacement(frame.text_4, 2007, value_22 + *(s32 *)g_00ae23bc);
        }
        value_17 = value_18 * 110;
        if (matches_person_identity((Person *)(value_17 + *(s32 *)g_00ae23bc), value_21, value_20, value_19, 0) != 0) {
            comp_text->add_replacement(frame.text_2, 2007, value_17 + *(s32 *)g_00ae23bc);
        }
        value_12 = value_13 * 110;
        if (matches_person_identity((Person *)(value_12 + *(s32 *)g_00ae23bc), value_16, value_15, value_14, 0) != 0) {
            comp_text->add_replacement(frame.text_5, 2007, value_12 + *(s32 *)g_00ae23bc);
        }
        value_3 = value_4 * 110;
        result = (char *)matches_person_identity((Person *)(value_3 + *(s32 *)g_00ae23bc), value_11, value_10, value_9, 0);
        if (result != 0) {
            result = comp_text->add_replacement(frame.text_3, 2007, value_3 + *(s32 *)g_00ae23bc);
        }
    } else {
        format_name_by_indexes(value_7, value_6, value_5, frame.arguments, 400, 5, value_2);
        if (value_8 != 0) {
            format_text(frame.out_4, g_00a56ae4, frame.arguments);
        } else {
            format_text(frame.out_4, g_00a56aa4, frame.arguments);
        }
        comp_text->set_text(frame.out_4);
        value = value_2 * 110;
        result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_7, value_6, value_5, 0);
        if (result != 0) {
            result = comp_text->add_replacement(frame.arguments, 2007, value + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
