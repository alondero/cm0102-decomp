#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

char *Awol::describe_unfit_news(s32 news, s32 is_board, CompText *comp_text)
{
    struct Frame {
        char arguments[400];
        char arguments_2[400];
    } frame;
    char *result;
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    char *value_11;
    Club *value_12;
    Club *value_13;
    s32 value_14;
    s32 value_15;
    char *value_16;
    Club *value_17;
    Club *value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    if (is_board != 0) {
        value_15 = ((NewsObject *)news)->get_value(0);
        value_18 = (Club *)((NewsObject *)news)->get_value(1);
        value_17 = (Club *)((NewsObject *)news)->get_value(2);
        value_16 = (char *)((NewsObject *)news)->get_value(3);
        value_8 = ((NewsObject *)news)->get_value(4);
        value_20 = ((NewsObject *)news)->get_value(5);
        ((NewsObject *)news)->get_value(6);
        value_10 = ((NewsObject *)news)->get_value(7);
        value_13 = (Club *)((NewsObject *)news)->get_value(8);
        value_12 = (Club *)((NewsObject *)news)->get_value(9);
        value_11 = (char *)((NewsObject *)news)->get_value(10);
        {
            format_name_by_indexes(value_18, value_17, value_16, frame.arguments, 400, 1, value_15);
            if (value_10 != -1) {
                format_name_by_indexes(value_13, value_12, value_11, frame.arguments_2, 400, 1, value_10);
            } else {
                frame.arguments_2[0] = 0;
            }
            value_22 = *(s32 *)((u32)page_managers + current_page * 768);
            if (value_22 != 0) {
                value_21 = *(s32 *)(value_22 + 57);
                if (value_21 != 0 && value_8 == *(s32 *)value_21) {
                    switch (value_20) {
                    default:
                        if (value_10 == -1) {
                            format_text(text_buffer, g_0098942c, frame.arguments);
                            goto L30_l;
                        }
                        format_text(text_buffer, g_009893a8, frame.arguments_2, frame.arguments);
                        goto L30_l;
                    case 1:
                        if (value_10 == -1) {
                            format_text(text_buffer, g_0098933c, frame.arguments);
                            goto L30_l;
                        }
                        format_text(text_buffer, g_009892c0, frame.arguments_2, frame.arguments);
                        goto L30_l;
                    case 0:
                        if (value_10 == -1) {
                            format_text(text_buffer, g_00989250, frame.arguments);
                            goto L30_l;
                        }
                        format_text(text_buffer, g_009891d0, frame.arguments_2, frame.arguments);
                        goto L30_l;
                    }
                }
            }
            if (value_10 != -1) {
                if (value_20 != 0) {
                    value_19 = value_8 * 9;
                    if (value_20 != 1) {
                        format_text(text_buffer, g_00989100, *(s8 *)((s32)clubs + value_8 * 5 + value_19 * 64 + 82), *(s8 *)((s32)clubs + value_8 * 5 + value_19 * 64 + 82), (s32)clubs + value_8 * 5 + value_19 * 64 + 56, frame.arguments_2, frame.arguments);
                    } else {
                        format_text(text_buffer, g_00989030, *(s8 *)((s32)clubs + value_8 * 5 + value_19 * 64 + 82), *(s8 *)((s32)clubs + value_8 * 5 + value_19 * 64 + 82), (s32)clubs + value_8 * 5 + value_19 * 64 + 56, frame.arguments_2, frame.arguments);
                    }
                } else {
                    format_text(text_buffer, g_00988f6c, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, 100, clubs[value_8].short_name, frame.arguments_2, frame.arguments);
                }
            } else {
                format_text(text_buffer, g_00988ed0, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, 100, clubs[value_8].short_name, frame.arguments);
            }
        L30_l:;
            ;
            comp_text->set_text(text_buffer);
            value_14 = value_15 * 110;
            if (matches_person_identity((Person *)(value_14 + *(s32 *)g_00ae23bc), value_18, value_17, value_16, 0) != 0) {
                comp_text->add_replacement(frame.arguments, 2010, value_14 + *(s32 *)g_00ae23bc);
            }
        }
        if (value_10 != -1) {
            value_9 = value_10 * 110;
            if (matches_person_identity((Person *)(value_9 + *(s32 *)g_00ae23bc), value_13, value_12, value_11, 0) != 0) {
                comp_text->add_replacement(frame.arguments_2, 2010, value_9 + *(s32 *)g_00ae23bc);
            }
        }
        return comp_text->add_replacement(clubs[value_8].name, 2005, (s32)&clubs[value_8]);
    }
    value_2 = ((NewsObject *)news)->get_value(0);
    value_5 = (Club *)((NewsObject *)news)->get_value(1);
    value_4 = (Club *)((NewsObject *)news)->get_value(2);
    value_3 = (char *)((NewsObject *)news)->get_value(3);
    value_6 = ((NewsObject *)news)->get_value(5);
    value_7 = ((NewsObject *)news)->get_value(6);
    {
        char arguments_3[400];
        format_name_by_indexes(value_5, value_4, value_3, arguments_3, 400, 5, value_2);
        if (value_7 != 0) {
            format_text(text_buffer, g_00988e98, arguments_3);
        } else if (value_6 == 0) {
            format_text(text_buffer, g_00988e54, arguments_3);
        } else {
            format_text(text_buffer, g_00988e20, arguments_3);
        }
        comp_text->set_text(text_buffer);
        value = value_2 * 110;
        result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0);
        if (result != 0) {
            return comp_text->add_replacement(arguments_3, 2010, value + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
