#include "game.h"
struct T {
    s8 get_injury_gender(s32);  // fn_006306e0
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63d28;
#pragma pack(1)

void Os::write_physio_report_news(s32 news_item, s32 part, CompText *comp_text)
{
    struct Frame {
        char arguments[200];
        char text[200];
        char text_2[200];
        char text_3[100];
        char out[100];
        char out_2[200];
        char out_3[200];
        char text_4[200];
        char out_4[1000];
        char out_5[1000];
        char out_6[1000];
    } frame;
    s32 value;
    s32 player_index;
    char *value_2;
    Club *value_3;
    Club *value_4;
    s32 value_5;
    s32 physio_index;
    char *value_6;
    Club *value_7;
    Club *value_8;
    s32 value_9;
    s32 has_extra;
    s32 has_injury;
    u32 value_10;
    s32 old_injury;
    s32 report_flags;
    s8 injury_gender;
    s8 injury_gender_2;
    s8 injury_gender_3;
    s8 injury_gender_4;
    s8 injury_gender_5;
    s8 injury_gender_6;
    s32 injury_kind;
    s32 injury_weeks;
    s8 weakness_flags;
    s8 strength_flags;
    physio_index = ((NewsObject *)news_item)->get_value(0);
    value_8 = (Club *)((NewsObject *)news_item)->get_value(1);
    value_7 = (Club *)((NewsObject *)news_item)->get_value(2);
    value_6 = (char *)((NewsObject *)news_item)->get_value(3);
    player_index = ((NewsObject *)news_item)->get_value(4);
    value_4 = (Club *)((NewsObject *)news_item)->get_value(5);
    value_3 = (Club *)((NewsObject *)news_item)->get_value(6);
    value_2 = (char *)((NewsObject *)news_item)->get_value(7);
    report_flags = ((NewsObject *)news_item)->get_value(8);
    old_injury = ((NewsObject *)news_item)->get_value(9);
    ((NewsObject *)news_item)->get_value(10);
    ((NewsObject *)news_item)->get_value(11);
    strength_flags = ((NewsObject *)news_item)->get_value(12);
    weakness_flags = ((NewsObject *)news_item)->get_value(13);
    injury_kind = ((NewsObject *)news_item)->get_value(14);
    injury_weeks = ((NewsObject *)news_item)->get_value(15);
    format_name_by_indexes(value_8, value_7, value_6, frame.arguments, 200, 1, physio_index);
    format_name_by_indexes(value_8, value_7, value_6, frame.text_4, 200, 5, physio_index);
    format_name_by_indexes(value_4, value_3, value_2, frame.text, 200, 1, player_index);
    format_name_by_indexes(value_4, value_3, value_2, frame.text_2, 200, 5, player_index);
    frame.out_4[0] = 0;
    frame.out_5[0] = 0;
    frame.out_6[0] = 0;
    if (part != 0) {
        if (report_flags == 16) {
            format_text(frame.out_4, g_00a6b128, frame.arguments, frame.text);
            has_extra = 0;
        } else {
            if ((s8)(report_flags & 2) != 0) {
                if ((s8)(report_flags & 32) != 0) {
                    format_text(frame.out_4, g_00a6b060, 100, 100, frame.arguments, frame.text);
                } else if ((s8)(report_flags & 64) != 0) {
                    format_text(frame.out_4, g_00a6af90, 100, 100, frame.arguments, frame.text);
                } else {
                    format_text(frame.out_4, g_00a6aee8, 100, 100, frame.arguments, frame.text);
                }
            } else if ((s8)(report_flags & 8) != 0) {
                format_text(frame.out_4, g_00a6ae44, 100, 100, frame.arguments, frame.text);
            } else if ((s8)(report_flags & 1) != 0) {
                format_text(frame.out_4, g_00a6adac, 100, 100, frame.arguments, frame.text);
            } else if (injury_kind != -1) {
                format_text(frame.out_4, g_00a6ad18, 100, 100, frame.arguments, frame.text);
            } else {
                format_text(frame.out_4, g_00a6ac90, 100, 100, frame.arguments, frame.text);
            }
            has_extra = 0;
            if (report_flags == 0) {
                if ((s8)(strength_flags & 32) != 0) {
                    format_text(frame.out_6, g_00a6ac04, 100, frame.text_2);
                } else {
                    has_extra = 0;
                    if ((s8)(weakness_flags & 32) != 0) {
                        format_text(frame.out_6, g_00a6ab9c, 100, frame.text_2);
                    } else {
                        goto L29_l;
                    }
                }
                has_extra = 1;
            }
        }
    L29_l:;
        ;
        if (injury_kind != -1) {
            has_injury = 1;
            ((Injury *)(T *)g_00b63d28)->describe_injury_type(injury_kind, frame.out, 100, 1);
            format_time_length(injury_weeks, frame.text_3, 100, 1);
            if (old_injury > -1) {
                ((Injury *)(T *)g_00b63d28)->describe_injury_type(old_injury, frame.out_2, 100, 1);
            }
            if ((s8)(report_flags & 1) != 0) {
                if (old_injury == injury_kind) {
                    injury_gender_5 = ((T *)g_00b63d28)->get_injury_gender(injury_kind);
                    format_text(frame.out_5, g_00a6aa94, 100, ((T *)g_00b63d28)->get_injury_gender(injury_kind), injury_gender_5, frame.text_2, frame.out, frame.text_3, frame.text_4);
                    goto L54_l;
                }
                if (old_injury > -1) {
                    injury_gender_4 = ((T *)g_00b63d28)->get_injury_gender(old_injury);
                    format_text(frame.out_5, g_00a6a9b0, 100, 100, ((T *)g_00b63d28)->get_injury_gender(old_injury), injury_gender_4, frame.arguments, frame.text, frame.out_2);
                    goto L54_l;
                }
            }
            injury_gender_6 = ((T *)g_00b63d28)->get_injury_gender(injury_kind);
            format_text(frame.out_5, g_00a6a90c, 100, ((T *)g_00b63d28)->get_injury_gender(injury_kind), injury_gender_6, frame.text_2, frame.out, frame.text_3);
            has_injury = 1;
            goto L55_l;
        }
        if ((s8)(report_flags & 1) != 0 && old_injury > -1) {
            has_injury = 1;
            ((Injury *)(T *)g_00b63d28)->describe_injury_type(old_injury, frame.out_2, 100, 1);
            injury_gender_3 = ((T *)g_00b63d28)->get_injury_gender(old_injury);
            format_text(frame.out_5, g_00a6a840, 100, 100, ((T *)g_00b63d28)->get_injury_gender(old_injury), injury_gender_3, frame.arguments, frame.text, frame.out_2);
        } else if ((s8)(report_flags & 2) != 0) {
            has_injury = 0;
            if (old_injury > -1) {
                has_injury = 1;
                ((Injury *)(T *)g_00b63d28)->describe_injury_type(old_injury, frame.out_2, 100, 1);
                injury_gender_2 = ((T *)g_00b63d28)->get_injury_gender(old_injury);
                format_text(frame.out_5, g_00a6a778, 100, 100, ((T *)g_00b63d28)->get_injury_gender(old_injury), injury_gender_2, frame.arguments, frame.text, frame.out_2);
            }
        } else {
            has_injury = 0;
            if (old_injury > -1) {
                has_injury = 1;
                ((Injury *)(T *)g_00b63d28)->describe_injury_type(old_injury, frame.out_2, 100, 1);
                injury_gender = ((T *)g_00b63d28)->get_injury_gender(old_injury);
                format_text(frame.out_5, g_00a6a6b0, 100, 100, ((T *)g_00b63d28)->get_injury_gender(old_injury), injury_gender, frame.arguments, frame.text, frame.out_2);
            }
        }
    L54_l:;
        ;
    L55_l:;
        ;
        if ((report_flags & 256) != 0 && old_injury > -1) {
            if ((report_flags & 512) != 0) {
                format_text(frame.out_3, g_00a6a66c);
            } else {
                value_10 = old_injury - 11;
                switch ((s32)value_10) {
                case 0:
                case 6:
                case 12:
                case 19:
                case 24:
                case 30:
                case 48:
                case 65:
                    format_text(frame.out_3, g_00a6a5a8);
                    break;
                default:
                    format_text(frame.out_3, g_00a6a4ec);
                    break;
                }
            }
            if ((s8)has_injury != 0) {
                if ((u32)frame.out_4 != 0 && frame.out_4[0] != 0) {
                    print_to_text(text_buffer, g_00a6a4e0, frame.out_4, frame.out_5, frame.out_3);
                } else {
                    print_to_text(text_buffer, two_string_format, frame.out_5, frame.out_3);
                }
            } else {
                print_to_text(text_buffer, two_string_format, frame.out_4, frame.out_3);
            }
        } else if ((s8)has_injury != 0) {
            if ((s8)has_extra != 0) {
                print_to_text(text_buffer, g_00a6a4e0, frame.out_4, frame.out_6, frame.out_5);
            } else {
                print_to_text(text_buffer, two_string_format, frame.out_4, frame.out_5);
            }
        } else {
            if ((s8)has_extra != 0) {
                print_to_text(text_buffer, two_string_format, frame.out_4, frame.out_6);
            } else {
                print_to_text(text_buffer, string_format, frame.out_4);
            }
        }
    } else {
        value_9 = (player_index + physio_index) % 3;
        switch (value_9) {
        default:
            format_text(text_buffer, g_00a6a48c, 100, 100, frame.text_4, frame.text_2);
            break;
        case 1:
            format_text(text_buffer, g_00a6a458, 100, frame.text_2);
            break;
        case 0:
            format_text(text_buffer, g_00a6a400, 100, 100, frame.text_4, frame.text_2);
            break;
        }
    }
    comp_text->set_text(text_buffer);
    value_5 = physio_index * 110;
    if (matches_person_identity((Person *)(value_5 + *(s32 *)g_00ae23bc), value_8, value_7, value_6, 0) != 0) {
        comp_text->add_replacement(frame.arguments, 2007, value_5 + *(s32 *)g_00ae23bc);
        comp_text->add_replacement(frame.text_4, 2007, value_5 + *(s32 *)g_00ae23bc);
    }
    value = player_index * 110;
    if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_4, value_3, value_2, 0) != 0) {
        comp_text->add_replacement(frame.text, 2007, value + *(s32 *)g_00ae23bc);
        comp_text->add_replacement(frame.text_2, 2007, value + *(s32 *)g_00ae23bc);
    }
}
