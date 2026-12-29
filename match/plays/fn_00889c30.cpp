#include "game.h"
struct T {

};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s32 on_comparison_click(s32 click)
{
    s32 whole_frame[166];
    s32 result;
    s32 name_buffer;
    u32 value;
    s32 common_name;
    Person *person;
    char *player_note;
    s32 value_2;
    s32 value_3;
    s32 whole_frame_2;
    s32 whole_frame_3;
    char *result_2;
    s32 whole_frame_4;
    s32 whole_frame_5;
    char *result_3;
    s32 whole_frame_6;
    s32 whole_frame_7;
    char *result_4;
    s8 scouting_status;
    Club *club;
    s16 unused;
    s16 value_4;
    s16 unused_2;
    s32 value_5;
    s16 value_6;
    s16 unused_3;
    s32 value_7;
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
    s32 value_16;
    s32 page_value;
    s16 value_17;
    s16 unused_8;
    s32 value_18;
    s16 value_19;
    s16 unused_9;
    s32 value_20;
    s32 whole_frame_8;
    s32 can_person_be_approached_2;
    s32 whole_frame_9;
    s32 value_21;
    s32 whole_frame_10;
    s32 whole_frame_11;
    s32 value_22;
    Club *club_2;
    s32 unused_10;
    s16 value_23;
    s16 unused_11;
    s32 value_24;
    s32 whole_frame_12;
    s16 value_25;
    s16 unused_12;
    s32 value_26;
    s32 value_27;
    s16 unused_13;
    s32 unused_14;
    s32 whole_frame_13;
    s32 value_28;
    s32 unused_15;
    s32 value_29;
    s32 unused_16;
    s32 value_30;
    TransferOffer *transfer_offer;
    s32 value_31;
    s32 unused_17;
    s32 value_32;
    s32 unused_18;
    s32 value_33;
    s32 unused_19;
    s32 value_34;
    s32 unused_20;
    s32 value_35;
    s32 unused_21;
    s32 value_36;
    s32 unused_22;
    s32 value_37;
    s32 unused_23;
    s32 value_38;
    s32 unused_24;
    s32 value_39;
    s32 unused_25;
    s32 whole_frame_14;
    s32 whole_frame_15;
    char *result_5;
    s32 value_40;
    s32 unused_26;
    s32 value_41;
    s32 unused_27;
    s32 value_42;
    s32 unused_28;
    s32 value_43;
    s32 unused_29;
    s32 value_44;
    s32 *physios;
    Club *club_3;
    s32 count;
    s32 value_45;
    s32 unused_30;
    Person *assistant_manager;
    Person **coaches;
    Club *club_4;
    Club *linked_club;
    s32 count_2;
    s32 value_46;
    s32 unused_31;
    s32 value_47;
    s32 unused_32;
    s32 value_48;
    s32 unused_33;
    s32 value_49;
    s32 unused_34;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    s32 value_50;
    s32 unused_35;
    s32 whole_frame_16;
    s32 whole_frame_17;
    char *result_6;
    Club *club_5;
    s32 value_51;
    s32 unused_36;
    s32 whole_frame_18;
    s32 whole_frame_19;
    char *result_7;
    char *result_8;
    s32 vote_row;
    Competition *club_6;
    TransferRules *award;
    s32 value_52;
    s32 unused_37;
    u16 year;
    s32 value_53;
    s32 second_name;
    s32 first_name;
    DbFiles *date_of_birth;
    s32 value_54;
    s32 unused_38;
    s32 value_55;
    s32 unused_39;
    Person *clicked_person;
    s32 value_56;
    s32 unused_40;
    s32 value_57;
    s32 unused_41;
    s32 click_code;
    s32 unused_42;
    s32 message;
    s32 award_table;
    s32 manager;
    s32 answer;
    char *has_message;
    person = (Person *)screens.get_page_value(0);
    whole_frame[1] = screens.get_page_value(17);
    whole_frame[2] = screens.get_page_value(18);
    manager = *(s32 *)((u32)page_managers + current_page * 768);
    has_message = (char *)g_00b77c84;
    *whole_frame = manager;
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
        value_57 = row_first_or_usual((u32)&screens, (s16)click);
        if (value_57 == 61) {
            screens.set_page_value(20, 0, 0);
        } else {
            value_56 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_56 == 1) {
                clicked_person = (Person *)(row_second((u32)&screens, (s16)click));
                open_person_screen(clicked_person, 1, 1, 1, 0);
            } else {
                value_55 = row_first_or_usual((u32)&screens, (s16)click);
                if (value_55 == 31) {
                    open_terminate_contract_page(person);
                } else {
                    value_54 = row_first_or_usual((u32)&screens, (s16)click);
                    if (value_54 == 30) {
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
                        value_53 = date_of_birth->month_index() + 1;
                        print_to_text(text_buffer, person_key_format, first_name, second_name, date_of_birth->day_of_month(), value_53, year);
                        open_history_page(text_buffer);
                    } else {
                        value_52 = row_first_or_usual((u32)&screens, (s16)click);
                        if (value_52 == 2) {
                            vote_row = row_second((u32)&screens, (s16)click);
                            award = (TransferRules *)((s32 *)award_manager->nation_awards)[*(s32 *)(vote_row + 13)];
                            screens.set_page_value(13, vote_row, 0);
                            format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                            club_6 = (Competition *)*(s32 *)(vote_row + 9);
                            if (club_6 != 0) {
                                get_competition_colours(club_6, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                            } else {
                                if (award->field_12 == 1) {
                                    get_club_colours(get_national_team((Nation *)award->field_e), 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                } else {
                                    get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                }
                            }
                            whole_frame_18 = whole_frame[2];
                            whole_frame_19 = whole_frame[1];
                            result_7 = format_text(text_buffer, g_00a8b320, (u32)*(u8 (*)[200])(s32)&whole_frame[13], *(s32 *)(vote_row + 5) + 4);
                            {
                                result_8 = format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[63], g_009909b8);
                            }
                            open_message_box(format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[113], g_00a8562c), result_8, result_7, 1, whole_frame_19, whole_frame_18, 24);
                        } else {
                            value_51 = row_first_or_usual((u32)&screens, (s16)click);
                            if (value_51 == 3) {
                                *whole_frame = 0;
                                club_5 = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
                                if (contract_manager_2->recall_or_move_staff(person, club_5, (u32)whole_frame) == 0) {
                                    format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                    get_club_colours(club_5, 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                    whole_frame_16 = whole_frame[2];
                                    whole_frame_17 = whole_frame[1];
                                    result_6 = format_text(text_buffer, g_00a8b2cc, *(s8 *)(*whole_frame + 82), *(s8 *)(*whole_frame + 82), *whole_frame + 56);
                                    {
                                        char out[200];
                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out, g_00a8b2b0), result_6, 0, whole_frame_17, whole_frame_16, 39);
                                    }
                                    goto L399_l;
                                }
                            } else {
                                value_50 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_50 == 29) {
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
                                value_49 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_49 == 44) {
                                    open_staff_note_page(person);
                                    goto L399_l;
                                }
                                value_48 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_48 == 46) {
                                    open_send_player_screen(person, 1);
                                    goto L399_l;
                                }
                                value_47 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_47 == 45) {
                                    open_send_player_screen(person, 0);
                                    goto L399_l;
                                }
                                value_46 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_46 == 42) {
                                    club_4 = person->club;
                                    if (club_4 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    linked_club = get_linked_club(club_4, (Person *)whole_frame, 1);
                                    if (linked_club != 0 && *whole_frame == 0) {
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
                                value_45 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_45 == 43) {
                                    club_3 = person->club;
                                    value_44 = 0;
                                    if (club_3 == 0) {
                                        result = -11;
                                        return result;
                                    }
                                    count = 0;
                                    physios = (s32 *)club_3->physios;
                                    do {
                                        if (count >= 3) {
                                            if (value_44 == 0) {
                                                result = -11;
                                                return result;
                                            }
                                            break;
                                        }
                                        value_44 = *physios;
                                        count++;
                                        physios++;
                                    } while (value_44 == 0);
                                    open_physio_request_page((u32 *)person, (u32 *)value_44);
                                    result = -11;
                                    return result;
                                }
                                value_43 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_43 == 35) {
                                    refine_player_attributes(person);
                                    result = -11;
                                    return result;
                                }
                                value_42 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_42 == 5) {
                                    open_status_screen(person, 0, -1, 0);
                                    goto L399_l;
                                }
                                value_41 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_41 == 36) {
                                    open_discipline_screen(person);
                                    goto L399_l;
                                }
                                value_40 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_40 == 6) {
                                    if (((TransferManager *)(T *)g_00de1f54)->is_person_on_loan(person, (u32)whole_frame) != 0) {
                                        format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                        whole_frame_14 = whole_frame[2];
                                        whole_frame_15 = whole_frame[1];
                                        result_5 = format_text(text_buffer, g_00a8b23c, *(s8 *)(*whole_frame + 82), *(s8 *)(*whole_frame + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[13], *whole_frame + 56);
                                        {
                                            char out_2[200];
                                            open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_2, g_00a8b224), result_5, 0, whole_frame_15, whole_frame_14, 60);
                                        }
                                        goto L399_l;
                                    }
                                    open_contract_offer(person, 0, 0, 0);
                                    goto L399_l;
                                }
                                value_39 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_39 == 7) {
                                    open_list_confirm_screen(person, 0);
                                    goto L399_l;
                                }
                                value_38 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_38 == 8) {
                                    open_list_confirm_screen(person, 0);
                                    goto L399_l;
                                }
                                value_37 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_37 == 25) {
                                    open_list_confirm_screen(person, 1);
                                    goto L399_l;
                                }
                                value_36 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_36 == 26) {
                                    open_list_confirm_screen(person, 1);
                                    goto L399_l;
                                }
                                value_35 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_35 == 9) {
                                    open_terminate_contract_page_transfer_screens(person);
                                    goto L399_l;
                                }
                                value_34 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_34 == 10) {
                                    open_comparison_shortlist_screen(person, 0);
                                    goto L399_l;
                                }
                                value_33 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_33 == 11) {
                                    open_comparison_shortlist_screen(person, 1);
                                    goto L399_l;
                                }
                                value_32 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_32 == 12) {
                                    open_contract_offer(person, (Person *)(row_second((u32)&screens, (s16)click)), 1, 0);
                                    goto L399_l;
                                }
                                value_31 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_31 == 13) {
                                    value_30 = row_second((u32)&screens, (s16)click);
                                    transfer_offer = (TransferOffer *)*(s32 *)value_30;
                                    if (transfer_offer->status == 2) {
                                        open_offer_changed_screen(transfer_offer, transfer_offer->field_24);
                                        goto L399_l;
                                    }
                                    open_take_control_screen_transfer_screens(value_30);
                                    goto L399_l;
                                }
                                value_29 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_29 == 14) {
                                    open_transfer_offer_screen(person, (Person *)(row_second((u32)&screens, (s16)click)));
                                    goto L399_l;
                                }
                                value_28 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_28 == 15) {
                                    whole_frame_13 = *whole_frame;
                                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(whole_frame_13 + 57), (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(whole_frame_13 + 57), whole_frame[3], 3);
                                        goto L399_l;
                                    }
                                    open_contract_offer(person, 0, 1, 0);
                                    goto L399_l;
                                }
                                value_27 = row_first_or_usual((u32)&screens, (s16)click);
                                if (value_27 == 16) {
                                    whole_frame_9 = *whole_frame;
                                    can_person_be_approached_2 = ((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(whole_frame_9 + 57), (u32)&whole_frame[3], 0);
                                    if (can_person_be_approached_2 == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(whole_frame_9 + 57), whole_frame[3], can_person_be_approached_2);
                                        goto L307_l;
                                    }
                                    if (person->club != 0) {
                                        open_transfer_offer_screen(person, 0);
                                        goto L399_l;
                                    }
                                }
                                value_26 = row_first((u32)&screens, (s16)click);
                                value_25 = value_26;
                                if ((s16)value_26 == 0) {
                                    value_25 = g_00dd6bde;
                                }
                                if (value_25 == 23) {
                                    whole_frame_12 = *whole_frame;
                                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(whole_frame_12 + 57), (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(whole_frame_12 + 57), whole_frame[3], 2);
                                        goto L399_l;
                                    }
                                    open_trial_offer_screen(person);
                                    goto L399_l;
                                }
                                value_24 = row_first((u32)&screens, (s16)click);
                                value_23 = value_24;
                                if ((s16)value_24 == 0) {
                                    value_23 = g_00dd6bde;
                                }
                                if (value_23 == 22) {
                                    whole_frame_8 = *whole_frame;
                                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, (Club *)*(s32 *)(whole_frame_8 + 57), (u32)&whole_frame[3], 0) == 0) {
                                        open_bid_refused_screen(person, *(s32 *)(whole_frame_8 + 57), whole_frame[3], 1);
                                        goto L399_l;
                                    }
                                    club_2 = club_of(person);
                                    ((TransferManager *)(T *)g_00de1f54)->get_loan_period((Club *)*(s32 *)(whole_frame_8 + 57), club_2, person, (u32)&whole_frame[4], (u32)&whole_frame[6], (u32)&whole_frame[5], (u32)whole_frame);
                                    {
                                    Date date(1, whole_frame[5], *whole_frame, -1);
                                    value_22 = (u32)&date;
                                    whole_frame_10 = whole_frame[6];
                                    whole_frame_11 = whole_frame[4];
                                    value_21 = ((((((((((((((((*(Words2 *)*(u8 (*)[8])(s32)&whole_frame[7] = *(Words2 *)value_22))))))))))))))), date_earlier((u32)*(u8 (*)[8])(s32)&whole_frame[7], (u32)&Date(1, whole_frame_11, whole_frame_10, -1)));
                                    }
                                    if (value_21 != 0) {
                                        open_bid_refused_screen(person, *(s32 *)(whole_frame_8 + 57), whole_frame[3], 1);
                                    } else {
                                        open_loan_bid_screen(person);
                                        goto L399_l;
                                    }
                                } else {
                                    value_20 = row_first((u32)&screens, (s16)click);
                                    value_19 = value_20;
                                    if ((s16)value_20 == 0) {
                                        value_19 = g_00dd6bde;
                                    }
                                    if (value_19 == 24) {
                                        open_loan_recall_screen(person);
                                        goto L399_l;
                                    }
                                    value_18 = row_first((u32)&screens, (s16)click);
                                    value_17 = value_18;
                                    if ((s16)value_18 == 0) {
                                        value_17 = g_00dd6bde;
                                    }
                                    if (value_17 == 17) {
                                        page_value = row_second((u32)&screens, (s16)click);
                                        if (page_value != screens.get_page_value(1)) {
                                            value_16 = row_second((u32)&screens, (s16)click);
                                            screens.set_page_value(1, value_16, 0);
                                            goto L330_l;
                                        }
                                    }
                                    value_15 = row_first((u32)&screens, (s16)click);
                                    value_14 = value_15;
                                    if ((s16)value_15 == 0) {
                                        value_14 = g_00dd6bde;
                                    }
                                    if (value_14 == 19) {
                                        open_offer_review_screen((Person *)(row_second((u32)&screens, (s16)click)), 1);
                                        goto L399_l;
                                    }
                                    value_13 = row_first((u32)&screens, (s16)click);
                                    value_12 = value_13;
                                    if ((s16)value_13 == 0) {
                                        value_12 = g_00dd6bde;
                                    }
                                    if (value_12 == 27) {
                                        open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 1);
                                        goto L399_l;
                                    }
                                    value_11 = row_first((u32)&screens, (s16)click);
                                    value_10 = value_11;
                                    if ((s16)value_11 == 0) {
                                        value_10 = g_00dd6bde;
                                    }
                                    if (value_10 == 28) {
                                        open_squad_change_screen(person, row_second((u32)&screens, (s16)click), 0);
                                        goto L399_l;
                                    }
                                    value_9 = row_first((u32)&screens, (s16)click);
                                    value_8 = value_9;
                                    if ((s16)value_9 == 0) {
                                        value_8 = g_00dd6bde;
                                    }
                                    if (value_8 != 37) {
                                        value_7 = row_first((u32)&screens, (s16)click);
                                        value_6 = value_7;
                                        if ((s16)value_7 == 0) {
                                            value_6 = g_00dd6bde;
                                        }
                                        if (value_6 != 38) {
                                            value_5 = row_first((u32)&screens, (s16)click);
                                            value_4 = value_5;
                                            if ((s16)value_5 == 0) {
                                                value_4 = g_00dd6bde;
                                            }
                                            if (value_4 == 41) {
                                                club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
                                                format_person_name(person, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], 200, 1);
                                                get_club_colours(club, 1, (u32)&whole_frame[1], (u32)&whole_frame[2]);
                                                scouting_status = ((ScoutManager *)*(s32 *)&scout_manager)->get_scouting_status(person, 0);
                                                switch (scouting_status) {
                                                case 0:
                                                    if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                        screens.set_page_value(0, *(s32 *)person, 0);
                                                        screens.set_page_value(1, 1, 0);
                                                        ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                        goto L399_l;
                                                    }
                                                    break;
                                                case 1:
                                                    if (screens.open_page((u32)draw_scout_confirm_dialog, (char *)(u32)on_scout_confirm_click, 1, 0, 0) != 0) {
                                                        screens.set_page_value(0, *(s32 *)person, 0);
                                                        screens.set_page_value(1, 0, 0);
                                                        ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                        goto L399_l;
                                                    }
                                                    break;
                                                case 2:
                                                    whole_frame_6 = whole_frame[2];
                                                    whole_frame_7 = whole_frame[1];
                                                    result_4 = format_text(text_buffer, g_00a8b1e4);
                                                    {
                                                        char out_3[200];
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, g_00a8b1c8), result_4, 0, whole_frame_7, whole_frame_6, 66);
                                                        break;
                                                        case 4:
                                                            whole_frame_4 = whole_frame[2];
                                                        whole_frame_5 = whole_frame[1];
                                                        result_3 = format_text(text_buffer, g_00a8b16c);
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, g_00a8b1c8), result_3, 0, whole_frame_5, whole_frame_4, 66);
                                                        break;
                                                        case 3:
                                                            whole_frame_2 = whole_frame[2];
                                                        whole_frame_3 = whole_frame[1];
                                                        result_2 = format_text(text_buffer, g_00a8b144);
                                                        open_message_box((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[13], format_text(out_3, g_00a8b134), result_2, 0, whole_frame_3, whole_frame_2, 66);
                                                    }
                                                    break;
                                                default:
                                                    ;
                                                }
                                                ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
                                                goto L399_l;
                                            }
                                            result = change_tab_or_page(click);
                                            if (result == 0) {
                                                result = run_menubar_action(click);
                                                if (result == 0) {
                                                    result = follow_screen_link(click);
                                                    return result;
                                                }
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
                                            value = strlen(player_note) + 1;
                                            memcpy((s32 *)name_buffer, (s32 *)player_note, (value >> 2) * 4);
                                            value_2 = (s32)player_note + (value >> 2) * 4;
                                            value_3 = name_buffer + (value >> 2) * 4;
                                        } else {
                                            common_name = (s32)person->common_name;
                                            value = strlen((char *)(s8 *)common_name) + 1;
                                            memcpy((s32 *)name_buffer, (s32 *)common_name, (value >> 2) * 4);
                                            value_2 = common_name + (value >> 2) * 4;
                                            value_3 = name_buffer + (value >> 2) * 4;
                                        }
                                        memcpy((s32 *)value_3, (s32 *)value_2, value & 3);
                                        screens.set_page_value(1, name_buffer, 0);
                                    }
                                    goto L399_l;
                                }
                            L307_l:;
                                ;
                                goto L399_l;
                            }
                        L330_l:;
                            ;
                            result = -11;
                            return result;
                        }
                    }
                }
            }
        L399_l:;
            ;
            result = -4;
            return result;
        }
    }
    result = -11;
    return result;
}
