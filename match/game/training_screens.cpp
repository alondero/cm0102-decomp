// training_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008b83f0 plays alone
#include "game.h"
struct T {
    void fn_008b0bf0(s32);
    void set_player_schedule(s32, s32);  // fn_008b0dc0
    void fn_008b9740();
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
    s32 result;
    TrainingEditSession *session;
    s16 value;
    s32 value_2;
    s16 current_page_2;
    s16 widget_id;
    s32 value_4;
    s16 widget_id_2;
    s32 value_6;
    s32 allocate_2;
    s16 widget_id_3;
    s32 value_8;
    u32 value_9;
    TrainingViewState *training_schedule_2;
    u32 value_10;
    s16 widget_id_4;
    s32 value_12;
    s32 value_13;
    s16 widget_id_5;
    s32 value_15;
    u32 value_16;
    s32 value_17;
    s32 value_18;
    s32 training_schedule_3;
    u32 value_19;
    s16 widget_id_6;
    s32 value_21;
    s16 widget_id_7;
    s32 value_23;
    s8 schedule;
    s32 value_24;
    s32 row_address;
    s16 row_index;
    s32 page_display;
    Person *person;
    s8 current_schedule_2;
    s16 widget_id_8;
    s32 value_30;
    s16 widget_id_9;
    s16 widget_id_10;
    s16 widget_id_11;
    s16 fallback_widget_id_2;
    s32 value_35;
    char *command_argument_2;
    s32 value_36;
    s16 widget_id_12;
    s32 value_38;
    s16 widget_id_13;
    s32 value_40;
    s16 widget_id_14;
    s32 value_42;
    s16 widget_id_15;
    s32 value_44;
    s16 widget_id_16;
    s32 value_46;
    s32 value_47;
    s16 widget_id_17;
    s32 row;
    s32 answer;
    s32 message;
    s16 back_colour;
    s16 fore_colour;
    char *message_6;
    char *title_5;
    char *message_7;
    char *title_6;
    char *message_8;
    char *title_7;
    char *message_9;
    char *title_8;
    char *message_2;
    char *title;
    char *message_3;
    char *title_2;
    char *message_4;
    char *title_3;
    char *message_5;
    char *title_4;
    char *manager_folder;
    char *colour_text;
    char *manager_folder_2;
    char *colour_text_2;
    char *manager_folder_3;
    char *colour_text_3;
    char *empty_text_2;
    char *manager_folder_4;
    char *colour_text_4;
    char *manager_folder_5;
    char *colour_text_5;
    s32 schedule_record;
    char *text;
    command_argument_2 = 0;
    session = (TrainingEditSession *)screens.get_page_value(0);
    fore_colour = screens.get_page_value(1);
    back_colour = screens.get_page_value(2);
    training_schedule = (TrainingViewState *)(session->current_schedule * 155 + (s32)session + 274);
    if ((s16)click != -1) {
        training_schedule->field_9 = screens.get_selected_row(screens.get_page_value(5));
    }
    if (is_resuming_page != 0 || (s16)click != -1) {
        schedule_record = (s32)session + session->current_schedule * 155;
        text = (char *)(schedule_record + 296);
        switch (strlen(text) + 1) {
        default:
            fn_009466d0(frame.arguments, text, 200);
            break;
        case 1:
            fn_009466d0(frame.arguments, (char *)(schedule_record + 259), 200);
            break;
        }
        frame.arguments[199] = 0;
        command_argument_2 = 0;
    }
    if ((s32)is_resuming_page != (s32)command_argument_2) {
        message = pending_command;
        if (message == 200) {
            message = 0;
            pending_command = 0;
            if (command_argument == 2) {
                command_argument = (s32)command_argument_2;
                manager_folder_5 = human_managers->get_manager_folder(command_argument_2, 3);
                colour_text_5 = format_text(frame.out, select_file_title);
                open_file_dialog(format_text(frame.text_cc, load_training_schedule_title), colour_text_5, (s32)command_argument_2, manager_folder_5, schedule_file_extension, command_argument_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 201, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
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
            if (answer != (s32)command_argument_2) {
                if (session->load_current_schedule((char *)answer) == 0) {
                    message_5 = format_text(text_buffer, on_training_click_text_1, answer);
                    title_4 = format_text(frame.out, unable_to_load_title);
                    open_message_box(format_text(frame.text_cc, load_training_schedule_title), title_4, message_5, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
                    delete_object(answer);
                    command_argument = (s32)command_argument_2;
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
            if (answer != (s32)command_argument_2) {
                if (((TrainingManager *)session)->save_current_schedule((char *)answer) == 0) {
                    message_4 = format_text(text_buffer, on_training_click_text_2, answer);
                    title_3 = format_text(frame.out, unable_to_save_title);
                    open_message_box(format_text(frame.text_cc, save_training_schedule_title), title_3, message_4, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
                    delete_object(answer);
                    command_argument = (s32)command_argument_2;
                    return -4;
                } else {
                    split_path((char *)answer, command_argument_2, command_argument_2, (char *)(session->current_schedule * 155 + (s32)session + 296), command_argument_2);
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
            if (answer != (s32)command_argument_2) {
                if (fn_0094643a((char *)answer) != 0) {
                    message_3 = format_text(text_buffer, on_training_click_text_3, answer);
                    title_2 = format_text(frame.out, unable_to_delete_title);
                    open_message_box(format_text(frame.text_cc, on_training_click_text_4), title_2, message_3, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
                    delete_object(answer);
                    command_argument = (s32)command_argument_2;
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
                command_argument = (s32)command_argument_2;
                empty_text_2 = frame.arguments;
                if (*(s32 *)(session->current_schedule * 155 + (s32)session + 401) == (s32)command_argument_2) {
                    empty_text_2 = empty_text;
                }
                manager_folder_4 = human_managers->get_manager_folder(command_argument_2, 3);
                colour_text_4 = format_text(frame.out, enter_file_name_prompt);
                open_file_dialog(format_text(frame.text_cc, save_training_schedule_title), colour_text_4, 1, manager_folder_4, schedule_file_extension, empty_text_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 202, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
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
                command_argument = (s32)command_argument_2;
                human_managers->get_recent_file((s8)screens.get_page_value(4), frame.out_2, 260, (s32)command_argument_2, command_argument_2, 3);
                if (session->load_current_schedule(frame.out_2) == 0) {
                    message_2 = format_text(text_buffer, on_training_click_text_1, frame.out_2);
                    title = format_text(frame.out, unable_to_load_title);
                    open_message_box(format_text(frame.text_cc, load_training_schedule_title), title, message_2, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
                    return -4;
                }
                message = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 207) {
            pending_command = (s32)command_argument_2;
            command_argument = (s32)command_argument_2;
            if (answer == 2) {
                if ((s32)session != (s32)command_argument_2) {
                    ((T *)session)->fn_008b9740();
                    delete_object((s32)session);
                }
                return -9;
            }
        }
    }
    current_page_2 = current_page;
    row = row_first((u32)&screens, (s16)click);
    widget_id_17 = row;
    fallback_widget_id_2 = fallback_widget_id;
    if ((s16)row == (s16)(s32)command_argument_2) {
        widget_id_17 = fallback_widget_id;
    }
    if (widget_id_17 == 1) {
        if ((s16)click != -1) {
            value_47 = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6);
            command_argument_2 = 0;
        } else {
            value_47 = 0;
        }
        if ((s8)value_47 != session->current_schedule) {
            if ((s16)click != -1) {
                ((T *)session)->fn_008b0bf0(*(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6));
                return -11;
            }
            ((T *)session)->fn_008b0bf0(0);
            return -11;
        }
    }
    if ((s16)click != -1) {
        value_46 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_46 = 0;
    }
    widget_id_16 = value_46;
    if ((s16)value_46 == (s16)(s32)command_argument_2) {
        widget_id_16 = fallback_widget_id_2;
    }
    if (widget_id_16 == 2) {
        if (*(s32 *)(session->current_schedule * 155 + (s32)session + 397) == (s32)command_argument_2) {
            message_9 = format_text(text_buffer, on_training_click_text_5, frame.arguments);
            title_8 = format_text(frame.out, on_training_click_text_6);
            open_message_box(format_text(frame.text_cc, load_training_schedule_title), title_8, message_9, 1, fore_colour, back_colour, 200);
            return -4;
        }
        manager_folder_3 = human_managers->get_manager_folder(command_argument_2, 3);
        colour_text_3 = format_text(frame.out, select_file_title);
        open_file_dialog(format_text(frame.text_cc, load_training_schedule_title), colour_text_3, (s32)command_argument_2, manager_folder_3, schedule_file_extension, command_argument_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 201, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
        return -4;
    }
    if ((s16)click != -1) {
        value_44 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_44 = 0;
    }
    widget_id_15 = value_44;
    if ((s16)value_44 == (s16)(s32)command_argument_2) {
        widget_id_15 = fallback_widget_id_2;
    }
    if (widget_id_15 == 13) {
        fn_00945b13(frame.out_2, empty_text, human_managers->get_manager_folder(command_argument_2, 3), frame.arguments, schedule_file_extension);
        if (((TrainingManager *)session)->save_current_schedule(frame.out_2) == 0) {
            message_8 = format_text(text_buffer, on_training_click_text_2, frame.out_2);
            title_7 = format_text(frame.out, unable_to_save_title);
            open_message_box(format_text(frame.text_cc, save_training_schedule_title), title_7, message_8, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
            return -4;
        }
        return -11;
    }
    if ((s16)click != -1) {
        value_42 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_42 = 0;
    }
    widget_id_14 = value_42;
    if ((s16)value_42 == (s16)(s32)command_argument_2) {
        widget_id_14 = fallback_widget_id_2;
    }
    if (widget_id_14 == 14) {
        manager_folder_2 = human_managers->get_manager_folder(command_argument_2, 3);
        colour_text_2 = format_text(frame.out, enter_file_name_prompt);
        open_file_dialog(format_text(frame.text_cc, save_training_schedule_title), colour_text_2, 1, manager_folder_2, schedule_file_extension, frame.arguments, (char *)(u32)check_schedule_file, fore_colour, back_colour, 202, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
        return -4;
    }
    if ((s16)click != -1) {
        value_40 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_40 = 0;
    }
    widget_id_13 = value_40;
    if ((s16)value_40 == (s16)(s32)command_argument_2) {
        widget_id_13 = fallback_widget_id_2;
    }
    if (widget_id_13 == 15) {
        manager_folder = human_managers->get_manager_folder(command_argument_2, 3);
        colour_text = format_text(frame.out, select_file_title);
        open_file_dialog(format_text(frame.text_cc, on_training_click_text_4), colour_text, 2, manager_folder, schedule_file_extension, command_argument_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 203, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
        return -4;
    }
    if ((s16)click != -1) {
        value_38 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_38 = 0;
    }
    widget_id_12 = value_38;
    if ((s16)value_38 == (s16)(s32)command_argument_2) {
        widget_id_12 = fallback_widget_id_2;
    }
    if (widget_id_12 == 16) {
        if ((s16)click != -1) {
            value_36 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba9a6);
        } else {
            value_36 = 0;
        }
        screens.set_page_value(4, value_36, (s32)command_argument_2);
        if (*(s32 *)(session->current_schedule * 155 + (s32)session + 397) == (s32)command_argument_2) {
            message_7 = format_text(text_buffer, on_training_click_text_5, frame.arguments);
            title_6 = format_text(frame.out, on_training_click_text_6);
            open_message_box(format_text(frame.text_cc, load_training_schedule_title), title_6, message_7, 1, fore_colour, back_colour, 206);
            return -4;
        }
        human_managers->get_recent_file((s8)screens.get_page_value(4), frame.out_2, 260, (s32)command_argument_2, command_argument_2, 3);
        if (session->load_current_schedule(frame.out_2) == 0) {
            message_2 = format_text(text_buffer, on_training_click_text_1, frame.out_2);
            title = format_text(frame.out, unable_to_load_title);
            open_message_box(format_text(frame.text_cc, load_training_schedule_title), title, message_2, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
            return -4;
        }
        return -11;
    }
    if ((s16)click != -1) {
        value_35 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
    } else {
        value_35 = 0;
    }
    widget_id_11 = value_35;
    if ((s16)value_35 == (s16)(s32)command_argument_2) {
        widget_id_11 = fallback_widget_id_2;
    }
    if (widget_id_11 == 12) {
        if ((s16)click != -1) {
            row_index = *(s16 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba9dc);
        } else {
            row_index = -1;
        }
        if (row_index != -1) {
            page_display = page_displays[current_page_2].display;
            row_address = row_index * 396 + page_display;
            value_24 = row_address;
            value_30 = *(s32 *)(row_address + 0xba966);
            widget_id_8 = value_30;
            widget_id_9 = value_30;
            widget_id_10 = value_30;
            if ((s16)value_30 == 0) {
                widget_id_10 = fallback_widget_id;
            }
            if (widget_id_10 != 12) {
                if ((s16)value_30 == 0) {
                    widget_id_9 = fallback_widget_id;
                }
                if (widget_id_9 != 1) {
                    goto go_on;
                }
            }
            if ((s16)click != -1) {
                person = (Person *)*(s32 *)(page_display + (s16)click * 396 + 0xba9a6);
            } else {
                person = 0;
            }
            if ((s16)value_30 == 0) {
                widget_id_8 = fallback_widget_id;
            }
            if (widget_id_8 == 12) {
                if ((s32)person == *(s32 *)(value_24 + 0xba9a6)) {
                    open_person_screen(person, 1, 1, 0, 0);
                    return -4;
                }
                return 0;
            }
            schedule = *(s8 *)(value_24 + 0xba9a6);
            if (schedule != 0) {
                current_schedule_2 = schedule;
                if (schedule == -1) {
                    current_schedule_2 = session->current_schedule;
                }
                if (*(s8 *)(current_schedule_2 * 155 + (s32)session + 271) != 7) {
                    ((T *)session)->set_player_schedule((s32)person, schedule);
                }
                return -11;
            }
        }
    }
    go_on:;
    if ((s16)click != -1) {
        value_23 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
    } else {
        value_23 = 0;
    }
    widget_id_7 = value_23;
    if ((s16)value_23 == 0) {
        widget_id_7 = fallback_widget_id;
    }
    if (widget_id_7 != 12) {
        if ((s16)click != -1) {
            value_21 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        } else {
            value_21 = 0;
        }
        widget_id_6 = value_21;
        if ((s16)value_21 == 0) {
            widget_id_6 = fallback_widget_id;
        }
        if (widget_id_6 == 17) {
            if ((s16)click != -1) {
                value_16 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba9a6);
            } else {
                value_16 = 0;
            }
            training_schedule_3 = (s32)training_schedule;
            value_18 = *(s32 *)(training_schedule_3 + 13);
            if ((value_16 & value_18) == 0) {
                if (value_16 <= 32) {
                    if (value_16 != 32) {
                        value_19 = value_16 - 1;
                        switch ((s32)value_19) {
                        case 0:
                        case 1:
                        case 3:
                        case 7:
                        case 15:
                            value_17 = value_18 & 0xffffffe0u;
                            *(s32 *)(training_schedule_3 + 13) = value_17;
                            *(s32 *)((s32)training_schedule + 13) = *(s32 *)((s32)training_schedule + 13) | value_16;
                            return -11;
                        default:
                            return -11;
                        }
                    }
                } else {
                    switch ((s32)value_16) {
                    case 64:
                    case 128:
                    case 256:
                        break;
                    default:
                        return -11;
                    }
                }
                value_17 = value_18 & 0xfffffe1fu;
                *(s32 *)(training_schedule_3 + 13) = value_17;
                *(s32 *)((s32)training_schedule + 13) = *(s32 *)((s32)training_schedule + 13) | value_16;
                return -11;
            }
        }
        training_schedule_2 = training_schedule;
        if ((s16)click != -1) {
            value_15 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        } else {
            value_15 = 0;
        }
        widget_id_5 = value_15;
        if ((s16)value_15 == 0) {
            widget_id_5 = fallback_widget_id;
        }
        if (widget_id_5 == 8) {
            if ((training_schedule_2->view_flags & 0x40000) != 0) {
                if ((s16)click != -1) {
                    value_13 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba9a6);
                } else {
                    value_13 = 0;
                }
                if ((s8)value_13 == training_schedule_2->sort_attribute_id && training_schedule_2->is_sort_reversed == 0) {
                    training_schedule_2->is_sort_reversed = 1;
                } else {
                    training_schedule_2->is_sort_reversed = 0;
                }
            } else {
                training_schedule_2->is_sort_reversed = 0;
            }
            training_schedule->view_flags = training_schedule->view_flags & 0xfc6a67ffu;
            training_schedule->view_flags = training_schedule->view_flags | 0x40000;
            training_schedule->sort_attribute_id = row_second((u32)&screens, (s16)click);
            return -11;
        }
        if ((s16)click != -1) {
            value_12 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        } else {
            value_12 = 0;
        }
        widget_id_4 = value_12;
        if ((s16)value_12 == 0) {
            widget_id_4 = fallback_widget_id;
        }
        if (widget_id_4 == 3) {
            if ((s16)click != -1) {
                value_9 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba9a6);
            } else {
                value_9 = 0;
            }
            if (value_9 <= 0x4000) {
                if (value_9 != 0x4000) {
                    if (value_9 <= 128) {
                        if (value_9 != 128) {
                            value_10 = value_9 - 1;
                            switch ((s32)value_10) {
                            case 15:
                            case 31:
                            case 63:
                                break;
                            case 0:
                            case 1:
                            case 3:
                            case 7:
                                training_schedule_2->view_flags = training_schedule_2->view_flags & 0xf7fffff0u;
                                training_schedule->view_flags = training_schedule->view_flags | value_9;
                                return -11;
                            default:
                                return -11;
                            }
                        }
                        training_schedule_2->view_flags = training_schedule_2->view_flags & 0xfffffc0fu;
                        training_schedule->view_flags = training_schedule->view_flags | value_9;
                        return -11;
                    } else if (value_9 <= 2048) {
                        if (value_9 != 2048) {
                            if (value_9 != 256 && value_9 != 512) {
                                if (value_9 != 1024) {
                                    return -11;
                                }
                            } else {
                                training_schedule_2->view_flags = training_schedule_2->view_flags & 0xfffffc0fu;
                                training_schedule->view_flags = training_schedule->view_flags | value_9;
                                return -11;
                            }
                        }
                    } else if (value_9 != 0x1000 && value_9 != 0x2000) {
                        return -11;
                    }
                }
            } else if (value_9 <= 0x200000) {
                if (value_9 != 0x200000) {
                    if (value_9 <= 0x40000) {
                        if (value_9 != 0x40000 && value_9 != 0x8000 && value_9 != 0x10000 && value_9 != 0x20000) {
                            return -11;
                        }
                    } else if (value_9 != 0x80000 && value_9 != 0x100000) {
                        return -11;
                    }
                }
            } else if (value_9 <= 0x2000000) {
                if (value_9 != 0x2000000 && value_9 != 0x400000 && value_9 != 0x800000 && value_9 != 0x1000000) {
                    return -11;
                }
            } else if (value_9 != 0x4000000) {
                if (value_9 != 0x8000000) {
                    return -11;
                }
                training_schedule_2->view_flags = training_schedule_2->view_flags & 0xf7fffff0u;
                training_schedule->view_flags = training_schedule->view_flags | value_9;
                return -11;
            }
            if ((training_schedule_2->view_flags & value_9) != 0 && training_schedule_2->is_sort_reversed == 0) {
                training_schedule_2->is_sort_reversed = 1;
            } else {
                training_schedule_2->is_sort_reversed = 0;
            }
            training_schedule->view_flags = training_schedule->view_flags & 0xfc0003ffu;
            training_schedule->view_flags = training_schedule->view_flags | value_9;
            return -11;
        }
        if ((s16)click != -1) {
            value_8 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        } else {
            value_8 = 0;
        }
        widget_id_3 = value_8;
        if ((s16)value_8 == 0) {
            widget_id_3 = fallback_widget_id;
        }
        if (widget_id_3 == 4) {
            if (session == 0) {
                {
                    {
                        REPORT_ERROR(training_screens_source, 2194);
                        return -4;
                    }
                }
            }
            allocate_2 = allocate(54);
            if (allocate_2 == 0) {
                {
                    char unused_4[256];
                    {
                        char unused_5[256];
                        REPORT_ERROR(training_screens_source, 2202);
                        return -4;
                    }
                }
            }
            memcpy((s32 *)allocate_2, (s32 *)((s32)session + 1955), 54);
            if (screens.open_page((u32)draw_coaches_dialog, (char *)(u32)on_coaches_click, 1, 0, 0) != 0) {
                screens.set_page_value(0, (s32)session, 0);
                screens.set_page_value(1, allocate_2, 0);
                screens.set_page_value(2, (s32)session->club, 0);
            }
            return -4;
        }
        if ((s16)click != -1) {
            value_6 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        } else {
            value_6 = 0;
        }
        widget_id_2 = value_6;
        if ((s16)value_6 == 0) {
            widget_id_2 = fallback_widget_id;
        }
        if (widget_id_2 == 5) {
            open_schedule_editor((char *)session);
            return -4;
        }
        if ((s16)click != -1) {
            value_4 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
        } else {
            value_4 = 0;
        }
        widget_id = value_4;
        if ((s16)value_4 == 0) {
            widget_id = fallback_widget_id;
        }
        if (widget_id == 9) {
            if (session->field_802 != 0) {
                message_6 = format_text(text_buffer, on_training_click_text_7);
                title_5 = format_text(frame.out, changes_made_title);
                open_message_box(format_text(frame.text_cc, training_label), title_5, message_6, 1, fore_colour, back_colour, 207);
                return -4;
            }
        } else {
            if ((s16)click != -1) {
                value_2 = *(s32 *)(page_displays[current_page_2].display + (s16)click * 396 + 0xba966);
            } else {
                value_2 = 0;
            }
            value = value_2;
            if ((s16)value_2 == 0) {
                value = fallback_widget_id;
            }
            if (value == 10) {
                session->commit_training();
            } else {
                result = run_menubar_action(click);
                if (result == 0) {
                    return follow_screen_link(click);
                }
                return result;
            }
        }
        if (session != 0) {
            ((T *)session)->fn_008b9740();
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
struct fn_008b0b20 { u8 body[0xfa]; Item items[11]; ~fn_008b0b20() {} };
struct fn_008b9740 : fn_008b0b20 { u8 gap[0x67]; List m_80a; ~fn_008b9740(); };
#pragma pack(pop)

fn_008b9740::~fn_008b9740()
{
}

// fn_008b97a0 exact
struct T {
    void fn_008b9740();
};

void close_training_screen()
{
    TrainingEditSession *session;
    session = (TrainingEditSession *)screens.get_page_value(0);
    if (session != 0) {
        session->commit_training();
        ((T *)session)->fn_008b9740();
        delete_object((s32)session);
        screens.set_page_value(0, 0, 0);
    }
}

// fn_008b97e0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_008b4e10 { u8 body[0x9b]; fn_008b4e10(); };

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
    schedule = (TrainingManager *)new fn_008b4e10();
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
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
    s8 get_intensity(s8);  // fn_008b4f50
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
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char row_data_3[8];
    char row_data_4[8];
    s16 values[4];
    s16 values_2[8];
    char *name;
    // guard 0x00de1f49
    static s16 g_00de1f4c = make_pixel_colour(0, 192, 0, 0);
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
    ((T *)page_displays[current_page].display)->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    s32 back = make_pixel_colour(0, 56, 0, 0);
    ((T *)page_displays[current_page].display)->draw_text(160, 125, 729, 474, 1, 0, 1, 0, 48, back, -1);
    ((T *)&screens)->draw_label(170, 135, 719, 180, 48, black_colour, 12, 4, light_grey_colour, *(s8 *)(session + 2009) * 155 + session + 259, 1);
    s32 button_bar = ((T *)page_displays[current_page].display)->draw_text(170, 434, 719, 464, 2, (u32)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, ok_label);
    name = (char *)((s32)player + 9);
    if (strlen(name) == 0) {
        ((T *)&screens)->add_label(button_bar, 1, 0, 48, grey_colour, 44, 3, (u16)light_grey_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(button_bar, 1, 0, 48, (u16)grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    }
    draw_pitch(180, 200, 709, 414, (u32)&value_4, (u32)&value_3, (u32)&value_2, (u32)&value, 1, button_bar, 0x40400000);
    s32 name_table = ((T *)page_displays[current_page].display)->draw_text(185, 205, 704, 409, 4, (u32)row_data_2, 8, 0, 1, 0, -1);
    s32 intensity_table = ((T *)page_displays[current_page].display)->draw_text(185, 205, 704, 409, 5, (u32)row_data_3, 8, 0, 1, 0, -1);
    s32 win = ((T *)page_displays[current_page].display)->draw_text(185, 205, 704, 409, 5, (u32)row_data_4, 8, 0, 1, 0, -1);
    format_text(text_buffer, spaced_name_label);
    ((T *)&screens)->add_label(name_table, 0, 0, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    ((T *)page_displays[current_page].display)->draw_text_box(0x80018, 0, 0, 0, 0, 2, 0, 1, 0, 0, 1, 2, g_00de1f4c, (s32)name, 11, 9, 0, name_table);
    s32 row = 1;
    for (s8 i = 0; i < 5; i++) {
        strcpy(text_buffer, single_space_text);
        format_training_area_name(i, scratch_text_buffer, 2000);
        ((T *)&screens)->add_label(intensity_table, 0, row, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
        s8 intensity = ((T *)player)->get_intensity(i);
        format_intensity_name(0, text_buffer, 2000);
        if (intensity == 0) {
            ((T *)&screens)->add_label(intensity_table, 1, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 1, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 3, i);
        }
        format_intensity_name(10, text_buffer, 2000);
        if (intensity == 10) {
            ((T *)&screens)->add_label(intensity_table, 2, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 2, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 4, i);
        }
        format_intensity_name(25, text_buffer, 2000);
        if (intensity == 25) {
            ((T *)&screens)->add_label(intensity_table, 3, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 3, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 5, i);
        }
        format_intensity_name(50, text_buffer, 2000);
        if (intensity == 50) {
            ((T *)&screens)->add_label(intensity_table, 4, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 4, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 6, i);
        }
        row++;
    }
    format_text(text_buffer, schedule_editor_text_1);
    ((T *)&screens)->add_label(win, 0, row, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, schedule_editor_text_2, empty_text);
    if ((s16)(player->position_flags & 0x207f) != 0) {
        ((T *)&screens)->add_button(win, 1, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 7, 0);
    } else {
        ((T *)&screens)->add_label(win, 1, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    }
    format_text(text_buffer, schedule_editor_text_3, empty_text);
    if ((s16)(player->position_flags & 0x207f) != 0) {
        ((T *)&screens)->add_label(win, 2, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(win, 2, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 7, 1);
    }
    if ((s16)(player->position_flags & 0x207f) != 0) {
        s32 result = ((T *)&screens)->add_button(win, 4, row, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        s32 col; *(s16 *)&col = dark_green_colour;
        n = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, col, result);
        for (k = 0; k < 7; k++) {
            s16 position = values_2[k];
            describe_single_position(position, text_buffer, 2000);
            ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, position, n);
        }
        if ((s16)(player->position_flags & 0x2000) == 0) {
            strcpy(text_buffer, dashed_separator_line);
            describe_single_position((s16)(player->position_flags & 0x207f), long_text_buffer, 2000);
            ((T *)&screens)->add_label(win, 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        }
    }
    s32 row_2 = row + 1;
    format_text(text_buffer, schedule_editor_text_4);
    ((T *)&screens)->add_label(win, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, schedule_editor_text_5, empty_text);
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        ((T *)&screens)->add_button(win, 1, row_2, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 8, 0);
    } else {
        ((T *)&screens)->add_label(win, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    }
    format_text(text_buffer, schedule_editor_text_6, empty_text);
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        ((T *)&screens)->add_label(win, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(win, 2, row_2, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 8, 128);
    }
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        s32 font = ((T *)&screens)->add_button(win, 4, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        s32 col; *(s16 *)&col = dark_green_colour;
        n = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, col, font);
        for (k = 0; k < 3; k++) {
            s16 position_2 = values[k];
            describe_single_position(position_2, text_buffer, 2000);
            ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, position_2, n);
        }
        if ((s16)(player->position_flags & 0x4000) == 0) {
            strcpy(text_buffer, dashed_separator_line);
            describe_single_position((s16)(player->position_flags & 0x4a80), long_text_buffer, 2000);
            ((T *)&screens)->add_label(win, 3, row_2, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        }
    }
}

// fn_008ba530 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 fallback_widget_id[];  // g_00dd6bde
s32 follow_screen_link(s32);  // fn_007643d0
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s16 get_row_value(s32);  // fn_00468b10
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_value_2(s32);  // fn_004739a0
    void do_nothing();  // fn_005a53c0
    s32 get_page_value(s32);  // fn_007ff010
    void set_current_schedule(s32);  // fn_008b0c90
    void set_intensity(s32, s32);  // fn_008b4f30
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
extern "C" Screen screens;  // g_00b74450
s32 fn_008ba530(s32 click)
{
    s32 session = ((T *)(u32)&screens)->get_page_value(0);
    s32 schedule = ((T *)(u32)&screens)->get_page_value(1);
    s32 value = screens.row_first_or_usual((s16)click);
    if (value == 3) {
        ((T *)schedule)->set_intensity(screens.row_second((s16)click), 0);
        return -11;
    }
    s32 value_2 = screens.row_first_or_usual((s16)click);
    if (value_2 == 4) {
        ((T *)schedule)->set_intensity(screens.row_second((s16)click), 10);
        return -11;
    }
    s32 value_3 = screens.row_first_or_usual((s16)click);
    if (value_3 == 9) {
        s32 page_value = ((T *)(u32)&screens)->get_page_value(2);
        s32 value_4 = strcmp((s8 *)page_value, (s8 *)(schedule + 9));
        if (value_4 != 0) {
            *(s8 *)(schedule + 21) = 8;
            *(s32 *)(schedule + 147) = 0;
        }
        return -11;
    }
    s32 value_5 = screens.row_first_or_usual((s16)click);
    if (value_5 == 5) {
        ((T *)schedule)->set_intensity(screens.row_second((s16)click), 25);
        return -11;
    }
    s16 row_value = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value != 0 ? row_value : *(s16 *)fallback_widget_id) == 6) {
        Person *row_value_2 = (Person *)(((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(click));
        ((T *)schedule)->set_intensity((s32)row_value_2, 50);
        return -11;
    }
    s16 row_value_3 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value_3 != 0 ? row_value_3 : *(s16 *)fallback_widget_id) == 7) {
        Person *row_value_2_2 = (Person *)(((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(click));
        ((T *)schedule)->set_learning_position((s32)row_value_2_2);
        return -11;
    }
    s16 row_value_4 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value_4 != 0 ? row_value_4 : *(s16 *)fallback_widget_id) == 8) {
        Person *row_value_2_3 = (Person *)(((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(click));
        ((T *)schedule)->set_learning_side((s32)row_value_2_3);
        return -11;
    }
    s16 row_value_5 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value_5 != 0 ? row_value_5 : *(s16 *)fallback_widget_id) == 2) {
        if (schedule != 0) {
            ((T *)schedule)->do_nothing();
            delete_object(schedule);
        }
        return -9;
    }
    if (((T *)(u32)&screens)->get_row_action(click) == 1) {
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
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_00804100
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
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    char file_type[256];
    char file_name[256];
    s32 code;
    Person *coach_person;
    Club *club;
    // guard 0x00de1f48
    static s16 g_00de1f4a = make_pixel_colour(0, 192, 0, 0);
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
    ((T *)page_displays[current_page].display)->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    s32 pixel_colour = make_pixel_colour(0, 56, 0, 0);
    ((T *)page_displays[current_page].display)->draw_text(120, 140, 769, 459, 1, 0, 1, 0, 48, pixel_colour, -1);
    format_text(text_buffer, training_screen_text_5);
    ((T *)&screens)->draw_label(130, 150, 759, 195, 48, black_colour, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    s32 button_bar = ((T *)page_displays[current_page].display)->draw_text(130, 419, 759, 449, 2, (u32)&label_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, ok_label);
    ((T *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    draw_pitch(140, 215, 749, 399, (u32)&value_5, (u32)&value_4, (u32)&value_3, (u32)&value_2, 1, button_bar, 0x40000000);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(145, 220, 744, 394, 6, (u32)row_data, 6, 0, 1, 0, -1);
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
            ((T *)&screens)->add_button(table, 0, row, 1, 0, 1, 2, silver_colour, (u32)text_buffer, 2007, (s32)&persons[men[k].player]);
        }
        for (s8 i = 0; i < 5; i++) {
            format_training_area_name(i, text_buffer, 2000);
            if (men[k].player == -1) {
                ((T *)&screens)->add_label(table, i + 1, row, 1, 0, 12, 2, grey_colour, (u32)text_buffer);
            } else {
                if (men[k].flag[i] != 0) {
                    ((T *)&screens)->add_button(table, i + 1, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer, code, i);
                } else {
                    ((T *)&screens)->add_button(table, i + 1, row, 1, 0, 12, 2, g_00de1f4a, (u32)text_buffer, code, i);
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
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value != 3) {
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
