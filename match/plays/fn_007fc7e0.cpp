#include "game.h"
struct T {
    s32 poll_input();  // fn_0055f620
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)

u8 Scrman::run_screen_loop()
{
    struct Frame {
        s32 value;
        s32 value_2;
        s32 values[8];
        u8 unused[1024];
    } frame;
    s32 exit_code;
    s32 closing_seat;
    s32 level;
    Person *value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    Person *value_9;
    s32 value_10;
    s32 value_11;
    s32 current_seat;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 left;
    s32 result;
    s16 client_number;
    s16 *pointer;
    Display *packet_buffer;
    s16 *page_depths;
    s32 value_15;
    s16 value_16;
    s32 buffer_position;
    s32 buffer_position_2;
    s32 buffer_position_3;
    s32 buffer_position_4;
    s32 left_2;
    Person *person;
    char *reason;
    Person *person_2;
    s32 left_3;
    Person **person_3;
    s16 *page_depths_2;
    s32 result_2;
    Person *person_4;
    s32 value_17;
    s32 *pointer_2;
    s32 value_18;
    s32 value_19;
    Person *person_5;
    Person *person_6;
    Person *person_7;
    s32 value_20;
    Person *person_8;
    Person *person_9;
    s16 count;
    s32 current_seat_2;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 current_seat_3;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 *pointer_3;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 *pointer_4;
    s32 value_32;
    s32 left_4;
    char *text;
    char **pointer_5;
    s32 value_33;
    s32 value_34;
    Person *person_10;
    s32 current_seat_4;
    s32 value_35;
    s32 *pointer_6;
    s32 value_36;
    s32 value_37;
    s32 left_5;
    char *text_2;
    char **pointer_7;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    Person *person_11;
    u32 value_41;
    s8 free_sound_slot;
    SpaCup *sound_manager_2;
    s32 value_42;
    s32 value_43;
    char *text_3;
    s16 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s16 current_seat_5;
    s16 current_seat_6;
    s32 value_48;
    s16 i;
    s32 sender;
    s32 connection;
    s16 joining_seat;
    s32 value_49;
    s32 value_50;
    s16 player;
    s16 seat;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s16 *depth_slot;
    s16 depth;
    s32 page;
    s32 seat_offset;
    s32 seat_row;
    s32 visible;
    this->field_383c = 1;
    memcpy(frame.values, (s32 *)pixel_format, 32);
    seat_offset = 0;
    current_seat_6 = 0;
    this->field_2623fe = frame.values[5] == 2016;
    memcpy(frame.values, (s32 *)pixel_format, 32);
    this->field_132d9d = frame.values[5] == 2016;
    this->field_132d3e = 0;
    fn_00946ebb((u32)&frame.value);
    depth_slot = this->page_depths;
    seat_row = (s32)this + 2004;
    visible = 1;
    for (left_2 = 16; left_2 != 0; left_2--) {
        depth = 0;
        value_53 = (s32)depth_slot;
        if (*depth_slot > 0) {
            do {
                page = depth * 48 + seat_offset * 48 + (s32)this;
                if (*(s32 *)(page + 2026) == 0) {
                    *(s32 *)(page + 2030) = visible;
                    *(s32 *)(page + 2034) = visible;
                } else {
                    *(s32 *)(page + 2030) = 0;
                    *(s32 *)(page + 2034) = 0;
                    *(s32 *)(page + 2048) = frame.value;
                    visible = 1;
                    if (*(s32 *)(seat_row + 26) == 1) {
                        copy_page_row(seat_row, page + 2004, 48);
                        visible = 1;
                        value_53 = (s32)depth_slot;
                    }
                }
                depth++;
            } while (depth < *(s16 *)value_53);
            depth_slot = (s16 *)value_53;
        }
        depth_slot++;
        seat_offset += 16;
        seat_row += 768;
    }
    if (this->connection != 0) {
        do {
            current_seat_6 = 0;
            if (((Tcpip *)this->connection)->receive_packet(this->packet_buffer, (s32)&this->field_382e) == 0) {
                break;
            }
            current_seat_6 = 0;
        } while (this->connection != 0);
    }
    do {
        while (1) {
            exit_code = 0;
            this->current_seat = 0;
            do {
                seat = this->current_seat;
                value_52 = seat * 768;
                value_51 = value_52 + (s32)this + 2026;
                if (*(s32 *)(value_52 + (s32)this + 2026) != 0) {
                    if (this->page_depths[seat] <= 0) {
                        *(s32 *)value_51 = 0;
                    } else {
                        if (seat == 0) {
                            left_button_down = 0;
                            right_button_down = 0;
                        }
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 0;
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->reset_screen(1);
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->field_12f53d = 1;
                        ((void (*)())*(s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))();
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->field_12f53d = 0;
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->field_12f4fa = 0;
                        value_50 = this->current_seat * 768;
                        value_49 = value_50 + (s32)this;
                        player = *(s16 *)(value_50 + (s32)this + 2004);
                        if (player == 0) {
                            ((Display *)*(s32 *)(value_49 + 2044))->draw_screen(-1, -1, -1, -1);
                        } else {
                            ((Display *)*(s32 *)(value_49 + 2044))->report_screen_send_size(this->connection, player);
                        }
                    }
                }
                this->current_seat++;
            } while (this->current_seat < 16);
            pump_messages();
            joining_seat = this->field_382c;
            if (joining_seat != -1) {
                reason = g_00a7de30;
                if (this->page_depths[joining_seat] <= 0) {
                    this->field_382c = -1;
                    left_2 = 0;
                } else {
                    break;
                }
            } else {
                connection = (s32)this->connection;
                if (connection != 0) {
                    sender = (s32)&this->field_382e;
                    if (((Tcpip *)connection)->receive_packet(this->packet_buffer, sender) != 0) {
                        i = 0;
                        while (i < 16) {
                            if (this->page_depths[i] != 0 && *(s16 *)sender == *(s16 *)(i * 768 + (s32)this + 2004)) {
                                this->current_seat = i;
                                exit_code = 0;
                                if (i < 16) {
                                    value_48 = i * 768;
                                    if (*(s32 *)(value_48 + (s32)this + 2030) == 0) {
                                        result_2 = ((Display *)*(s32 *)(value_48 + (s32)this + 2044))->receive_screen_message(this->connection, *(s16 *)sender, (Display *)&this->packet_buffer);
                                        reason = g_00a7de24;
                                        goto L49_l;
                                    }
                                    result_2 = -1;
                                    reason = g_00a7de24;
                                    goto L49_l;
                                }
                                goto L172_l;
                            }
                            i++;
                        }
                        exit_code = 0;
                        goto L172_l;
                    }
                }
                current_seat_6++;
                this->current_seat = current_seat_6;
                if (current_seat_6 < 16) {
                    do {
                        if (this->page_depths[current_seat_6] != 0 && *(s32 *)(current_seat_6 * 768 + (s32)this + 2030) == 0) {
                            goto L46_l;
                        }
                        current_seat_6++;
                        this->current_seat = current_seat_6;
                    } while (current_seat_6 < 16);
                }
                current_seat_6 = 0;
                this->current_seat = 0;
            L46_l:;
                ;
                result_2 = -1;
                reason = g_00a7de14;
                result_2 = -1;
                if (this->current_seat == 0) {
                    reason = g_00a7de14;
                    if (this->field_7ee == 0) {
                        result_2 = ((T *)this->field_7fc)->poll_input();
                        reason = g_00a7de14;
                    }
                }
                goto L49_l;
            }
        }
        this->current_seat = joining_seat;
        result_2 = -1;
        this->field_382c = -1;
    L49_l:;
        ;
        current_seat_5 = this->current_seat;
        if (current_seat_5 >= 0 && this->page_depths[current_seat_5] > 0 && *(s32 *)(current_seat_5 * 768 + (s32)this + 2018) != 0) {
            if (this->field_26279c != 0) {
                value_47 = (s32)&this->field_262798;
                if (this->field_262798 == 0) {
                    fn_00946ebb(value_47);
                }
                if ((s16)result_2 != -1) {
                    fn_00946ebb(value_47);
                }
                fn_00946ebb((u32)&frame.value_2);
                value_46 = frame.value_2;
                if (value_46 >= (u16)this->field_26279c + *(s32 *)value_47 && value_46 >= this->field_26279e + frame.value) {
                    exit_code = -5;
                    goto L70_l;
                }
            }
            value_43 = this->current_seat * 768;
            value_42 = value_43 + (s32)this;
            if (*(s32 *)(value_43 + (s32)this + 2030) == 0) {
                text_3 = this->field_37ee;
                if (text_3 != 0) {
                    value_45 = row_first((s32)this, (s16)result_2);
                    value_44 = value_45;
                    if ((s16)value_45 == 0) {
                        value_44 = this->field_26278e;
                    }
                    if (this->field_37f2 == value_44) {
                        ((void (*)(s32))(s32)text_3)(0);
                        exit_code = -4;
                        goto L70_l;
                    }
                }
                exit_code = ((s32 (*)(s32))*(s32 *)(*(s32 *)(value_42 + 2018) + 8))(result_2);
            }
        L70_l:;
            ;
            sound_manager_2 = sound_manager;
            person = 0;
            person = 0;
            if (sound_manager_2 != 0) {
                free_sound_slot = sound_manager_2->find_free_sound_slot();
                if (free_sound_slot != -1) {
                    sound_manager->release_sound(free_sound_slot);
                }
            }
        L74_l:;
            ;
            while (1) {
                if (exit_code == -12) {
                    this->field_3802 = (char *)person;
                    if ((u32)((s32)person + 1) > this->field_3806) {
                        REPORT_ERROR(scrman_source, 133);
                    } else {
                        *(s8 *)(this->packet_buffer + (s32)person) = 4;
                        this->field_3802++;
                    }
                    ((T *)this->connection)->send_packet(this->packet_buffer, (s32)this->field_3802, this->field_382e);
                }
                value_41 = exit_code + 13;
                switch ((s32)value_41) {
                case 4:
                    person_11 = (Person *)*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
                    if (person_11 != person) {
                        ((void (*)())(s32)person_11)();
                    }
                    value_37 = this->current_seat * 768;
                    pointer_6 = (s32 *)*(s32 *)(value_37 + (s32)this + 2014);
                    value_39 = value_37 + (s32)this;
                    value_40 = 0;
                    if ((s32)pointer_6 != (s32)person) {
                        while (1) {
                            if (value_40 == 0) {
                                value_40 = pointer_6[4];
                                if (value_40 != 0) {
                                    *(s16 *)(value_39 + 2022) -= 1;
                                }
                                value_38 = pointer_6[125];
                                current_seat_4 = this->current_seat;
                                if (value_38 != 0) {
                                    pointer_7 = (char **)(pointer_6 + 5);
                                    *(s32 *)(current_seat_4 * 768 + (s32)this + 2018) = value_38;
                                    *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                                    *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2014) + 504) = 0;
                                    for (left_5 = 60; left_5 != 0; left_5--) {
                                        text_2 = *pointer_7;
                                        if (text_2 != 0 && pointer_7[1] != 0) {
                                            delete_object((s32)text_2);
                                        }
                                        pointer_7 += 2;
                                    }
                                    delete_object((s32)pointer_6);
                                    *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
                                    value_36 = this->current_seat * 768;
                                    pointer_6 = (s32 *)*(s32 *)(value_36 + (s32)this + 2014);
                                    value_39 = value_36 + (s32)this;
                                    if (pointer_6 == 0) {
                                        break;
                                    }
                                } else {
                                    exit_code = -5;
                                    person = 0;
                                    *(s16 *)(current_seat_4 * 768 + (s32)this + 2022) = 0;
                                    goto L74_l;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    value_35 = this->current_seat * 3;
                    this->field_3834 = (Person *)1;
                    exit_code = ((s32 (*)(s32))*(s32 *)(*(s32 *)(value_35 * 256 + (s32)this + 2018) + 8))(-1);
                    person = 0;
                    this->field_3834 = 0;
                    if (exit_code == 0) {
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                        goto L164_l;
                    }
                    break;
                case 3:
                    person_10 = (Person *)*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
                    if (person_10 != person) {
                        ((void (*)())(s32)person_10)();
                    }
                    value_32 = this->current_seat * 768;
                    pointer_4 = (s32 *)*(s32 *)(value_32 + (s32)this + 2014);
                    value_33 = value_32 + (s32)this;
                    if ((s32)pointer_4 != (s32)person) {
                        do {
                            if (pointer_4[4] != (s32)person) {
                                value_34 = pointer_4[125];
                                if (value_34 == (s32)person || *(s32 *)(value_34 + 16) == (s32)person) {
                                    if ((s32)pointer_4 == *(s32 *)(value_33 + 2010)) {
                                        exit_code = -5;
                                        *(s16 *)(value_33 + 2022) = (s32)person;
                                        goto L74_l;
                                    }
                                    *(s32 *)(value_33 + 2014) = pointer_4[125];
                                    *(s32 *)(pointer_4[125] + 504) = (s32)person;
                                    if ((s32)pointer_4 != (s32)person) {
                                        while (1) {
                                            if (pointer_4[4] != (s32)person) {
                                                *(s16 *)(this->current_seat * 768 + (s32)this + 2022) -= 1;
                                            }
                                            pointer_5 = (char **)(pointer_4 + 5);
                                            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = pointer_4[126];
                                            for (left_4 = 60; left_4 != 0; left_4--) {
                                                text = *pointer_5;
                                                if (text != 0 && pointer_5[1] != 0) {
                                                    delete_object((s32)text);
                                                }
                                                pointer_5 += 2;
                                            }
                                            delete_object((s32)pointer_4);
                                            *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
                                            pointer_4 = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                                            if (pointer_4 == 0) {
                                                break;
                                            }
                                            person = 0;
                                        }
                                        person = 0;
                                    }
                                    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(this->current_seat * 768 + (s32)this + 2014);
                                    break;
                                }
                            }
                            pointer_4 = (s32 *)pointer_4[125];
                        } while ((s32)pointer_4 != (s32)person);
                    }
                    value_31 = this->current_seat * 3;
                    this->field_3834 = (Person *)1;
                    exit_code = ((s32 (*)(s32))*(s32 *)(*(s32 *)(value_31 * 256 + (s32)this + 2018) + 8))(-1);
                    this->field_3834 = person;
                    if (exit_code == (s32)person) {
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                        goto L164_l;
                    }
                    break;
                case 0:
                case 5:
                case 7:
                case 8:
                L121_l:;
                    ;
                    value_26 = this->current_seat * 768 + (s32)this;
                    value_25 = *(s32 *)(value_26 + 2018);
                    if (*(s16 *)(value_26 + 2022) > (s16)(s32)person) {
                        *(s32 *)(value_26 + 2018) = *(s32 *)(value_26 + 2014);
                        value_29 = this->current_seat * 768;
                        value_30 = value_29 + (s32)this + 2018;
                        pointer_3 = (s32 *)*(s32 *)(value_29 + (s32)this + 2018);
                        value_27 = 0;
                        if ((s32)pointer_3 != (s32)person) {
                            do {
                                if (pointer_3[4] != (s32)person && (pointer_3[3] == (s32)person || exit_code == -13)) {
                                    value_27 = 1;
                                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                                    goto L129_l;
                                }
                                *(s32 *)value_30 = pointer_3[125];
                                value_28 = this->current_seat * 768;
                                pointer_3 = (s32 *)*(s32 *)(value_28 + (s32)this + 2018);
                                value_30 = value_28 + (s32)this + 2018;
                            } while ((s32)pointer_3 != (s32)person);
                            value_27 = 0;
                        }
                    L129_l:;
                        ;
                        if (value_27 != (s32)person) {
                            exit_code = 0;
                            goto L143_l;
                        }
                        exit_code = 0;
                    }
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = value_25;
                    current_seat_3 = this->current_seat;
                    if (exit_code == -6) {
                        *(s32 *)(current_seat_3 * 768 + (s32)this + 2034) = 1;
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2030) = 1;
                    } else {
                        value_24 = current_seat_3 * 768;
                        value_23 = value_24 + (s32)this;
                        if (*(s32 *)(value_24 + (s32)this + 2030) == (s32)person) {
                            *(s32 *)(value_23 + 2034) = *(s32 *)(value_23 + 2034) == (s32)person;
                        }
                    }
                    count = 0;
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    current_seat_2 = this->current_seat;
                    if (this->page_depths[current_seat_2] > (s16)(s32)person) {
                        do {
                            if (exit_code == -8) {
                                value_22 = current_seat_2 * 768 + count * 48 + (s32)this;
                                if (*(s32 *)(value_22 + 2030) == (s32)person) {
                                    *(s32 *)(value_22 + 2034) = *(s32 *)(current_seat_2 * 768 + (s32)this + 2034);
                                    *(s32 *)(this->current_seat * 768 + count * 48 + (s32)this + 2026) = 1;
                                }
                            }
                            current_seat_2 = this->current_seat;
                            value_21 = current_seat_2 * 768 + count * 48 + (s32)this;
                            if (*(s32 *)(value_21 + 2030) == (s32)person && *(s32 *)(value_21 + 2034) == (s32)person) {
                                copy_page_row(this->current_seat * 768 + (s32)this + 2004, this->current_seat * 768 + count * 48 + (s32)this + 2004, 48);
                                *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                                break;
                            }
                            count++;
                        } while (count < this->page_depths[current_seat_2]);
                    }
                L143_l:;
                    ;
                    person_9 = this->field_37fa;
                    if (person_9 != person) {
                        switch_to_person(person_9);
                        this->field_37fa = person;
                    }
                    goto L164_l;
                case 2:
                case 9:
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    goto L164_l;
                case 12:
                    person_8 = (Person *)*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
                    if (person_8 != person) {
                        ((void (*)())(s32)person_8)();
                    }
                    value_20 = this->current_seat * 768 + (s32)this;
                    person_7 = (Person *)*(s32 *)(value_20 + 2010);
                    if (person_7 != person) {
                        *(s32 *)(value_20 + 2018) = (s32)person_7;
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    }
                    goto L164_l;
                case 11:
                    person_6 = (Person *)*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
                    if (person_6 != person) {
                        ((void (*)())(s32)person_6)();
                    }
                    value_18 = this->current_seat * 768;
                    pointer_2 = (s32 *)*(s32 *)(value_18 + (s32)this + 2018);
                    value_19 = value_18 + (s32)this + 2018;
                    person_4 = (Person *)pointer_2[125];
                    if (person_4 != person && pointer_2[4] == (s32)person) {
                        goto L158_l;
                    }
                    goto L164_l;
                case 10:
                    person_5 = (Person *)*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
                    if (person_5 != person) {
                        ((void (*)())(s32)person_5)();
                    }
                    value_17 = this->current_seat * 768;
                    value_19 = value_17 + (s32)this + 2018;
                    person_4 = (Person *)*(s32 *)(*(s32 *)(value_17 + (s32)this + 2018) + 504);
                    if (person_4 != person) {
                        goto L158_l;
                    }
                    goto L164_l;
                default:
                    if ((s16)result_2 != -1 && *(s32 *)(this->current_seat * 768 + (s32)this + 2026) == (s32)person) {
                        send_refresh_packet((s32)person, (s32)person);
                    }
                    goto L164_l;
                }
            }
            goto L121_l;
        L158_l:;
            ;
            *(s32 *)value_19 = (s32)person_4;
            *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
        L164_l:;
            ;
            left_2 = 1;
            person_3 = (Person **)((s32)this + 2034);
            page_depths_2 = this->page_depths;
            for (left_3 = 16; left_3 != 0; left_3--) {
                if (*page_depths_2 != (s16)(s32)person && *person_3 == person) {
                    left_2 = (s32)person;
                }
                page_depths_2++;
                person_3 += 192;
            }
            person_2 = this->field_262506;
            if (person_2 != person) {
                ((void (*)())(s32)person_2)();
            }
        } else {
            print_to_text(text_buffer, g_00a7dde4, reason);
            REPORT_ERROR(scrman_source_2, 455);
            exit_code = 0;
        }
    L172_l:;
        ;
    } while (left_2 == 0 && exit_code != -7);
    format_text(text_buffer, g_00a7dda0);
    packet_buffer = (Display *)&this->packet_buffer;
    this->field_3802 = 0;
    buffer_position_4 = packet_buffer->buffer_position;
    if ((u32)(buffer_position_4 + 1) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(buffer_position_4 + packet_buffer->field_0) = 7;
        packet_buffer->buffer_position++;
    }
    buffer_position_3 = packet_buffer->buffer_position;
    if ((u32)(buffer_position_3 + 4) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 136);
    } else {
        *(s32 *)(buffer_position_3 + packet_buffer->field_0) = 0;
        packet_buffer->buffer_position += 4;
    }
    buffer_position_2 = packet_buffer->buffer_position;
    if ((u32)(buffer_position_2 + 4) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 136);
    } else {
        *(s32 *)(packet_buffer->field_0 + buffer_position_2) = 0;
        packet_buffer->buffer_position += 4;
    }
    buffer_position = packet_buffer->buffer_position;
    value_16 = strlen(text_buffer) + 1;
    if ((u32)(buffer_position + 2) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 134);
    } else {
        *(s16 *)(buffer_position + packet_buffer->field_0) = value_16;
        packet_buffer->buffer_position += 2;
    }
    value_15 = value_16;
    memcpy((s32 *)(packet_buffer->buffer_position + packet_buffer->field_0), (s32 *)text_buffer, value_15);
    pointer = (s16 *)((s32)this + 2004);
    page_depths = this->page_depths;
    packet_buffer->buffer_position += value_15;
    for (left = 16; left != 0; left--) {
        if (*page_depths > 0) {
            client_number = *pointer;
            if (client_number == 0) {
                ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet_buffer);
            } else {
                result = ((T *)this->connection)->send_packet(packet_buffer->field_0, (s32)this->field_3802, client_number);
                if (result == 0) REPORT_ERROR(scrman_source_2, 869);
            }
        }
        page_depths++;
        pointer += 384;
    }
    this->current_seat = 0;
    do {
        current_seat = this->current_seat;
        if (this->page_depths[current_seat] != 0) {
            value_11 = current_seat * 768;
            value_10 = *(s32 *)(value_11 + (s32)this + 2018);
            value_14 = value_11 + (s32)this;
            if (value_10 != 0) {
                *(s32 *)(value_14 + 2018) = *(s32 *)(value_14 + 2010);
                value_12 = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                if (value_12 != 0) {
                    do {
                        value_13 = *(s32 *)(value_12 + 12);
                        if (value_13 != 0) {
                            ((void (*)())value_13)();
                        }
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 504);
                        value_12 = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                    } while (value_12 != 0);
                }
                *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = value_10;
                value_9 = (Person *)*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
                if (value_9 != 0) {
                    ((void (*)())value_9)();
                }
                ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->reset_screen(1);
                *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = 0;
            }
            *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 0;
            clear_page_history();
            closing_seat = this->current_seat;
            level = 1;
            if (this->page_depths[closing_seat] > 1) {
                do {
                    copy_page_row(closing_seat * 768 + (s32)this + 2004, closing_seat * 768 + (s16)level * 48 + (s32)this + 2004, 48);
                    value_5 = this->current_seat * 768;
                    value_4 = *(s32 *)(value_5 + (s32)this + 2018);
                    value_8 = value_5 + (s32)this;
                    if (value_4 != 0) {
                        *(s32 *)(value_8 + 2018) = *(s32 *)(value_8 + 2010);
                        value_6 = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                        if (value_6 != 0) {
                            do {
                                value_7 = *(s32 *)(value_6 + 12);
                                if (value_7 != 0) {
                                    ((void (*)())value_7)();
                                }
                                *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 504);
                                value_6 = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                            } while (value_6 != 0);
                        }
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = value_4;
                        value_3 = (Person *)*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
                        if (value_3 != 0) {
                            ((void (*)())value_3)();
                        }
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->reset_screen(1);
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = 0;
                    }
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 0;
                    clear_page_history();
                    closing_seat = this->current_seat;
                    level++;
                } while ((s16)level < this->page_depths[closing_seat]);
            }
        }
        this->current_seat++;
    } while (this->current_seat < 16);
    this->current_seat = 0;
    this->field_132d3e = 1;
    this->field_383c = 0;
    return exit_code == -5;
}
