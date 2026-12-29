#include "game.h"
extern "C" u8 g_00ae23bc[];
void before() {}

void write_manager_club_comment_news(s32 news, s32 full, CompText *comp_text)
{
    char out[52];
    char text[400];
    Club *club;
    char *name;
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    char *value_7;
    Club *value_8;
    Club *value_9;
    if (full != 0) {
        s32 value_10 = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s32 value_11 = ((NewsObject *)news)->get_value(4);
        s32 value_12 = ((NewsObject *)news)->get_value(5);
        s32 value_13 = ((NewsObject *)news)->get_value(6);
        value_9 = (Club *)((NewsObject *)news)->get_value(7);
        value_8 = (Club *)((NewsObject *)news)->get_value(8);
        value_7 = (char *)((NewsObject *)news)->get_value(9);
        s32 value_14 = ((NewsObject *)news)->get_value(10);
        club = &clubs[value_11];
        s32 value_15 = (s32)all_awards + value_14 * 101;
        {
            char text_2[400];
            format_name_by_indexes(value_6, value_5, value_4, text_2, 400, 1, value_10);
            format_name_by_indexes(value_9, value_8, value_7, text, 400, 1, value_13);
            if (value_12 == 1) {
                format_text(out, g_009c6b8c, empty_text);
            } else {
                format_text(out, g_009c6b50, empty_text);
            }
            name = club->name;
            {
                char out_2[5000];
                format_text(out_2, g_009c6c0c, club->name_gender, club->name_gender, 0, 0, *(s8 *)(value_15 + 55), *(s8 *)(value_15 + 55), name, text_2, out, text, value_15 + 4);
                comp_text->set_text(out_2);
            }
            if (matches_person_identity((Person *)(value_10 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(text_2, 2010, value_10 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(name, 2005, (s32)club);
    } else {
        s32 value_16 = ((NewsObject *)news)->get_value(0);
        value_3 = (Club *)((NewsObject *)news)->get_value(1);
        value_2 = (Club *)((NewsObject *)news)->get_value(2);
        value = (char *)((NewsObject *)news)->get_value(3);
        {
            char arguments[400];
            format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, value_16);
            {
                char out_3[5000];
                format_text(out_3, g_009c6bc0, arguments);
                comp_text->set_text(out_3);
            }
            if (matches_person_identity((Person *)(value_16 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, value_16 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
