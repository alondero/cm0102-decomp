#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void Media::format_player_plea_news(s32 news, s32 full, CompText *comp_text)
{
    struct Frame {
        u8 unused[6];
        char out_gender[62];
        u8 unused_2[16];
        char arguments[400];
        char out[500];
        char out_2[500];
        char text[400];
        char out_text[500];
        char text_2[400];
        char out_3[5000];
        char out_4[5000];
        char out_5[5000];
    } frame;
    s32 value;
    s32 value_2;
    Club *club;
    Club *club_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    Club *club_3;
    Club *clubs_2;
    s32 value_6;
    s32 value_7;
    s32 short_name;
    s32 value_8;
    s32 short_name_2;
    Stadium *stadium;
    s8 arguments_2;
    s8 short_name_gender;
    Stadium *stadium_2;
    s32 short_name_3;
    s8 name_gender;
    s32 short_name_4;
    s32 name;
    Stadium *stadium_3;
    s8 short_name_gender_2;
    s8 name_gender_2;
    s32 value_9;
    s8 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    u32 value_18;
    s32 pundit_id;
    Person *person;
    Club *club_4;
    s32 value_19;
    value_2 = ((NewsObject *)news)->get_value(0);
    *(s32 *)&frame.out_gender[18] = ((NewsObject *)news)->get_value(1);
    *(s32 *)&frame.out_gender[14] = ((NewsObject *)news)->get_value(2);
    *(s32 *)&frame.out_gender[10] = ((NewsObject *)news)->get_value(3);
    *(s32 *)&frame.out_gender[46] = ((NewsObject *)news)->get_value(4);
    *(s32 *)&frame.out_gender[34] = ((NewsObject *)news)->get_value(5);
    *(s32 *)&frame.out_gender[26] = ((NewsObject *)news)->get_value(6);
    *(s32 *)&frame.out_gender[38] = ((NewsObject *)news)->get_value(7);
    value_7 = ((NewsObject *)news)->get_value(8);
    *(s32 *)&frame.out_gender[58] = ((NewsObject *)news)->get_value(9);
    *(s32 *)&frame.out_gender[22] = ((NewsObject *)news)->get_value(10);
    *(s32 *)&frame.out_gender[2] = ((NewsObject *)news)->get_value(11);
    *(s32 *)&frame.out_gender[6] = ((NewsObject *)news)->get_value(12);
    ((NewsObject *)news)->get_value(13);
    value_19 = ((NewsObject *)news)->get_value(14);
    *(s32 *)&frame.out_gender[42] = ((NewsObject *)news)->get_value(15);
    value_13 = ((NewsObject *)news)->get_value(16);
    *(s32 *)&frame.out_gender[54] = ((NewsObject *)news)->get_value(17);
    value_8 = ((NewsObject *)news)->get_value(18);
    *(s32 *)&frame.out_gender[50] = ((NewsObject *)news)->get_value(19);
    value_15 = ((NewsObject *)news)->get_value(20);
    *(s32 *)&frame.out_gender[30] = ((NewsObject *)news)->get_value(21);
    clubs_2 = clubs;
    value_6 = value_7 * 581;
    club_3 = (Club *)(value_6 + (s32)clubs_2);
    format_name_by_indexes((Club *)*(s32 *)&frame.out_gender[18], (Club *)*(s32 *)&frame.out_gender[14], (char *)*(s32 *)&frame.out_gender[10], frame.arguments, 400, 1, value_2);
    format_name_by_indexes((Club *)*(s32 *)&frame.out_gender[18], (Club *)*(s32 *)&frame.out_gender[14], (char *)*(s32 *)&frame.out_gender[10], frame.text_2, 400, 5, value_2);
    format_name_by_indexes((Club *)*(s32 *)&frame.out_gender[34], (Club *)*(s32 *)&frame.out_gender[26], (char *)*(s32 *)&frame.out_gender[38], frame.text, 400, 5, *(s32 *)&frame.out_gender[46]);
    frame.out_gender[1] = format_position_noun(value_19, frame.out_text, 200, 1);
    value_17 = 0;
    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (person != 0) {
        club_4 = person->club;
        if (club_4 != 0) {
            value_17 = 0;
            if ((s32)club_4->nation == *(s32 *)(value_6 + (s32)clubs + 83)) {
                value_17 = 1;
            }
        } else {
            value_17 = 0;
            if (*(s32 *)(value_6 + (s32)clubs + 83) == (s32)person->nation) {
                value_17 = 1;
            }
        }
    }
    if (value_7 != -1 && *(s32 *)&frame.out_gender[2] != -1) {
        pundit_id = *(s32 *)&frame.out_gender[6];
        if (pundit_id != -1 && *(s32 *)(value_6 + (s32)clubs + 83) != 0 && value_17 != 0) {
            ((RbArgentina2 *)pundit_manager)->get_pundit_name(*(s32 *)&frame.out_gender[2], pundit_id, frame.out, (u32)frame.out_gender);
            arguments_2 = frame.out_gender[0];
            goto L52_l;
        }
    }
    value_18 = *(s32 *)&frame.out_gender[2] - 1;
    switch ((s32)value_18) {
    case 0:
        if (value_17 != 0) {
            format_text(frame.out, g_00a242cc);
        } else {
            {
                get_nation_adjective((Nation *)*(s32 *)(value_6 + (s32)clubs + 83), frame.out_2, 120, 22);
                format_text(frame.out, g_00a24294, 100, frame.out_2);
            }
            break;
        }
        break;
    case 1:
        if (value_17 != 0) {
            format_text(frame.out, g_00a24284);
        } else {
            {
                char out_6[500];
                get_nation_adjective((Nation *)*(s32 *)(value_6 + (s32)clubs + 83), out_6, 120, 23);
                format_text(frame.out, g_00a24250, 100, out_6);
            }
            break;
        }
        break;
    case 2:
        if (value_17 != 0) {
            format_text(frame.out, g_00a24238);
        } else {
            {
                char out_7[500];
                get_nation_adjective((Nation *)*(s32 *)(value_6 + (s32)clubs + 83), out_7, 120, 24);
                format_text(frame.out, g_00a24208, 100, out_7);
            }
            break;
        }
        break;
    case 3:
        if (value_17 != 0) {
            format_text(frame.out, g_00a241f4);
        } else {
            {
                char out_8[500];
                get_nation_adjective((Nation *)*(s32 *)(value_6 + (s32)clubs + 83), out_8, 120, 24);
                format_text(frame.out, g_00a241bc, 100, out_8);
            }
            break;
        }
        break;
    case 4:
        if (value_17 != 0) {
            format_text(frame.out, g_00a241b0);
            arguments_2 = get_current_language() == 8;
            goto L51_l;
        }
        {
            char out_9[500];
            get_nation_adjective((Nation *)*(s32 *)(value_6 + (s32)clubs + 83), out_9, 120, 25);
            format_text(frame.out, g_00a24184, 100, out_9);
            arguments_2 = get_current_language() == 8;
            goto L51_l;
            case 5:
                if (value_17 != 0) {
                    format_text(frame.out, g_00a24174);
                } else {
                    get_nation_adjective((Nation *)*(s32 *)(value_6 + (s32)clubs + 83), out_9, 120, 26);
                    format_text(frame.out, g_00a24144, 100, out_9);
                    break;
                }
            break;
            default:
                if (value_17 != 0) {
                    format_text(frame.out, g_00a2413c);
                } else {
                    get_nation_adjective((Nation *)*(s32 *)(value_6 + (s32)clubs + 83), out_9, 120, 26);
                    format_text(frame.out, g_00a24110, 100, out_9);
                    break;
                }
        }
        break;
    }
    arguments_2 = 0;
L51_l:;
    ;
    frame.out_gender[0] = arguments_2;
L52_l:;
    ;
    if (full != 0) {
        value_16 = *(s32 *)&frame.out_gender[42];
        switch (value_16) {
        case 2:
            if (value_15 != 0) {
                value_14 = *(s32 *)&frame.out_gender[50];
                if (value_14 != 1 && value_14 != 2 && value_14 != 3) {
                    goto L64_l;
                }
                format_text(frame.out_3, g_00a586fc, club_3->name_gender, club_3->name_gender, frame.arguments, club_3->name);
            } else {
                goto L64_l;
            }
        L63_l:;
            ;
            break;
        L64_l:;
            ;
            if (value_13 > 25) {
                format_text(frame.out_3, g_00a58688, frame.arguments);
            } else {
                format_text(frame.out_3, g_00a585c8, club_3->name_gender, club_3->name_gender, frame.arguments, club_3->name);
                goto L63_l;
            }
            break;
        case 1:
            value_12 = *(s32 *)&frame.out_gender[50];
            if (value_12 == 1 || value_12 == 2) {
                format_text(frame.out_3, g_00a58520, club_3->name_gender, club_3->name_gender, frame.arguments, club_3->name);
            }
            value_11 = *(s32 *)&frame.out_gender[54];
            if (value_11 < 21) {
                format_text(frame.out_3, g_00a58490, frame.arguments);
            } else if (value_11 > 34) {
                format_text(frame.out_3, g_00a58414, frame.arguments);
            } else {
                format_text(frame.out_3, g_00a58520, club_3->name_gender, club_3->name_gender, frame.arguments, club_3->name);
                break;
            }
            break;
        case 0:
            value_10 = frame.out_gender[58];
            if ((s8)(value_10 & 1) != 0) {
                format_text(frame.out_5, g_00a58308, arguments_2, arguments_2, club_3->short_name_gender, club_3->short_name_gender, frame.out, frame.arguments, club_3->short_name);
            } else if ((s8)(value_10 & 4) != 0) {
                format_text(frame.out_5, g_00a581b0, club_3->short_name_gender, club_3->short_name_gender, club_3->stadium->name_gender, club_3->stadium->name_gender, arguments_2, arguments_2, club_3->short_name, frame.arguments, club_3->stadium->name, frame.out);
            } else {
                value_9 = *(s32 *)&frame.out_gender[22];
                switch (value_9) {
                default:
                    stadium_3 = club_3->stadium;
                    short_name_4 = (s32)club_3->short_name;
                    name_gender_2 = stadium_3->name_gender;
                    *(s32 *)&frame.out_gender[2] = arguments_2;
                    short_name_gender_2 = club_3->short_name_gender;
                    name = (s32)stadium_3->name;
                    *(s32 *)&frame.out_gender[6] = name_gender_2;
                    format_text(frame.out_5, g_00a57f98, *(s32 *)&frame.out_gender[2], *(s32 *)&frame.out_gender[2], short_name_gender_2, short_name_gender_2, frame.out_gender[1], frame.out_gender[1], *(s32 *)&frame.out_gender[6], *(s32 *)&frame.out_gender[6], short_name_gender_2, short_name_gender_2, frame.out, short_name_4, frame.out_text, frame.arguments, name, short_name_4, frame.text, frame.arguments);
                    break;
                case 1:
                    stadium_2 = club_3->stadium;
                    short_name_3 = (s32)club_3->short_name;
                    name_gender = stadium_2->name_gender;
                    *(s32 *)&frame.out_gender[2] = arguments_2;
                    format_text(frame.out_5, g_00a57dd4, *(s32 *)&frame.out_gender[2], *(s32 *)&frame.out_gender[2], club_3->short_name_gender, club_3->short_name_gender, frame.out_gender[1], frame.out_gender[1], name_gender, name_gender, frame.out, short_name_3, frame.out_text, frame.arguments, stadium_2->name, frame.text);
                    break;
                case 0:
                    stadium = club_3->stadium;
                    short_name_2 = (s32)club_3->short_name;
                    short_name_gender = club_3->short_name_gender;
                    *(s32 *)&frame.out_gender[6] = stadium->name_gender;
                    format_text(frame.out_5, g_00a57c24, 100, *(s32 *)&frame.out_gender[6], *(s32 *)&frame.out_gender[6], short_name_gender, short_name_gender, arguments_2, arguments_2, frame.arguments, stadium->name, short_name_2, frame.out, frame.text);
                    break;
                }
            }
            short_name = (s32)clubs_2[value_7].short_name;
            if (value_8 != 0) {
                if (*(s32 *)g_00ae23bc + value_2 * 110 == *(s32 *)((u32)page_managers + current_page * 768)) {
                    switch (value_8) {
                    case 3:
                        format_text(frame.out_4, g_00a56dd4);
                        break;
                    case 2:
                        if (*(s32 *)&frame.out_gender[30] != 0) {
                            format_text(frame.out_4, g_00a57bc8, frame.arguments);
                        } else {
                            format_text(frame.out_4, g_00a57b3c, frame.arguments);
                        }
                        break;
                    case 1:
                        format_text(frame.out_4, g_00a57adc, 100, frame.arguments);
                        break;
                    }
                } else {
                    switch (value_8) {
                    case 3:
                        format_text(frame.out_4, g_00a56c58, club_3->name_gender, club_3->name_gender, short_name, frame.text);
                        break;
                    case 2:
                        if (*(s32 *)&frame.out_gender[30] != 0) {
                            format_text(frame.out_4, g_00a57a60, 100, 100, frame.text, frame.arguments);
                        } else {
                            format_text(frame.out_4, g_00a579b0, 100, 100, frame.text, frame.arguments);
                        }
                        break;
                    case 1:
                        format_text(frame.out_4, g_00a57928, 100, 100, frame.text, frame.arguments);
                        break;
                    default:
                        ;
                    }
                }
                print_to_text(frame.out_3, two_string_format, frame.out_5, frame.out_4);
                break;
            }
            print_to_text(frame.out_3, string_format, frame.out_5);
            break;
        default:
            ;
        }
        comp_text->set_text(frame.out_3);
        comp_text->add_replacement(club_3->short_name, 2005, (s32)club_3);
        comp_text->add_replacement(club_3->name, 2005, (s32)club_3);
        value_5 = value_2 * 110;
        if (matches_person_identity((Person *)(value_5 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&frame.out_gender[18], (Club *)*(s32 *)&frame.out_gender[14], (char *)*(s32 *)&frame.out_gender[10], 0) != 0) {
            comp_text->add_replacement(frame.arguments, 2007, value_5 + *(s32 *)g_00ae23bc);
            comp_text->add_replacement(frame.text_2, 2007, value_5 + *(s32 *)g_00ae23bc);
        }
        value_4 = *(s32 *)&frame.out_gender[46] * 110;
        if (matches_person_identity((Person *)(value_4 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&frame.out_gender[34], (Club *)*(s32 *)&frame.out_gender[26], (char *)*(s32 *)&frame.out_gender[38], 0) != 0) {
            comp_text->add_replacement(frame.text, 2007, value_4 + *(s32 *)g_00ae23bc);
            return;
        }
    } else {
        club = (Club *)*(s32 *)&frame.out_gender[14];
        club_2 = (Club *)*(s32 *)&frame.out_gender[18];
        format_name_by_indexes(club_2, club, (char *)*(s32 *)&frame.out_gender[10], frame.arguments, 400, 5, value_2);
        value_3 = *(s32 *)&frame.out_gender[42];
        switch (value_3) {
        case 2:
            format_text(frame.out_3, g_00a578e8, frame.arguments);
            break;
        case 1:
            format_text(frame.out_3, g_00a578b0, frame.arguments);
            break;
        case 0:
            if (*(s32 *)&frame.out_gender[22] != 0) {
                format_text(frame.out_3, g_00a57878, frame.arguments);
            } else {
                format_text(frame.out_3, g_00a57838, frame.arguments);
            }
            break;
        default:
            ;
        }
        comp_text->set_text(frame.out_3);
        value = value_2 * 110;
        if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), club_2, club, (char *)*(s32 *)&frame.out_gender[10], 0) != 0) {
            comp_text->add_replacement(frame.arguments, 2007, value + *(s32 *)g_00ae23bc);
        }
    }
}
