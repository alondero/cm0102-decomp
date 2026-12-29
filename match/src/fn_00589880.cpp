#include "game.h"
extern "C" u8 g_00ae23bc[];
struct R110 { u8 b[110]; };

void write_manager_bid_comment_news(s32 news, s32 full, CompText *comp_text)
{
    char out[52];
    char out_2[100];
    char text[400];
    char *value;
    Club *value_2;
    Club *value_3;
    Club *club;
    Club *clubs_2;
    Club *club_2;
    char *name;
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
        s32 early_1 = ((NewsObject *)news)->get_value(11);
        clubs_2 = clubs;
        club_2 = &clubs_2[value_11];
        club = &clubs_2[value_14];
        print_to_text(out_2, number_format, early_1);
        {
            char text_2[400];
            format_name_by_indexes(value_6, value_5, value_4, text_2, 400, 1, value_10);
            format_name_by_indexes(value_9, value_8, value_7, text, 400, 1, value_13);
            if (value_12 == 1) {
                format_text(out, g_009c6880, empty_text);
            } else {
                format_text(out, g_009c6844, empty_text);
            }
            name = club_2->name;
            {
                char out_3[5000];
                format_text(out_3, g_009c66d4, club_2->name_gender, club_2->name_gender, club_2->short_name_gender, club_2->short_name_gender, club->short_name_gender, club->short_name_gender, out, name, text_2, club_2->short_name, out_2, club->short_name);
                comp_text->set_text(out_3);
            }
            s32 value_15 = value_10;
            if (matches_person_identity((Person *)(s32)&(*(R110 **)g_00ae23bc)[value_15], value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(text_2, 2010, (s32)&(*(R110 **)g_00ae23bc)[value_15]);
            }
        }
        comp_text->add_replacement(club_2->short_name, 2005, (s32)club_2);
        comp_text->add_replacement(name, 2005, (s32)club_2);
        comp_text->add_replacement(club->name, 2005, (s32)club);
        return;
    }
    s32 value_16 = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    {
        char arguments[400];
        format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, value_16);
        {
            char out_4[5000];
            format_text(out_4, g_009c6694, arguments);
            comp_text->set_text(out_4);
        }
        s32 value_17 = value_16 * 110;
        if (matches_person_identity((Person *)(value_17 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, value_17 + *(s32 *)g_00ae23bc);
        }
    }
}
