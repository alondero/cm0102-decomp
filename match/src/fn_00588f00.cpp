#include "game.h"
extern "C" u8 g_00ae23bc[];
inline s32 odd(s32 x) { return x % 2; }
void before() {}

void write_coach_report_news(s32 news, s32 full, CompText *comp_text)
{
    char arguments[400];
    char arguments_2[400];
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 value_7 = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 value_8 = ((NewsObject *)news)->get_value(4);
    value_6 = (Club *)((NewsObject *)news)->get_value(5);
    value_5 = (Club *)((NewsObject *)news)->get_value(6);
    value_4 = (char *)((NewsObject *)news)->get_value(7);
    u32 value_9 = ((NewsObject *)news)->get_value(8);
    s32 value_10 = ((NewsObject *)news)->get_value(9);
    if (full != 0) {
        {
            format_name_by_indexes(value_6, value_5, value_4, arguments_2, 400, 1, value_8);
            {
                format_name_by_indexes(value_3, value_2, value, arguments, 400, 1, value_7);
                if (value_10 != 999) {
                    switch ((s32)value_9) {
                    case 0:
                        format_text(text_buffer, g_009c6454, 100, arguments_2, arguments);
                        break;
                    case 1:
                        format_text(text_buffer, g_009c63b0, 100, arguments_2, arguments);
                        break;
                    case 2:
                        format_text(text_buffer, g_009c62e0, 100, arguments_2, arguments);
                        break;
                    case 3:
                        format_text(text_buffer, g_009c6234, 100, arguments_2, arguments);
                        break;
                    case 4:
                        format_text(text_buffer, g_009c6154, 100, arguments_2, arguments);
                        break;
                    default:
                        format_text(text_buffer, g_009c60d4, 100, arguments_2, arguments);
                        break;
                    }
                } else {
                    switch ((s32)value_9) {
                    default:
                        format_text(text_buffer, g_009c601c, arguments_2, arguments);
                        break;
                    case 1:
                        format_text(text_buffer, g_009c5f64, 100, arguments, arguments_2);
                        break;
                    case 0:
                        format_text(text_buffer, g_009c5ea8, 100, arguments_2, arguments);
                        break;
                    }
                }
                comp_text->set_text(text_buffer);
                if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                    comp_text->add_replacement(arguments, 2010, value_7 * 110 + *(s32 *)g_00ae23bc);
                }
            }
            if (matches_person_identity((Person *)(value_8 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, value_8 * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        if (odd(value_9 + value_7) == 0) {
            {
                format_name_by_indexes(value_6, value_5, value_4, arguments_2, 400, 5, value_8);
                format_text(text_buffer, g_009c5e70, arguments_2);
                comp_text->set_text(text_buffer);
                if (matches_person_identity((Person *)(value_8 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                    comp_text->add_replacement(arguments_2, 2010, value_8 * 110 + *(s32 *)g_00ae23bc);
                }
            }
        } else {
            {
                format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, value_7);
                format_text(text_buffer, g_009c5e44, arguments);
                comp_text->set_text(text_buffer);
                if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                    comp_text->add_replacement(arguments, 2010, value_7 * 110 + *(s32 *)g_00ae23bc);
                }
            }
        }
    }
}
