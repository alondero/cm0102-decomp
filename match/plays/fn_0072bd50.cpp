#include "game.h"
extern "C" u8 g_00ae23bc[];

char *Media::format_player_comment_news(s32 news, s32 full, CompText *comp_text)
{
    char *result;
    char *result_2;
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 person_index;
    char *value_9;
    Club *value_10;
    Club *value_11;
    Club *club;
    s32 value_12;
    s32 value_13;
    u32 topic;
    {
        char out[5000];
        if (full != 0) {
            person_index = ((NewsObject *)news)->get_value(0);
            value_11 = (Club *)((NewsObject *)news)->get_value(1);
            value_10 = (Club *)((NewsObject *)news)->get_value(2);
            value_9 = (char *)((NewsObject *)news)->get_value(3);
            value_12 = ((NewsObject *)news)->get_value(4);
            topic = ((NewsObject *)news)->get_value(5);
            ((NewsObject *)news)->get_value(6);
            value_13 = ((NewsObject *)news)->get_value(7);
            club = &clubs[value_12];
            {
                char arguments[400];
                format_name_by_indexes(value_11, value_10, value_9, arguments, 400, 1, person_index);
                switch ((s32)topic) {
                case 37:
                    {
                        format_text(out, g_00a18840, arguments);
                        break;
                        case 120:
                            format_text(out, g_00a1877c, arguments);
                        break;
                        case 17:
                            format_text(out, g_00a18694, arguments);
                        break;
                        case 0:
                            case 2:
                                case 3:
                                    case 4:
                                        case 5:
                                            case 13:
                                                case 14:
                                                    switch (value_13) {
                                                    default:
                                                        format_text(out, g_00a185d0, arguments);
                                                        goto L42_l;
                                                    case 2:
                                                        format_text(out, g_00a18510, arguments);
                                                        goto L42_l;
                                                    case 1:
                                                        format_text(out, g_00a1848c, 100, arguments);
                                                        goto L43_l;
                                                    case 0:
                                                        format_text(out, g_00a183c0, club->name_gender, club->name_gender, arguments, club->name);
                                                        break;
                                                    }
                        break;
                        case 1:
                            format_text(out, g_00a18308, arguments);
                        break;
                        case 30:
                            format_text(out, g_00a18228, arguments);
                        break;
                        case 32:
                            format_text(out, g_00a18130, club->short_name_gender, club->short_name_gender, arguments, club->short_name);
                        break;
                        case 6:
                            format_text(out, g_00a18078, arguments);
                        break;
                        case 35:
                            format_text(out, g_00a17f8c, arguments);
                        break;
                        case 8:
                            format_text(out, g_00a17f00, arguments);
                        break;
                        case 19:
                            format_text(out, g_00a17e34, arguments);
                        break;
                        case 10:
                            format_text(out, g_00a17d98, arguments);
                        break;
                        default:
                            format_text(out, g_00a17cd8, arguments);
                    }
                }
            L42_l:;
                ;
            L43_l:;
                ;
                {
                    comp_text->set_text(out);
                }
                value_8 = person_index * 110;
                result_2 = (char *)matches_person_identity((Person *)(value_8 + *(s32 *)g_00ae23bc), value_11, value_10, value_9, 0);
                if (result_2 != 0) {
                    return comp_text->add_replacement(arguments, 2007, value_8 + *(s32 *)g_00ae23bc);
                }
            }
            return result_2;
        }
        value_2 = ((NewsObject *)news)->get_value(0);
        value_5 = (Club *)((NewsObject *)news)->get_value(1);
        value_4 = (Club *)((NewsObject *)news)->get_value(2);
        value_3 = (char *)((NewsObject *)news)->get_value(3);
        ((NewsObject *)news)->get_value(4);
        value_7 = ((NewsObject *)news)->get_value(5);
        ((NewsObject *)news)->get_value(6);
        value_6 = ((NewsObject *)news)->get_value(7);
        {
            char arguments_2[400];
            format_name_by_indexes(value_5, value_4, value_3, arguments_2, 400, 5, value_2);
            if (value_7 == 37) {
                {
                    format_text(out, g_00a17c80, arguments_2);
                }
            } else if (value_6 % 2 != 0) {
                {
                    format_text(out, g_00a17c54, arguments_2);
                }
            } else {
                {
                    format_text(out, g_00a17c20, arguments_2);
                }
            }
            {
                comp_text->set_text(out);
            }
            value = value_2 * 110;
            result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0);
            if (result != 0) {
                return comp_text->add_replacement(arguments_2, 2007, value + *(s32 *)g_00ae23bc);
            }
        }
    }
    return result;
}
