#include "game.h"
struct T {

};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

s32 on_person_screen_click(s32 click)
{
    struct Frame {
        s32 page_value;
        s32 page_value_2;
        s32 value;
        s32 part_c;
        s32 reason;
        s32 value_2;
        s32 value_3;
        char text[8];
        u8 unused[16];
        char colour_text[200];
        char text_fc[200];
        u8 unused_2[1024];
        char out[200];
        u8 unused_3[12];
    } frame;
    s32 result;
    s32 name_buffer;
    u32 value_4;
    s32 common_name;
    Person *person;
    char *player_note;
    s32 value_5;
    s32 value_6;
    s32 page_value_3;
    u32 value_7;
    s32 param_b;
    s32 param_a;
    char *result_2;
    s32 param_b_2;
    s32 param_a_2;
    char *result_3;
    s32 param_b_3;
    s32 param_a_3;
    char *result_4;
    s8 scouting_status;
    Club *club;
    s16 current_page_2;
    s16 value_8;
    s16 unused_4;
    s32 value_9;
    s16 value_10;
    s16 unused_5;
    s32 value_11;
    s16 value_12;
    s16 unused_6;
    s32 value_13;
    s16 value_14;
    s16 unused_7;
    s32 value_15;
    s16 value_16;
    s16 unused_8;
    s32 value_17;
    s16 value_18;
    s16 unused_9;
    s32 value_19;
    s32 value_20;
    s32 page_value_4;
    s16 value_21;
    s16 unused_10;
    s32 value_22;
    s16 value_23;
    s16 unused_11;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    Club *club_2;
    s32 unused_12;
    s32 value_29;
    s16 value_30;
    s16 unused_13;
    s32 value_31;
    s32 value_32;
    s16 value_33;
    s16 unused_14;
    s32 value_34;
    s32 can_person_be_approached_2;
    s32 value_35;
    s32 value_36;
    s16 unused_15;
    s32 unused_16;
    s32 value_37;
    s32 value_38;
    s32 unused_17;
    s32 value_39;
    s32 unused_18;
    s32 value_40;
    TransferOffer *transfer_offer;
    s32 value_41;
    s32 unused_19;
    s32 value_42;
    s32 unused_20;
    Person *compared_person;
    Person *compared_person_2;
    Person *compared_person_3;
    s32 value_43;
    s32 unused_21;
    s32 value_44;
    s32 unused_22;
    s32 value_45;
    s32 unused_23;
    s32 value_46;
    s32 unused_24;
    s32 value_47;
    s32 unused_25;
    s32 value_48;
    s32 unused_26;
    s32 value_49;
    s32 unused_27;
    s32 value_50;
    s32 unused_28;
    s32 value_51;
    s32 unused_29;
    s32 value_52;
    s32 unused_30;
    s32 param_b_4;
    s32 param_a_4;
    char *result_5;
    s32 value_53;
    s32 unused_31;
    s32 value_54;
    s32 unused_32;
    s32 value_55;
    s32 unused_33;
    s32 value_56;
    s32 unused_34;
    s32 value_57;
    s32 *physios;
    Club *club_3;
    s32 count;
    s32 value_58;
    s32 unused_35;
    Person *assistant_manager;
    Person **coaches;
    Club *club_4;
    Club *linked_club;
    s32 count_2;
    s32 value_59;
    s32 unused_36;
    s32 value_60;
    s32 unused_37;
    s32 value_61;
    s32 unused_38;
    s32 value_62;
    s32 unused_39;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    s32 value_63;
    s32 unused_40;
    s32 param_b_5;
    s32 param_a_5;
    char *result_6;
    Club *club_5;
    s32 value_64;
    s32 unused_41;
    s32 param_b_6;
    s32 param_a_6;
    char *result_7;
    char *result_8;
    s32 vote_row;
    Competition *club_6;
    TransferRules *award;
    s32 value_65;
    s32 unused_42;
    u16 year;
    s32 value_66;
    s32 second_name;
    s32 first_name;
    DbFiles *date_of_birth;
    s32 value_67;
    s32 unused_43;
    s32 value_68;
    s32 unused_44;
    Person *clicked_person;
    s32 value_69;
    s32 unused_45;
    s32 value_70;
    s32 unused_46;
    s32 click_code;
    s32 unused_47;
    s32 message;
    s32 award_table;
    s32 manager;
    s32 answer;
    char *has_message;
    person = (Person *)screens.get_page_value(0);
    *(s8 *)&frame.part_c = screens.get_page_value(1);
    frame.page_value_2 = screens.get_page_value(17);
    frame.page_value = screens.get_page_value(18);
    current_page_2 = current_page;
    manager = *(s32 *)((u32)page_managers + current_page * 768);
    has_message = (char *)g_00b77c84;
    frame.value = manager;
    if (has_message != 0) {
        if (pending_command == 24) {
            answer = command_argument;
            pending_command = 0;
            command_argument = 0;
            if (answer == 2) {
                award_table = screens.get_page_value(13);
                ((AwardShortlist2 *)*(s32 *)(award_table + 31))->cast_manager_vote(manager, person);
                screens.set_page_value(13, 0, 0);
                result = -10;
                return result;
            }
            screens.set_page_value(13, 0, 0);
            current_page_2 = current_page;
        }
        message = pending_command;
        if (message == 39) {
            message = 0;
            command_argument = 0;
            pending_command = 0;
        }
        if (message == 66) {
            message = 0;
            command_argument = 0;
            pending_command = 0;
        }
        if (message == 60) {
            pending_command = 0;
            command_argument = 0;
        }
    }
    click_code = row_first_or_usual((u32)&screens, (s16)click);
    if (click_code == 60) {
        screens.set_page_value(20, 1, 0);
    } else {
        value_70 = row_first_or_usual((u32)&screens, (s16)click);
        if (value_70 == 61) {
            screens.set_page_value(20, 0, 0);
        } else {
            value_69 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_69 == 1) {
                clicked_person = (Person *)(row_second((u32)&screens, (s16)click));
                open_person_screen(clicked_person, frame.part_c, 1, 1, 0);
            } else {
                value_68 = row_first_or_usual((u32)&screens, (s16)click);
                if (value_68 == 31) {
                    open_terminate_contract_page(person);
                } else {
                    value_67 = row_first_or_usual((u32)&screens, (s16)click);
                    if (value_67 == 30) {
                        second_name = (s32)person->second_name;
                        if (second_name == 0) {
                            second_name = (u32)g_00989ad8;
                        }
                        first_name = (s32)person->first_name;
                        if (first_name == 0) {
                            first_name = (u32)g_00989ad8;
                        }
                        year = *(u16 *)&person->date_of_birth.year;
                        date_of_birth = (DbFiles *)&person->date_of_birth;
                        value_66 = date_of_birth->month_index() + 1;
                        print_to_text(text_buffer, person_key_format, first_name, second_name, date_of_birth->day_of_month(), value_66, year);
                        open_history_page(text_buffer);
                    } else {
                        value_65 = row_first_or_usual((u32)&screens, (s16)click);
                        if (value_65 == 2) {
                            vote_row = row_second((u32)&screens, (s16)click);
                            award = (TransferRules *)((s32 *)award_manager->nation_awards)[*(s32 *)(vote_row + 13)];
                            screens.set_page_value(13, vote_row, 0);
                            format_person_name(person, frame.colour_text, 200, 1);
                            club_6 = (Competition *)*(s32 *)(vote_row + 9);
                            if (club_6 != 0) {
                                get_competition_colours(club_6, (u32)&frame.page_value_2, (u32)&frame.page_value);
                            } else {
                                if (award->field_12 == 1) {
                                    get_club_colours(get_national_team((Nation *)award->field_e), 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                                } else {
                                    get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.page_value_2, (u32)&frame.page_value);
                                }
                            }
                            param_b_6 = frame.page_value;
                            param_a_6 = frame.page_value_2;
                            result_7 = format_text(text_buffer, g_00a8b320, frame.colour_text, *(s32 *)(vote_row + 5) + 4);
                            {
                                result_8 = format_text(frame.text_fc, g_009909b8);
                            }
                            open_message_box(format_text(frame.out, g_00a8562c), result_8, result_7, 1, param_a_6, param_b_6, 24);
                        } else {
                            value_64 = row_first_or_usual((u32)&screens, (s16)click);
                            if (value_64 == 3) {
                                frame.value = 0;
                                club_5 = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
                                if (contract_manager_2->recall_or_move_staff(person, club_5, (u32)&frame.value) == 0) {
                                    format_person_name(person, frame.colour_text, 200, 1);
                                    get_club_colours(club_5, 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                                    param_b_5 = frame.page_value;
                                    param_a_5 = frame.page_value_2;
                                    result_6 = format_text(text_buffer, g_00a8b2cc, *(s8 *)(frame.value + 82), *(s8 *)(frame.value + 82), frame.value + 56);
                                    {
                                        char out_2[200];
                                        open_message_box(frame.colour_text, format_text(out_2, g_00a8b2b0), result_6, 0, param_a_5, param_b_5, 39);
                                    }
                                    goto L440_l;
                                }
                            } else {
                                value_63 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_63 == 29) {
                                    transfer_manager = (TransferManager *)(g_00de1f54);
                                    if (transfer_manager != 0) {
                                        player_search = transfer_manager->player_search;
                                        if (player_search != 0) {
                                            player_search->alert_clubs_to_player(person, 1);
                                        }
                                    }
                                    result = -11;
                                    return result;
                                }
                                value_62 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_62 == 44) {
                                    open_staff_note_page(person);
                                    goto L440_l;
                                }
                                value_61 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_61 == 46) {
                                    open_send_player_screen(person, 1);
                                    goto L440_l;
                                }
                                value_60 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_60 == 45) {
                                    open_send_player_screen(person, 0);
                                    goto L440_l;
                                }
                                value_59 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_59 == 42) {
                                    club_4 = person->club;
                                    if (club_4 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    linked_club = get_linked_club(club_4, (Person *)&frame.part_c, 1);
                                    if (linked_club != 0 && frame.part_c == 0) {
                                        club_4 = linked_club;
                                    }
                                    assistant_manager = get_assistant_manager(club_4);
                                    if (assistant_manager == person) {
                                        assistant_manager = 0;
                                    } else if (assistant_manager != 0) {
                                        goto L132_l;
                                    }
                                    count_2 = 0;
                                    coaches = club_4->coaches;
                                    while (1) {
                                        if (count_2 < 5) {
                                            assistant_manager = *coaches;
                                            count_2++;
                                            coaches++;
                                            if (assistant_manager == person) {
                                                assistant_manager = 0;
                                            } else if (assistant_manager != 0) {
                                                break;
                                            }
                                        } else {
                                            if (assistant_manager == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                    }
                                L132_l:;
                                    ;
                                    open_coach_report_screen(person, assistant_manager);
                                    result = -11;
                                    return result;
                                }
                                value_58 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_58 == 43) {
                                    club_3 = person->club;
                                    value_57 = 0;
                                    if (club_3 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    count = 0;
                                    physios = (s32 *)club_3->physios;
                                    do {
                                        if (count >= 3) {
                                            if (value_57 == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                        value_57 = *physios;
                                        count++;
                                        physios++;
                                    } while (value_57 == 0);
                                    open_physio_request_page((u32 *)person, (u32 *)value_57);
                                    result = -11;
                                    return result;
                                }
                                value_56 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_56 == 35) {
                                    refine_player_attributes(person);
                                    result = -11;
                                    return result;
                                }
                                value_55 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_55 == 5) {
                                    open_status_screen(person, 0, -1, 0);
                                    goto L440_l;
                                }
                                value_54 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_54 == 36) {
                                    open_discipline_screen(person);
                                    goto L440_l;
                                }
                                value_53 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_53 == 6) {
                                    if (((TransferManager *)(T *)g_00de1f54)->is_person_on_loan(person, (u32)&frame.part_c) != 0) {
                                        format_person_name(person, frame.colour_text, 200, 1);
                                        param_b_4 = frame.page_value;
                                        param_a_4 = frame.page_value_2;
                                        result_5 = format_text(text_buffer, g_00a8b23c, *(s8 *)(frame.part_c + 82), *(s8 *)(frame.part_c + 82), frame.colour_text, frame.part_c + 56);
                                        {
                                            char out_3[200];
                                            open_message_box(frame.colour_text, format_text(out_3, g_00a8b224), result_5, 0, param_a_4, param_b_4, 60);
                                        }
                                        goto L440_l;
                                    }
                                    open_contract_offer(person, 0, 0, 0);
                                    goto L440_l;
                                }
                                value_52 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_52 == 7) {
                                    open_list_confirm_screen(person, 0);
                                    goto L440_l;
                                }
                                value_51 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_51 == 8) {
                                    open_list_confirm_screen(person, 0);
                                    goto L440_l;
                                }
                                value_50 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_50 == 25) {
                                    open_list_confirm_screen(person, 1);
                                    goto L440_l;
                                }
                                value_49 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_49 == 26) {
                                    open_list_confirm_screen(person, 1);
                                    goto L440_l;
                                }
                                value_48 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_48 == 9) {
                                    open_terminate_contract_page_transfer_screens(person);
                                    goto L440_l;
                                }
                                value_47 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_47 == 10) {
                                    open_comparison_shortlist_screen(person, 0);
                                    goto L440_l;
                                }
                                value_46 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_46 == 11) {
                                    open_comparison_shortlist_screen(person, 1);
                                    goto L440_l;
                                }
                                value_45 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_45 == 47) {
                                    open_compare_slot_screen(person, 1, 1);
                                    goto L440_l;
                                }
                                value_44 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_44 == 48) {
                                    open_compare_slot_screen(person, 1, 2);
                                    goto L440_l;
                                }
                                value_43 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_43 == 49) {
                                    compared_person_3 = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
                                    compared_person_2 = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(2);
                                    if (compared_person_3 != 0 && compared_person_2 != 0 && compared_person_3 != compared_person_2) {
                                        compared_person = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
                                        if (compared_person != 0) {
                                            person = compared_person;
                                        }
                                        if (person == 0) {
                                            REPORT_ERROR(staff_screens_source, 428);
                                            goto L440_l;
                                        }
                                        screens.open_page((u32)draw_player_comparison, (char *)(u32)on_comparison_click, 0, (char *)(u32)free_person_screen_data, 0);
                                        goto L440_l;
                                    }
                                    screens.open_page((u32)draw_compare_error_dialog, (char *)(u32)on_okay_click, 1, 0, 0);
                                    goto L440_l;
                                }
                                value_42 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_42 == 12) {
                                    open_contract_offer(person, (Person *)(row_second((u32)&screens, (s16)click)), 1, 0);
                                    goto L440_l;
                                }
                                value_41 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_41 == 13) {
                                    value_40 = row_second((u32)&screens, (s16)click);
                                    transfer_offer = (TransferOffer *)*(s32 *)value_40;
                                    if (transfer_offer->status == 2) {
                                        open_offer_changed_screen(transfer_offer, transfer_offer->field_24);
                                        goto L440_l;
                                    }
                                    open_take_control_screen_transfer_screens(value_40);
                                    goto L440_l;
                                }
                                value_39 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_39 == 14) {
                                    open_transfer_offer_screen(person, (Person *)(row_second((u32)&screens, (s16)click)));
                                    goto L440_l;
                                }
                                value_38 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_38 == 15) {
                                    value_37 = frame.value;
                                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(value_37 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(value_37 + 57), frame.reason, 3);
                                        goto L440_l;
                                    }
                                    open_contract_offer(person, 0, 1, 0);
                                    goto L440_l;
                                }
                                value_36 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_36 == 16) {
                                    value_35 = frame.value;
                                    can_person_be_approached_2 = ((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(value_35 + 57), (u32)&frame.reason, 0);
                                    if (can_person_be_approached_2 == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(value_35 + 57), frame.reason, can_person_be_approached_2);
                                    } else {
                                        if (person->club != 0) {
                                            open_transfer_offer_screen(person, 0);
                                            goto L440_l;
                                        }
                                        current_page_2 = current_page;
                                        goto L310_l;
                                    }
                                } else {
                                    goto L310_l;
                                }
                            L306_l:;
                                ;
                                goto L440_l;
                            L310_l:;
                                ;
                                if ((s16)click != -1) {
                                    value_34 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
                                } else {
                                    value_34 = 0;
                                }
                                value_33 = value_34;
                                if ((s16)value_34 == 0) {
                                    value_33 = g_00dd6bde;
                                }
                                if (value_33 == 23) {
                                    value_32 = frame.value;
                                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(value_32 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(value_32 + 57), frame.reason, 2);
                                        goto L440_l;
                                    }
                                    open_trial_offer_screen(person);
                                    goto L440_l;
                                }
                                if ((s16)click != -1) {
                                    value_31 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
                                } else {
                                    value_31 = 0;
                                }
                                value_30 = value_31;
                                if ((s16)value_31 == 0) {
                                    value_30 = g_00dd6bde;
                                }
                                if (value_30 == 22) {
                                    value_29 = frame.value;
                                    if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(person, (Club *)*(s32 *)(value_29 + 57), 1) != 0) {
                                        open_bid_refused_screen(person, *(s32 *)(value_29 + 57), 41, 1);
                                        goto L440_l;
                                    }
                                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(value_29 + 57), (u32)&frame.reason, 0) == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(value_29 + 57), frame.reason, 1);
                                        goto L440_l;
                                    }
                                    club_2 = club_of(person);
                                    ((TransferManager *)(T *)g_00de1f54)->get_loan_period((Club *)*(s32 *)(value_29 + 57), club_2, person, (u32)&frame.value_2, (u32)&frame.value_3, (u32)&frame.value, (u32)&frame.part_c);
                                    {
                                    Date date(1, frame.value, frame.part_c, -1);
                                    value_28 = (u32)&date;
                                    value_26 = frame.value_3;
                                    value_27 = frame.value_2;
                                    value_25 = ((((((((((((((((*(Words2 *)(s32)frame.text = *(Words2 *)value_28))))))))))))))), date_earlier((u32)frame.text, (u32)&Date(1, value_27, value_26, -1)));
                                    }
                                    if (value_25 != 0) {
                                        open_bid_refused_screen(person, *(s32 *)(value_29 + 57), frame.reason, 1);
                                        goto L306_l;
                                    }
                                    open_loan_bid_screen(person);
                                    goto L440_l;
                                }
                                if ((s16)click != -1) {
                                    value_24 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
                                } else {
                                    value_24 = 0;
                                }
                                value_23 = value_24;
                                if ((s16)value_24 == 0) {
                                    value_23 = g_00dd6bde;
                                }
                                if (value_23 == 24) {
                                    open_loan_recall_screen(person);
                                    goto L440_l;
                                }
                                if ((s16)click != -1) {
                                    value_22 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
                                } else {
                                    value_22 = 0;
                                }
                                value_21 = value_22;
                                if ((s16)value_22 == 0) {
                                    value_21 = g_00dd6bde;
                                }
                                if (value_21 == 17) {
                                    if ((s16)click != -1) {
                                        page_value_4 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba9a6);
                                    } else {
                                        page_value_4 = 0;
                                    }
                                    if (page_value_4 != screens.get_page_value(1)) {
                                        value_20 = row_second((u32)&screens, (s16)click);
                                        screens.set_page_value(1, value_20, 0);
                                        goto L361_l;
                                    }
                                    current_page_2 = current_page;
                                }
                                value_19 = row_first((u32)&screens, (s16)click);
                                value_18 = value_19;
                                if ((s16)value_19 == 0) {
                                    value_18 = g_00dd6bde;
                                }
                                if (value_18 == 19) {
                                    open_offer_review_screen((Person *)(row_second((u32)&screens, (s16)click)), 1);
                                    goto L440_l;
                                }
                                value_17 = row_first((u32)&screens, (s16)click);
                                value_16 = value_17;
                                if ((s16)value_17 == 0) {
                                    value_16 = g_00dd6bde;
                                }
                                if (value_16 == 27) {
                                    open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 1);
                                    goto L440_l;
                                }
                                value_15 = row_first((u32)&screens, (s16)click);
                                value_14 = value_15;
                                if ((s16)value_15 == 0) {
                                    value_14 = g_00dd6bde;
                                }
                                if (value_14 == 28) {
                                    open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 0);
                                    goto L440_l;
                                }
                                value_13 = row_first((u32)&screens, (s16)click);
                                value_12 = value_13;
                                if ((s16)value_13 == 0) {
                                    value_12 = g_00dd6bde;
                                }
                                if (value_12 != 37) {
                                    value_11 = row_first((u32)&screens, (s16)click);
                                    value_10 = value_11;
                                    if ((s16)value_11 == 0) {
                                        value_10 = g_00dd6bde;
                                    }
                                    if (value_10 != 38) {
                                        value_9 = row_first((u32)&screens, (s16)click);
                                        value_8 = value_9;
                                        if ((s16)value_9 == 0) {
                                            value_8 = g_00dd6bde;
                                        }
                                        if (value_8 == 41) {
                                            club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
                                            format_person_name(person, frame.colour_text, 200, 1);
                                            get_club_colours(club, 1, (u32)&frame.page_value_2, (u32)&frame.page_value);
                                            scouting_status = ((ScoutManager *)*(s32 *)&scout_manager)->get_scouting_status(person, 0);
                                            switch (scouting_status) {
                                            case 0:
                                                if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                    screens.set_page_value(0, *(s32 *)person, 0);
                                                    screens.set_page_value(1, 1, 0);
                                                    ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                    goto L440_l;
                                                }
                                                break;
                                            case 1:
                                                if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                    screens.set_page_value(0, *(s32 *)person, 0);
                                                    screens.set_page_value(1, 0, 0);
                                                    ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                    goto L440_l;
                                                }
                                                break;
                                            case 2:
                                                param_b_3 = frame.page_value;
                                                param_a_3 = frame.page_value_2;
                                                result_4 = format_text(text_buffer, g_00a8b1e4);
                                                {
                                                    char out_4[200];
                                                    open_message_box(frame.colour_text, format_text(out_4, g_00a8b1c8), result_4, 0, param_a_3, param_b_3, 66);
                                                    break;
                                                    case 4:
                                                        param_b_2 = frame.page_value;
                                                    param_a_2 = frame.page_value_2;
                                                    result_3 = format_text(text_buffer, g_00a8b16c);
                                                    open_message_box(frame.colour_text, format_text(out_4, g_00a8b1c8), result_3, 0, param_a_2, param_b_2, 66);
                                                    break;
                                                    case 3:
                                                        param_b = frame.page_value;
                                                    param_a = frame.page_value_2;
                                                    result_2 = format_text(text_buffer, g_00a8b144);
                                                    open_message_box(frame.colour_text, format_text(out_4, g_00a8b134), result_2, 0, param_a, param_b, 66);
                                                }
                                            default:
                                                ;
                                            }
                                            ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                            goto L440_l;
                                        }
                                        value_7 = *(s8 *)&frame.part_c - 1;
                                        switch ((s32)value_7) {
                                        case 0:
                                            result = change_tab_or_page(click);
                                            break;
                                        case 3:
                                            page_value_3 = screens.get_page_value(0);
                                            if (*(s32 *)(page_value_3 + 97) != 0 && (page_value_3 == 0 || *(s32 *)page_value_3 < person_count) && (s16)click != -1) {
                                                screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
                                            }
                                            goto L433_l;
                                        case 4:
                                            result = on_history_tab_click(click);
                                            break;
                                        default:
                                            {
                                                char file_name_1[256];
                                                char file_type_2[256];
                                                split_path(staff_screens_source, 0, 0, file_name_1, file_type_2);
                                                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x339a);
                                                show_message(error_title, message_text, 0);
                                                result = frame.value_2;
                                                left_button_down = 0;
                                            }
                                            break;
                                        case 1:
                                        case 2:
                                            goto L433_l;
                                        }
                                        if (result != 0) {
                                            return result;
                                        }
                                    L433_l:;
                                        ;
                                        result = run_menubar_action(click);
                                        if (result == 0) {
                                            result = follow_screen_link(click);
                                            return result;
                                        }
                                        return result;
                                    }
                                }
                                name_buffer = allocate(26);
                                if (screens.open_page((u32)draw_nickname_dialog, (char *)(u32)on_nickname_click, 1, 0, 0) != 0) {
                                    screens.set_page_value(0, (s32)person, 0);
                                    if (((HumanManager *)(T *)g_00b63c98)->has_player_note(person, 0) != 0) {
                                        player_note = (char *)((HumanManager *)(T *)g_00b63c98)->get_player_note(person, 0);
                                        value_4 = strlen(player_note) + 1;
                                        memcpy((s32 *)name_buffer, (s32 *)player_note, (value_4 >> 2) * 4);
                                        value_5 = (s32)player_note + (value_4 >> 2) * 4;
                                        value_6 = name_buffer + (value_4 >> 2) * 4;
                                    } else {
                                        common_name = (s32)person->common_name;
                                        value_4 = strlen((char *)(s8 *)common_name) + 1;
                                        memcpy((s32 *)name_buffer, (s32 *)common_name, (value_4 >> 2) * 4);
                                        value_5 = common_name + (value_4 >> 2) * 4;
                                        value_6 = name_buffer + (value_4 >> 2) * 4;
                                    }
                                    memcpy((s32 *)value_6, (s32 *)value_5, value_4 & 3);
                                    screens.set_page_value(1, name_buffer, 0);
                                }
                                goto L440_l;
                            }
                        L361_l:;
                            ;
                            result = -11;
                            return result;
                        }
                    }
                }
            }
        L440_l:;
            ;
            result = -4;
            return result;
        }
    }
    result = -11;
    return result;
}
