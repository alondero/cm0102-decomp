// training_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008b83f0 plays alone
#include "game.h"
struct T {
    void destroy_training_screen_session();  // fn_008b9740
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
// number 0x00800000

s32 on_training_click(s32 click)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        char text_cc[200];
        char arguments[200];
        char out_2[260];
        u8 unused_2[512];
    } frame;
    s32 menubar_result;
    TrainingEditSession *session;
    s16 commit_widget_id;
    s32 commit_widget_value;
    s16 clicked_page;
    s16 close_widget_id;
    s32 close_widget_value;
    s16 editor_widget_id;
    s32 editor_widget_value;
    s32 coaches_copy;
    s16 coaches_widget_id;
    s32 coaches_widget_value;
    u32 column_flag;
    TrainingViewState *view_state;
    u32 column_flag_case;
    s16 column_widget_id;
    s32 column_widget_value;
    s32 clicked_attribute;
    s16 sort_widget_id;
    s32 sort_widget_value;
    u32 option_flag;
    s32 kept_option_flags;
    s32 option_flags;
    s32 view_state_address;
    u32 option_flag_case;
    s16 option_widget_id;
    s32 option_widget_value;
    s16 player_check_widget_id;
    s32 player_check_widget_value;
    s8 row_schedule;
    s32 linked_row_address;
    s32 row_address;
    s16 linked_row_index;
    s32 page_display;
    Person *person;
    s8 assigned_schedule;
    s16 linked_person_widget_id;
    s32 linked_widget_value;
    s16 linked_schedule_widget_id;
    s16 linked_player_widget_id;
    s16 player_widget_id;
    s16 default_widget_id;
    s32 player_widget_value;
    char *null_argument;
    s32 recent_index;
    s16 recent_widget_id;
    s32 recent_widget_value;
    s16 delete_widget_id;
    s32 delete_widget_value;
    s16 save_as_widget_id;
    s32 save_as_widget_value;
    s16 save_widget_id;
    s32 save_widget_value;
    s16 load_widget_id;
    s32 load_widget_value;
    s32 clicked_schedule;
    s16 schedule_widget_id;
    s32 row;
    s32 answer;
    s32 message;
    s16 back_colour;
    s16 fore_colour;
    char *unsaved_message;
    char *unsaved_title;
    char *recent_confirm_message;
    char *recent_confirm_title;
    char *save_error_message;
    char *save_error_title;
    char *load_confirm_message;
    char *load_confirm_title;
    char *recent_error_message;
    char *recent_error_title;
    char *delete_error_message;
    char *delete_error_title;
    char *save_as_error_message;
    char *save_as_error_title;
    char *load_error_message;
    char *load_error_title_2;
    char *delete_folder;
    char *delete_prompt;
    char *save_as_folder;
    char *save_as_prompt;
    char *load_folder;
    char *load_prompt;
    char *suggested_file_name;
    char *confirmed_save_folder;
    char *confirmed_save_prompt;
    char *confirmed_load_folder;
    char *confirmed_load_prompt;
    s32 schedule_address;
    char *schedule_file_name;
    null_argument = 0;
    session = (TrainingEditSession *)screens.get_page_value(0);
    fore_colour = screens.get_page_value(1);
    back_colour = screens.get_page_value(2);
    training_schedule = (TrainingViewState *)(session->current_schedule * 155 + (s32)session + 274);
    if ((s16)click != -1) {
        training_schedule->field_9 = screens.get_list_first_line(screens.get_page_value(5));
    }
    if (is_resuming_page != 0 || (s16)click != -1) {
        schedule_address = (s32)session + session->current_schedule * 155;
        schedule_file_name = (char *)(schedule_address + 296);
        switch (strlen(schedule_file_name) + 1) {
        default:
            copy_text_padded(frame.arguments, schedule_file_name, 200);
            break;
        case 1:
            copy_text_padded(frame.arguments, (char *)(schedule_address + 259), 200);
            break;
        }
        frame.arguments[199] = 0;
        null_argument = 0;
    }
    if ((s32)is_resuming_page != (s32)null_argument) {
        message = pending_command;
        if (message == 200) {
            message = 0;
            pending_command = 0;
            if (command_argument == 2) {
                command_argument = (s32)null_argument;
                confirmed_load_folder = human_managers->get_manager_folder(null_argument, 3);
                confirmed_load_prompt = format_text(frame.out, select_file_title);
                open_file_dialog(format_text(frame.text_cc, load_training_schedule_title), confirmed_load_prompt, (s32)null_argument, confirmed_load_folder, schedule_file_extension, null_argument, (char *)(u32)check_schedule_file, fore_colour, back_colour, 201, null_argument, (s32)null_argument, null_argument, (s32)null_argument);
                return -4;
            }
            answer = 0;
            command_argument = 0;
        } else {
            answer = command_argument;
        }
        if (message == 201) {
            message = 0;
            pending_command = 0;
            if (answer != (s32)null_argument) {
                if (session->load_current_schedule((char *)answer) == 0) {
                    load_error_message = format_text(text_buffer, on_training_click_text_1, answer);
                    load_error_title_2 = format_text(frame.out, unable_to_load_title);
                    open_message_box(format_text(frame.text_cc, load_training_schedule_title), load_error_title_2, load_error_message, (s32)null_argument, fore_colour, back_colour, (s32)null_argument);
                    delete_object(answer);
                    command_argument = (s32)null_argument;
                    return -4;
                }
                delete_object(answer);
                message = pending_command;
                answer = 0;
                command_argument = 0;
            }
        }
        if (message == 202) {
            message = 0;
            pending_command = 0;
            if (answer != (s32)null_argument) {
                if (((TrainingManager *)session)->save_current_schedule((char *)answer) == 0) {
                    save_as_error_message = format_text(text_buffer, on_training_click_text_2, answer);
                    save_as_error_title = format_text(frame.out, unable_to_save_title);
                    open_message_box(format_text(frame.text_cc, save_training_schedule_title), save_as_error_title, save_as_error_message, (s32)null_argument, fore_colour, back_colour, (s32)null_argument);
                    delete_object(answer);
                    command_argument = (s32)null_argument;
                    return -4;
                } else {
                    split_path((char *)answer, null_argument, null_argument, (char *)(session->current_schedule * 155 + (s32)session + 296), null_argument);
                    delete_object(answer);
                    message = pending_command;
                    answer = 0;
                    command_argument = 0;
                }
            }
        }
        if (message == 203) {
            message = 0;
            pending_command = 0;
            if (answer != (s32)null_argument) {
                if (delete_file_at_path((char *)answer) != 0) {
                    delete_error_message = format_text(text_buffer, on_training_click_text_3, answer);
                    delete_error_title = format_text(frame.out, unable_to_delete_title);
                    open_message_box(format_text(frame.text_cc, on_training_click_text_4), delete_error_title, delete_error_message, (s32)null_argument, fore_colour, back_colour, (s32)null_argument);
                    delete_object(answer);
                    command_argument = (s32)null_argument;
                    return -4;
                }
                delete_object(answer);
                message = pending_command;
                answer = 0;
                command_argument = 0;
            }
        }
        if (message == 204) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)null_argument;
                suggested_file_name = frame.arguments;
                if (*(s32 *)(session->current_schedule * 155 + (s32)session + 401) == (s32)null_argument) {
                    suggested_file_name = empty_text;
                }
                confirmed_save_folder = human_managers->get_manager_folder(null_argument, 3);
                confirmed_save_prompt = format_text(frame.out, enter_file_name_prompt);
                open_file_dialog(format_text(frame.text_cc, save_training_schedule_title), confirmed_save_prompt, 1, confirmed_save_folder, schedule_file_extension, suggested_file_name, (char *)(u32)check_schedule_file, fore_colour, back_colour, 202, null_argument, (s32)null_argument, null_argument, (s32)null_argument);
                return -4;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 205) {
            message = 0;
            answer = 0;
            pending_command = 0;
            command_argument = 0;
        }
        if (message == 206) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)null_argument;
                human_managers->get_recent_file((s8)screens.get_page_value(4), frame.out_2, 260, (s32)null_argument, null_argument, 3);
                if (session->load_current_schedule(frame.out_2) == 0) {
                    recent_error_message = format_text(text_buffer, on_training_click_text_1, frame.out_2);
                    recent_error_title = format_text(frame.out, unable_to_load_title);
                    open_message_box(format_text(frame.text_cc, load_training_schedule_title), recent_error_title, recent_error_message, (s32)null_argument, fore_colour, back_colour, (s32)null_argument);
                    return -4;
                }
                message = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 207) {
            pending_command = (s32)null_argument;
            command_argument = (s32)null_argument;
            if (answer == 2) {
                if ((s32)session != (s32)null_argument) {
                    ((T *)session)->destroy_training_screen_session();
                    delete_object((s32)session);
                }
                return -9;
            }
        }
    }
    clicked_page = current_page;
    row = row_first((u32)&screens, (s16)click);
    schedule_widget_id = row;
    default_widget_id = fallback_widget_id;
    if ((s16)row == (s16)(s32)null_argument) {
        schedule_widget_id = fallback_widget_id;
    }
    if (schedule_widget_id == 1) {
        if ((s16)click != -1) {
            clicked_schedule = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6);
            null_argument = 0;
        } else {
            clicked_schedule = 0;
        }
        if ((s8)clicked_schedule != session->current_schedule) {
            if ((s16)click != -1) {
                session->set_priority(*(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6));
                return -11;
            }
            session->set_priority(0);
            return -11;
        }
    }
    if ((s16)click != -1) {
        load_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        null_argument = 0;
    } else {
        load_widget_value = 0;
    }
    load_widget_id = load_widget_value;
    if ((s16)load_widget_value == (s16)(s32)null_argument) {
        load_widget_id = default_widget_id;
    }
    if (load_widget_id == 2) {
        if (*(s32 *)(session->current_schedule * 155 + (s32)session + 397) == (s32)null_argument) {
            load_confirm_message = format_text(text_buffer, on_training_click_text_5, frame.arguments);
            load_confirm_title = format_text(frame.out, on_training_click_text_6);
            open_message_box(format_text(frame.text_cc, load_training_schedule_title), load_confirm_title, load_confirm_message, 1, fore_colour, back_colour, 200);
            return -4;
        }
        load_folder = human_managers->get_manager_folder(null_argument, 3);
        load_prompt = format_text(frame.out, select_file_title);
        open_file_dialog(format_text(frame.text_cc, load_training_schedule_title), load_prompt, (s32)null_argument, load_folder, schedule_file_extension, null_argument, (char *)(u32)check_schedule_file, fore_colour, back_colour, 201, null_argument, (s32)null_argument, null_argument, (s32)null_argument);
        return -4;
    }
    if ((s16)click != -1) {
        save_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        null_argument = 0;
    } else {
        save_widget_value = 0;
    }
    save_widget_id = save_widget_value;
    if ((s16)save_widget_value == (s16)(s32)null_argument) {
        save_widget_id = default_widget_id;
    }
    if (save_widget_id == 13) {
        join_path_parts(frame.out_2, empty_text, human_managers->get_manager_folder(null_argument, 3), frame.arguments, schedule_file_extension);
        if (((TrainingManager *)session)->save_current_schedule(frame.out_2) == 0) {
            save_error_message = format_text(text_buffer, on_training_click_text_2, frame.out_2);
            save_error_title = format_text(frame.out, unable_to_save_title);
            open_message_box(format_text(frame.text_cc, save_training_schedule_title), save_error_title, save_error_message, (s32)null_argument, fore_colour, back_colour, (s32)null_argument);
            return -4;
        }
        return -11;
    }
    if ((s16)click != -1) {
        save_as_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        null_argument = 0;
    } else {
        save_as_widget_value = 0;
    }
    save_as_widget_id = save_as_widget_value;
    if ((s16)save_as_widget_value == (s16)(s32)null_argument) {
        save_as_widget_id = default_widget_id;
    }
    if (save_as_widget_id == 14) {
        save_as_folder = human_managers->get_manager_folder(null_argument, 3);
        save_as_prompt = format_text(frame.out, enter_file_name_prompt);
        open_file_dialog(format_text(frame.text_cc, save_training_schedule_title), save_as_prompt, 1, save_as_folder, schedule_file_extension, frame.arguments, (char *)(u32)check_schedule_file, fore_colour, back_colour, 202, null_argument, (s32)null_argument, null_argument, (s32)null_argument);
        return -4;
    }
    if ((s16)click != -1) {
        delete_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        null_argument = 0;
    } else {
        delete_widget_value = 0;
    }
    delete_widget_id = delete_widget_value;
    if ((s16)delete_widget_value == (s16)(s32)null_argument) {
        delete_widget_id = default_widget_id;
    }
    if (delete_widget_id == 15) {
        delete_folder = human_managers->get_manager_folder(null_argument, 3);
        delete_prompt = format_text(frame.out, select_file_title);
        open_file_dialog(format_text(frame.text_cc, on_training_click_text_4), delete_prompt, 2, delete_folder, schedule_file_extension, null_argument, (char *)(u32)check_schedule_file, fore_colour, back_colour, 203, null_argument, (s32)null_argument, null_argument, (s32)null_argument);
        return -4;
    }
    if ((s16)click != -1) {
        recent_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        null_argument = 0;
    } else {
        recent_widget_value = 0;
    }
    recent_widget_id = recent_widget_value;
    if ((s16)recent_widget_value == (s16)(s32)null_argument) {
        recent_widget_id = default_widget_id;
    }
    if (recent_widget_id == 16) {
        if ((s16)click != -1) {
            recent_index = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba9a6);
        } else {
            recent_index = 0;
        }
        screens.set_page_value(4, recent_index, (s32)null_argument);
        if (*(s32 *)(session->current_schedule * 155 + (s32)session + 397) == (s32)null_argument) {
            recent_confirm_message = format_text(text_buffer, on_training_click_text_5, frame.arguments);
            recent_confirm_title = format_text(frame.out, on_training_click_text_6);
            open_message_box(format_text(frame.text_cc, load_training_schedule_title), recent_confirm_title, recent_confirm_message, 1, fore_colour, back_colour, 206);
            return -4;
        }
        human_managers->get_recent_file((s8)screens.get_page_value(4), frame.out_2, 260, (s32)null_argument, null_argument, 3);
        if (session->load_current_schedule(frame.out_2) == 0) {
            recent_error_message = format_text(text_buffer, on_training_click_text_1, frame.out_2);
            recent_error_title = format_text(frame.out, unable_to_load_title);
            open_message_box(format_text(frame.text_cc, load_training_schedule_title), recent_error_title, recent_error_message, (s32)null_argument, fore_colour, back_colour, (s32)null_argument);
            return -4;
        }
        return -11;
    }
    if ((s16)click != -1) {
        player_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
    } else {
        player_widget_value = 0;
    }
    player_widget_id = player_widget_value;
    if ((s16)player_widget_value == (s16)(s32)null_argument) {
        player_widget_id = default_widget_id;
    }
    if (player_widget_id == 12) {
        if ((s16)click != -1) {
            linked_row_index = *(s16 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba9dc);
        } else {
            linked_row_index = -1;
        }
        if (linked_row_index != -1) {
            page_display = page_displays[clicked_page].display;
            row_address = linked_row_index * 396 + page_display;
            linked_row_address = row_address;
            linked_widget_value = *(s32 *)(row_address + 0xba966);
            linked_person_widget_id = linked_widget_value;
            linked_schedule_widget_id = linked_widget_value;
            linked_player_widget_id = linked_widget_value;
            if ((s16)linked_widget_value == 0) {
                linked_player_widget_id = fallback_widget_id;
            }
            if (linked_player_widget_id != 12) {
                if ((s16)linked_widget_value == 0) {
                    linked_schedule_widget_id = fallback_widget_id;
                }
                if (linked_schedule_widget_id != 1) {
                    goto go_on;
                }
            }
            if ((s16)click != -1) {
                person = (Person *)*(s32 *)(page_display + (s16)click * 396 + 0xba9a6);
            } else {
                person = 0;
            }
            if ((s16)linked_widget_value == 0) {
                linked_person_widget_id = fallback_widget_id;
            }
            if (linked_person_widget_id == 12) {
                if ((s32)person == *(s32 *)(linked_row_address + 0xba9a6)) {
                    open_person_screen(person, 1, 1, 0, 0);
                    return -4;
                }
                return 0;
            }
            row_schedule = *(s8 *)(linked_row_address + 0xba9a6);
            if (row_schedule != 0) {
                assigned_schedule = row_schedule;
                if (row_schedule == -1) {
                    assigned_schedule = session->current_schedule;
                }
                if (*(s8 *)(assigned_schedule * 155 + (s32)session + 271) != 7) {
                    session->set_player_schedule(person, row_schedule);
                }
                return -11;
            }
        }
    }
    go_on:;
    if ((s16)click != -1) {
        player_check_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
    } else {
        player_check_widget_value = 0;
    }
    player_check_widget_id = player_check_widget_value;
    if ((s16)player_check_widget_value == 0) {
        player_check_widget_id = fallback_widget_id;
    }
    if (player_check_widget_id != 12) {
        if ((s16)click != -1) {
            option_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        } else {
            option_widget_value = 0;
        }
        option_widget_id = option_widget_value;
        if ((s16)option_widget_value == 0) {
            option_widget_id = fallback_widget_id;
        }
        if (option_widget_id == 17) {
            if ((s16)click != -1) {
                option_flag = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba9a6);
            } else {
                option_flag = 0;
            }
            view_state_address = (s32)training_schedule;
            option_flags = *(s32 *)(view_state_address + 13);
            if ((option_flag & option_flags) == 0) {
                if (option_flag <= 32) {
                    if (option_flag != 32) {
                        option_flag_case = option_flag - 1;
                        switch ((s32)option_flag_case) {
                        case 0:
                        case 1:
                        case 3:
                        case 7:
                        case 15:
                            kept_option_flags = option_flags & 0xffffffe0u;
                            *(s32 *)(view_state_address + 13) = kept_option_flags;
                            *(s32 *)((s32)training_schedule + 13) = *(s32 *)((s32)training_schedule + 13) | option_flag;
                            return -11;
                        default:
                            return -11;
                        }
                    }
                } else {
                    switch ((s32)option_flag) {
                    case 64:
                    case 128:
                    case 256:
                        break;
                    default:
                        return -11;
                    }
                }
                kept_option_flags = option_flags & 0xfffffe1fu;
                *(s32 *)(view_state_address + 13) = kept_option_flags;
                *(s32 *)((s32)training_schedule + 13) = *(s32 *)((s32)training_schedule + 13) | option_flag;
                return -11;
            }
        }
        view_state = training_schedule;
        if ((s16)click != -1) {
            sort_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        } else {
            sort_widget_value = 0;
        }
        sort_widget_id = sort_widget_value;
        if ((s16)sort_widget_value == 0) {
            sort_widget_id = fallback_widget_id;
        }
        if (sort_widget_id == 8) {
            if ((view_state->view_flags & 0x40000) != 0) {
                if ((s16)click != -1) {
                    clicked_attribute = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba9a6);
                } else {
                    clicked_attribute = 0;
                }
                if ((s8)clicked_attribute == view_state->sort_attribute_id && view_state->is_sort_reversed == 0) {
                    view_state->is_sort_reversed = 1;
                } else {
                    view_state->is_sort_reversed = 0;
                }
            } else {
                view_state->is_sort_reversed = 0;
            }
            training_schedule->view_flags = training_schedule->view_flags & 0xfc6a67ffu;
            training_schedule->view_flags = training_schedule->view_flags | 0x40000;
            training_schedule->sort_attribute_id = row_second((u32)&screens, (s16)click);
            return -11;
        }
        if ((s16)click != -1) {
            column_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        } else {
            column_widget_value = 0;
        }
        column_widget_id = column_widget_value;
        if ((s16)column_widget_value == 0) {
            column_widget_id = fallback_widget_id;
        }
        if (column_widget_id == 3) {
            if ((s16)click != -1) {
                column_flag = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba9a6);
            } else {
                column_flag = 0;
            }
            if (column_flag <= 0x4000) {
                if (column_flag != 0x4000) {
                    if (column_flag <= 128) {
                        if (column_flag != 128) {
                            column_flag_case = column_flag - 1;
                            switch ((s32)column_flag_case) {
                            case 15:
                            case 31:
                            case 63:
                                break;
                            case 0:
                            case 1:
                            case 3:
                            case 7:
                                view_state->view_flags = view_state->view_flags & 0xf7fffff0u;
                                training_schedule->view_flags = training_schedule->view_flags | column_flag;
                                return -11;
                            default:
                                return -11;
                            }
                        }
                        view_state->view_flags = view_state->view_flags & 0xfffffc0fu;
                        training_schedule->view_flags = training_schedule->view_flags | column_flag;
                        return -11;
                    } else if (column_flag <= 2048) {
                        if (column_flag != 2048) {
                            if (column_flag != 256 && column_flag != 512) {
                                if (column_flag != 1024) {
                                    return -11;
                                }
                            } else {
                                view_state->view_flags = view_state->view_flags & 0xfffffc0fu;
                                training_schedule->view_flags = training_schedule->view_flags | column_flag;
                                return -11;
                            }
                        }
                    } else if (column_flag != 0x1000 && column_flag != 0x2000) {
                        return -11;
                    }
                }
            } else if (column_flag <= 0x200000) {
                if (column_flag != 0x200000) {
                    if (column_flag <= 0x40000) {
                        if (column_flag != 0x40000 && column_flag != 0x8000 && column_flag != 0x10000 && column_flag != 0x20000) {
                            return -11;
                        }
                    } else if (column_flag != 0x80000 && column_flag != 0x100000) {
                        return -11;
                    }
                }
            } else if (column_flag <= 0x2000000) {
                if (column_flag != 0x2000000 && column_flag != 0x400000 && column_flag != 0x800000 && column_flag != 0x1000000) {
                    return -11;
                }
            } else if (column_flag != 0x4000000) {
                if (column_flag != 0x8000000) {
                    return -11;
                }
                view_state->view_flags = view_state->view_flags & 0xf7fffff0u;
                training_schedule->view_flags = training_schedule->view_flags | column_flag;
                return -11;
            }
            if ((view_state->view_flags & column_flag) != 0 && view_state->is_sort_reversed == 0) {
                view_state->is_sort_reversed = 1;
            } else {
                view_state->is_sort_reversed = 0;
            }
            training_schedule->view_flags = training_schedule->view_flags & 0xfc0003ffu;
            training_schedule->view_flags = training_schedule->view_flags | column_flag;
            return -11;
        }
        if ((s16)click != -1) {
            coaches_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        } else {
            coaches_widget_value = 0;
        }
        coaches_widget_id = coaches_widget_value;
        if ((s16)coaches_widget_value == 0) {
            coaches_widget_id = fallback_widget_id;
        }
        if (coaches_widget_id == 4) {
            if (session == 0) {
                {
                    {
                        REPORT_ERROR(training_screens_source, 2194);
                        return -4;
                    }
                }
            }
            coaches_copy = allocate(54);
            if (coaches_copy == 0) {
                {
                    char unused_4[256];
                    {
                        char unused_5[256];
                        REPORT_ERROR(training_screens_source, 2202);
                        return -4;
                    }
                }
            }
            memcpy((s32 *)coaches_copy, (s32 *)((s32)session + 1955), 54);
            if (screens.open_page((u32)draw_coaches_dialog, (char *)(u32)on_coaches_click, 1, 0, 0) != 0) {
                screens.set_page_value(0, (s32)session, 0);
                screens.set_page_value(1, coaches_copy, 0);
                screens.set_page_value(2, (s32)session->club, 0);
            }
            return -4;
        }
        if ((s16)click != -1) {
            editor_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        } else {
            editor_widget_value = 0;
        }
        editor_widget_id = editor_widget_value;
        if ((s16)editor_widget_value == 0) {
            editor_widget_id = fallback_widget_id;
        }
        if (editor_widget_id == 5) {
            open_schedule_editor((char *)session);
            return -4;
        }
        if ((s16)click != -1) {
            close_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
        } else {
            close_widget_value = 0;
        }
        close_widget_id = close_widget_value;
        if ((s16)close_widget_value == 0) {
            close_widget_id = fallback_widget_id;
        }
        if (close_widget_id == 9) {
            if (session->has_unsaved_changes != 0) {
                unsaved_message = format_text(text_buffer, on_training_click_text_7);
                unsaved_title = format_text(frame.out, changes_made_title);
                open_message_box(format_text(frame.text_cc, training_label), unsaved_title, unsaved_message, 1, fore_colour, back_colour, 207);
                return -4;
            }
        } else {
            if ((s16)click != -1) {
                commit_widget_value = *(s32 *)(page_displays[clicked_page].display + (s16)click * 396 + 0xba966);
            } else {
                commit_widget_value = 0;
            }
            commit_widget_id = commit_widget_value;
            if ((s16)commit_widget_value == 0) {
                commit_widget_id = fallback_widget_id;
            }
            if (commit_widget_id == 10) {
                session->commit_training();
            } else {
                menubar_result = run_menubar_action(click);
                if (menubar_result == 0) {
                    return follow_screen_link(click);
                }
                return menubar_result;
            }
        }
        if (session != 0) {
            ((T *)session)->destroy_training_screen_session();
            delete_object((s32)session);
            return -9;
        }
        return -9;
    }
    return 0;
}

// fn_008b9740 exact
struct Item { u8 body[0x9b]; ~Item() {} };
#pragma pack(push, 1)
struct SchedulesBase { u8 body[0xfa]; Item items[11]; ~SchedulesBase() {} };  // fn_008b0b20
struct TrainingScreenSessionBase : SchedulesBase { u8 gap[0x67]; List m_80a; ~TrainingScreenSessionBase(); };  // fn_008b9740
#pragma pack(pop)

TrainingScreenSessionBase::~TrainingScreenSessionBase()
{
}

// fn_008b97a0 exact
struct T {
    void destroy_training_screen_session();  // fn_008b9740
};

void close_training_screen()
{
    TrainingEditSession *session;
    session = (TrainingEditSession *)screens.get_page_value(0);
    if (session != 0) {
        session->commit_training();
        ((T *)session)->destroy_training_screen_session();
        delete_object((s32)session);
        screens.set_page_value(0, 0, 0);
    }
}

// fn_008b97e0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct TrainingScheduleObject { u8 body[0x9b]; TrainingScheduleObject(); };  // fn_008b4e10

u32 open_schedule_editor(char *session)
{
    u8 frame[4];
    s32 result;
    TrainingManager *schedule = 0;
    if (session == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(training_screens_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1756);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    schedule = (TrainingManager *)new TrainingScheduleObject();
    memcpy((s32 *)schedule, (s32 *)(session[2009] * 155 + (s32)session + 250), 155);
    s32 result_2 = screens.open_page((u32)draw_schedule_editor, (char *)(u32)on_schedule_editor_click, 1, 0, 0);
    if (result_2 != 0) {
        screens.set_page_value(0, (s32)session, 0);
        screens.set_page_value(1, (s32)schedule, 0);
        result_2 = screens.set_page_value(2, (s32)schedule + 9, 1);
    }
    return result_2;
}

// fn_008b9940 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct OwnPlayer { u8 pad[22]; u16 flags; };
// number 0x500030

void draw_schedule_editor()
{
    u8 row_data[2];
    TrainingManager *player;
    u8 row_data_2[4];
    s32 n;
    s32 k;
    s32 pitch_bottom;
    s32 pitch_right;
    s32 pitch_top;
    s32 pitch_left;
    char row_data_3[8];
    char row_data_4[8];
    s16 values[4];
    s16 values_2[8];
    char *name;
    // guard 0x00de1f49
    static s16 schedule_editor_green_colour = make_pixel_colour(0, 192, 0, 0);  // g_00de1f4c
    *(s8 *)row_data_2 = 10;
    *(s8 *)&row_data_2[1] = 2;
    *(s8 *)&row_data_2[2] = 10;
    *(s8 *)&row_data_2[3] = 12;
    row_data_3[0] = 10;
    row_data_3[1] = 6;
    row_data_3[2] = 6;
    row_data_3[3] = 6;
    row_data_3[4] = 6;
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 1;
    row_data_4[0] = 10;
    row_data_4[1] = 6;
    row_data_4[2] = 6;
    row_data_4[3] = 11;
    row_data_4[4] = 1;
    values_2[0] = 1;
    values_2[1] = 2;
    values_2[2] = 4;
    values_2[3] = 8;
    values_2[4] = 16;
    values_2[5] = 32;
    values_2[6] = 64;
    values[0] = 128;
    values[1] = 512;
    values[2] = 2048;
    s32 session = screens.get_page_value(0);
    player = (TrainingManager *)screens.get_page_value(1);
    if (player->schedule_type == 7) {
        strcpy((char *)((s32)player + 9), empty_text);
    }
    set_background(0);
    ((Display *)page_displays[current_page].display)->create_area(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    s32 back = make_pixel_colour(0, 56, 0, 0);
    ((Display *)page_displays[current_page].display)->create_area(160, 125, 729, 474, 1, 0, 1, 0, 48, back, -1);
    screens.draw_label(170, 135, 719, 180, 48, black_colour, 12, 4, light_grey_colour, (char *)(*(s8 *)(session + 2009) * 155 + session + 259), 1);
    s32 button_bar = ((T *)page_displays[current_page].display)->create_area(170, 434, 719, 464, 2, (u32)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    format_text(text_buffer, ok_label);
    name = (char *)((s32)player + 9);
    if (strlen(name) == 0) {
        ((SearchEditSession *)&screens)->add_label(button_bar, 1, 0, 48, grey_colour, 44, 3, (u16)light_grey_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, (u16)grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    }
    draw_pitch(180, 200, 709, 414, (u32)&pitch_left, (u32)&pitch_top, (u32)&pitch_right, (u32)&pitch_bottom, 1, button_bar, 0x40400000);
    s32 name_table = ((T *)page_displays[current_page].display)->create_area(185, 205, 704, 409, 4, (u32)row_data_2, 8, 0, 1, 0, -1);
    s32 intensity_table = ((T *)page_displays[current_page].display)->create_area(185, 205, 704, 409, 5, (u32)row_data_3, 8, 0, 1, 0, -1);
    s32 win = ((T *)page_displays[current_page].display)->create_area(185, 205, 704, 409, 5, (u32)row_data_4, 8, 0, 1, 0, -1);
    format_text(text_buffer, spaced_name_label);
    ((SearchEditSession *)&screens)->add_label(name_table, 0, 0, 1, 0, 1, 3, silver_colour, text_buffer);
    ((Display *)page_displays[current_page].display)->draw_text_box(0x80018, 0, 0, 0, 0, 2, 0, 1, 0, 0, 1, 2, schedule_editor_green_colour, name, 11, 9, 0, name_table);
    s32 row = 1;
    for (s8 i = 0; i < 5; i++) {
        strcpy(text_buffer, single_space_text);
        format_training_area_name(i, scratch_text_buffer, 2000);
        ((SearchEditSession *)&screens)->add_label(intensity_table, 0, row, 1, 0, 1, 3, silver_colour, text_buffer);
        s8 intensity = player->get_intensity(i);
        format_intensity_name(0, text_buffer, 2000);
        if (intensity == 0) {
            ((SearchEditSession *)&screens)->add_label(intensity_table, 1, row, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(intensity_table, 1, row, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 3, i);
        }
        format_intensity_name(10, text_buffer, 2000);
        if (intensity == 10) {
            ((SearchEditSession *)&screens)->add_label(intensity_table, 2, row, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(intensity_table, 2, row, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 4, i);
        }
        format_intensity_name(25, text_buffer, 2000);
        if (intensity == 25) {
            ((SearchEditSession *)&screens)->add_label(intensity_table, 3, row, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(intensity_table, 3, row, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 5, i);
        }
        format_intensity_name(50, text_buffer, 2000);
        if (intensity == 50) {
            ((SearchEditSession *)&screens)->add_label(intensity_table, 4, row, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(intensity_table, 4, row, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 6, i);
        }
        row++;
    }
    format_text(text_buffer, schedule_editor_text_1);
    ((SearchEditSession *)&screens)->add_label(win, 0, row, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, schedule_editor_text_2, empty_text);
    if ((s16)(player->position_flags & 0x207f) != 0) {
        ((SearchEditSession *)&screens)->add_button(win, 1, row, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 7, 0);
    } else {
        ((SearchEditSession *)&screens)->add_label(win, 1, row, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    format_text(text_buffer, schedule_editor_text_3, empty_text);
    if ((s16)(player->position_flags & 0x207f) != 0) {
        ((SearchEditSession *)&screens)->add_label(win, 2, row, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(win, 2, row, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 7, 1);
    }
    if ((s16)(player->position_flags & 0x207f) != 0) {
        s32 result = ((SearchEditSession *)&screens)->add_button(win, 4, row, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        s32 col; *(s16 *)&col = dark_green_colour;
        n = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, col, result);
        for (k = 0; k < 7; k++) {
            s16 position = values_2[k];
            describe_single_position(position, text_buffer, 2000);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 7, position, n);
        }
        if ((s16)(player->position_flags & 0x2000) == 0) {
            strcpy(text_buffer, dashed_separator_line);
            describe_single_position((s16)(player->position_flags & 0x207f), long_text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_label(win, 3, row, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    }
    s32 row_2 = row + 1;
    format_text(text_buffer, schedule_editor_text_4);
    ((SearchEditSession *)&screens)->add_label(win, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, schedule_editor_text_5, empty_text);
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        ((SearchEditSession *)&screens)->add_button(win, 1, row_2, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 8, 0);
    } else {
        ((SearchEditSession *)&screens)->add_label(win, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    format_text(text_buffer, schedule_editor_text_6, empty_text);
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        ((SearchEditSession *)&screens)->add_label(win, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(win, 2, row_2, 1, 0, 12, 2, schedule_editor_green_colour, text_buffer, 8, 128);
    }
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        s32 font = ((SearchEditSession *)&screens)->add_button(win, 4, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        s32 col; *(s16 *)&col = dark_green_colour;
        n = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, col, font);
        for (k = 0; k < 3; k++) {
            s16 position_2 = values[k];
            describe_single_position(position_2, text_buffer, 2000);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 8, position_2, n);
        }
        if ((s16)(player->position_flags & 0x4000) == 0) {
            strcpy(text_buffer, dashed_separator_line);
            describe_single_position((s16)(player->position_flags & 0x4a80), long_text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_label(win, 3, row_2, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    }
}

// fn_008ba530 exact
namespace here {
    void delete_object(s32);  // fn_00944c94
}

struct T {
    s16 get_row_value(s32);  // fn_00468b10
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_item_data(s32);  // fn_004739a0
    void do_nothing();  // fn_005a53c0
    s32 get_page_value(s32);  // fn_007ff010
    void set_current_schedule(s32);  // fn_008b0c90
    void set_intensity(s8, s8);  // fn_008b4f30
    void set_learning_position(s32);  // fn_008b5090
    void set_learning_side(s32);  // fn_008b50c0
    void delete_training_screen(s32);  // fn_008ba920
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};

s32 on_schedule_editor_click(s32 click)  // fn_008ba530
{
    s32 session = ((T *)(u32)&(*(Screen *)&screens))->get_page_value(0);
    s32 schedule = ((T *)(u32)&(*(Screen *)&screens))->get_page_value(1);
    s32 no_intensity_action = (*(Screen *)&screens).row_first_or_usual((s16)click);
    if (no_intensity_action == 3) {
        ((T *)schedule)->set_intensity((*(Screen *)&screens).row_second((s16)click), 0);
        return -11;
    }
    s32 medium_intensity_action = (*(Screen *)&screens).row_first_or_usual((s16)click);
    if (medium_intensity_action == 4) {
        ((T *)schedule)->set_intensity((*(Screen *)&screens).row_second((s16)click), 10);
        return -11;
    }
    s32 rename_check_action = (*(Screen *)&screens).row_first_or_usual((s16)click);
    if (rename_check_action == 9) {
        s32 page_value = ((T *)(u32)&(*(Screen *)&screens))->get_page_value(2);
        s32 name_difference = strcmp((char *)((s8 *)page_value), (char *)((s8 *)(schedule + 9)));
        if (name_difference != 0) {
            *(s8 *)(schedule + 21) = 8;
            *(s32 *)(schedule + 147) = 0;
        }
        return -11;
    }
    s32 intensive_action = (*(Screen *)&screens).row_first_or_usual((s16)click);
    if (intensive_action == 5) {
        ((T *)schedule)->set_intensity((*(Screen *)&screens).row_second((s16)click), 25);
        return -11;
    }
    s16 row_value = ((T *)*(s32 *)((u32)page_displays + (*(Screen *)&screens).cur * 768))->get_row_value(click);
    if ((row_value != 0 ? row_value : *(s16 *)&fallback_widget_id) == 6) {
        Person *row_value_2 = (Person *)(((T *)*(s32 *)((u32)page_displays + (*(Screen *)&screens).cur * 768))->get_row_item_data(click));
        ((T *)schedule)->set_intensity((s32)row_value_2, 50);
        return -11;
    }
    s16 row_value_3 = ((T *)*(s32 *)((u32)page_displays + (*(Screen *)&screens).cur * 768))->get_row_value(click);
    if ((row_value_3 != 0 ? row_value_3 : *(s16 *)&fallback_widget_id) == 7) {
        Person *row_value_2_2 = (Person *)(((T *)*(s32 *)((u32)page_displays + (*(Screen *)&screens).cur * 768))->get_row_item_data(click));
        ((T *)schedule)->set_learning_position((s32)row_value_2_2);
        return -11;
    }
    s16 row_value_4 = ((T *)*(s32 *)((u32)page_displays + (*(Screen *)&screens).cur * 768))->get_row_value(click);
    if ((row_value_4 != 0 ? row_value_4 : *(s16 *)&fallback_widget_id) == 8) {
        Person *row_value_2_3 = (Person *)(((T *)*(s32 *)((u32)page_displays + (*(Screen *)&screens).cur * 768))->get_row_item_data(click));
        ((T *)schedule)->set_learning_side((s32)row_value_2_3);
        return -11;
    }
    s16 row_value_5 = ((T *)*(s32 *)((u32)page_displays + (*(Screen *)&screens).cur * 768))->get_row_value(click);
    if ((row_value_5 != 0 ? row_value_5 : *(s16 *)&fallback_widget_id) == 2) {
        if (schedule != 0) {
            ((T *)schedule)->do_nothing();
            here::delete_object(schedule);
        }
        return -9;
    }
    if (((T *)(u32)&(*(Screen *)&screens))->get_row_action(click) == 1) {
        ((T *)session)->set_current_schedule(schedule);
        if (schedule != 0) {
            ((T *)schedule)->delete_training_screen(1);
        }
        return -9;
    }
    return follow_screen_link(click);
}

// fn_008ba920 exact
struct T {
    void do_nothing();  // fn_005a53c0
};

TrainingScreens *TrainingScreens::delete_training_screen(u32 flags)
{
    TrainingScreens *self = this;
    ((T *)self)->do_nothing();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008ba940 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
extern "C" void *memset(void *, int, unsigned int);
struct Bits0_1 {
    u8 field : 1;
};
#pragma pack(push, 1)
struct Mark { s32 x; s8 y; void clear() { x = 0; y = 0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct Man { s32 player; s8 flag[5]; };
#pragma pack(pop)

void draw_coaches_dialog()
{
    s16 label_style;
    u8 row_data[6];
    s32 pitch_bottom;
    s32 pitch_right;
    s32 pitch_top;
    s32 pitch_left;
    char file_type[256];
    char file_name[256];
    s32 code;
    Person *coach_person;
    Club *club;
    // guard 0x00de1f48
    static s16 coaches_dialog_green_colour = make_pixel_colour(0, 192, 0, 0);  // g_00de1f4a
    *(s8 *)row_data = 10;
    *(s8 *)&row_data[1] = 6;
    *(s8 *)&row_data[2] = 6;
    *(s8 *)&row_data[3] = 6;
    *(s8 *)&row_data[4] = 6;
    *(s8 *)&row_data[5] = 6;
    *(s8 *)&label_style = 3;
    *(s8 *)((u8 *)&label_style + 1) = 1;
    s32 coaches = screens.get_page_value(1);
    club = (Club *)screens.get_page_value(2);
    s32 left = 6;
    s32 coach = coaches;
    for (; left != 0; coach += 9, left--) {
        if (*(s32 *)coach != -1) {
            if (persons[*(s32 *)coach].non_player != 0) {
                s8 i_2 = -1;
                s32 found = 0;
                while (i_2 < 5) {
                    if (found != 0) {
                        break;
                    }
                    if (i_2 == -1) {
                        coach_person = club->assistant_manager;
                    } else {
                        coach_person = club->coaches[i_2];
                    }
                    if (coach_person != 0 && coach_person->id == *(s32 *)coach) {
                        found = 1;
                    }
                    i_2++;
                }
                if (found != 0) {
                    continue;
                }
            }
            *(s32 *)coach = -1;
            memset((void *)(coach + 4), 0, 5);
        }
    }
    set_background(0);
    ((Display *)page_displays[current_page].display)->create_area(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    s32 pixel_colour = make_pixel_colour(0, 56, 0, 0);
    ((Display *)page_displays[current_page].display)->create_area(120, 140, 769, 459, 1, 0, 1, 0, 48, pixel_colour, -1);
    format_text(text_buffer, training_screen_text_5);
    screens.draw_label(130, 150, 759, 195, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 1);
    s32 button_bar = ((T *)page_displays[current_page].display)->create_area(130, 419, 759, 449, 2, (u32)&label_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, ok_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    draw_pitch(140, 215, 749, 399, (u32)&pitch_left, (u32)&pitch_top, (u32)&pitch_right, (u32)&pitch_bottom, 1, button_bar, 0x40000000);
    s32 table = ((T *)page_displays[current_page].display)->create_area(145, 220, 744, 394, 6, (u32)row_data, 6, 0, 1, 0, -1);
    Man *men = (Man *)coaches;
    s16 k;
    s32 row = 0;
    s32 coach_index = 0;
    for (k = 0; k < 6; k++) {
        switch (coach_index) {
        case 0:
            code = 3;
            break;
        case 1:
            code = 4;
            break;
        case 2:
            code = 5;
            break;
        case 3:
            code = 6;
            break;
        case 4:
            code = 7;
            break;
        case 5:
            code = 8;
            break;
        default:
            split_path(training_screens_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2378);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            break;
        }
        if (men[k].player != -1) {
            strcpy(text_buffer, single_space_text);
            format_person_name(&persons[men[k].player], scratch_text_buffer, 2000, 1);
            ((SearchEditSession *)&screens)->add_button(table, 0, row, 1, 0, 1, 2, silver_colour, text_buffer, 2007, (s32)&persons[men[k].player]);
        }
        for (s8 i = 0; i < 5; i++) {
            format_training_area_name(i, text_buffer, 2000);
            if (men[k].player == -1) {
                ((SearchEditSession *)&screens)->add_label(table, i + 1, row, 1, 0, 12, 2, grey_colour, text_buffer);
            } else {
                if (men[k].flag[i] != 0) {
                    ((SearchEditSession *)&screens)->add_button(table, i + 1, row, 545, yellow_colour, 12, 2, yellow_colour, text_buffer, code, i);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table, i + 1, row, 1, 0, 12, 2, coaches_dialog_green_colour, text_buffer, code, i);
                }
            }
        }
        row++;
        coach_index++;
    }
}

// fn_008baea0 plays
s32 on_coaches_click(s32 click)
{
    TrainingEditSession *session;
    session = (TrainingEditSession *)screens.get_page_value(0);
    CoachAssignment *coaches = (CoachAssignment *)screens.get_page_value(1);
    s32 clicked_row = row_first_or_usual((u32)&screens, (s16)click);
    if (clicked_row != 3) {
        s32 row = row_first_or_usual((u32)&screens, (s16)click);
        if (row != 4) {
            s32 row_2 = row_first_or_usual((u32)&screens, (s16)click);
            if (row_2 != 5) {
                s32 row_3 = row_first_or_usual((u32)&screens, (s16)click);
                if (row_3 != 6) {
                    s32 row_4 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_4 != 7) {
                        s32 row_5 = row_first_or_usual((u32)&screens, (s16)click);
                        if (row_5 != 8) {
                            s32 row_6 = row_first_or_usual((u32)&screens, (s16)click);
                            if (row_6 == 1) {
                                free_memory((s32)coaches);
                                return -9;
                            }
                            s16 row_value = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                            if (row_value == 0) {
                                row_value = fallback_widget_id;
                            }
                            if (row_value == 2) {
                                session->set_coach_assignments(coaches);
                                free_memory((s32)coaches);
                                return -9;
                            }
                            return follow_screen_link(click);
                        }
                    }
                }
            }
        }
    }
    s8 coach_index = row_first_or_usual((u32)&screens, (s16)click);
    s32 coach_slot = row_second((u32)&screens, (s16)click);
    *(s8 *)((s8)coach_slot + (s32)coaches + (s8)(coach_index - 3) * 9 + 4) = *(s8 *)((s8)coach_slot + (s32)coaches + (s8)(coach_index - 3) * 9 + 4) == 0;
    return -11;
}

// fn_008bb190 exact
s32 compare_by_position_training_screens(s32 first, s32 second)
{
    char out[200];
    char out_2[200];
    Person *name_person;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    s8 first_key = get_player_status(person, 0, 0);
    s8 difference = first_key - get_player_status((Person *)*(s32 *)second, 0, 0);
    if (difference != 0) {
        return difference;
    }
    name_person = (Person *)*(s32 *)first;
    if (name_person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_person_name(name_person, out_2, 200, 3);
    format_person_name((Person *)*(s32 *)second, out, 200, 3);
    return compare_text_folded(out_2, out, 1, 0);
}
