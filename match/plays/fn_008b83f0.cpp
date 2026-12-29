#include "game.h"
struct T {
    void fn_008b0bf0(s32);
    void set_player_schedule(s32, s32);  // fn_008b0dc0
    void fn_008b9740();
};
extern "C" s32 g_00b63c98;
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
    s16 unused_3;
    s32 value_2;
    s16 current_page_2;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 allocate_2;
    s16 value_7;
    s32 value_8;
    u32 value_9;
    s32 training_schedule_2;
    u32 value_10;
    s16 value_11;
    s32 value_12;
    s32 value_13;
    s16 value_14;
    s32 value_15;
    u32 value_16;
    s32 value_17;
    s32 value_18;
    s32 training_schedule_3;
    u32 value_19;
    s16 value_20;
    s32 value_21;
    s16 value_22;
    s32 value_23;
    s8 schedule;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    s32 value_27;
    Person *person;
    s8 value_28;
    s16 value_29;
    s32 value_30;
    s16 value_31;
    s16 value_32;
    s16 value_33;
    s16 value_34;
    s32 value_35;
    char *command_argument_2;
    s32 value_36;
    s16 value_37;
    s32 value_38;
    s16 value_39;
    s32 value_40;
    s16 value_41;
    s32 value_42;
    s16 value_43;
    s32 value_44;
    s16 value_45;
    s32 value_46;
    s32 value_47;
    s16 value_48;
    s32 value_49;
    s32 answer;
    s32 message;
    s16 back_colour;
    s16 fore_colour;
    char *result_2;
    char *result_3;
    char *result_4;
    char *result_5;
    char *result_6;
    char *result_7;
    char *result_8;
    char *result_9;
    char *result_10;
    char *result_11;
    char *result_12;
    char *result_13;
    char *result_14;
    char *result_15;
    char *result_16;
    char *result_17;
    char *manager_folder;
    char *result_18;
    char *manager_folder_2;
    char *result_19;
    char *manager_folder_3;
    char *result_20;
    char *empty_text_2;
    char *manager_folder_4;
    char *result_21;
    char *manager_folder_5;
    char *result_22;
    s32 value_50;
    char *text;
    command_argument_2 = 0;
    session = (TrainingEditSession *)screens.get_page_value(0);
    fore_colour = screens.get_page_value(1);
    back_colour = screens.get_page_value(2);
    training_schedule = session->current_schedule * 155 + (s32)session + 274;
    if ((s16)click != -1) {
        *(s32 *)(training_schedule + 9) = screens.get_selected_row(screens.get_page_value(5));
    }
    if (g_00b77c84 != 0 || (s16)click != -1) {
        value_50 = (s32)session + session->current_schedule * 155;
        text = (char *)(value_50 + 296);
        switch (strlen(text) + 1) {
        default:
            fn_009466d0(frame.arguments, text, 200);
            break;
        case 1:
            fn_009466d0(frame.arguments, (char *)(value_50 + 259), 200);
            break;
        }
        frame.arguments[199] = 0;
        command_argument_2 = 0;
    }
    if (g_00b77c84 != (s32)command_argument_2) {
        message = pending_command;
        if (message == 200) {
            message = 0;
            pending_command = 0;
            if (command_argument == 2) {
                command_argument = (s32)command_argument_2;
                manager_folder_5 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 3);
                result_22 = format_text(frame.out, g_00a7fc84);
                open_file_dialog(format_text(frame.text_cc, g_00a8d354), result_22, (s32)command_argument_2, manager_folder_5, schedule_file_extension, command_argument_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 201, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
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
                    result_16 = format_text(text_buffer, g_00a8d318, answer);
                    result_17 = format_text(frame.out, g_00a7fbe8);
                    open_message_box(format_text(frame.text_cc, g_00a8d354), result_17, result_16, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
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
                    result_14 = format_text(text_buffer, g_00a8d2e0, answer);
                    result_15 = format_text(frame.out, g_0099081c);
                    open_message_box(format_text(frame.text_cc, g_00a8d2c8), result_15, result_14, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
                    delete_object(answer);
                } else {
                    split_path((char *)answer, command_argument_2, command_argument_2, (char *)(session->current_schedule * 155 + (s32)session + 296), command_argument_2);
                    delete_object(answer);
                    message = pending_command;
                    answer = 0;
                    command_argument = 0;
                    goto L41_l;
                }
            } else {
                goto L41_l;
            }
        } else {
            goto L41_l;
        }
    L38_l:;
        ;
        command_argument = (s32)command_argument_2;
        return -4;
    L41_l:;
        ;
        if (message == 203) {
            message = 0;
            pending_command = 0;
            if (answer != (s32)command_argument_2) {
                if (fn_0094643a((char *)answer) != 0) {
                    result_12 = format_text(text_buffer, g_00a8d28c, answer);
                    result_13 = format_text(frame.out, g_00a7f710);
                    open_message_box(format_text(frame.text_cc, g_00a8d270), result_13, result_12, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
                    delete_object(answer);
                    goto L38_l;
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
                manager_folder_4 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 3);
                result_21 = format_text(frame.out, g_009907f4);
                open_file_dialog(format_text(frame.text_cc, g_00a8d2c8), result_21, 1, manager_folder_4, schedule_file_extension, empty_text_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 202, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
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
                ((HumanManager *)(T *)g_00b63c98)->get_recent_file((s8)screens.get_page_value(4), frame.out_2, 260, (s32)command_argument_2, command_argument_2, 3);
                if (session->load_current_schedule(frame.out_2) == 0) {
                    goto L57_l;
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
                    goto L71_l;
                }
                goto L71_l;
            }
        }
    }
    goto L72_l;
L57_l:;
    ;
    result_10 = format_text(text_buffer, g_00a8d318, frame.out_2);
    result_11 = format_text(frame.out, g_00a7fbe8);
    open_message_box(format_text(frame.text_cc, g_00a8d354), result_11, result_10, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
    return -4;
L71_l:;
    ;
    return -9;
L72_l:;
    ;
    current_page_2 = current_page;
    value_49 = row_first((u32)&screens, (s16)click);
    value_48 = value_49;
    value_34 = g_00dd6bde;
    if ((s16)value_49 == (s16)(s32)command_argument_2) {
        value_48 = g_00dd6bde;
    }
    if (value_48 == 1) {
        if ((s16)click != -1) {
            value_47 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9a6);
            command_argument_2 = 0;
        } else {
            value_47 = 0;
        }
        if ((s8)value_47 != session->current_schedule) {
            if ((s16)click != -1) {
                ((T *)session)->fn_008b0bf0(*(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba9a6));
                return -11;
            }
            ((T *)session)->fn_008b0bf0(0);
        } else {
            goto L86_l;
        }
    } else {
        goto L86_l;
    }
    return -11;
L86_l:;
    ;
    if ((s16)click != -1) {
        value_46 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_46 = 0;
    }
    value_45 = value_46;
    if ((s16)value_46 == (s16)(s32)command_argument_2) {
        value_45 = value_34;
    }
    if (value_45 == 2) {
        if (*(s32 *)(session->current_schedule * 155 + (s32)session + 397) == (s32)command_argument_2) {
            result_8 = format_text(text_buffer, g_00a8d220, frame.arguments);
            result_9 = format_text(frame.out, g_00a8d20c);
            open_message_box(format_text(frame.text_cc, g_00a8d354), result_9, result_8, 1, fore_colour, back_colour, 200);
            return -4;
        }
        manager_folder_3 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 3);
        result_20 = format_text(frame.out, g_00a7fc84);
        open_file_dialog(format_text(frame.text_cc, g_00a8d354), result_20, (s32)command_argument_2, manager_folder_3, schedule_file_extension, command_argument_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 201, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
        return -4;
    }
    if ((s16)click != -1) {
        value_44 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_44 = 0;
    }
    value_43 = value_44;
    if ((s16)value_44 == (s16)(s32)command_argument_2) {
        value_43 = value_34;
    }
    if (value_43 == 13) {
        fn_00945b13(frame.out_2, empty_text, ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 3), frame.arguments, schedule_file_extension);
        if (((TrainingManager *)session)->save_current_schedule(frame.out_2) == 0) {
            result_6 = format_text(text_buffer, g_00a8d2e0, frame.out_2);
            result_7 = format_text(frame.out, g_0099081c);
            open_message_box(format_text(frame.text_cc, g_00a8d2c8), result_7, result_6, (s32)command_argument_2, fore_colour, back_colour, (s32)command_argument_2);
            return -4;
        }
        return -11;
    }
    if ((s16)click != -1) {
        value_42 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_42 = 0;
    }
    value_41 = value_42;
    if ((s16)value_42 == (s16)(s32)command_argument_2) {
        value_41 = value_34;
    }
    if (value_41 == 14) {
        manager_folder_2 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 3);
        result_19 = format_text(frame.out, g_009907f4);
        open_file_dialog(format_text(frame.text_cc, g_00a8d2c8), result_19, 1, manager_folder_2, schedule_file_extension, frame.arguments, (char *)(u32)check_schedule_file, fore_colour, back_colour, 202, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
        return -4;
    }
    if ((s16)click != -1) {
        value_40 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_40 = 0;
    }
    value_39 = value_40;
    if ((s16)value_40 == (s16)(s32)command_argument_2) {
        value_39 = value_34;
    }
    if (value_39 == 15) {
        manager_folder = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 3);
        result_18 = format_text(frame.out, g_00a7fc84);
        open_file_dialog(format_text(frame.text_cc, g_00a8d270), result_18, 2, manager_folder, schedule_file_extension, command_argument_2, (char *)(u32)check_schedule_file, fore_colour, back_colour, 203, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
        return -4;
    }
    if ((s16)click != -1) {
        value_38 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        command_argument_2 = 0;
    } else {
        value_38 = 0;
    }
    value_37 = value_38;
    if ((s16)value_38 == (s16)(s32)command_argument_2) {
        value_37 = value_34;
    }
    if (value_37 == 16) {
        if ((s16)click != -1) {
            value_36 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba9a6);
        } else {
            value_36 = 0;
        }
        screens.set_page_value(4, value_36, (s32)command_argument_2);
        if (*(s32 *)(session->current_schedule * 155 + (s32)session + 397) == (s32)command_argument_2) {
            result_4 = format_text(text_buffer, g_00a8d220, frame.arguments);
            result_5 = format_text(frame.out, g_00a8d20c);
            open_message_box(format_text(frame.text_cc, g_00a8d354), result_5, result_4, 1, fore_colour, back_colour, 206);
            return -4;
        }
        ((HumanManager *)(T *)g_00b63c98)->get_recent_file((s8)screens.get_page_value(4), frame.out_2, 260, (s32)command_argument_2, command_argument_2, 3);
        if (session->load_current_schedule(frame.out_2) == 0) {
            goto L57_l;
        }
        return -11;
    }
    if ((s16)click != -1) {
        value_35 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
    } else {
        value_35 = 0;
    }
    value_33 = value_35;
    if ((s16)value_35 == (s16)(s32)command_argument_2) {
        value_33 = value_34;
    }
    if (value_33 == 12) {
        if ((s16)click != -1) {
            value_26 = *(s16 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba9dc);
        } else {
            value_26 = -1;
        }
        if (value_26 != -1) {
            value_27 = *(s32 *)((u32)page_displays + current_page_2 * 768);
            value_25 = value_26 * 396 + value_27;
            value_24 = value_25;
            value_30 = *(s32 *)(value_25 + 0xba966);
            value_29 = value_30;
            value_31 = value_30;
            value_32 = value_30;
            if ((s16)value_30 == 0) {
                value_32 = g_00dd6bde;
            }
            if (value_32 != 12) {
                if ((s16)value_30 == 0) {
                    value_31 = g_00dd6bde;
                }
                if (value_31 != 1) {
                    goto L162_l;
                }
            }
            if ((s16)click != -1) {
                person = (Person *)*(s32 *)(value_27 + (s16)click * 396 + 0xba9a6);
            } else {
                person = 0;
            }
            if ((s16)value_30 == 0) {
                value_29 = g_00dd6bde;
            }
            if (value_29 == 12) {
                if ((s32)person == *(s32 *)(value_24 + 0xba9a6)) {
                    open_person_screen(person, 1, 1, 0, 0);
                    return -4;
                }
                return 0;
            }
            schedule = *(s8 *)(value_24 + 0xba9a6);
            if (schedule != 0) {
                value_28 = schedule;
                if (schedule == -1) {
                    value_28 = session->current_schedule;
                }
                if (*(s8 *)(value_28 * 155 + (s32)session + 271) != 7) {
                    ((T *)session)->set_player_schedule((s32)person, schedule);
                }
                return -11;
            }
        }
    }
L162_l:;
    ;
    if ((s16)click != -1) {
        value_23 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
    } else {
        value_23 = 0;
    }
    value_22 = value_23;
    if ((s16)value_23 == 0) {
        value_22 = g_00dd6bde;
    }
    if (value_22 != 12) {
        if ((s16)click != -1) {
            value_21 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_21 = 0;
        }
        value_20 = value_21;
        if ((s16)value_21 == 0) {
            value_20 = g_00dd6bde;
        }
        if (value_20 == 17) {
            if ((s16)click != -1) {
                value_16 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba9a6);
            } else {
                value_16 = 0;
            }
            training_schedule_3 = training_schedule;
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
                            goto L188_l;
                        default:
                            goto L189_l;
                        }
                    }
                } else {
                    switch ((s32)value_16) {
                    case 64:
                    case 128:
                    case 256:
                        break;
                    default:
                        goto L189_l;
                    }
                }
                value_17 = value_18 & 0xfffffe1fu;
            L188_l:;
                ;
                *(s32 *)(training_schedule_3 + 13) = value_17;
                *(s32 *)(training_schedule + 13) = *(s32 *)(training_schedule + 13) | value_16;
            L189_l:;
                ;
                return -11;
            }
        }
        training_schedule_2 = training_schedule;
        if ((s16)click != -1) {
            value_15 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_15 = 0;
        }
        value_14 = value_15;
        if ((s16)value_15 == 0) {
            value_14 = g_00dd6bde;
        }
        if (value_14 == 8) {
            if ((*(s32 *)training_schedule_2 & 0x40000) != 0) {
                if ((s16)click != -1) {
                    value_13 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba9a6);
                } else {
                    value_13 = 0;
                }
                if ((s8)value_13 == *(s8 *)(training_schedule_2 + 4) && *(s32 *)(training_schedule_2 + 5) == 0) {
                    *(s32 *)(training_schedule_2 + 5) = 1;
                    goto L205_l;
                }
            }
            *(s32 *)(training_schedule_2 + 5) = 0;
        L205_l:;
            ;
            *(s32 *)training_schedule = *(s32 *)training_schedule & 0xfc6a67ffu;
            *(s32 *)training_schedule = *(s32 *)training_schedule | 0x40000;
            *(s8 *)(training_schedule + 4) = row_second((u32)&screens, (s16)click);
            return -11;
        }
        if ((s16)click != -1) {
            value_12 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_12 = 0;
        }
        value_11 = value_12;
        if ((s16)value_12 == 0) {
            value_11 = g_00dd6bde;
        }
        if (value_11 == 3) {
            if ((s16)click != -1) {
                value_9 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba9a6);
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
                                goto L252_l;
                            default:
                                goto L259_l;
                            }
                        }
                    } else if (value_9 <= 2048) {
                        if (value_9 != 2048) {
                            if (value_9 != 256 && value_9 != 512) {
                                if (value_9 != 1024) {
                                    return -11;
                                }
                                goto L253_l;
                            }
                        } else {
                            goto L253_l;
                        }
                    } else {
                        if (value_9 != 0x1000 && value_9 != 0x2000) {
                            return -11;
                        }
                        goto L253_l;
                    }
                    *(s32 *)training_schedule_2 = *(s32 *)training_schedule_2 & 0xfffffc0fu;
                    goto L258_l;
                }
                goto L253_l;
            }
            if (value_9 <= 0x200000) {
                if (value_9 != 0x200000) {
                    if (value_9 <= 0x40000) {
                        if (value_9 != 0x40000 && value_9 != 0x8000 && value_9 != 0x10000 && value_9 != 0x20000) {
                            return -11;
                        }
                    } else {
                        if (value_9 != 0x80000 && value_9 != 0x100000) {
                            return -11;
                        }
                    }
                }
                goto L253_l;
            }
            if (value_9 <= 0x2000000) {
                if (value_9 != 0x2000000 && value_9 != 0x400000 && value_9 != 0x800000 && value_9 != 0x1000000) {
                    return -11;
                }
                goto L253_l;
            }
            if (value_9 != 0x4000000) {
                if (value_9 != 0x8000000) {
                    goto L259_l;
                }
            } else {
                goto L253_l;
            }
        L252_l:;
            ;
            *(s32 *)training_schedule_2 = *(s32 *)training_schedule_2 & 0xf7fffff0u;
            goto L258_l;
        L253_l:;
            ;
            if ((*(s32 *)training_schedule_2 & value_9) != 0 && *(s32 *)(training_schedule_2 + 5) == 0) {
                *(s32 *)(training_schedule_2 + 5) = 1;
            } else {
                *(s32 *)(training_schedule_2 + 5) = 0;
            }
            *(s32 *)training_schedule = *(s32 *)training_schedule & 0xfc0003ffu;
        L258_l:;
            ;
            *(s32 *)training_schedule = *(s32 *)training_schedule | value_9;
        L259_l:;
            ;
            return -11;
        }
        if ((s16)click != -1) {
            value_8 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_8 = 0;
        }
        value_7 = value_8;
        if ((s16)value_8 == 0) {
            value_7 = g_00dd6bde;
        }
        if (value_7 == 4) {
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
                screens.set_page_value(2, (s32)session->field_806, 0);
            }
            return -4;
        }
        if ((s16)click != -1) {
            value_6 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_6 = 0;
        }
        value_5 = value_6;
        if ((s16)value_6 == 0) {
            value_5 = g_00dd6bde;
        }
        if (value_5 == 5) {
            open_schedule_editor((char *)session);
            return -4;
        }
        if ((s16)click != -1) {
            value_4 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
        } else {
            value_4 = 0;
        }
        value_3 = value_4;
        if ((s16)value_4 == 0) {
            value_3 = g_00dd6bde;
        }
        if (value_3 == 9) {
            if (session->field_802 != 0) {
                result_2 = format_text(text_buffer, g_00a8d198);
                result_3 = format_text(frame.out, g_00a7ea98);
                open_message_box(format_text(frame.text_cc, g_0098e834), result_3, result_2, 1, fore_colour, back_colour, 207);
                return -4;
            }
        } else {
            if ((s16)click != -1) {
                value_2 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)click * 396 + 0xba966);
            } else {
                value_2 = 0;
            }
            value = value_2;
            if ((s16)value_2 == 0) {
                value = g_00dd6bde;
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
        goto L71_l;
    }
    return 0;
}
