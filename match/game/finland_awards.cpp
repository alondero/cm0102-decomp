// finland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005a73a0 exact
void __stdcall format_fine_reason(s8 reason, s32 out, s16 width, s8 capitalised)  // fn_005a73a0
{
    if (out != 0) {
        if (width < 50) {
            *(s8 *)out = 0;
            return;
        }
        if (capitalised == 0) {
            u32 reason_index = reason - 1;
            switch ((s32)reason_index) {
            case 0:
                format_text((char *)out, ban_reason_text_10);
                return;
            case 1:
                format_text((char *)out, fine_reason_text_dismissal_capitalised);
                return;
            case 2:
                format_text((char *)out, fine_reason_text_violence_capitalised);
                return;
            case 3:
                format_text((char *)out, fine_reason_text_performance_capitalised);
                return;
            default:
                format_text((char *)out, fine_reason_text_none_capitalised);
                return;
            }
        } else {
            u32 reason_index_2 = reason - 1;
            switch ((s32)reason_index_2) {
            case 0:
                format_text((char *)out, fine_reason_text_unprofessional_lowercase);
                return;
            case 1:
                format_text((char *)out, fine_reason_text_dismissal_lowercase);
                return;
            case 2:
                format_text((char *)out, fine_reason_text_violence_lowercase);
                return;
            case 3:
                format_text((char *)out, fine_reason_text_performance_lowercase);
                return;
            default:
                format_text((char *)out, fine_reason_text_none_lowercase);
                break;
            }
        }
    }
}

// fn_005a74b0 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

void FinlandAwards::post_penalty_news(Person *person, s8 reason, s8 severity, s8 notify_flag, s8 flag_b)
{
    Club *club;
    Club *contract;
    Club *club_value;
    s8 flag_value = 0;
    if (person != 0) {
        club = club_of(person);
        if (club != 0) {
            contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
            if (contract != 0) {
                club_value = person->club;
                if (club_value == 0 || ((T *)news_manager)->does_club_have_human_manager((s32)club_value) != 0) {
                    Message message(3014, 0);
                    ((NewsObject *)&message)->set_value(0, person->id);
                    ((NewsObject *)&message)->set_value(1, person->first_name->id);
                    ((NewsObject *)&message)->set_value(2, person->second_name->id);
                    ((NewsObject *)&message)->set_value(3, person->common_name->id);
                    ((NewsObject *)&message)->set_value(4, reason);
                    ((NewsObject *)&message)->set_value(5, severity);
                    ((NewsObject *)&message)->set_value(6, random_below(2));
                    s32 disloyal_star_flag = 0;
                    if (person->temperament + person->professionalism < 12) {
                        disloyal_star_flag = 0;
                        if (person->loyalty < 6) {
                            disloyal_star_flag = 0;
                            if (person->player->current_reputation > 0x1482) {
                                disloyal_star_flag = 1;
                            }
                        }
                    }
                    ((NewsObject *)&message)->set_value(7, disloyal_star_flag);
                    if (notify_flag == 1) {
                        flag_value = 1;
                    }
                    ((NewsObject *)&message)->set_value(8, flag_value);
                    if ((s8)(contract->short_name[23] & 240) == 112) {
                        ((NewsObject *)&message)->set_value(9, 1);
                    } else {
                        ((NewsObject *)&message)->set_value(9, 0);
                    }
                    if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                        ((NewsObject *)&message)->set_value(10, 1);
                    } else {
                        ((NewsObject *)&message)->set_value(10, 0);
                    }
                    ((NewsObject *)&message)->set_value(11, flag_b);
                    if (*(s8 *)&person->age > 23 && (s8)(contract->short_name[23] & 240) == 16 || (s8)(contract->short_name[23] & 240) == 32) {
                        ((NewsObject *)&message)->set_value(12, 1);
                    } else {
                        ((NewsObject *)&message)->set_value(12, 0);
                    }
                    news_manager->send_to_club((char *)&message, club);
                }
            }
        }
    }
}

// fn_005a76e0 plays alone
#include "game.h"
#pragma pack(1)
struct T {
    void format_fine_reason(s32, s32, s32, s32);  // fn_005a73a0
};

void FinlandAwards::fill_penalty_news_text(NewsObject *message, s32 is_done, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char text[100];
        char arguments[400];
    } frame;
    char *name_key;
    Club *second_index_2;
    Club *first_index_2;
    char *common_index;
    Club *second_index;
    Club *first_index;
    u32 reason_index;
    u32 reason_index_2;
    if (is_done != 0) {
        s32 person_index = message->get_value(0);
        first_index = (Club *)message->get_value(1);
        second_index = (Club *)message->get_value(2);
        common_index = (char *)message->get_value(3);
        s32 reason = message->get_value(4);
        s32 kind = message->get_value(5);
        s32 flag_a = message->get_value(6);
        s32 flag_b = message->get_value(7);
        s32 flag_c = message->get_value(8);
        s32 flag_d = message->get_value(9);
        s32 flag_e = message->get_value(10);
        s32 flag_f = message->get_value(11);
        s32 flag_g = message->get_value(12);
        {
            format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 400, 1, person_index);
            ((T *)this)->format_fine_reason(reason, (u32)frame.text, 100, 1);
            if (flag_c != 0) {
                switch (kind) {
                default:
                    format_text(text_buffer, warning_accepted_news_format, frame.arguments);
                    break;
                case 2:
                    reason_index_2 = reason - 1;
                    switch ((s32)reason_index_2) {
                    case 0:
                        if (flag_f != 0) {
                            format_text(text_buffer, penalty_news_text_text_1, frame.arguments);
                        } else if (flag_b != 0) {
                            if (flag_g != 0) {
                                format_text(text_buffer, penalty_news_text_text_2, frame.arguments);
                            } else {
                                format_text(text_buffer, penalty_news_text_text_3, frame.arguments);
                            }
                        } else {
                            format_text(text_buffer, penalty_news_text_text_4, frame.arguments);
                        }
                        break;
                    case 1:
                        if (flag_b != 0) {
                            format_text(text_buffer, penalty_news_text_text_5, frame.arguments);
                        } else {
                            format_text(text_buffer, penalty_news_text_text_6, frame.arguments);
                        }
                        break;
                    case 2:
                        if (flag_f != 0) {
                            format_text(text_buffer, penalty_news_text_text_7, frame.arguments);
                        } else if (flag_b != 0) {
                            format_text(text_buffer, penalty_news_text_text_8, frame.arguments);
                        } else {
                            format_text(text_buffer, warning_accepted_news_format, frame.arguments);
                        }
                        break;
                    case 3:
                        if (flag_f != 0) {
                            format_text(text_buffer, penalty_news_text_text_9, frame.arguments);
                        } else if (flag_b != 0) {
                            format_text(text_buffer, penalty_news_text_text_10, frame.arguments);
                        } else {
                            format_text(text_buffer, penalty_news_text_text_11, frame.arguments);
                        }
                        break;
                    case 4:
                    default:
                        format_text(text_buffer, warning_accepted_news_format, frame.arguments);
                        break;
                    }
                    break;
                case 1:
                    if (flag_a != 0) {
                        format_text(text_buffer, penalty_news_text_text_12, 100, frame.arguments, frame.text);
                        break;
                    }
                    format_text(text_buffer, penalty_news_text_text_13, frame.arguments, frame.text);
                    break;
                case 0:
                    if (flag_e != 0) {
                        format_text(text_buffer, penalty_news_text_text_14, frame.arguments, frame.text);
                    } else if (flag_d != 0) {
                        format_text(text_buffer, penalty_news_text_text_15, frame.arguments, frame.text);
                    } else if (flag_b != 0) {
                        format_text(text_buffer, penalty_news_text_text_16, frame.arguments, frame.text);
                    } else {
                        format_text(text_buffer, penalty_news_text_text_17, frame.arguments, frame.text);
                    }
                    break;
                }
            } else {
                switch (kind) {
                case 2:
                    reason_index = reason - 1;
                    switch ((s32)reason_index) {
                    case 0:
                        if (flag_f != 0) {
                            format_text(text_buffer, penalty_news_text_text_18, frame.arguments);
                        } else {
                            format_text(text_buffer, fine_accepted_news_format, frame.arguments);
                        }
                        break;
                    case 1:
                        format_text(text_buffer, penalty_news_text_text_19, frame.arguments);
                        break;
                    case 2:
                        if (flag_b != 0) {
                            if (flag_f == 0) {
                                format_text(text_buffer, penalty_news_text_text_20, frame.arguments);
                            } else {
                                format_text(text_buffer, penalty_news_text_text_21, frame.arguments);
                            }
                        } else if (flag_f == 0) {
                            format_text(text_buffer, penalty_news_text_text_22, frame.arguments);
                        } else {
                            format_text(text_buffer, penalty_news_text_text_21, frame.arguments);
                        }
                        break;
                    case 3:
                        if (flag_f != 0) {
                            format_text(text_buffer, penalty_news_text_text_23, frame.arguments);
                        } else {
                            format_text(text_buffer, penalty_news_text_text_24, frame.arguments);
                        }
                        break;
                    case 4:
                    default:
                        format_text(text_buffer, fine_accepted_news_format, frame.arguments);
                        break;
                    }
                    break;
                case 1:
                    if (flag_a != 0) {
                        format_text(text_buffer, penalty_news_text_text_25, 100, frame.arguments, frame.text);
                    } else {
                        format_text(text_buffer, penalty_news_text_text_26, frame.arguments, frame.text);
                    }
                    break;
                case 0:
                    if (flag_e != 0) {
                        format_text(text_buffer, penalty_news_text_text_27, frame.arguments, frame.text);
                    } else if (flag_d != 0) {
                        format_text(text_buffer, penalty_news_text_text_28, frame.arguments, frame.text);
                    } else if (flag_b != 0) {
                        format_text(text_buffer, penalty_news_text_text_29, frame.arguments, frame.text);
                    } else {
                        format_text(text_buffer, penalty_news_text_text_30, frame.arguments, frame.text);
                    }
                    break;
                default:
                    format_text(text_buffer, fine_accepted_news_format, frame.arguments);
                    break;
                }
            }
            comp_text->set_text(text_buffer);
            s32 person_offset_2 = person_index * 110;
            if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), first_index, second_index, common_index, 0) != 0) {
                comp_text->add_replacement(frame.arguments, 2010, person_offset_2 + (s32)persons);
                return;
            }
        }
    } else {
        s32 person_id = message->get_value(0);
        first_index_2 = (Club *)message->get_value(1);
        second_index_2 = (Club *)message->get_value(2);
        name_key = (char *)message->get_value(3);
        message->get_value(4);
        s32 penalty_kind = message->get_value(5);
        s32 notify_flag = message->get_value(8);
        {
            char arguments_2[400];
            format_name_by_indexes(first_index_2, second_index_2, name_key, arguments_2, 400, 5, person_id);
            if (notify_flag != 0) {
                switch (penalty_kind) {
                default:
                    format_text(text_buffer, penalty_news_text_text_31, arguments_2);
                    break;
                case 1:
                    format_text(text_buffer, penalty_news_text_text_32, 100, arguments_2);
                    break;
                case 0:
                    format_text(text_buffer, penalty_news_text_text_33, arguments_2);
                    break;
                }
            } else {
                switch (penalty_kind) {
                default:
                    format_text(text_buffer, penalty_news_text_text_34, arguments_2);
                    break;
                case 1:
                    format_text(text_buffer, penalty_news_text_text_35, 100, arguments_2);
                    break;
                case 0:
                    format_text(text_buffer, penalty_news_text_text_36, arguments_2);
                    break;
                }
            }
            comp_text->set_text(text_buffer);
            s32 person_offset = person_id * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index_2, second_index_2, name_key, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, person_offset + (s32)persons);
            }
        }
    }
}

// fn_005a7ed0 exact
u32 __stdcall fill_fine_outcome_news_text(s32 message, s32 is_done, s32 comp_text_object)  // fn_005a7ed0
{
    if (is_done != 0) {
        if (((NewsObject *)message)->get_value(0) != 0) {
            format_text(text_buffer, player_fines_text_board_concerned);
            return ((CompText *)comp_text_object)->set_text(text_buffer);
        }
        format_text(text_buffer, player_fines_text_board_upset);
        return ((CompText *)comp_text_object)->set_text(text_buffer);
    }
    format_text(text_buffer, player_fines_text_board_heading);
    return ((CompText *)comp_text_object)->set_text(text_buffer);
}

// fn_005a7f20 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct A2 {
    u8 scratch[224];
    A1 seh;
};

void FinlandAwards::post_award_news(u32 record, Person *person, s8 kind)
{
    FinlandAwards *unused_this = this;
    Club *v;
    if (record == 0) {
        return;
    }
    if (*(u32 *)(record + (u32)0x61) == 0) {
        return;
    }
    if (*(u32 *)(record + (u32)0x1a) == 0) {
        return;
    }
    if (*(u32 *)(record + (u32)0x39) == 0) {
        return;
    }
    if (person == 0) {
        return;
    }
    if (person->player == 0) {
        return;
    }
    if (person->nation == 0) {
        return;
    }
    Message o_f_0(0x1394u, 0u);
    v = (Club *)*(u32 *)(record + (u32)0);
    ((NewsObject *)&o_f_0)->set_value(0u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)(record + (u32)4) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(1u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)(record + (u32)8) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(2u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)(record + (u32)0xc) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(3u, (s32)v);
    v = (Club *)person->id;
    ((NewsObject *)&o_f_0)->set_value(4u, (s32)v);
    v = (Club *)person->first_name->id;
    ((NewsObject *)&o_f_0)->set_value(5u, (s32)v);
    v = (Club *)person->second_name->id;
    ((NewsObject *)&o_f_0)->set_value(6u, (s32)v);
    v = (Club *)person->common_name->id;
    ((NewsObject *)&o_f_0)->set_value(7u, (s32)v);
    ((NewsObject *)&o_f_0)->set_value(8u, (u32)(s32)kind);
    s32 r = random_below(5);
    ((NewsObject *)&o_f_0)->set_value(9u, (u32)r);
    v = (Club *)*(u32 *)(record + (u32)0x39);
    news_manager->send_to_club((char *)&o_f_0, v);
}

// fn_005a8090 exact
void FinlandAwards::fill_coach_news_text(NewsObject *message, s32 is_done, CompText *comp_text)
{
    char arguments[400];
    char out[5000];
    char *name_gender;
    Club *second_index;
    Club *first_index;
    char *other_common_name;
    Club *other_second_name;
    Club *flag_b;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    char *second_common_name;
    Club *second_second_name;
    Club *second_first_name;
    if (is_done != 0) {
        s32 person_index = message->get_value(0);
        first_index_2 = (Club *)message->get_value(1);
        second_index_2 = (Club *)message->get_value(2);
        common_index = (char *)message->get_value(3);
        s32 second_person_index = message->get_value(4);
        second_first_name = (Club *)message->get_value(5);
        second_second_name = (Club *)message->get_value(6);
        second_common_name = (char *)message->get_value(7);
        s32 flag = message->get_value(8);
        s32 kind = message->get_value(9);
        {
            format_name_by_indexes(first_index_2, second_index_2, common_index, arguments, 400, 1, person_index);
            {
                char text[400];
                format_name_by_indexes(second_first_name, second_second_name, second_common_name, text, 400, 1, second_person_index);
                if (flag == 1) {
                    switch (kind) {
                    default:
                        {
                            format_text(out, coach_news_text_text_1_2, arguments, text);
                            break;
                        case 1:
                            format_text(out, coach_news_text_text_2_2, arguments, text);
                            break;
                        case 0:
                            format_text(out, coach_news_text_text_3_2, arguments, text);
                        }
                        break;
                    }
                } else {
                    {
                        format_text(out, coach_news_text_text_4_2, arguments, text);
                    }
                }
            }
            {
                comp_text->set_text(out);
            }
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index]);
            }
        }
    } else {
        s32 person_index_b = message->get_value(0);
        first_index = (Club *)message->get_value(1);
        second_index = (Club *)message->get_value(2);
        name_gender = (char *)message->get_value(3);
        message->get_value(10);
        flag_b = (Club *)message->get_value(11);
        other_second_name = (Club *)message->get_value(12);
        other_common_name = (char *)message->get_value(13);
        s32 kind_b = message->get_value(14);
        {
            format_name_by_indexes(first_index, second_index, name_gender, arguments, 400, 5, person_index_b);
            {
                char second_name_text[400];
                format_name_by_indexes(flag_b, other_second_name, other_common_name, second_name_text, 400, 5, person_index_b);
                if (kind_b == 1) {
                    {
                        format_text(out, coach_news_text_text_5_2, 100, arguments, second_name_text);
                    }
                } else {
                    {
                        format_text(out, coach_news_text_text_6_2, arguments, second_name_text);
                    }
                }
            }
            {
                comp_text->set_text(out);
            }
            if (matches_person_identity(&persons[person_index_b], first_index, second_index, name_gender, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index_b]);
            }
        }
    }
}

// fn_005a8380 exact
u32 open_discipline_screen(Person *argument)
{
    u32 result = screens.open_page((u32)draw_discipline_page, (char *)(u32)handle_discipline_pick, 1, (char *)(u32)do_nothing_at_all, 0);
    if (result) {
        u32 person_id = argument->id;
        screens.set_page_value(0, person_id, 0);
        screens.set_page_value(1, 1, 0);
        result = screens.set_page_value(3, 0, 0);
    }
    return result;
}

// fn_005a83e0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, s8, s32, s32, s16, s16);  // fn_0055fba0
    void format_fine_reason(s8, s32, s16, s32);  // fn_005a73a0
    s16 add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
void before() {}

void draw_discipline_page()
{
    char out[500];
    s16 text_style;
    s16 list_style;
    char row_data[8];
    s32 colour;
    s32 title_colour;
    char *colour_2;
    s32 result;
    Person *person;
    Person *person_2;
    Person *person_3;
    Club *club;
    colour_2 = 0;
    row_data[0] = 2;
    row_data[1] = 20;
    row_data[2] = 2;
    row_data[3] = 10;
    row_data[4] = 2;
    row_data[5] = 4;
    row_data[6] = 3;
    *(s8 *)&text_style = 3;
    *(s8 *)((u8 *)&text_style + 1) = 1;
    *(s8 *)&list_style = 2;
    *(s8 *)((u8 *)&list_style + 1) = 17;
    Text text(0);
    s32 row = 0;
    s32 person_index = screens.get_page_value(0);
    person_3 = persons;
    person_2 = &person_3[person_index];
    club = person_2->club;
    person = person_2;
    if (club == 0) {
        return;
    }
    {
        s8 level = screens.get_page_value(1);
        s8 page_value = screens.get_page_value(2);
        set_person_background(person, 0, 0);
        get_club_colours(club, 1, (u32)&title_colour, (u32)&colour);
        format_person_name(person, out, 500, 1);
        screens.draw_title_bar(colour, title_colour, out);
        format_text(text_buffer, discipline_page_text_1);
        screens.draw_heading(text_buffer, 1);
        s8 columns = 405 / here::get_font_height(3);
        s32 list_id = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 7, (u32)row_data, columns, 0, 2, 0, -1);
        format_text(text_buffer, discipline_page_text_2, 100, out);
        ((CompText *)&text)->set_text(text_buffer);
        ((CompText *)&text)->add_replacement(out, 2007, (s32)person);
        row = 0;
        ((CompText *)&text)->draw_wrapped_text(list_id, 110, 780, (u32)&row, 3, light_grey_colour, 0, 0);
        s32 rows = 2;
        row += 2;
        format_text(text_buffer, discipline_page_text_3);
        ((SearchEditSession *)&screens)->add_button(list_id, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
        if (level <= 1) {
            result = ((T *)&screens)->add_label(list_id, 2, row, 48, navy_colour, 12, 3, grey_colour, (u32)dash_text);
        } else {
            result = ((T *)&screens)->add_button(list_id, 2, row, 48, navy_colour, 12, 3, light_grey_colour, (u32)dash_text, 2, 0);
        }
        screens.set_page_value(2, result, 0);
        if (level == 1) {
            format_text(text_buffer, official_warning_text);
        } else {
            if (get_current_language() == 10) {
                if (level == 2) {
                    strcpy(text_buffer, discipline_page_text_4);
                    colour_2 = 0;
                    rows = 2;
                } else {
                    print_to_text(text_buffer, discipline_page_text_5, level - 1);
                }
            } else {
                format_text(text_buffer, weekly_fine_format, level - 1);
            }
        }
        ((SearchEditSession *)&screens)->add_label(list_id, 3, row, 1, black_colour, 12, 3, light_grey_colour, text_buffer);
        if (level >= 3) {
            ((SearchEditSession *)&screens)->add_label(list_id, 4, row, 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
        } else {
            ((SearchEditSession *)&screens)->add_button(list_id, 4, row, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 1, (s32)colour_2);
        }
        row += rows;
        format_text(text_buffer, discipline_page_text_6);
        ((SearchEditSession *)&screens)->add_button(list_id, 1, row, 1, (s32)colour_2, 1, 3, light_grey_colour, text_buffer, (s32)colour_2, (s32)colour_2);
        row += rows;
        s32 list_b = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, rows, (u32)&list_style, columns, (s32)colour_2, 1, (s32)colour_2, -1);
        s8 row_index = 0;
        columns = 0;
        s32 kind_index = 0;
        do {
            ((T *)fine_manager)->format_fine_reason(columns, (u32)text_buffer, 2000, (s32)colour_2);
            if (page_value != row_index) {
                ((SearchEditSession *)&screens)->add_button(list_b, 1, row, 1, (s32)colour_2, 1, 3, grey_colour, text_buffer, 3, kind_index);
            } else {
                ((SearchEditSession *)&screens)->add_button(list_b, 1, row, 1, (s32)colour_2, 1, 3, yellow_colour, text_buffer, 3, kind_index);
            }
            row++;
            row_index++;
            kind_index++;
            columns = row_index;
        } while (row_index <= 4);
        draw_menubar(4, colour_2);
        s32 button_list = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&text_style, 1, (s32)colour_2, 1, colour, -1);
        format_text(text_buffer, cancel_label);
        ((SearchEditSession *)&screens)->add_button(button_list, (s32)colour_2, (s32)colour_2, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, (s32)colour_2);
        format_text(text_buffer, confirm_label);
        ((SearchEditSession *)&screens)->add_button(button_list, 1, (s32)colour_2, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, (s32)colour_2);
    }
}

// fn_005a8990 plays
s32 handle_discipline_pick(s32 row)
{
    Person *person;
    s16 grey_colour_2;
    s16 control;
    s16 control_2;
    s16 grey_colour_3;
    s32 person_index = screens.get_page_value(0);
    person = &persons[person_index];
    s32 level = screens.get_page_value(1);
    s32 action = screens.get_page_value(3);
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 row_5 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_5 == 2) {
        if (level > 1) {
            level--;
        }
        screens.set_page_value(1, level, 0);
        s16 control_7 = screens.get_page_value(2);
        if (level <= 1) {
            screens.send_control_number(control_7, 6);
            screens.send_control_state(control_7, grey_colour);
            screens.send_control_value(control_7, 0);
        }
        s16 control_8 = control_7 + 1;
        if (level == 1) {
            format_text(text_buffer, official_warning_text);
        } else {
            format_text(text_buffer, weekly_fine_format, level - 1);
        }
        screens.send_control_text(control_8, text_buffer);
        s16 control_6 = control_7 + 2;
        screens.send_control_number(control_6, 2);
        screens.send_control_state(control_6, light_grey_colour);
        screens.send_control_dword(control_6, 1);
    } else {
        s32 row_4 = row_first_or_usual((u32)&screens, (s16)row);
        if (row_4 == 1) {
            if (level < 3) {
                level++;
            }
            screens.set_page_value(1, level, 0);
            s16 control_4 = screens.get_page_value(2);
            screens.send_control_number(control_4, 2);
            screens.send_control_state(control_4, light_grey_colour);
            screens.send_control_dword(control_4, 2);
            s16 control_5 = control_4 + 1;
            if (level == 1) {
                format_text(text_buffer, official_warning_text);
            } else {
                format_text(text_buffer, weekly_fine_format, level - 1);
            }
            screens.send_control_text(control_5, text_buffer);
            s16 control_3 = control_4 + 2;
            if (level >= 3) {
                screens.send_control_number(control_3, 6);
                screens.send_control_state(control_3, grey_colour);
                screens.send_control_value(control_3, 0);
            }
        } else {
            s32 row_3 = row_first_or_usual((u32)&screens, (s16)row);
            if (row_3 == 3) {
                u32 row_choice = row_second((u32)&screens, (s16)row);
                s16 page_value = screens.get_page_value(2);
                switch ((s32)row_choice) {
                case 0:
                    screens.send_control_state((s16)(page_value + 4), yellow_colour);
                    screens.send_control_state((s16)(page_value + 5), grey_colour);
                    screens.send_control_state((s16)(page_value + 6), grey_colour);
                    grey_colour_3 = grey_colour;
                    control_2 = page_value + 7;
                    screens.send_control_state(control_2, grey_colour_3);
                    screens.send_control_state((s16)(control_2 + 1), grey_colour);
                    break;
                case 1:
                    screens.send_control_state((s16)(page_value + 4), grey_colour);
                    screens.send_control_state((s16)(page_value + 5), yellow_colour);
                    screens.send_control_state((s16)(page_value + 6), grey_colour);
                    control = page_value + 7;
                    screens.send_control_state(control, grey_colour);
                    grey_colour_2 = grey_colour;
                    screens.send_control_state((s16)(control + 1), grey_colour_2);
                    break;
                case 2:
                    screens.send_control_state((s16)(page_value + 4), grey_colour);
                    screens.send_control_state((s16)(page_value + 5), grey_colour);
                    screens.send_control_state((s16)(page_value + 6), yellow_colour);
                    screens.send_control_state((s16)(page_value + 7), grey_colour);
                    screens.send_control_state((s16)(page_value + 8), grey_colour);
                    break;
                case 3:
                    screens.send_control_state((s16)(page_value + 4), grey_colour);
                    screens.send_control_state((s16)(page_value + 5), grey_colour);
                    screens.send_control_state((s16)(page_value + 6), grey_colour);
                    grey_colour_3 = yellow_colour;
                    control_2 = page_value + 7;
                    screens.send_control_state(control_2, grey_colour_3);
                    screens.send_control_state((s16)(control_2 + 1), grey_colour);
                    break;
                default:
                    screens.send_control_state((s16)(page_value + 4), grey_colour);
                    screens.send_control_state((s16)(page_value + 5), grey_colour);
                    screens.send_control_state((s16)(page_value + 6), grey_colour);
                    control = page_value + 7;
                    screens.send_control_state(control, grey_colour);
                    grey_colour_2 = yellow_colour;
                    screens.send_control_state((s16)(control + 1), grey_colour_2);
                    break;
                }
                screens.set_page_value(3, row_choice, 0);
            } else {
                s32 row_2 = row_first_or_usual((u32)&screens, (s16)row);
                if (row_2 == 5) {
                    ((FinlandAwards *)fine_manager)->process_contract_change(person, level, action);
                    return -9;
                }
                s32 row_kind = row_first_or_usual((u32)&screens, (s16)row);
                if (row_kind == 4) {
                    return -9;
                }
                s32 result = run_menubar_action(row);
                if (result == 0) {
                    return follow_screen_link(row);
                }
                return result;
            }
        }
    }
    screens.send_refresh_packet(0, 0);
    return 0;
}

// fn_005a8f60 exact
void do_nothing_at_all()
{
}

// fn_005a8f70 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_finland_awards_2();  // fn_005a90b0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct FinnishAwardsObject : NationAwardsObject {  // fn_005a8f70
    FinnishAwardsObject(u32);
    virtual void run_awards_on_date();  // fn_005a96e0
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void update_staff_awards();  // fn_005a9890
    virtual void award_team_if_listed();  // fn_005a9930
};
#pragma pack(pop)

FinnishAwardsObject::FinnishAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)FINLAND];
    *(u32 *)(self + 0x13) = 8;
    *(u8 *)(self + 0x12) = 1;
    if (input != 0) {
        result = ((NationAwards *)self)->load_from_file((char *)input);
        if (result != 0) {
            result = (MonthRatings *)self;
            return;
        }
    }
    result = (MonthRatings *)new MonthRatingsObject(0);
    *(u32 *)(self + 0x0a) = (u32)result;
    if (result == 0) {
        split_path(finland_awards_text_1, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x51);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((FinlandAwards2 *)self)->create_finland_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_005a90b0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };  // fn_00766e10

TeamAward *FinlandAwards2::create_finland_awards(char *file_name_2)
{
    u8 frame[4];
    TeamAward *result;
    s16 year = game_year;
    s32 index = 0;
    s32 group = this->field_13;
    this->field_8 = 14;
    NationObjectSlots *allocate_2 = (NationObjectSlots *)allocate(56);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(finland_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 121);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(group, index++, FINNISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 0, 0, 0, (s32)file_name_2, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(group, index++, FINNISH_YOUNG_PLAYER_OF_THE_YEAR, 1500, 1000, -1, 0, 0, 0, (s32)file_name_2, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(group, index++, FINNISH_GOALKEEPER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 0, (s32)file_name_2, 1);
        this->awards->field_c = (s32)new YearlyAwardObject(group, index++, FINNISH_MANAGER_OF_THE_YEAR, 2000, 1000, -1, 0, 0, 0, (s32)file_name_2, 0);
        this->awards->field_10 = (s32)new YearlyAwardObject(group, index++, FINNISH_PREMIER_DIVISION_TOP_GOALSCORER, 2500, 1250, FINNISH_PREMIER_DIVISION, 0, 0, 1, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new MonthlyAwardObject(group, index++, FINNISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, FINNISH_PREMIER_DIVISION, 4, year, 9, year, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new MonthlyAwardObject(group, index++, FINNISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 1000, 500, FINNISH_PREMIER_DIVISION, 4, year, 9, year, (s32)file_name_2, 0);
        *(s32 *)((s32)this->awards + 28) = (s32)new TeamSelectionAwardObject(group, index++, FINNISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new TeamSelectionAwardObject(group, index++, FINNISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new YearlyAwardObject(group, index++, FINNISH_FIRST_DIVISION_TOP_GOALSCORER, 1200, 600, FINNISH_FIRST_DIVISION, 0, 0, 1, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new MonthlyAwardObject(group, index++, FINNISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 500, 200, FINNISH_FIRST_DIVISION, 4, year, 9, year, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new MonthlyAwardObject(group, index++, FINNISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 500, 200, FINNISH_FIRST_DIVISION, 4, year, 9, year, (s32)file_name_2, 0);
        *(s32 *)((s32)this->awards + 48) = (s32)new TeamSelectionAwardObject(group, index++, FINNISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)file_name_2, 1);
        result = (TeamAward *)new TeamSelectionAwardObject(group, index, FINNISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 52) = (s32)result;
    }
    return result;
}
