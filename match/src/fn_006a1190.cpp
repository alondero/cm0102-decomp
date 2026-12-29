#include "game.h"
extern "C" u8 g_00ae23bc[];

char *ManagerManager::format_board_statement_news(s32 news, s32 full_text, CompText *comp_text)
{
    char text[400];
    char text_2[400];
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    s8 value_8;
    s8 value_9;
    s32 value_10;
    char *value_11;
    Club *value_12;
    s32 value_13;
    s32 value_14;
    char *value_15;
    Club *value_16;
    Club *value_17;
    s32 value_18;
    s32 value_19;
    s8 value_20;
    s8 value_21;
    s32 value_22;
    char *value_23;
    Club *value_24;
    {
        char out[400];
        if (full_text == 0) {
            value_14 = ((NewsObject *)news)->get_value(0);
            value_17 = (Club *)((NewsObject *)news)->get_value(1);
            value_16 = (Club *)((NewsObject *)news)->get_value(2);
            value_15 = (char *)((NewsObject *)news)->get_value(3);
            value_13 = ((NewsObject *)news)->get_value(4);
            value_19 = ((NewsObject *)news)->get_value(5);
            value_24 = (Club *)((NewsObject *)news)->get_value(6);
            value_23 = (char *)((NewsObject *)news)->get_value(7);
            value_20 = ((NewsObject *)news)->get_value(8);
            value_21 = ((NewsObject *)news)->get_value(9);
            value_22 = ((NewsObject *)news)->get_value(10);
            value_18 = ((NewsObject *)news)->get_value(11);
            {
                format_name_by_indexes(value_17, value_16, value_15, text, 400, 5, value_14);
                if (value_19 != -1) {
                    format_name_by_indexes((Club *)value_19, value_24, value_23, text_2, 400, 5, value_22);
                } else {
                    text_2[0] = 0;
                }
                {
                    print_to_text(out, string_format, clubs[value_13].short_name);
                    {
                        char out_2[100];
                        get_nation_adjective(clubs[value_13].nation, out_2, 100, 9);
                        if (value_21 == 1) {
                            if (is_human_club(&clubs[value_13]) != 0 && clubs[value_13].nation != 0) {
                                format_text(text_buffer, g_00a07054, 100, 100, 100, out_2, text);
                            } else {
                                format_text(text_buffer, g_00a06ff8, clubs[value_13].short_name_gender, clubs[value_13].short_name_gender, 100, out, text);
                            }
                        } else {
                            if (value_20 == 0 && value_19 != 0 && value_18 == 0) {
                                format_text(text_buffer, g_00a06f98, clubs[value_13].short_name_gender, clubs[value_13].short_name_gender, out, text);
                            }
                            if (is_human_club(&clubs[value_13]) != 0 && clubs[value_13].nation != 0) {
                                format_text(text_buffer, g_00a06f38, 100, 100, out_2, text);
                            } else {
                                format_text(text_buffer, g_00a06ed8, clubs[value_13].short_name_gender, clubs[value_13].short_name_gender, out, text);
                            }
                        }
                    }
                }
                comp_text->set_text(text_buffer);
                if (matches_person_identity((Person *)(value_14 * 110 + *(s32 *)g_00ae23bc), value_17, value_16, value_15, 0) != 0) {
                    comp_text->add_replacement(text, 2007, value_14 * 110 + *(s32 *)g_00ae23bc);
                }
            }
            {
                return comp_text->add_replacement(out, 2005, (s32)&clubs[value_13]);
            }
        }
        value_2 = ((NewsObject *)news)->get_value(0);
        value_5 = (Club *)((NewsObject *)news)->get_value(1);
        value_4 = (Club *)((NewsObject *)news)->get_value(2);
        value_3 = (char *)((NewsObject *)news)->get_value(3);
        value = ((NewsObject *)news)->get_value(4);
        value_7 = ((NewsObject *)news)->get_value(5);
        value_12 = (Club *)((NewsObject *)news)->get_value(6);
        value_11 = (char *)((NewsObject *)news)->get_value(7);
        value_8 = ((NewsObject *)news)->get_value(8);
        value_9 = ((NewsObject *)news)->get_value(9);
        value_10 = ((NewsObject *)news)->get_value(10);
        value_6 = ((NewsObject *)news)->get_value(11);
        {
            format_name_by_indexes(value_5, value_4, value_3, text, 400, 1, value_2);
            {
                print_to_text(out, string_format, clubs[value].name);
                {
                    char out_3[100];
                    get_nation_adjective(clubs[value].nation, out_3, 100, 9);
                    if (value_7 != -1) {
                        format_name_by_indexes((Club *)value_7, value_12, value_11, text_2, 400, 1, value_10);
                    } else {
                        text_2[0] = 0;
                    }
                    if (value_9 == 1) {
                        if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                            format_text(text_buffer, g_00a06e50, 100, 100, out_3, text);
                            goto L86_l;
                        }
                        switch (value_6) {
                        default:
                            format_text(text_buffer, g_00a06dc0, clubs[value].name_gender, clubs[value].name_gender, out, text);
                            break;
                        case 1:
                            format_text(text_buffer, g_00a06d18, clubs[value].name_gender, clubs[value].name_gender, out, text);
                            break;
                        case 0:
                            format_text(text_buffer, g_00a06bec, clubs[value].name_gender, clubs[value].name_gender, out, text, text);
                            break;
                        }
                    } else {
                        switch (value_8) {
                        case 4:
                            if (value_7 != -1) {
                                format_text(text_buffer, g_00a06b28, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, g_00a06a68, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, g_00a069b8, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        case 3:
                            if (value_7 != -1) {
                                format_text(text_buffer, g_00a068f0, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, g_00a0682c, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, g_00a06778, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        case 1:
                            if (value_7 != -1) {
                                format_text(text_buffer, g_00a0669c, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, g_00a065c4, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, g_00a064f8, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        case 2:
                            if (value_7 != -1) {
                                format_text(text_buffer, g_00a06444, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, g_00a06394, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, g_00a062f4, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        default:
                            if (value_7 != -1) {
                                if (value_6 == 0) {
                                    format_text(text_buffer, g_00a061f0, clubs[value].name_gender, clubs[value].name_gender, text, out, text_2);
                                } else {
                                    format_text(text_buffer, g_00a06160, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                }
                            } else {
                                if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                    format_text(text_buffer, g_00a060d4, 100, 100, 100, out_3, text);
                                } else {
                                    format_text(text_buffer, g_00a06058, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                                }
                            }
                            break;
                        }
                    }
                L86_l:;
                    ;
                    comp_text->set_text(text_buffer);
                    if (matches_person_identity((Person *)(value_2 * 110 + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0) != 0) {
                        comp_text->add_replacement(text, 2007, value_2 * 110 + *(s32 *)g_00ae23bc);
                    }
                    if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                        return comp_text->add_replacement(out_3, 2005, (s32)&clubs[value]);
                    }
                }
            }
        }
        {
            return comp_text->add_replacement(out, 2005, (s32)&clubs[value]);
        }
    }
}
