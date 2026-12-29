#include "game.h"
extern "C" u8 g_00ae23bc[];

char *Media::format_trophy_win_news(s32 news, s32 full, CompText *comp_text)
{
    s8 value;
    char arguments[400];
    char out[500];
    char text[400];
    char out_2[5000];
    char arguments_2[5000];
    Competition *competition;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *value_5;
    Club *value_6;
    Club *value_7;
    s32 short_name;
    s32 short_name_gender;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 *pointer;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s16 reputation;
    s32 short_name_2;
    s32 value_14;
    s32 short_name_gender_2;
    s32 arguments_3;
    s32 value_15;
    s32 value_16;
    s16 reputation_2;
    s32 value_17;
    s32 short_name_3;
    s32 value_18;
    s32 short_name_gender_3;
    s32 arguments_4;
    s32 value_19;
    Club *clubs_2;
    s32 value_20;
    u32 value_21;
    s32 value_22;
    s32 value_23;
    Person *person;
    Club *club;
    value_4 = ((NewsObject *)news)->get_value(0);
    value_7 = (Club *)((NewsObject *)news)->get_value(1);
    value_6 = (Club *)((NewsObject *)news)->get_value(2);
    value_5 = (char *)((NewsObject *)news)->get_value(3);
    value_12 = ((NewsObject *)news)->get_value(4);
    value_2 = ((NewsObject *)news)->get_value(5);
    ((NewsObject *)news)->get_value(6);
    value_22 = ((NewsObject *)news)->get_value(7);
    value_23 = ((NewsObject *)news)->get_value(8);
    value_9 = ((NewsObject *)news)->get_value(9);
    value_8 = ((NewsObject *)news)->get_value(10);
    value_15 = ((NewsObject *)news)->get_value(11);
    value_17 = ((NewsObject *)news)->get_value(12);
    value_13 = ((NewsObject *)news)->get_value(13);
    value_11 = value_12 * 581;
    pointer = (s8 *)(value_11 + (s32)clubs);
    competition = &competitions[value_2];
    format_name_by_indexes(value_7, value_6, value_5, text, 400, 1, value_4);
    format_name_by_indexes(value_7, value_6, value_5, arguments, 400, 5, value_4);
    value_20 = 0;
    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    clubs_2 = clubs;
    if (person != 0) {
        club = person->club;
        if (club != 0) {
            value_20 = 0;
            if ((s32)club->nation == *(s32 *)(value_11 + (s32)clubs_2 + 83)) {
            } else {
                goto L6_l;
            }
        } else {
            value_20 = 0;
            if (*(s32 *)(value_11 + (s32)clubs_2 + 83) != (s32)person->nation) {
                goto L6_l;
            }
        }
        value_20 = 1;
    }
L6_l:;
    ;
    if (value_12 != -1 && value_22 != -1 && value_23 != -1 && *(s32 *)(value_11 + (s32)clubs_2 + 83) != 0 && value_20 != 0) {
        {
            char text_2[500];
            ((RbArgentina2 *)pundit_manager)->get_pundit_name(value_22, value_23, text_2, (u32)&value);
        }
    } else {
        value_21 = value_22 - 1;
        switch ((s32)value_21) {
        case 0:
            if (value_20 != 0) {
                {
                    char out_3[500];
                    format_text(out_3, g_00a242cc);
                }
                break;
            }
            get_nation_adjective((Nation *)*(s32 *)(value_11 + (s32)clubs_2 + 83), out, 120, 22);
            {
                char out_4[500];
                format_text(out_4, g_00a24294, 100, out);
                break;
                case 1:
                    if (value_20 != 0) {
                        format_text(out_4, g_00a24284);
                        break;
                    }
                get_nation_adjective((Nation *)*(s32 *)(value_11 + (s32)clubs_2 + 83), out, 120, 23);
                format_text(out_4, g_00a24250, 100, out);
                break;
                case 2:
                    if (value_20 != 0) {
                        format_text(out_4, g_00a24238);
                    } else {
                        get_nation_adjective((Nation *)*(s32 *)(value_11 + (s32)clubs_2 + 83), out, 120, 24);
                        format_text(out_4, g_00a24208, 100, out);
                        break;
                    }
                break;
                case 3:
                    if (value_20 != 0) {
                        format_text(out_4, g_00a241f4);
                    } else {
                        get_nation_adjective((Nation *)*(s32 *)(value_11 + (s32)clubs_2 + 83), out, 120, 24);
                        format_text(out_4, g_00a241bc, 100, out);
                        break;
                    }
                break;
                case 4:
                    if (value_20 != 0) {
                        format_text(out_4, g_00a241b0);
                        value = get_current_language() == 8;
                        goto L52_l;
                    }
                get_nation_adjective((Nation *)*(s32 *)(value_11 + (s32)clubs_2 + 83), out, 120, 25);
                format_text(out_4, g_00a24184, 100, out);
                value = get_current_language() == 8;
                goto L52_l;
                case 5:
                    if (value_20 != 0) {
                        format_text(out_4, g_00a24174);
                        break;
                    }
                get_nation_adjective((Nation *)*(s32 *)(value_11 + (s32)clubs_2 + 83), out, 120, 26);
                format_text(out_4, g_00a24144, 100, out);
            }
            break;
        default:
            if (value_20 != 0) {
                {
                    char out_5[500];
                    format_text(out_5, g_00a2413c);
                }
            } else {
                get_nation_adjective((Nation *)*(s32 *)(value_11 + (s32)clubs_2 + 83), out, 120, 26);
                {
                    char out_6[500];
                    format_text(out_6, g_00a24110, 100, out);
                }
                break;
            }
            break;
        }
    }
    value = 0;
L52_l:;
    ;
    {
        char out_7[5000];
        if (full != 0) {
            switch (value_9) {
            default:
                {
                    print_to_text(out_7, g_00a59cd0);
                    break;
                    case 3:
                        if (value_15 != 0) {
                            format_text(arguments_2, g_00a59c18, pointer[55], pointer[55], competition->short_name_gender, competition->short_name_gender, pointer + 4, competition->short_name);
                            if (value_17 < 365) {
                                format_text(out_2, g_00a59b78, arguments);
                            } else if (value_13 - 1500 < competition->reputation * 500) {
                                format_text(out_2, g_00a59abc, pointer[82], pointer[82], pointer + 56, arguments);
                            } else {
                                value_19 = 0x1c52;
                                if (value_13 < 0x1c52) {
                                    if (value_8 > 0x1c52) {
                                        format_text(out_2, g_00a59a40, arguments);
                                        goto L68_l;
                                    }
                                    value_19 = 0x1c52;
                                }
                                if (value_13 > value_19 && value_8 < 0x1a5e) {
                                    format_text(out_2, g_00a59a08);
                                } else {
                                    print_to_text(out_7, string_format, arguments_2);
                                    break;
                                }
                            }
                        L68_l:;
                            ;
                            print_to_text(out_7, two_string_format, arguments_2, out_2);
                            break;
                        }
                    short_name_gender_3 = competition->short_name_gender;
                    arguments_4 = pointer[55];
                    short_name_3 = (s32)competition->short_name;
                    value_18 = (s32)(pointer + 4);
                    if (value_8 < 0x128e) {
                        format_text(arguments_2, g_00a5997c, arguments_4, arguments_4, short_name_gender_3, short_name_gender_3, value_18, short_name_3);
                    } else {
                        format_text(arguments_2, g_00a598e8, arguments_4, arguments_4, short_name_gender_3, short_name_gender_3, value_18, short_name_3);
                    }
                    if (value_8 < 0x128e) {
                        format_text(out_2, g_00a59874);
                    } else if (value_17 < 365) {
                        format_text(out_2, g_00a59b78, arguments);
                    } else {
                        reputation_2 = competition->reputation;
                        if (value_13 - 1500 < reputation_2 * 500) {
                            format_text(out_2, g_00a597bc, pointer[82], pointer[82], pointer + 56, arguments);
                            goto L102_l;
                        }
                        if (value_13 < 0x1482 && value_8 > 0x1c52) {
                            format_text(out_2, g_00a59748, arguments);
                        } else if (value_13 < 0x1c52 && value_8 > 0x1c52) {
                            format_text(out_2, g_00a59a40, arguments);
                        } else {
                            if (reputation_2 > 10) {
                                value_16 = 0x1c52;
                                if (value_13 > 0x1c52) {
                                    if (value_8 < 0x1a5e) {
                                        format_text(out_2, g_00a59a08);
                                        goto L102_l;
                                    }
                                } else {
                                    goto L92_l;
                                }
                            }
                            value_16 = 0x1c52;
                        L92_l:;
                            ;
                            if (value_13 < value_16 && value_8 < 0x1a5e) {
                                format_text(out_2, g_00a596c4, arguments);
                            } else {
                                print_to_text(out_7, string_format, arguments_2);
                                break;
                            }
                        }
                    }
                L102_l:;
                    ;
                    print_to_text(out_7, two_string_format, arguments_2, out_2);
                    break;
                    case 1:
                        short_name_2 = (s32)competition->short_name;
                    arguments_3 = pointer[55];
                    short_name_gender_2 = competition->short_name_gender;
                    value_14 = (s32)(pointer + 4);
                    if (value_15 != 0) {
                        format_text(arguments_2, g_00a59604, arguments_3, arguments_3, 100, short_name_gender_2, short_name_gender_2, value_14, text, short_name_2);
                    } else {
                        format_text(arguments_2, g_00a5955c, arguments_3, arguments_3, 100, short_name_gender_2, short_name_gender_2, value_14, text, short_name_2);
                    }
                    reputation = competition->reputation;
                    if (reputation > 10 && value_13 < 0x1a5e && value_8 > 0x1f40) {
                        format_text(out_2, g_00a594e0, arguments);
                    } else if (value_13 < 0x1c52 && value_8 < 0x1a5e) {
                        format_text(out_2, g_00a59444, 100, arguments);
                    } else if (reputation > 10 && value_13 < 0x1c52 && value_13 > 0x1482) {
                        format_text(out_2, g_00a593cc, 100, arguments);
                    } else {
                        print_to_text(out_7, string_format, arguments_2);
                        break;
                    }
                    print_to_text(out_7, two_string_format, arguments_2, out_2);
                }
            }
            {
                comp_text->set_text(out_7);
            }
            comp_text->add_replacement((char *)(pointer + 56), 2005, (s32)pointer);
            comp_text->add_replacement((char *)(pointer + 4), 2005, (s32)pointer);
            value_10 = value_4 * 110;
            if (matches_person_identity((Person *)(value_10 + *(s32 *)g_00ae23bc), value_7, value_6, value_5, 0) != 0) {
                comp_text->add_replacement(text, 2007, value_10 + *(s32 *)g_00ae23bc);
                comp_text->add_replacement(arguments, 2007, value_10 + *(s32 *)g_00ae23bc);
            }
            comp_text->add_replacement(competition->name, 2000, (s32)competition);
        } else {
            format_name_by_indexes(value_7, value_6, value_5, text, 400, 5, value_4);
            switch (value_9) {
            default:
                {
                    print_to_text(out_7, g_00a593a4);
                    break;
                    case 3:
                        short_name = (s32)competition->short_name;
                    short_name_gender = competition->short_name_gender;
                    if (value_8 < 0x1482) {
                        format_text(out_7, g_00a59360, short_name_gender, short_name_gender, short_name);
                    } else {
                        format_text(out_7, g_00a5931c, short_name_gender, short_name_gender, short_name);
                    }
                    break;
                    case 1:
                        format_text(out_7, g_00a592d8, competition->short_name_gender, competition->short_name_gender, competition->short_name);
                }
                break;
            }
            {
                comp_text->set_text(out_7);
            }
            value_3 = value_4 * 110;
            if (matches_person_identity((Person *)(value_3 + *(s32 *)g_00ae23bc), value_7, value_6, value_5, 0) != 0) {
                comp_text->add_replacement(text, 2007, value_3 + *(s32 *)g_00ae23bc);
            }
        }
    }
    return comp_text->add_replacement(competition->short_name, 2000, (s32)competition);
}
