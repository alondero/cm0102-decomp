#include "game.h"
extern "C" u8 g_00ae23bc[];

char *Media::format_player_quoted_news(s32 news, s32 full, CompText *comp_text)
{
    s32 self = (s32)this;
    struct { u8 first[120]; u8 second[120]; u8 third[120]; u8 fourth[120]; } texts;
    char *result;
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    Club *club;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    char *value_11;
    Club *value_12;
    Club *value_13;
    s32 value_14;
    s32 person_index;
    char *value_15;
    Club *value_16;
    Club *value_17;
    s32 short_name_gender;
    s32 value_18;
    u32 value_19;
    {
        char out[5000];
        if (full != 0) {
            person_index = ((NewsObject *)news)->get_value(0);
            value_17 = (Club *)((NewsObject *)news)->get_value(1);
            value_16 = (Club *)((NewsObject *)news)->get_value(2);
            value_15 = (char *)((NewsObject *)news)->get_value(3);
            value_8 = ((NewsObject *)news)->get_value(4);
            value_19 = ((NewsObject *)news)->get_value(5);
            value_18 = ((NewsObject *)news)->get_value(6);
            ((NewsObject *)news)->get_value(7);
            value_10 = ((NewsObject *)news)->get_value(9);
            value_13 = (Club *)((NewsObject *)news)->get_value(10);
            value_12 = (Club *)((NewsObject *)news)->get_value(11);
            value_11 = (char *)((NewsObject *)news)->get_value(12);
            club = &clubs[value_8];
            {
                format_name_by_indexes(value_17, value_16, value_15, (char *)(u32)texts.first, 120, 1, person_index);
                format_name_by_indexes(value_17, value_16, value_15, (char *)(u32)texts.fourth, 120, 5, person_index);
                {
                    format_name_by_indexes(value_13, value_12, value_11, (char *)(u32)texts.second, 120, 1, value_10);
                    {
                        format_name_by_indexes(value_13, value_12, value_11, (char *)(u32)texts.third, 120, 5, value_10);
                        switch ((s32)value_19) {
                        case 3:
                            {
                                format_text(out, g_00a395d8, club->short_name_gender, club->short_name_gender, 100, club->short_name, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                                break;
                                case 4:
                                    format_text(out, g_00a39498, club->short_name_gender, club->short_name_gender, 100, club->short_name, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                            }
                            break;
                        case 0:
                            short_name_gender = club->short_name_gender;
                            switch (value_18) {
                            default:
                                {
                                    format_text(out, g_00a393a4, short_name_gender, short_name_gender, club->short_name, (u32)texts.first);
                                    goto L29_l;
                                    case 2:
                                        format_text(out, g_00a392a0, short_name_gender, short_name_gender, 100, club->short_name, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                                }
                                break;
                            }
                            break;
                        case 1:
                            switch (value_18) {
                            default:
                                goto L30_l;
                            case 2:
                                {
                                    format_text(out, g_00a39158, club->short_name_gender, club->short_name_gender, 100, club->short_name, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                                    break;
                                    case 1:
                                        case 3:
                                            format_text(out, g_00a39064, club->short_name_gender, club->short_name_gender, club->short_name, (u32)texts.first);
                                }
                                goto L29_l;
                            }
                            break;
                        default:
                            switch (value_18) {
                            default:
                                goto L30_l;
                            case 2:
                                {
                                    format_text(out, g_00a38f40, club->short_name_gender, club->short_name_gender, 100, club->short_name, (u32)texts.first, (u32)texts.second);
                                    goto L30_l;
                                    case 1:
                                        case 3:
                                            format_text(out, g_00a38e40, club->short_name_gender, club->short_name_gender, club->short_name, (u32)texts.first);
                                }
                                goto L29_l;
                            }
                            break;
                        }
                    }
                }
            L29_l:;
                ;
            L30_l:;
                ;
                {
                    comp_text->set_text(out);
                }
                value_14 = person_index * 110;
                if (matches_person_identity((Person *)(value_14 + *(s32 *)g_00ae23bc), value_17, value_16, value_15, 0) != 0) {
                    comp_text->add_replacement((char *)(u32)texts.first, 2007, value_14 + *(s32 *)g_00ae23bc);
                    comp_text->add_replacement((char *)(u32)texts.fourth, 2007, value_14 + *(s32 *)g_00ae23bc);
                }
            }
            value_9 = value_10 * 110;
            if (matches_person_identity((Person *)(value_9 + *(s32 *)g_00ae23bc), value_13, value_12, value_11, 0) != 0) {
                {
                    comp_text->add_replacement((char *)(u32)texts.second, 2007, value_9 + *(s32 *)g_00ae23bc);
                }
                {
                    comp_text->add_replacement((char *)(u32)texts.third, 2007, value_9 + *(s32 *)g_00ae23bc);
                }
            }
            return comp_text->add_replacement(club->short_name, 2005, (s32)club);
        }
        value_2 = ((NewsObject *)news)->get_value(0);
        value_5 = (Club *)((NewsObject *)news)->get_value(1);
        value_4 = (Club *)((NewsObject *)news)->get_value(2);
        value_3 = (char *)((NewsObject *)news)->get_value(3);
        ((NewsObject *)news)->get_value(4);
        value_6 = ((NewsObject *)news)->get_value(5);
        ((NewsObject *)news)->get_value(6);
        value_7 = ((NewsObject *)news)->get_value(7);
        {
            format_name_by_indexes(value_5, value_4, value_3, (char *)(u32)texts.first, 400, 5, value_2);
            if (value_7 != 0 && (value_6 == 3 || value_6 == 4)) {
                {
                    format_text(out, g_00a38e10, (u32)texts.first);
                }
            } else {
                {
                    format_text(out, g_00a38ddc, (u32)texts.first);
                }
            }
            {
                comp_text->set_text(out);
            }
            value = value_2 * 110;
            result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0);
            if (result != 0) {
                return comp_text->add_replacement((char *)(u32)texts.first, 2007, value + *(s32 *)g_00ae23bc);
            }
        }
    }
    return result;
}
