#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];

void Awol::describe_awol_news(s32 news, s32 is_board, CompText *comp_text)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 value_7;
    u32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    char *value_13;
    Club *value_14;
    Club *value_15;
    s32 value_16;
    s32 value_17;
    u32 value_18;
    s32 value_19;
    s32 value_20;
    if (is_board != 0) {
        value_12 = ((NewsObject *)news)->get_value(0);
        value_15 = (Club *)((NewsObject *)news)->get_value(1);
        value_14 = (Club *)((NewsObject *)news)->get_value(2);
        value_13 = (char *)((NewsObject *)news)->get_value(3);
        value_10 = ((NewsObject *)news)->get_value(4);
        value_9 = ((NewsObject *)news)->get_value(5);
        value_18 = ((NewsObject *)news)->get_value(6);
        value_17 = ((NewsObject *)news)->get_value(7);
        value_16 = ((NewsObject *)news)->get_value(8);
        {
            char arguments[400];
            format_name_by_indexes(value_15, value_14, value_13, arguments, 400, 1, value_12);
            value_20 = *(s32 *)((u32)page_managers + current_page * 768);
            if (value_20 != 0) {
                value_19 = *(s32 *)(value_20 + 57);
                if (value_19 != 0 && value_9 == *(s32 *)value_19) {
                    switch ((s32)value_18) {
                    case 4:
                        if (value_17 < 7) {
                            format_text(text_buffer, g_00988698, *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, arguments, g_00ae23a8 + value_16 * 290 + 56, clubs[value_9].short_name);
                            break;
                        }
                        if (value_16 != -1) {
                            format_text(text_buffer, g_009885a4, *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), arguments, g_00ae23a8 + value_16 * 290 + 56);
                            break;
                        }
                        format_text(text_buffer, g_009884cc, arguments);
                        break;
                    case 2:
                        format_text(text_buffer, g_009883e0, clubs[value_10].short_name_gender, clubs[value_10].short_name_gender, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, arguments, clubs[value_10].short_name, clubs[value_9].short_name);
                        break;
                    case 1:
                        format_text(text_buffer, g_00988310, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, arguments, clubs[value_9].short_name);
                        break;
                    case 0:
                        format_text(text_buffer, g_00988248, arguments);
                        break;
                    default:
                        break;
                    }
                    goto L28_l;
                }
            }
            switch ((s32)value_18) {
            case 4:
                if (value_17 < 7) {
                    format_text(text_buffer, g_00988ccc, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), clubs[value_9].short_name, arguments, g_00ae23a8 + value_16 * 290 + 56);
                } else if (value_16 != -1) {
                    format_text(text_buffer, g_00988b9c, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), *(s8 *)(g_00ae23a8 + value_16 * 290 + 82), clubs[value_9].short_name, arguments, g_00ae23a8 + value_16 * 290 + 56);
                } else {
                    format_text(text_buffer, g_00988a88, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, clubs[value_9].short_name, arguments);
                }
                break;
            case 2:
                format_text(text_buffer, g_00988990, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, clubs[value_10].short_name_gender, clubs[value_10].short_name_gender, clubs[value_9].short_name, arguments, clubs[value_10].short_name);
                break;
            case 1:
                format_text(text_buffer, g_009888b4, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, clubs[value_9].short_name, arguments);
                break;
            case 0:
                format_text(text_buffer, g_009887bc, clubs[value_9].short_name_gender, clubs[value_9].short_name_gender, clubs[value_9].short_name, arguments);
                break;
            }
        L28_l:;
            ;
            comp_text->set_text(text_buffer);
            value_11 = value_12 * 110;
            if (matches_person_identity((Person *)(value_11 + *(s32 *)g_00ae23bc), value_15, value_14, value_13, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, value_11 + *(s32 *)g_00ae23bc);
            }
        }
        if (value_10 > -1) {
            comp_text->add_replacement(clubs[value_10].name, 2005, (s32)&clubs[value_10]);
        }
        if (value_9 > -1) {
            comp_text->add_replacement(clubs[value_9].name, 2005, (s32)&clubs[value_9]);
            return;
        }
    } else {
        value_3 = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        ((NewsObject *)news)->get_value(4);
        value = ((NewsObject *)news)->get_value(5);
        ((NewsObject *)news)->get_value(6);
        value_8 = ((NewsObject *)news)->get_value(6);
        {
            char arguments_2[400];
            format_name_by_indexes(value_6, value_5, value_4, arguments_2, 400, 5, value_3);
            switch ((s32)value_8) {
            case 4:
                format_text(text_buffer, g_00988208, arguments_2);
                goto L46_l;
            case 2:
                value_7 = value_3 % 3;
                switch (value_7) {
                case 1:
                    format_text(text_buffer, g_009881d4, arguments_2);
                    goto L46_l;
                case 0:
                    format_text(text_buffer, g_009881a0, arguments_2);
                    goto L46_l;
                }
                break;
            case 1:
                if (value_3 % 3 == 0) {
                    format_text(text_buffer, g_009881d4, arguments_2);
                    goto L46_l;
                }
                break;
            case 0:
                format_text(text_buffer, g_0098811c, clubs[value].short_name_gender, clubs[value].short_name_gender, arguments_2, clubs[value].short_name);
                goto L46_l;
            default:
                goto L46_l;
            }
            format_text(text_buffer, g_00988170, arguments_2);
        L46_l:;
            ;
            comp_text->set_text(text_buffer);
            value_2 = value_3 * 110;
            if (matches_person_identity((Person *)(value_2 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, value_2 + *(s32 *)g_00ae23bc);
            }
        }
        if (value > -1) {
            comp_text->add_replacement(clubs[value].name, 2005, (s32)&clubs[value]);
        }
    }
}
