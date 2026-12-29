#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
void before() {}

void Media::format_manager_outburst_news(s32 news, s32 full, CompText *comp_text)
{
    Nation *early_1;
    char out[5000];
    char text[500];
    char out_2[500];
    char text_2[400];
    char text_3[400];
    char arguments[400];
    Club *club;
    char *value;
    Club *value_2;
    Club *value_3;
    s8 short_name_gender;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s8 short_name_gender_2;
    s8 name_gender;
    s32 club_index = ((NewsObject *)news)->get_value(0);
    s32 manager_index = ((NewsObject *)news)->get_value(1);
    value_3 = (Club *)((NewsObject *)news)->get_value(2);
    value_2 = (Club *)((NewsObject *)news)->get_value(3);
    value = (char *)((NewsObject *)news)->get_value(4);
    u32 topic = ((NewsObject *)news)->get_value(5);
    s32 other_index = ((NewsObject *)news)->get_value(6);
    value_6 = (Club *)((NewsObject *)news)->get_value(7);
    value_5 = (Club *)((NewsObject *)news)->get_value(8);
    value_4 = (char *)((NewsObject *)news)->get_value(9);
    s32 value_7 = ((NewsObject *)news)->get_value(11);
    s32 value_8 = ((NewsObject *)news)->get_value(10);
    s32 nation_index = ((NewsObject *)news)->get_value(12);
    s32 value_9 = ((NewsObject *)news)->get_value(13);
    club = &clubs[club_index];
    if (nation_index != -1) {
        early_1 = (Nation *)(*(s32 *)g_00ae23a8 + nation_index * 290);
        get_nation_adjective(early_1, out_2, 120, 9);
    } else {
        *(s8 *)&out_2 = 0;
    }
    if (full != 0) {
        format_name_by_indexes(value_3, value_2, value, arguments, 400, 1, manager_index);
        format_name_by_indexes(value_3, value_2, value, text_2, 400, 5, manager_index);
        format_name_by_indexes(value_6, value_5, value_4, text_3, 400, 1, other_index);
        switch ((s32)topic) {
        case 0:
            name_gender = club->name_gender;
            format_text(out, g_00a56984, name_gender, name_gender, club->name, arguments, text_3, text_2);
            break;
        case 1:
            if (value_8 != -1) {
                s8 short_name_gender_3 = club->short_name_gender;
                format_text(out, g_00a567e8, club->name_gender, club->name_gender, 100, value_8, short_name_gender_3, short_name_gender_3, value_8, club->name, arguments, text_3, value_8, club->short_name, text_3, value_8);
                break;
            }
            short_name_gender_2 = club->short_name_gender;
            format_text(out, g_00a5665c, club->name_gender, club->name_gender, 100, short_name_gender_2, short_name_gender_2, club->name, arguments, text_3, value_7, club->short_name, text_3, value_7);
            break;
        case 2:
            format_text(out, g_00a564c4, club->name_gender, club->name_gender, club->short_name_gender, club->short_name_gender, club->name, arguments, text_2, club->short_name);
            break;
        case 3:
            format_text(out, g_00a56360, club->name_gender, club->name_gender, club->name, arguments, text_2);
            break;
        case 4:
            format_text(out, g_00a561e0, club->name_gender, club->name_gender, club->name, arguments, text_2);
            break;
        case 5:
            {
            Money money(0x61a8);
            format_money_amount(text, 500, ((Cash *)&money)->get_converted_amount(6), 6);
            s8 name_gender_2 = club->name_gender;
            format_text(out, g_00a56064, name_gender_2, name_gender_2, 100, value_9, club->name, text, arguments, text_2, value_9);
            }
        default:
            ;
        }
        comp_text->set_text(out);
        comp_text->add_replacement(club->short_name, 2005, (s32)club);
        comp_text->add_replacement(club->name, 2005, (s32)club);
        s32 value_10 = other_index * 110;
        if (matches_person_identity((Person *)(value_10 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
            comp_text->add_replacement(text_3, 2007, value_10 + *(s32 *)g_00ae23bc);
        }
        s32 value_11 = manager_index * 110;
        if (matches_person_identity((Person *)(value_11 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(arguments, 2007, value_11 + *(s32 *)g_00ae23bc);
        }
    } else {
        format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, manager_index);
        format_name_by_indexes(value_6, value_5, value_4, text_3, 400, 5, other_index);
        switch ((s32)topic) {
        case 0:
            format_text(out, g_00a56018, arguments, text_3);
            break;
        case 1:
            format_text(out, g_00a55fe0, arguments);
            break;
        case 2:
            format_text(out, g_00a55f98, arguments);
            break;
        case 3:
            format_text(out, g_00a55f58, arguments);
            break;
        case 4:
            format_text(out, g_00a55f0c, arguments);
            break;
        case 5:
            short_name_gender = club->short_name_gender;
            format_text(out, g_00a55eac, short_name_gender, short_name_gender, 100, club->short_name, arguments);
        default:
            ;
        }
        comp_text->set_text(out);
        s32 value_12 = manager_index * 110;
        if (matches_person_identity((Person *)(value_12 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(arguments, 2007, value_12 + *(s32 *)g_00ae23bc);
        }
        comp_text->add_replacement(club->short_name, 2005, (s32)club);
    }
}
