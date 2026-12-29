#include "game.h"
extern "C" u8 g_00ae23bc[];

char *write_player_invite_news(s32 news, s32 full, CompText *comp_text)
{
    char text[120];
    char text_2[120];
    char text_3[120];
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 value_7 = ((NewsObject *)news)->get_value(0);
    value_6 = (Club *)((NewsObject *)news)->get_value(1);
    value_5 = (Club *)((NewsObject *)news)->get_value(2);
    value_4 = (char *)((NewsObject *)news)->get_value(3);
    ((NewsObject *)news)->get_value(4);
    s32 value_8 = ((NewsObject *)news)->get_value(5);
    s32 value_9 = ((NewsObject *)news)->get_value(6);
    s32 value_10 = ((NewsObject *)news)->get_value(7);
    value_3 = (Club *)((NewsObject *)news)->get_value(8);
    value_2 = (Club *)((NewsObject *)news)->get_value(9);
    value = (char *)((NewsObject *)news)->get_value(10);
    format_name_by_indexes(value_6, value_5, value_4, text, 120, 1, value_7);
    format_name_by_indexes(value_6, value_5, value_4, text_3, 120, 5, value_7);
    if (value_10 > -1) {
        format_name_by_indexes(value_3, value_2, value, text_2, 120, 1, value_10);
    }
    if (full != 0) {
        switch (value_9) {
        default:
            if (value_10 > -1) {
                if (clubs[value_8].stadium != 0) {
                    format_text(text_buffer, g_009c52b8, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].stadium->name_gender, clubs[value_8].short_name, text, text_2, text_3, clubs[value_8].stadium->name);
                    break;
                }
                format_text(text_buffer, g_009c5184, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text, text_2, text_3);
                break;
            }
            format_text(text_buffer, g_009c5100, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text);
            break;
        case 1:
            if (value_10 > -1) {
                format_text(text_buffer, g_009c5040, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text_2, text);
                break;
            }
            format_text(text_buffer, g_009c4fb0, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text);
            break;
        case 0:
            if (value_10 > -1) {
                if (value_10 % 2 != 0) {
                    format_text(text_buffer, g_009c4ef4, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text_2, text);
                    break;
                }
                format_text(text_buffer, g_009c4df0, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text, text_2, text_3);
                break;
            }
            format_text(text_buffer, g_009c4d60, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text);
            break;
        }
    } else {
        format_text(text_buffer, g_009c4d00, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text_3);
    }
    comp_text->set_text(text_buffer);
    if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
        comp_text->add_replacement(text, 2007, value_7 * 110 + *(s32 *)g_00ae23bc);
        comp_text->add_replacement(text_3, 2007, value_7 * 110 + *(s32 *)g_00ae23bc);
    }
    if (value_10 > -1 && matches_person_identity((Person *)(value_10 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
        comp_text->add_replacement(text_2, 2007, value_10 * 110 + *(s32 *)g_00ae23bc);
    }
    return comp_text->add_replacement(clubs[value_8].short_name, 2005, (s32)&clubs[value_8]);
}
