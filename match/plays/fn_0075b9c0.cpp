#include "game.h"
struct T {
    s32 get_value(s8);  // fn_00785830
};
extern "C" u8 g_00ae23bc[];

void Media::format_signing_reaction_news(s32 news, s32 full, CompText *comp_text)
{
    u8 out_gender[42];
    char arguments[400];
    char out[500];
    char out_2[500];
    char out_3[500];
    char text[400];
    char out_text[500];
    char text_2[400];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    Club *club;
    s32 value_8;
    s32 value_9;
    s32 short_name_gender;
    s32 value_10;
    s32 value_11;
    Club *clubs_2;
    s32 value_12;
    u32 value_13;
    s32 value_14;
    s32 value_15;
    Person *person;
    Club *club_2;
    s32 value_16;
    s32 value_17;
    Club *value_18;
    Club *value_19;
    s32 value_20;
    s32 value_21;
    *(s32 *)&out_gender[22] = ((T *)news)->get_value(0);
    *(s32 *)&out_gender[10] = ((T *)news)->get_value(1);
    *(s32 *)&out_gender[2] = ((T *)news)->get_value(2);
    *(s32 *)&out_gender[6] = ((T *)news)->get_value(3);
    value_9 = ((T *)news)->get_value(4);
    *(s32 *)&out_gender[34] = ((T *)news)->get_value(5);
    value_14 = ((T *)news)->get_value(6);
    value_15 = ((T *)news)->get_value(7);
    value_16 = ((T *)news)->get_value(8);
    value_5 = ((T *)news)->get_value(9);
    value_20 = 11;
    ((T *)news)->get_value(10);
    if (value_5 == 2) {
        value_21 = ((T *)news)->get_value(11);
        *(s32 *)&out_gender[30] = value_21;
        *(s32 *)&out_gender[18] = ((T *)news)->get_value(12);
        *(s32 *)&out_gender[14] = ((T *)news)->get_value(13);
        value_20 = 15;
        *(s32 *)&out_gender[26] = ((T *)news)->get_value(14);
        format_name_by_indexes((Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], out_3, 400, 1, value_21);
    } else {
        *(s32 *)&out_gender[30] = 0;
        *(s32 *)&out_gender[18] = 0;
        *(s32 *)&out_gender[14] = 0;
        *(s32 *)&out_gender[26] = 0;
        print_to_text(out_3, g_00a592c8);
    }
    value_10 = ((T *)news)->get_value((s8)value_20);
    value_17 = ((T *)news)->get_value((s8)(value_20 + 1));
    *(s8 *)&out_gender[38] = value_20 + 3;
    value_19 = (Club *)((T *)news)->get_value((s8)(value_20 + 2));
    value_18 = (Club *)((T *)news)->get_value(*(s32 *)&out_gender[38]);
    *(s32 *)&out_gender[38] = ((T *)news)->get_value((s8)(value_20 + 4));
    value_8 = value_9 * 581;
    club = (Club *)(value_8 + (s32)clubs);
    format_name_by_indexes((Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], arguments, 400, 1, *(s32 *)&out_gender[22]);
    format_name_by_indexes((Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], text_2, 400, 5, *(s32 *)&out_gender[22]);
    format_name_by_indexes(value_19, value_18, (char *)*(s32 *)&out_gender[38], text, 400, 5, value_17);
    *(s8 *)&out_gender[1] = format_position_noun(value_16, out_text, 200, 1);
    clubs_2 = clubs;
    value_12 = 0;
    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (person != 0) {
        club_2 = person->club;
        if (club_2 != 0) {
            value_12 = 0;
            if ((s32)club_2->nation == *(s32 *)(value_8 + (s32)clubs_2 + 83)) {
            } else {
                goto L9_l;
            }
        } else {
            value_12 = 0;
            if (*(s32 *)(value_8 + (s32)clubs_2 + 83) != (s32)person->nation) {
                goto L9_l;
            }
        }
        value_12 = 1;
    }
L9_l:;
    ;
    if (value_9 != -1 && value_14 != -1 && value_15 != -1 && *(s32 *)(value_8 + (s32)clubs_2 + 83) != 0 && value_12 != 0) {
        ((RbArgentina2 *)pundit_manager)->get_pundit_name(value_14, value_15, out, (u32)out_gender);
    } else {
        value_13 = value_14 - 1;
        switch ((s32)value_13) {
        case 0:
            if (value_12 != 0) {
                format_text(out, g_00a242cc);
                break;
            }
            get_nation_adjective((Nation *)*(s32 *)(value_8 + (s32)clubs_2 + 83), out_2, 120, 22);
            format_text(out, g_00a24294, 100, out_2);
            break;
        case 1:
            if (value_12 != 0) {
                format_text(out, g_00a24284);
                break;
            }
            get_nation_adjective((Nation *)*(s32 *)(value_8 + (s32)clubs_2 + 83), out_2, 120, 23);
            format_text(out, g_00a24250, 100, out_2);
            break;
        case 2:
            if (value_12 != 0) {
                format_text(out, g_00a24238);
            } else {
                get_nation_adjective((Nation *)*(s32 *)(value_8 + (s32)clubs_2 + 83), out_2, 120, 24);
                format_text(out, g_00a24208, 100, out_2);
                break;
            }
            break;
        case 3:
            if (value_12 != 0) {
                format_text(out, g_00a241f4);
            } else {
                get_nation_adjective((Nation *)*(s32 *)(value_8 + (s32)clubs_2 + 83), out_2, 120, 24);
                format_text(out, g_00a241bc, 100, out_2);
                break;
            }
            break;
        case 4:
            if (value_12 != 0) {
                format_text(out, g_00a241b0);
                *(s8 *)out_gender = get_current_language() == 8;
                goto L56_l;
            }
            get_nation_adjective((Nation *)*(s32 *)(value_8 + (s32)clubs_2 + 83), out_2, 120, 25);
            format_text(out, g_00a24184, 100, out_2);
            *(s8 *)out_gender = get_current_language() == 8;
            goto L56_l;
        case 5:
            if (value_12 != 0) {
                format_text(out, g_00a24174);
            } else {
                get_nation_adjective((Nation *)*(s32 *)(value_8 + (s32)clubs_2 + 83), out_2, 120, 26);
                format_text(out, g_00a24144, 100, out_2);
                break;
            }
            break;
        default:
            if (value_12 != 0) {
                format_text(out, g_00a2413c);
            } else {
                get_nation_adjective((Nation *)*(s32 *)(value_8 + (s32)clubs_2 + 83), out_2, 120, 26);
                format_text(out, g_00a24110, 100, out_2);
                break;
            }
            break;
        }
        *(s8 *)out_gender = 0;
    }
L56_l:;
    ;
    {
        char out_4[5000];
        if (full != 0) {
            switch (value_5) {
            default:
                {
                    print_to_text(out_4, g_00a5922c, arguments);
                }
                break;
            case 2:
                if (value_10 != 0) {
                    value_11 = (s32)&club->stadium;
                    if (*(s32 *)&out_gender[34] != 0) {
                        {
                            format_text(out_4, g_00a59144, club->name_gender, club->name_gender, 100, *(s8 *)(*(s32 *)value_11 + 55), *(s8 *)(*(s32 *)value_11 + 55), 100, club->name, out_3, *(s32 *)value_11 + 4, arguments);
                        }
                        break;
                    }
                    {
                        format_text(out_4, g_00a58fe4, club->name_gender, club->name_gender, 100, *(s8 *)(*(s32 *)value_11 + 55), *(s8 *)(*(s32 *)value_11 + 55), 100, club->short_name_gender, club->short_name_gender, club->name, out_3, *(s32 *)value_11 + 4, arguments, club->short_name);
                    }
                } else if (*(s32 *)&out_gender[34] != 0) {
                    {
                        format_text(out_4, g_00a58df0, club->name_gender, club->name_gender, 100, club->stadium->name_gender, club->stadium->name_gender, 100, club->short_name_gender, club->short_name_gender, club->name, arguments, club->stadium->name, out_3, club->short_name);
                    }
                } else {
                    {
                        format_text(out_4, g_00a58d0c, club->name_gender, club->name_gender, 100, 100, club->name, arguments, out_3);
                    }
                    break;
                }
                break;
            case 1:
                if (value_10 != 0) {
                    {
                        format_text(out_4, g_00a58b9c, club->name_gender, club->name_gender, 100, 100, club->name, text, arguments);
                    }
                } else {
                    short_name_gender = club->short_name_gender;
                    if (*(s32 *)&out_gender[34] != 0) {
                        {
                            format_text(out_4, g_00a58a78, club->name_gender, club->name_gender, 100, *(s8 *)&out_gender[1], *(s8 *)&out_gender[1], 100, short_name_gender, short_name_gender, club->name, text, out_text, arguments, club->short_name);
                        }
                    } else {
                        {
                            format_text(out_4, g_00a588cc, club->name_gender, club->name_gender, *(s8 *)&out_gender[1], *(s8 *)&out_gender[1], 100, *(s8 *)out_gender, *(s8 *)out_gender, 100, short_name_gender, short_name_gender, club->name, out_text, arguments, out, text, club->short_name);
                        }
                    }
                }
                break;
            }
            {
                comp_text->set_text(out_4);
            }
            comp_text->add_replacement(club->short_name, 2005, (s32)club);
            comp_text->add_replacement(club->name, 2005, (s32)club);
            if (value_5 == 2) {
                value_7 = *(s32 *)&out_gender[30] * 110;
                if (matches_person_identity((Person *)(value_7 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], 0) != 0) {
                    comp_text->add_replacement(out_3, 2007, value_7 + *(s32 *)g_00ae23bc);
                }
            }
            value_6 = *(s32 *)&out_gender[22] * 110;
            if (matches_person_identity((Person *)(value_6 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], 0) != 0) {
                comp_text->add_replacement(arguments, 2007, value_6 + *(s32 *)g_00ae23bc);
                comp_text->add_replacement(text_2, 2007, value_6 + *(s32 *)g_00ae23bc);
                return;
            }
        } else {
            value_2 = *(s32 *)&out_gender[22];
            format_name_by_indexes((Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], arguments, 400, 5, value_2);
            value_4 = *(s32 *)&out_gender[30];
            if (value_5 == 2 && value_4 != -1) {
                format_name_by_indexes((Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], out_3, 400, 5, value_4);
            }
            switch (value_5) {
            default:
                {
                    print_to_text(out_4, g_00a588a0, arguments);
                    break;
                    case 2:
                        if (value_4 == -1) {
                            format_text(out_4, g_00a5885c, 100, arguments);
                        } else {
                            format_text(out_4, g_00a587f4, 100, out_3, arguments);
                            break;
                        }
                    break;
                    case 1:
                        format_text(out_4, g_00a587b0, 100, arguments);
                }
                break;
            }
            {
                comp_text->set_text(out_4);
            }
            if (value_5 == 2) {
                value_3 = value_4 * 110;
                if (matches_person_identity((Person *)(value_3 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], 0) != 0) {
                    comp_text->add_replacement(out_3, 2007, value_3 + *(s32 *)g_00ae23bc);
                }
            }
            value = value_2 * 110;
            if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], 0) != 0) {
                comp_text->add_replacement(arguments, 2007, value + *(s32 *)g_00ae23bc);
            }
        }
    }
}
