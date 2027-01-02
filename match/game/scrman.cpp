// scrman.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007fc530 exact
struct fn_0055efe0 { u8 body[1]; fn_0055efe0() {} ~fn_0055efe0(); };
struct fn_0077b6e0 { u8 body[1]; fn_0077b6e0() {} ~fn_0077b6e0(); };
#pragma pack(push, 1)
struct ScreenManagerBase {  // fn_007fc530
    u8 gap_0[0x37fe];
    fn_0077b6e0 m_37fe;
    u8 gap_37ff[0x45];
    fn_0055efe0 m_3844;
    u8 gap_3845[0x12f660];
    fn_0055efe0 m_132ea5;
    ~ScreenManagerBase();
};
#pragma pack(pop)
struct T {
    void destroy_network_connection();  // fn_0077a890
};

ScreenManagerBase::~ScreenManagerBase()
{
    Scrman *self = (Scrman *)this;
    u8 frame[4];
    NewTransferRuleScreens *connection;
    self->close_all_pages();
    if (self->connection != 0) {
        self->close_network_seats();
        connection = self->connection;
        if (connection != 0) {
            ((T *)connection)->destroy_network_connection();
            delete_object((s32)connection);
        }
        self->connection = 0;
    }
}

// fn_007fc5e0 exact
void Scrman::close_all_pages()
{
    for (s16 seat = 0; seat < 16; seat++) {
        s16 depth = 0;
        if (this->page_depths[seat] > 0) {
            do {
                this->current_seat = seat;
                if (depth != 0) {
                    swap_bytes(depth * 48 + seat * 768 + (s32)this + 2004, (s32)this + seat * 768 + 2004, 48);
                }
                if (*(s32 *)((s32)this + seat * 768 + 2018) != 0 && *(s32 *)(*(s32 *)((s32)this + seat * 768 + 2018) + 4) != 0) {
                    ((void (*)())*(s32 *)(*(s32 *)((s32)this + seat * 768 + 2018) + 4))();
                }
                clear_page_history();
                depth++;
            } while (depth < this->page_depths[seat]);
        }
    }
}

// fn_007fc690 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void free_scratch_buffer();  // fn_0055f270
    void disconnect_client(s16);  // fn_0077ac00
    void send_packet(s32, s32, s32);  // fn_0077ac30
    void close_network_seats();  // fn_007fc690
    void close_player_seat(s32, s32);  // fn_007ff990
};

void T::close_network_seats()
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (*(s32 *)(self + 0x3840) != 0) {
        ((T *)(self + 0x132ea5))->free_scratch_buffer();
        if (*(s32 *)(self + 0x3830) != 0) {
            *(s32 *)(self + 0x3830) = 0;
            *(s32 *)(self + 0x3802) = 0;
            ((Packet *)(self + 0x37fe))->w133(4);
            ((T *)*(s32 *)(self + 0x3840))->send_packet(*(s32 *)(self + 0x37fe), *(s32 *)(self + 0x3802), 0);
            s32 depth_slot = self + 0x380c;
            s32 seat_row = self + 2772;
            for (s32 seats_left = 15; seats_left != 0; seats_left--) {
                if (*(s16 *)depth_slot > 0) {
                    do {
                        ((T *)self)->close_player_seat(*(s32 *)(seat_row + 2), -1);
                        ((T *)*(s32 *)(self + 0x3840))->disconnect_client(*(s16 *)seat_row);
                    } while (*(s16 *)depth_slot > 0);
                }
                depth_slot += 2;
                seat_row += 768;
            }
        }
    }
}

// fn_007fc7c0 exact
s32 Scrman::forward_to_network(u32 argument_2)
{
    Scrman *self = this;
    u32 argument = argument_2;
    Tcpip *receiver = (Tcpip *)self->connection;
    return receiver->receive_address_list(argument);
}

// fn_007fc7e0 plays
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
    s32 *value_4;
    s32 unwind_seat_offset;
    s32 *dropped_page;
    s32 dropped_exit_func;
    s32 unwind_seat_address;
    Person *final_enter_func;
    s32 *shown_page;
    s32 final_seat_offset;
    s32 current_seat;
    s32 *closed_page;
    s32 closed_exit_func;
    s32 final_seat_address;
    s32 seats_left;
    s32 result;
    s16 client_number;
    s16 *seat_client_cursor;
    Display *packet_buffer;
    s16 *page_depths;
    s32 text_byte_count;
    s16 text_size;
    s32 size_write_position;
    s32 second_zero_position;
    s32 first_zero_position;
    s32 command_write_position;
    s32 all_seats_done;
    Person *always_zero;
    char *reason;
    Person *after_event_func;
    s32 seats_to_check;
    Person **person_3;
    s16 *depth_cursor;
    s32 input_code;
    Person *target_page;
    s32 back_seat_offset;
    s32 *returning_page;
    s32 return_seat_offset;
    s32 current_page_slot;
    Person *person_5;
    Person *person_6;
    Person *first_page;
    s32 restart_seat_address;
    Person *person_8;
    Person *person_to_switch_to;
    s16 page_index;
    s32 searched_seat;
    s32 compared_entry_address;
    s32 copied_entry_address;
    s32 toggled_seat_address;
    s32 toggled_seat_offset;
    s32 result_seat;
    s32 *page_before_search;
    s32 search_seat_address;
    s32 found_page;
    s32 *searched_page;
    s32 next_search_offset;
    s32 search_start_offset;
    s32 searched_page_slot;
    s32 popup_seat_triple;
    s32 *popup_search_page;
    s32 popup_seat_offset;
    s32 popup_pairs_left;
    char *popup_owned_object;
    char **pointer_5;
    s32 popup_seat_address;
    s32 page_below;
    Person *person_10;
    s32 popped_seat;
    s32 popped_seat_triple;
    s32 *popped_page;
    s32 next_popped_offset;
    s32 popped_seat_offset;
    s32 popped_pairs_left;
    char *popped_owned_object;
    char **pointer_7;
    s32 *popped_previous_page;
    s32 popped_seat_address;
    s32 popup_flag_seen;
    Person *popped_enter_func;
    u32 switch_index;
    s8 free_sound_slot;
    SpaCup *sounds;
    s32 handler_seat_address;
    s32 handler_seat_offset;
    char *hotkey_func;
    s16 pressed_key;
    s32 row;
    s32 current_time;
    s32 timeout_start_address;
    s16 event_seat;
    s16 polled_seat;
    s32 message_seat_offset;
    s16 i;
    s32 sender;
    s32 connection;
    s16 joining_seat;
    s32 drawn_seat_address;
    s32 drawn_seat_offset;
    s16 seat_client_number;
    s16 seat;
    s32 redraw_flag_address;
    s32 redraw_seat_offset;
    s32 depth_slot_address;
    s16 *depth_slot;
    s16 depth;
    ScreenPage *page;
    s32 seat_first_page;
    s32 seat_row;
    s32 visible;
    this->field_383c = 1;
    memcpy(frame.values, (s32 *)pixel_format, 32);
    seat_first_page = 0;
    polled_seat = 0;
    this->field_2623fe = frame.values[5] == 2016;
    memcpy(frame.values, (s32 *)pixel_format, 32);
    this->field_132d9d = frame.values[5] == 2016;
    this->field_132d3e = 0;
    get_current_time_seconds((u32)&frame.value);
    depth_slot = this->page_depths;
    seat_row = (s32)this + 2004;
    visible = 1;
    for (all_seats_done = 16; all_seats_done != 0; all_seats_done--) {
        depth = 0;
        depth_slot_address = (s32)depth_slot;
        if (*depth_slot > 0) {
            do {
                page = (ScreenPage *)(depth * 48 + seat_first_page * 48 + (s32)this);
                if (page->field_7ea == 0) {
                    page->field_7ee = visible;
                    page->field_7f2 = visible;
                } else {
                    page->field_7ee = 0;
                    page->field_7f2 = 0;
                    page->field_800 = frame.value;
                    visible = 1;
                    if (*(s32 *)(seat_row + 26) == 1) {
                        swap_bytes(seat_row, (s32)page + 2004, 48);
                        visible = 1;
                        depth_slot_address = (s32)depth_slot;
                    }
                }
                depth++;
            } while (depth < *(s16 *)depth_slot_address);
            depth_slot = (s16 *)depth_slot_address;
        }
        depth_slot++;
        seat_first_page += 16;
        seat_row += 768;
    }
    if (this->connection != 0) {
        do {
            polled_seat = 0;
            if (((Tcpip *)this->connection)->receive_packet(this->packet_buffer, (s32)&this->packet_sender) == 0) {
                break;
            }
            polled_seat = 0;
        } while (this->connection != 0);
    }
    do {
        while (1) {
            exit_code = 0;
            this->current_seat = 0;
            do {
                seat = this->current_seat;
                redraw_seat_offset = seat * 768;
                redraw_flag_address = redraw_seat_offset + (s32)this + 2026;
                if (*(s32 *)(redraw_seat_offset + (s32)this + 2026) != 0) {
                    if (this->page_depths[seat] <= 0) {
                        *(s32 *)redraw_flag_address = 0;
                    } else {
                        if (seat == 0) {
                            left_button_down = 0;
                            right_button_down = 0;
                        }
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 0;
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->reset_screen(1);
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->is_drawing_suppressed = 1;
                        ((void (*)())((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[0])();
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->is_drawing_suppressed = 0;
                        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->is_dimmed = 0;
                        drawn_seat_offset = this->current_seat * 768;
                        drawn_seat_address = drawn_seat_offset + (s32)this;
                        seat_client_number = *(s16 *)(drawn_seat_offset + (s32)this + 2004);
                        if (seat_client_number == 0) {
                            ((Display *)*(s32 *)(drawn_seat_address + 2044))->draw_screen(-1, -1, -1, -1);
                        } else {
                            ((Display *)*(s32 *)(drawn_seat_address + 2044))->report_screen_send_size(this->connection, seat_client_number);
                        }
                    }
                }
                this->current_seat++;
            } while (this->current_seat < 16);
            pump_messages();
            joining_seat = this->joining_seat;
            if (joining_seat != -1) {
                reason = run_screen_loop_text_1;
                if (this->page_depths[joining_seat] <= 0) {
                    this->joining_seat = -1;
                    all_seats_done = 0;
                } else {
                    break;
                }
            } else {
                connection = (s32)this->connection;
                if (connection != 0) {
                    sender = (s32)&this->packet_sender;
                    if (((Tcpip *)connection)->receive_packet(this->packet_buffer, sender) != 0) {
                        i = 0;
                        while (i < 16) {
                            if (this->page_depths[i] != 0 && *(s16 *)sender == *(s16 *)(i * 768 + (s32)this + 2004)) {
                                this->current_seat = i;
                                exit_code = 0;
                                if (i < 16) {
                                    message_seat_offset = i * 768;
                                    if (*(s32 *)(message_seat_offset + (s32)this + 2030) == 0) {
                                        input_code = ((Display *)*(s32 *)(message_seat_offset + (s32)this + 2044))->receive_screen_message(this->connection, *(s16 *)sender, (Display *)&this->packet_buffer);
                                        reason = run_screen_loop_text_2;
                                        goto go_on_2;
                                    }
                                    input_code = -1;
                                    reason = run_screen_loop_text_2;
                                    goto go_on_2;
                                }
                                goto next_round;
                            }
                            i++;
                        }
                        exit_code = 0;
                        goto next_round;
                    }
                }
                polled_seat++;
                this->current_seat = polled_seat;
                if (polled_seat < 16) {
                    do {
                        if (this->page_depths[polled_seat] != 0 && *(s32 *)(polled_seat * 768 + (s32)this + 2030) == 0) {
                            goto go_on;
                        }
                        polled_seat++;
                        this->current_seat = polled_seat;
                    } while (polled_seat < 16);
                }
                polled_seat = 0;
                this->current_seat = 0;
            go_on:;
                input_code = -1;
                reason = local_player_reason_text;
                input_code = -1;
                if (this->current_seat == 0) {
                    reason = local_player_reason_text;
                    if (this->field_7ee == 0) {
                        input_code = ((T *)this->display)->poll_input();
                        reason = local_player_reason_text;
                    }
                }
                goto go_on_2;
            }
        }
        this->current_seat = joining_seat;
        input_code = -1;
        this->joining_seat = -1;
    go_on_2:;
        event_seat = this->current_seat;
        if (event_seat >= 0 && this->page_depths[event_seat] > 0 && *(s32 *)(event_seat * 768 + (s32)this + 2018) != 0) {
            if (this->field_26279c != 0) {
                timeout_start_address = (s32)&this->field_262798;
                if (this->field_262798 == 0) {
                    get_current_time_seconds(timeout_start_address);
                }
                if ((s16)input_code != -1) {
                    get_current_time_seconds(timeout_start_address);
                }
                get_current_time_seconds((u32)&frame.value_2);
                current_time = frame.value_2;
                if (current_time >= (u16)this->field_26279c + *(s32 *)timeout_start_address && current_time >= this->field_26279e + frame.value) {
                    exit_code = -5;
                    goto go_on_3;
                }
            }
            handler_seat_offset = this->current_seat * 768;
            handler_seat_address = handler_seat_offset + (s32)this;
            if (*(s32 *)(handler_seat_offset + (s32)this + 2030) == 0) {
                hotkey_func = this->field_37ee;
                if (hotkey_func != 0) {
                    row = row_first((s32)this, (s16)input_code);
                    pressed_key = row;
                    if ((s16)row == 0) {
                        pressed_key = this->field_26278e;
                    }
                    if (this->field_37f2 == pressed_key) {
                        ((void (*)(s32))(s32)hotkey_func)(0);
                        exit_code = -4;
                        goto go_on_3;
                    }
                }
                exit_code = ((s32 (*)(s32))*(s32 *)(*(s32 *)(handler_seat_address + 2018) + 8))(input_code);
            }
        go_on_3:;
            sounds = sound_manager;
            always_zero = 0;
            always_zero = 0;
            if (sounds != 0) {
                free_sound_slot = sounds->find_free_sound_slot();
                if (free_sound_slot != -1) {
                    sound_manager->release_sound(free_sound_slot);
                }
            }
        again:;
            while (1) {
                if (exit_code == -12) {
                    this->packet_command_count = (char *)always_zero;
                    if ((u32)((s32)always_zero + 1) > this->field_3806) {
                        REPORT_ERROR(scrman_source, 133);
                    } else {
                        *(s8 *)(this->packet_buffer + (s32)always_zero) = 4;
                        this->packet_command_count++;
                    }
                    ((T *)this->connection)->send_packet(this->packet_buffer, (s32)this->packet_command_count, this->packet_sender);
                }
                switch_index = exit_code + 13;
                switch ((s32)switch_index) {
                case 4:
                    popped_enter_func = (Person *)((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[1];
                    if (popped_enter_func != always_zero) {
                        ((void (*)())(s32)popped_enter_func)();
                    }
                    popped_seat_offset = this->current_seat * 768;
                    popped_page = (s32 *)*(s32 *)(popped_seat_offset + (s32)this + 2014);
                    popped_seat_address = popped_seat_offset + (s32)this;
                    popup_flag_seen = 0;
                    if ((s32)popped_page != (s32)always_zero) {
                        while (1) {
                            if (popup_flag_seen == 0) {
                                popup_flag_seen = popped_page[4];
                                if (popup_flag_seen != 0) {
                                    *(s16 *)(popped_seat_address + 2022) -= 1;
                                }
                                popped_previous_page = (s32 *)popped_page[125];
                                popped_seat = this->current_seat;
                                if (popped_previous_page != 0) {
                                    pointer_7 = (char **)(popped_page + 5);
                                    *(s32 *)(popped_seat * 768 + (s32)this + 2018) = (s32)popped_previous_page;
                                    *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                                    ((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2014))[126] = 0;
                                    for (popped_pairs_left = 60; popped_pairs_left != 0; popped_pairs_left--) {
                                        popped_owned_object = *pointer_7;
                                        if (popped_owned_object != 0 && pointer_7[1] != 0) {
                                            delete_object((s32)popped_owned_object);
                                        }
                                        pointer_7 += 2;
                                    }
                                    delete_object((s32)popped_page);
                                    *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
                                    next_popped_offset = this->current_seat * 768;
                                    popped_page = (s32 *)*(s32 *)(next_popped_offset + (s32)this + 2014);
                                    popped_seat_address = next_popped_offset + (s32)this;
                                    if (popped_page == 0) {
                                        break;
                                    }
                                } else {
                                    exit_code = -5;
                                    always_zero = 0;
                                    *(s16 *)(popped_seat * 768 + (s32)this + 2022) = 0;
                                    goto again;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    popped_seat_triple = this->current_seat * 3;
                    this->field_3834 = (Person *)1;
                    exit_code = ((s32 (*)(s32))*(s32 *)(*(s32 *)(popped_seat_triple * 256 + (s32)this + 2018) + 8))(-1);
                    always_zero = 0;
                    this->field_3834 = 0;
                    if (exit_code == 0) {
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                        goto go_on_6;
                    }
                    break;
                case 3:
                    person_10 = (Person *)((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[1];
                    if (person_10 != always_zero) {
                        ((void (*)())(s32)person_10)();
                    }
                    popup_seat_offset = this->current_seat * 768;
                    popup_search_page = (s32 *)*(s32 *)(popup_seat_offset + (s32)this + 2014);
                    popup_seat_address = popup_seat_offset + (s32)this;
                    if ((s32)popup_search_page != (s32)always_zero) {
                        do {
                            if (popup_search_page[4] != (s32)always_zero) {
                                page_below = popup_search_page[125];
                                if (page_below == (s32)always_zero || *(s32 *)(page_below + 16) == (s32)always_zero) {
                                    if ((s32)popup_search_page == *(s32 *)(popup_seat_address + 2010)) {
                                        exit_code = -5;
                                        *(s16 *)(popup_seat_address + 2022) = (s32)always_zero;
                                        goto again;
                                    }
                                    *(s32 *)(popup_seat_address + 2014) = popup_search_page[125];
                                    *(s32 *)(popup_search_page[125] + 504) = (s32)always_zero;
                                    if ((s32)popup_search_page != (s32)always_zero) {
                                        while (1) {
                                            if (popup_search_page[4] != (s32)always_zero) {
                                                *(s16 *)(this->current_seat * 768 + (s32)this + 2022) -= 1;
                                            }
                                            pointer_5 = (char **)(popup_search_page + 5);
                                            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = popup_search_page[126];
                                            for (popup_pairs_left = 60; popup_pairs_left != 0; popup_pairs_left--) {
                                                popup_owned_object = *pointer_5;
                                                if (popup_owned_object != 0 && pointer_5[1] != 0) {
                                                    delete_object((s32)popup_owned_object);
                                                }
                                                pointer_5 += 2;
                                            }
                                            delete_object((s32)popup_search_page);
                                            *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
                                            popup_search_page = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                                            if (popup_search_page == 0) {
                                                break;
                                            }
                                            always_zero = 0;
                                        }
                                        always_zero = 0;
                                    }
                                    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(this->current_seat * 768 + (s32)this + 2014);
                                    break;
                                }
                            }
                            popup_search_page = (s32 *)popup_search_page[125];
                        } while ((s32)popup_search_page != (s32)always_zero);
                    }
                    popup_seat_triple = this->current_seat * 3;
                    this->field_3834 = (Person *)1;
                    exit_code = ((s32 (*)(s32))*(s32 *)(*(s32 *)(popup_seat_triple * 256 + (s32)this + 2018) + 8))(-1);
                    this->field_3834 = always_zero;
                    if (exit_code == (s32)always_zero) {
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                        goto go_on_6;
                    }
                    break;
                case 0:
                case 5:
                case 7:
                case 8:
                again_2:;
                    search_seat_address = this->current_seat * 768 + (s32)this;
                    page_before_search = (s32 *)*(s32 *)(search_seat_address + 2018);
                    if (*(s16 *)(search_seat_address + 2022) > (s16)(s32)always_zero) {
                        *(s32 *)(search_seat_address + 2018) = *(s32 *)(search_seat_address + 2014);
                        search_start_offset = this->current_seat * 768;
                        searched_page_slot = search_start_offset + (s32)this + 2018;
                        searched_page = (s32 *)*(s32 *)(search_start_offset + (s32)this + 2018);
                        found_page = 0;
                        if ((s32)searched_page != (s32)always_zero) {
                            do {
                                if (searched_page[4] != (s32)always_zero && (searched_page[3] == (s32)always_zero || exit_code == -13)) {
                                    found_page = 1;
                                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                                    goto go_on_4;
                                }
                                *(s32 *)searched_page_slot = searched_page[125];
                                next_search_offset = this->current_seat * 768;
                                searched_page = (s32 *)*(s32 *)(next_search_offset + (s32)this + 2018);
                                searched_page_slot = next_search_offset + (s32)this + 2018;
                            } while ((s32)searched_page != (s32)always_zero);
                            found_page = 0;
                        }
                    go_on_4:;
                        if (found_page != (s32)always_zero) {
                            exit_code = 0;
                            goto go_on_5;
                        }
                        exit_code = 0;
                    }
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)page_before_search;
                    result_seat = this->current_seat;
                    if (exit_code == -6) {
                        *(s32 *)(result_seat * 768 + (s32)this + 2034) = 1;
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2030) = 1;
                    } else {
                        toggled_seat_offset = result_seat * 768;
                        toggled_seat_address = toggled_seat_offset + (s32)this;
                        if (*(s32 *)(toggled_seat_offset + (s32)this + 2030) == (s32)always_zero) {
                            *(s32 *)(toggled_seat_address + 2034) = *(s32 *)(toggled_seat_address + 2034) == (s32)always_zero;
                        }
                    }
                    page_index = 0;
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    searched_seat = this->current_seat;
                    if (this->page_depths[searched_seat] > (s16)(s32)always_zero) {
                        do {
                            if (exit_code == -8) {
                                copied_entry_address = searched_seat * 768 + page_index * 48 + (s32)this;
                                if (*(s32 *)(copied_entry_address + 2030) == (s32)always_zero) {
                                    *(s32 *)(copied_entry_address + 2034) = *(s32 *)(searched_seat * 768 + (s32)this + 2034);
                                    *(s32 *)(this->current_seat * 768 + page_index * 48 + (s32)this + 2026) = 1;
                                }
                            }
                            searched_seat = this->current_seat;
                            compared_entry_address = searched_seat * 768 + page_index * 48 + (s32)this;
                            if (*(s32 *)(compared_entry_address + 2030) == (s32)always_zero && *(s32 *)(compared_entry_address + 2034) == (s32)always_zero) {
                                swap_bytes(this->current_seat * 768 + (s32)this + 2004, this->current_seat * 768 + page_index * 48 + (s32)this + 2004, 48);
                                *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                                break;
                            }
                            page_index++;
                        } while (page_index < this->page_depths[searched_seat]);
                    }
                go_on_5:;
                    person_to_switch_to = this->field_37fa;
                    if (person_to_switch_to != always_zero) {
                        switch_to_person(person_to_switch_to);
                        this->field_37fa = always_zero;
                    }
                    goto go_on_6;
                case 2:
                case 9:
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    goto go_on_6;
                case 12:
                    person_8 = (Person *)((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[1];
                    if (person_8 != always_zero) {
                        ((void (*)())(s32)person_8)();
                    }
                    restart_seat_address = this->current_seat * 768 + (s32)this;
                    first_page = (Person *)*(s32 *)(restart_seat_address + 2010);
                    if (first_page != always_zero) {
                        *(s32 *)(restart_seat_address + 2018) = (s32)first_page;
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    }
                    goto go_on_6;
                case 11:
                    person_6 = (Person *)((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[1];
                    if (person_6 != always_zero) {
                        ((void (*)())(s32)person_6)();
                    }
                    return_seat_offset = this->current_seat * 768;
                    returning_page = (s32 *)*(s32 *)(return_seat_offset + (s32)this + 2018);
                    current_page_slot = return_seat_offset + (s32)this + 2018;
                    target_page = (Person *)returning_page[125];
                    if (target_page != always_zero && returning_page[4] == (s32)always_zero) {
                        goto otherwise;
                    }
                    goto go_on_6;
                case 10:
                    person_5 = (Person *)((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[1];
                    if (person_5 != always_zero) {
                        ((void (*)())(s32)person_5)();
                    }
                    back_seat_offset = this->current_seat * 768;
                    current_page_slot = back_seat_offset + (s32)this + 2018;
                    target_page = (Person *)*(s32 *)(*(s32 *)(back_seat_offset + (s32)this + 2018) + 504);
                    if (target_page != always_zero) {
                        goto otherwise;
                    }
                    goto go_on_6;
                default:
                    if ((s16)input_code != -1 && *(s32 *)(this->current_seat * 768 + (s32)this + 2026) == (s32)always_zero) {
                        send_refresh_packet((s32)always_zero, (s32)always_zero);
                    }
                    goto go_on_6;
                }
            }
            goto again_2;
        otherwise:;
            *(s32 *)current_page_slot = (s32)target_page;
            *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
        go_on_6:;
            all_seats_done = 1;
            person_3 = (Person **)((s32)this + 2034);
            depth_cursor = this->page_depths;
            for (seats_to_check = 16; seats_to_check != 0; seats_to_check--) {
                if (*depth_cursor != (s16)(s32)always_zero && *person_3 == always_zero) {
                    all_seats_done = (s32)always_zero;
                }
                depth_cursor++;
                person_3 += 192;
            }
            after_event_func = this->field_262506;
            if (after_event_func != always_zero) {
                ((void (*)())(s32)after_event_func)();
            }
        } else {
            print_to_text(text_buffer, run_screen_loop_text_3, reason);
            REPORT_ERROR(scrman_source_2, 455);
            exit_code = 0;
        }
    next_round:;
    } while (all_seats_done == 0 && exit_code != -7);
    format_text(text_buffer, run_screen_loop_text_4);
    packet_buffer = (Display *)&this->packet_buffer;
    this->packet_command_count = 0;
    command_write_position = packet_buffer->buffer_position;
    if ((u32)(command_write_position + 1) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(command_write_position + packet_buffer->buffer_start) = 7;
        packet_buffer->buffer_position++;
    }
    first_zero_position = packet_buffer->buffer_position;
    if ((u32)(first_zero_position + 4) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 136);
    } else {
        *(s32 *)(first_zero_position + packet_buffer->buffer_start) = 0;
        packet_buffer->buffer_position += 4;
    }
    second_zero_position = packet_buffer->buffer_position;
    if ((u32)(second_zero_position + 4) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 136);
    } else {
        *(s32 *)(packet_buffer->buffer_start + second_zero_position) = 0;
        packet_buffer->buffer_position += 4;
    }
    size_write_position = packet_buffer->buffer_position;
    text_size = strlen(text_buffer) + 1;
    if ((u32)(size_write_position + 2) > packet_buffer->buffer_size) {
        REPORT_ERROR(scrman_source, 134);
    } else {
        *(s16 *)(size_write_position + packet_buffer->buffer_start) = text_size;
        packet_buffer->buffer_position += 2;
    }
    text_byte_count = text_size;
    memcpy((s32 *)(packet_buffer->buffer_position + packet_buffer->buffer_start), (s32 *)text_buffer, text_byte_count);
    seat_client_cursor = (s16 *)((s32)this + 2004);
    page_depths = this->page_depths;
    packet_buffer->buffer_position += text_byte_count;
    for (seats_left = 16; seats_left != 0; seats_left--) {
        if (*page_depths > 0) {
            client_number = *seat_client_cursor;
            if (client_number == 0) {
                ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet_buffer);
            } else {
                result = ((T *)this->connection)->send_packet(packet_buffer->buffer_start, (s32)this->packet_command_count, client_number);
                if (result == 0) REPORT_ERROR(scrman_source_2, 869);
            }
        }
        page_depths++;
        seat_client_cursor += 384;
    }
    this->current_seat = 0;
    do {
        current_seat = this->current_seat;
        if (this->page_depths[current_seat] != 0) {
            final_seat_offset = current_seat * 768;
            shown_page = (s32 *)*(s32 *)(final_seat_offset + (s32)this + 2018);
            final_seat_address = final_seat_offset + (s32)this;
            if (shown_page != 0) {
                *(s32 *)(final_seat_address + 2018) = *(s32 *)(final_seat_address + 2010);
                closed_page = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                if (closed_page != 0) {
                    do {
                        closed_exit_func = closed_page[3];
                        if (closed_exit_func != 0) {
                            ((void (*)())closed_exit_func)();
                        }
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = ((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[126];
                        closed_page = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                    } while (closed_page != 0);
                }
                *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)shown_page;
                final_enter_func = (Person *)((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[1];
                if (final_enter_func != 0) {
                    ((void (*)())final_enter_func)();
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
                    swap_bytes(closing_seat * 768 + (s32)this + 2004, closing_seat * 768 + (s16)level * 48 + (s32)this + 2004, 48);
                    unwind_seat_offset = this->current_seat * 768;
                    value_4 = (s32 *)*(s32 *)(unwind_seat_offset + (s32)this + 2018);
                    unwind_seat_address = unwind_seat_offset + (s32)this;
                    if (value_4 != 0) {
                        *(s32 *)(unwind_seat_address + 2018) = *(s32 *)(unwind_seat_address + 2010);
                        dropped_page = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                        if (dropped_page != 0) {
                            do {
                                dropped_exit_func = dropped_page[3];
                                if (dropped_exit_func != 0) {
                                    ((void (*)())dropped_exit_func)();
                                }
                                *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = ((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[126];
                                dropped_page = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                            } while (dropped_page != 0);
                        }
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)value_4;
                        value_3 = (Person *)((s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018))[1];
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

// fn_007fdc00 plays
struct T {
    s32 poll_input();  // fn_0055f620
    s16 receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
};
#pragma pack(1)

void Scrman::run_network_client()
{
    struct Frame {
        s32 value;
        u8 unused[4];
        char text[8];
        u8 unused_2[1536];
    } frame;
    Scrman *self = this;
    Display *local_display;
    Display *packet;
    char *left_button_down_2;
    s32 buffer_position;
    s32 buffer_position_2;
    s32 buffer_position_3;
    s32 buffer_position_4;
    s32 sender;
    s32 last_time;
    s32 time_now;
    s32 widget;
    s32 widget_offset;
    ScreenPage *page;
    s32 page_slot;
    s32 left;
    char *text_entry;
    char **text_slot;
    s32 reply;
    char *callback;
    s16 widget_key;
    s32 clicked_widget;
    s32 last_widget;
    Display *display;
    s8 progress_value;
    char *packet_cursor_2;
    SpaCup *progress;
    left_button_down_2 = 0;
    last_widget = -1;
    if (self->connection == 0) {
        REPORT_ERROR(scrman_source_2, 977);
        return;
    }
    self->current_seat = 0;
    self->display = (Display *)((s32)self + 0x132ea5);
    while (1) {
        progress = sound_manager;
        if ((s32)progress != (s32)left_button_down_2) {
            progress_value = progress->find_free_sound_slot();
            frame.text[4] = progress_value;
            if (progress_value != -1) {
                sound_manager->release_sound(*(s32 *)&frame.text[4]);
                packet_cursor = left_button_down_2;
                if (packet_length < 1) {
                    REPORT_ERROR(scrman_source, 133);
                } else {
                    *(s8 *)*(s32 *)&network_packet = 14;
                    packet_cursor++;
                }
                packet_cursor_2 = packet_cursor;
                if ((u32)(packet_cursor_2 + 1) > packet_length) {
                    REPORT_ERROR(scrman_source, 133);
                } else {
                    *(s8 *)((s32)packet_cursor_2 + *(s32 *)&network_packet) = progress_value;
                    packet_cursor++;
                }
                if (((T *)self->connection)->send_packet(*(s32 *)&network_packet, (s32)packet_cursor, remote_player) == 0) REPORT_ERROR(scrman_source_2, 1006);
            }
        }
        display = (Display *)&self->packet_buffer;
        sender = (s32)&self->packet_sender;
        if (((Tcpip *)self->connection)->receive_packet(self->packet_buffer, sender) != 0) {
            if (*(s8 *)display->buffer_start == 0) {
                is_left_button_down = 1;
            }
            if (((T *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->receive_screen_message((s32)self->connection, *(s16 *)sender, (s32)display) == -2 == (s32)left_button_down_2) {
                get_current_time_seconds((u32)&frame.value);
            } else {
                self->connection->disconnect_client(*(s16 *)sender);
                break;
            }
        }
        pump_messages();
        if (((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->is_awaiting_input != (s32)left_button_down_2) {
            is_left_button_down = (s32)left_button_down_2;
            widget = ((T *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->poll_input();
            if ((s16)widget != -1 && (s16)widget != (s16)last_widget) {
                callback = self->field_37ee;
                if (callback != left_button_down_2) {
                    widget_offset = (s16)widget * 396;
                    clicked_widget = *(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2044) + widget_offset + 0xba966);
                    widget_key = clicked_widget;
                    if ((s16)clicked_widget == (s16)(s32)left_button_down_2) {
                        widget_key = self->field_26278e;
                    }
                    if (self->field_37f2 == widget_key) {
                        ((void (*)(s32))(s32)callback)(1);
                        while (1) {
                            reply = 0;
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->reset_screen(1);
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->is_drawing_suppressed = 1;
                            ((void (*)())*(s32 *)*(s32 *)(self->current_seat * 768 + (s32)self + 2018))();
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->is_drawing_suppressed = (s32)left_button_down_2;
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->is_dimmed = (s32)left_button_down_2;
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->draw_screen(-1, -1, -1, -1);
                            while (reply != -11) {
                                pump_messages();
                                reply = ((s32 (*)(s32))*(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2018) + 8))(((T *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->poll_input());
                                if (reply == -9) {
                                    break;
                                }
                            }
                            if (reply == -9) {
                                break;
                            }
                        }
                        page_slot = self->current_seat * 768 + (s32)self;
                        left = 60;
                        page = (ScreenPage *)*(s32 *)(page_slot + 2014);
                        *(s32 *)(page_slot + 2018) = page->field_1f4;
                        *(s32 *)(self->current_seat * 768 + (s32)self + 2014) = *(s32 *)(self->current_seat * 768 + (s32)self + 2018);
                        *(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2014) + 504) = (s32)left_button_down_2;
                        text_slot = (char **)&page->field_14;
                        do {
                            text_entry = *text_slot;
                            if (text_entry != 0 && text_slot[1] != 0) {
                                delete_object((s32)text_entry);
                            }
                            text_slot += 2;
                            left--;
                        } while (left != 0);
                        delete_object((s32)page);
                        *(s16 *)(self->current_seat * 768 + (s32)self + 2024) -= 1;
                        left_button_down_2 = 0;
                        *(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2044) + widget_offset + 0xba966) = self->field_37f6;
                    }
                }
                if (self->field_3838 != left_button_down_2) {
                    draw_box(10, 550, 80, 590, 16, black_colour);
                    format_text(text_buffer, run_network_client_text_1);
                    draw_text_in_box(10, 550, 80, 590, 12, 1, yellow_colour, text_buffer, -1);
                    present_screen_area(10, 550, 80, 590);
                }
                if (((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->send_widget_update(self->connection, widget) == 0) {
                    break;
                }
            }
            last_widget = widget;
        } else if (is_left_button_down != (s32)left_button_down_2) {
            get_current_time_seconds((u32)frame.text);
            last_time = frame.value;
            time_now = *(s32 *)frame.text;
            if (time_now > last_time + 30 || time_now < last_time) {
                ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->send_screen_done(self->connection);
                get_current_time_seconds((u32)&frame.value);
            }
        }
    }
    packet = (Display *)&self->packet_buffer;
    self->packet_command_count = left_button_down_2;
    buffer_position_4 = packet->buffer_position;
    if ((u32)(buffer_position_4 + 1) > packet->buffer_size) {
        {
            char file_name_7[256];
            char file_type_8[256];
            split_path(scrman_source, left_button_down_2, left_button_down_2, file_name_7, file_type_8);
            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 133);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
    } else {
        *(s8 *)(buffer_position_4 + packet->buffer_start) = 19;
        packet->buffer_position++;
    }
    buffer_position_3 = packet->buffer_position;
    if ((u32)(buffer_position_3 + 2) > packet->buffer_size) {
        {
            char file_name_9[256];
            char file_type_10[256];
            split_path(scrman_source, left_button_down_2, left_button_down_2, file_name_9, file_type_10);
            print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 134);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
    } else {
        *(s16 *)(buffer_position_3 + packet->buffer_start) = -1;
        packet->buffer_position += 2;
    }
    local_display = (Display *)((s32)self + 0x132ea5);
    local_display->receive_screen_message(self->connection, (s32)left_button_down_2, packet);
    self->packet_command_count = left_button_down_2;
    buffer_position_2 = packet->buffer_position;
    if ((u32)(buffer_position_2 + 1) > packet->buffer_size) {
        {
            char file_name_11[256];
            char file_type_12[256];
            split_path(scrman_source, left_button_down_2, left_button_down_2, file_name_11, file_type_12);
            print_to_text(message_text, error_format, version_text(), file_name_11, file_type_12, 133);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
    } else {
        *(s8 *)(buffer_position_2 + packet->buffer_start) = 20;
        packet->buffer_position++;
    }
    buffer_position = packet->buffer_position;
    if ((u32)(buffer_position + 2) > packet->buffer_size) {
        {
            char file_name_13[256];
            char file_type_14[256];
            split_path(scrman_source, left_button_down_2, left_button_down_2, file_name_13, file_type_14);
            print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 134);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
    } else {
        *(s16 *)(buffer_position + packet->buffer_start) = -1;
        packet->buffer_position += 2;
    }
    local_display->receive_screen_message(self->connection, (s32)left_button_down_2, packet);
    self->display = (Display *)((s32)self + 0x3844);
}

// fn_007fe4a0 plays alone
#include "match.h"

/* Sixteen pages of up to sixteen rows; the first row of a page is a working copy of the one that is being used. */
#pragma pack(push, 1)
struct Row {
    s16 kind;
    s32 id;
    u8 rest[42];
};
struct T {
    u8 before[0x7d4];
    Row page[16][16];
    u8 between[0x36];
    s16 rows[16];
    s16 present;
    s32 open_page_on_seats(s32, s32, s32, s32, s32, s32);  // fn_007fe4a0
    void open_page(s32, s32, s32, s32, s32);  // fn_007fe600
};
#pragma pack(pop)
void swap_bytes(void *, void *, s32);  // fn_0090ba90

s32 T::open_page_on_seats(s32 id, s32 draw, s32 click, s32 modal, s32 leave, s32 enter)
{
    s16 before_it = present;
    for (present = 0; present < 16; present++) {
        if (rows[present] == 0) {
            continue;
        }
        if (id == 0 || id == page[present][0].id) {
            open_page(draw, click, modal, leave, enter);
        }
        for (s16 i = 1; i < rows[present]; i++) {
            swap_bytes(&page[present][0], &page[present][i], sizeof(Row));
            if (id == 0 || id == page[present][0].id) {
                open_page(draw, click, modal, leave, enter);
            }
        }
        if (rows[present] > 1) {
            swap_bytes(&page[present][0], &page[present][1], sizeof(Row));
        }
    }
    present = before_it;
    return 1;
}

// fn_007fe600 exact
extern "C" s32 *memset(s32 *, s32, u32);

s32 Scrman::open_page(s32 draw, char *click, s32 modal, char *leave, char *enter)
{
    char unused[256];
    char unused_2[256];
    s32 *page;
    s32 *new_page;
    s32 *oldest;
    char **old_text;
    char **text_entry;
    s32 value = 0;
    s32 use_initial = 0;
    if (*(s32 *)(this->current_seat * 768 + (s32)this + 2006) == 0 && *(s32 *)(this->current_seat * 768 + (s32)this + 2010) == 0 && this->initial_page_draw != 0) {
        draw = this->initial_page_draw;
        click = this->initial_page_click;
        modal = this->initial_page_modal;
        leave = this->initial_page_leave;
        enter = this->initial_page_enter;
        use_initial = 1;
    }
    if (draw == 0 || click == 0) {
        REPORT_ERROR(scrman_source_2, 1261);
    } else {
        s32 current = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
        if (current != 0 && modal != 0) {
            page = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2010);
            while (page != 0) {
                if (page[4] != 0 && *page == draw) {
                    while (page != 0) {
                        if (page[4] != 0) {
                            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)page;
                        }
                        page = (s32 *)page[126];
                    }
                    if (*(s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018) != draw) {
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = current;
                        return 0;
                    }
                    return 0;
                }
                page = (s32 *)page[126];
            }
        }
        if (current != *(s32 *)(this->current_seat * 768 + (s32)this + 2014)) {
            *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = current;
            s32 next = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 504);
            *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2014) + 504) = 0;
            if (next != 0) {
                do {
                    text_entry = (char **)(next + 20);
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(next + 504);
                    for (s32 left = 60; left != 0; left--) {
                        if (*text_entry != 0 && text_entry[1] != 0) {
                            delete_object((s32)*text_entry);
                        }
                        text_entry += 2;
                    }
                    delete_object(next);
                    *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
                    next = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                } while (next != 0);
                value = 0;
            }
            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(this->current_seat * 768 + (s32)this + 2014);
        }
        if (*(s16 *)(this->current_seat * 768 + (s32)this + 2024) > 100) {
            oldest = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2010);
            if (oldest[4] != value) {
                return 0;
            }
            old_text = (char **)(oldest + 5);
            *(s32 *)(this->current_seat * 768 + (s32)this + 2010) = oldest[126];
            *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2010) + 500) = value;
            for (s32 i = 60; i != 0; i--) {
                if (*old_text != 0 && old_text[1] != 0) {
                    delete_object((s32)*old_text);
                }
                old_text += 2;
            }
            delete_object((s32)oldest);
            *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
            value = 0;
        }
        if (*(s32 *)(this->current_seat * 768 + (s32)this + 2018) != value && *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4) != value) {
            ((void (*)())*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4))();
        }
        new_page = (s32 *)allocate_object(768);
        memset(new_page, 0, 768);
        *new_page = draw;
        new_page[1] = (s32)leave;
        new_page[3] = (s32)enter;
        new_page[2] = (s32)click;
        new_page[4] = modal;
        strcpy((char *)(new_page + 127), path_separator);
        if (modal != 0) {
            *(s16 *)(this->current_seat * 768 + (s32)this + 2022) += 1;
        }
        if (*(s32 *)(this->current_seat * 768 + (s32)this + 2014) != 0) {
            *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2014) + 504) = (s32)new_page;
            new_page[125] = *(s32 *)(this->current_seat * 768 + (s32)this + 2014);
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = (s32)new_page;
        if (*(s32 *)(this->current_seat * 768 + (s32)this + 2010) == 0) {
            *(s32 *)(this->current_seat * 768 + (s32)this + 2010) = (s32)new_page;
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)new_page;
        *(s16 *)(this->current_seat * 768 + (s32)this + 2024) += 1;
        *(s32 *)(this->current_seat * 768 + (s32)this + 2030) = 0;
        *(s16 *)(this->current_seat * 768 + (s32)this + 2038) = -1;
        *(s32 *)(this->current_seat * 768 + (s32)this + 2040) = 0;
        if (modal != 0) {
            *(s32 *)(this->current_seat * 768 + (s32)this + 2034) = 0;
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
        if (use_initial != 0) {
            for (s16 j = 0; j < this->field_37ec; j++) {
                set_page_value(j, ((s32 *)this->field_37e8)[j], 0);
            }
        }
        return 1;
    }
    return 0;
}

// fn_007feb20 exact
void Scrman::set_initial_page(u32 a, char *b, u32 c, char *d, u32 e, char *f, u32 g)
{
    Scrman *self = this;
    char *edx;
    u32 eax = a;
    edx = b;
    self->initial_page_draw = eax;
    eax = c;
    self->initial_page_click = edx;
    edx = d;
    self->initial_page_modal = eax;
    eax = e;
    self->initial_page_leave = edx;
    edx = f;
    self->initial_page_enter = (char *)eax;
    eax = eax & 0xffff0000u | (u16)g;
    self->field_37e8 = edx;
    self->field_37ec = (u16)eax;
    eax;
}

// fn_007feb70 exact
u32 Scrman::count_idle_pages()
{
    s32 *flags;
    s32 seat = this->current_seat;
    s32 count = 0;
    s16 depth = this->page_depths[seat];
    if (depth > 0) {
        count = 0;
        flags = (s32 *)(seat * 768 + (s32)this + 2034);
        s32 left = depth;
        do {
            if (flags[-1] == 0 && *flags == 0) {
                count++;
            }
            flags += 12;
            left--;
        } while (left != 0);
    }
    return count;
}

// fn_007febb0 exact
struct T {
    u32 is_newest_page();  // fn_007febb0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::is_newest_page()
{
    char file_type[256];
    char file_name[256];
    s32 page = *(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018);
    if (page == 0) {
        split_path(scrman_source_2, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1486);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    return *(s32 *)(page + 504) == 0;
}

// fn_007fec60 exact
struct T {
    u32 is_first_page(s32);  // fn_007fec60
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::is_first_page(s32 ignore_modal)
{
    char file_type[256];
    char file_name[256];
    s32 *page = (s32 *)*(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018);
    if (page == 0) {
        split_path(scrman_source_2, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1505);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (page[125] != 0 && (ignore_modal != 0 || page[4] == 0)) {
        return 0;
    }
    return 1;
}

// fn_007fed30 exact
struct T {
    u32 is_page_modal();  // fn_007fed30
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::is_page_modal()
{
    char file_type[256];
    char file_name[256];
    s32 page = *(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018);
    if (page == 0) {
        split_path(scrman_source_2, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1525);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    return *(s32 *)(page + 16);
}

// fn_007fedd0 exact
struct T {
    u32 has_page_enter_callback();  // fn_007fedd0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::has_page_enter_callback()
{
    char file_type[256];
    char file_name[256];
    s32 page = *(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018);
    if (page == 0) {
        split_path(scrman_source_2, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1544);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    return *(s32 *)(page + 12) != 0;
}

// fn_007fee80 exact
char *Scrman::get_page_background()
{
    Scrman *self = this;
    u32 index = (u32)(s32)self->current_seat;
    u32 pointer = *(u32 *)((u32)self + index * 0x300u + 0x7e2u);
    if (pointer == 0) {
        return empty_text;
    }
    return (char *)(pointer + 0x1fcu);
}

// fn_007feeb0 exact
void Scrman::set_page_background(char *caption)
{
    ScreenPage *page = (ScreenPage *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
    if (page != 0) {
        if (caption != 0) {
            strcpy((char *)&page->caption, caption);
            return;
        }
        page->caption = 0;
    }
}

// fn_007fef10 exact
s32 Scrman::clear_page_history()
{
    char *text;
    char **text_entry;
    ScreenPage *page = (ScreenPage *)*(s32 *)(this->current_seat * 768 + (s32)this + 2010);
    if (page != 0) {
        do {
            text_entry = (char **)&page->field_14;
            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)page->field_1f8;
            for (s32 left = 60; left != 0; left--) {
                text = *text_entry;
                if (text != 0 && text_entry[1] != 0) {
                    delete_object((s32)text);
                }
                text_entry += 2;
            }
            delete_object((s32)page);
            *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
            page = (ScreenPage *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018);
        } while (page != 0);
    }
    *(s32 *)(this->current_seat * 768 + (s32)this + 2010) = 0;
    *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = 0;
    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = 0;
    *(s16 *)(this->current_seat * 768 + (s32)this + 2024) = 0;
    s32 seat = this->current_seat;
    *(s16 *)(seat * 768 + (s32)this + 2022) = 0;
    return seat;
}

// fn_007ff010 exact
struct T {
    u32 get_page_value(s32);  // fn_007ff010
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::get_page_value(s32 index)
{
    s32 page = *(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018);
    if (page == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scrman_source_2, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1673);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (index >= 0 && index <= 59) {
        return *(s32 *)(page + index * 8 + 20);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(scrman_source_2, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1679);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007ff130 plays alone
#include "match.h"

/* Sixteen pages of up to sixteen rows; the first row of a page is a working copy of the one that is being used. */
#pragma pack(push, 1)
struct Row {
    s16 kind;
    s32 id;
    u8 rest[42];
};
struct T {
    u8 before[0x7d4];
    Row page[16][16];
    u8 between[0x36];
    s16 rows[16];
    s16 present;
    void set_value_on_pages(s32, s32, s32, s32);  // fn_007ff130
    void set_page_value(s32, s32, s32);  // fn_007ff270
};
#pragma pack(pop)
void swap_bytes(void *, void *, s32);  // fn_0090ba90

void T::set_value_on_pages(s32 id, s32 slot, s32 value, s32 copy_data)
{
    s16 before_it = present;
    for (present = 0; present < 16; present++) {
        if (rows[present] == 0) {
            continue;
        }
        if (id == 0 || id == page[present][0].id) {
            set_page_value(slot, value, copy_data);
        }
        for (s16 i = 1; i < rows[present]; i++) {
            swap_bytes(&page[present][0], &page[present][i], sizeof(Row));
            if (id == 0 || id == page[present][0].id) {
                set_page_value(slot, value, copy_data);
            }
        }
        if (rows[present] > 1) {
            swap_bytes(&page[present][0], &page[present][1], sizeof(Row));
        }
    }
    present = before_it;
}

// fn_007ff270 exact
struct T {
    u32 set_page_value(s32, s32, s32);  // fn_007ff270
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void *memcpy(void *, const void *, u32);

u32 T::set_page_value(s32 index, s32 value, s32 kind)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 result_2;
    s32 page = *(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018);
    if (page == 0) {
        REPORT_ERROR(scrman_source_2, 1754);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (index < 0 || index > 59) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(scrman_source_2, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1760);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (*(s32 *)(page + index * 8 + 24) != 0) {
        delete_object(*(s32 *)(page + index * 8 + 20));
        *(s32 *)(*(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018) + index * 8 + 24) = 0;
    }
    if (value != 0 && kind != 0) {
        s32 length = strlen((char *)value) + 1;
        *(s32 *)(*(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018) + index * 8 + 20) = (s32)allocate_object(length);
        s32 drive = *(s32 *)(*(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018) + index * 8 + 20);
        if (drive == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(scrman_source_2, (char *)drive, (char *)drive, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 1783);
                result_2 = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result_2;
        }
        memcpy((void *)drive, (void *)value, length);
        s32 offset = ((Scrman *)this)->current_seat * 768;
        *(s32 *)(*(s32 *)(offset + (s32)this + 2018) + index * 8 + 24) = 1;
        return offset;
    }
    *(s32 *)(*(s32 *)(((Scrman *)this)->current_seat * 768 + (s32)this + 2018) + index * 8 + 20) = value;
    s16 seat = ((Scrman *)this)->current_seat;
    *(s32 *)(*(s32 *)(seat * 768 + (s32)this + 2018) + index * 8 + 24) = 0;
    return seat;
}

// fn_007ff500 exact
struct S { s32 x, y; };
struct NetworkConnectionObject {  // fn_0077a7d0
    u8 body[0xc3e54];
    NetworkConnectionObject(S *, void *, void *);
    void destroy_network_connection();  // fn_0077a890
    ~NetworkConnectionObject() { destroy_network_connection(); }
};

char *Scrman::connect_network(char *a, char *b)
{
    this->pending_address = a;
    this->pending_player_name = b;
    if (this->connection != 0) {
        close_network_seats();
        delete (NetworkConnectionObject *)this->connection;
        this->connection = 0;
    }
    this->connection = (NewTransferRuleScreens *)new NetworkConnectionObject((S *)&a, (void *)push_player_seat, (void *)remove_sender_seats);
    if (a == 0) {
        delete (NetworkConnectionObject *)this->connection;
        this->connection = 0;
    }
    return a;
}

// fn_007ff5f0 exact
struct T {
    void destroy_network_connection();  // fn_0077a890
    u32 close_network_seats();  // fn_007fc690
};

void Scrman::disconnect_network()
{
    u8 *self = (u8 *)this;
    NewTransferRuleScreens *pointer;
    char *result;
    pointer = (NewTransferRuleScreens *)*(u32 *)(self + 14400);
    if (!pointer) {
        0;
        return;
    }
    result = (char *)((T *)self)->close_network_seats();
    pointer = (NewTransferRuleScreens *)*(u32 *)(self + 14400);
    if (pointer) {
        ((T *)pointer)->destroy_network_connection();
        result = delete_object((s32)pointer);
    }
    *(u32 *)(self + 14400) = 0;
    result;
}

// fn_007ff630 plays
void push_player_seat(s32 sender)
{
    s16 old_page;
    s32 offset;
    s16 seat;
    s32 row;
    s32 callback;
    Display *display;
    s32 level;
    s16 depth;
    s32 source;
    s32 target;
    if (network_connection == 0 || is_network_host != 0) {
        seat = 0;
        while (((s16 *)seat_page_depths)[seat] != 0 && seat_page_history[seat].seat_person_id != (s16)sender) {
            seat++;
            if (seat >= 16) {
                return;
            }
        }
        if (((s16 *)seat_page_depths)[seat] != 0) {
            depth = ((s16 *)seat_page_depths)[seat];
            if (depth >= 16) {
                return;
            }
            if (depth > 0) {
                level = depth;
                target = (u32)seat_page_history + (seat * 768 + level * 48);
                do {
                    source = target - 48;
                    swap_bytes(target, source, 48);
                    level--;
                    target = source;
                } while (level != 0);
            }
        }
        if (seat < 16) {
            display = (Display *)shared_seat_display;
            ((s16 *)seat_page_depths)[seat] += 1;
            offset = seat * 768;
            row = (u32)seat_page_history + offset;
            *(s16 *)row = sender;
            *(s32 *)((u32)page_managers + offset) = 0;
            *(s32 *)((u32)&seat_first_oldest_page + offset) = 0;
            *(s32 *)((u32)&seat_first_newest_page + offset) = 0;
            *(s32 *)((u32)&seat_first_current_page + offset) = 0;
            *(s16 *)((u32)seat_modal_page_counts + offset) = 0;
            *(s16 *)((u32)&seat_first_stored_page_count + offset) = 0;
            *(s32 *)((u32)&seat_first_redraw_flag + offset) = 1;
            if ((s16)sender != 0) {
                display = &scratch_buffer_pool;
            }
            *(s32 *)((u32)page_displays + offset) = (s32)display;
            *(s32 *)((u32)&seat_first_waiting_flag + offset) = 0;
            *(s16 *)((u32)&seat_first_saved_list + offset) = -1;
            *(s32 *)((u32)&seat_first_saved_list_line + offset) = 0;
            *(s32 *)((u32)seat_continue_countdown_starts + offset) = -1;
            callback = password_callback;
            old_page = current_page;
            current_page = seat;
            if (callback != 0) {
                ((void (*)(s32))callback)(sender);
                password_prompt_seat = seat;
                current_page = old_page;
                return;
            }
            *(s32 *)((u32)&seat_first_redraw_flag + offset) = 0;
            *(s32 *)((u32)&seat_first_waiting_flag + offset) = 1;
            swap_bytes(row, (u32)seat_history_second_slots + offset, 48);
            current_page = old_page;
        }
    }
}

// fn_007ff7b0 exact
void remove_sender_seats(s16 sender)
{
    s16 *depth;
    if (is_network_host != 0) {
        s32 seat = 0;
        depth = (s16 *)seat_page_depths;
        s32 row = (u32)page_managers;
        do {
            if (*(s16 *)(row - 2) == sender) {
                if (*depth > 0) {
                    do {
                        screens.close_player_seat((Person *)*(s32 *)row, seat);
                    } while (*depth > 0);
                }
                *depth = 0;
            }
            seat++;
            row += 768;
            depth++;
        } while ((s16)seat < 16);
    }
}

// fn_007ff810 exact
#pragma pack(push, 1)
struct E { s32 id; u8 pad[44]; };
struct Row { E e[16]; };
#pragma pack(pop)

u32 Scrman::swap_seat_people(s32 first_id, Person *second)
{
    s16 x = -1;
    s16 y = -1;
    for (s16 i = 0; i < this->page_depths[this->current_seat]; i++) {
        E *p = (E *)(((Row *)((s32)this + 2006))[this->current_seat].e + i);
        if (p->id == first_id) {
            x = i;
        }
        if (p->id == (s32)second) {
            y = i;
        }
    }
    if (x > -1 && y > -1) {
        Row *rows = (Row *)((s32)this + 2006);
        s32 t = rows[this->current_seat].e[x].id;
        rows[this->current_seat].e[x].id = rows[this->current_seat].e[y].id;
        rows[this->current_seat].e[y].id = t;
        return 1;
    }
    return 0;
}

// fn_007ff8f0 exact
namespace here {
    s32 push_player_seat(s16);  // fn_007ff630
}

s32 Scrman::add_player_seat(char *address, char *player_name, Person *person)
{
    if (person != 0) {
        this->pending_address = 0;
        this->pending_player_name = player_name;
        here::push_player_seat(*(s16 *)(this->current_seat * 768 + (s32)this + 2004));
        s32 offset = this->current_seat * 768;
        *(s32 *)(offset + (s32)this + 2054) = (s32)person;
        this->pending_address = address;
        return offset;
    }
    this->pending_address = address;
    this->pending_player_name = player_name;
    return here::push_player_seat(*(s16 *)(this->current_seat * 768 + (s32)this + 2004));
}

// fn_007ff990 plays alone
#include "game.h"
struct T {
    void reset_saved_widget_count(s32);  // fn_0055f290
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
    s32 close_player_seat(s32, s16);  // fn_007ff990
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

s32 T::close_player_seat(s32 person, s16 seat)
{
    char unused[512];
    Scrman *self = (Scrman *)this;
    s16 i;
    s32 next;
    s16 old_page;
    s32 callback;
    s32 row;
    s16 level;
    s32 found_seat;
    s32 leave;
    ScreenPage *page;
    s32 offset;
    if (seat != -1) {
        level = 0;
    } else {
        seat = 0;
        do {
            found_seat = seat;
            level = self->page_depths[found_seat] - 1;
            if (level >= 0) {
                do {
                    offset = level * 48 + found_seat * 768;
                    if (*(s32 *)(offset + (s32)self + 2006) == person) {
                        break;
                    }
                    level--;
                } while (level >= 0);
                if (level >= 0) {
                    break;
                }
                found_seat = offset;
            }
            seat++;
        } while (seat < 16);
        if (seat >= 16) {
            return found_seat;
        }
    }
    if (self->current_seat == seat) {
        self->current_seat = 0;
    }
    old_page = current_page;
    current_page = seat;
    if (level == 0) {
        page = (ScreenPage *)*(s32 *)(seat * 768 + (s32)self + 2018);
        if (page != 0) {
            leave = page->field_4;
            if (leave != 0) {
                ((void (*)())leave)();
            }
        }
    } else {
        swap_bytes(seat * 768 + level * 48 + (s32)self + 2004, seat * 768 + (s32)self + 2004, 48);
    }
    row = seat * 256 + seat * 512;
    screens.clear_page_history();
    ((T *)*(s32 *)(row + (s32)self + 2044))->reset_saved_widget_count(seat);
    callback = resume_control_callback;
    if (callback != 0) {
        ((void (*)(s16))callback)(*(s16 *)(row + (s32)self + 2004));
    }
    next = 1;
    *(s16 *)&seat_page_depths[32] = old_page;
    if (((s16 *)seat_page_depths)[seat] > 1) {
        i = 1;
        do {
            memcpy((s32 *)((u32)seat_history_previous_slots + (i * 48 + seat * 768)), (s32 *)((u32)seat_page_history + (i * 48 + seat * 768)), 48);
            next++;
            i = next;
        } while (i < ((s16 *)seat_page_depths)[seat]);
    } else {
        i = 1;
    }
    memset((s32 *)((u32)seat_history_previous_slots + (seat * 768 + i * 48)), 0, 48);
    ((s16 *)seat_page_depths)[seat] -= 1;
    if (((s16 *)seat_page_depths)[seat] != 0) {
        *(s32 *)((u32)&seat_first_redraw_flag + (seat * 256 + seat * 512)) = 1;
        return 0;
    }
    if (seat == 0) {
        seat_page_history->seat_person_id = 0;
        *(s16 *)seat_page_depths = 1;
        seat_first_redraw_flag = 1;
        page_managers->manager = 0;
        seat_first_oldest_page = 0;
        seat_first_newest_page = 0;
        seat_first_current_page = 0;
        seat_modal_page_counts->modal_page_count = 0;
        seat_first_stored_page_count = 0;
        page_displays->display = (u32)shared_seat_display;
        seat_first_waiting_flag = 0;
        seat_first_saved_list = -1;
        seat_first_saved_list_line = 0;
        seat_continue_countdown_starts->field_0 = -1;
        return self->open_page(self->initial_page_draw, self->initial_page_click, self->initial_page_modal, self->initial_page_leave, self->initial_page_enter);
    }
    self->packet_command_count = 0;
    if (self->field_3806 < 1) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)self->packet_buffer = 4;
        self->packet_command_count++;
    }
    return ((T *)self->connection)->send_packet(self->packet_buffer, (s32)self->packet_command_count, seat);
}

// fn_007ffcd0 exact
void Scrman::switch_to_person(Person *person)
{
    s16 level = 0;
    level = 0;
    while (level < this->page_depths[this->current_seat]) {
        if (*(s32 *)(level * 48 + this->current_seat * 768 + (s32)this + 2006) == (s32)person) {
            break;
        }
        level++;
    }
    if (level < this->page_depths[this->current_seat] && *(s32 *)(this->current_seat * 768 + level * 48 + (s32)this + 2030) == 0 && *(s32 *)(this->current_seat * 768 + level * 48 + (s32)this + 2034) == 0) {
        if (level != 0) {
            swap_bytes(this->current_seat * 768 + level * 48 + (s32)this + 2004, this->current_seat * 768 + (s32)this + 2004, 48);
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
    }
}

// fn_007ffd80 exact
void Scrman::get_seat_people(s32 out_people, s32 out_count, s16 seat)
{
    *(s16 *)out_count = this->page_depths[seat];
    for (s16 i = 0; i < *(s16 *)out_count; i++) {
        ((s32 *)out_people)[i] = *(s32 *)(i * 48 + seat * 768 + (s32)this + 2006);
    }
}

// fn_007ffdd0 exact
u32 Scrman::get_person_waiting_flag(Person *key)
{
    Scrman *self = this;
    s16 outer = 0u;
    while (outer < 0x10) {
        s16 count = (s16)self->page_depths[outer];
        u16 inner = 0u;
        while ((s16)inner < count) {
            if (*(u32 *)((u32)self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7d6u) == (u32)key) {
                return *(u32 *)((u32)self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7eeu);
            }
            inner = (u16)(inner + 1u);
        }
        outer = (u16)(outer + 1u);
    }
    return 1u;
}

// fn_007ffe40 exact
u32 Scrman::get_person_ready_flag(Person *key)
{
    u32 self = (u32)this;
    s16 outer = 0u;
    while (outer < 0x10) {
        s16 count = (s16)((u16 *)self)[(u32)outer + 7173];
        u16 inner = 0u;
        while ((s16)inner < count) {
            if (*(u32 *)(self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7d6u) == (u32)key) {
                return *(u32 *)(self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7f2u);
            }
            inner = (u16)(inner + 1u);
        }
        outer = (u16)(outer + 1u);
    }
    return 1u;
}

// fn_007ffeb0 exact
void Scrman::set_person_ready_flag(Person *person, s32 flag)
{
    s16 seat = 0;
    while (seat < 16) {
        s16 level = 0;
        s16 depth = this->page_depths[seat];
        if (depth > 0) {
            do {
                if (*(s32 *)(level * 48 + seat * 768 + (s32)this + 2006) == (s32)person) {
                    *(s32 *)(seat * 768 + level * 48 + (s32)this + 2034) = flag;
                    return;
                }
                level++;
            } while (level < depth);
        }
        seat++;
    }
}

// fn_007fff20 exact
u32 Scrman::is_sender_ready(s16 arg)
{
    Scrman *self = this;
    for (s16 i = 0; (s32)i < 16; ++i) {
        s16 page_depth = self->page_depths[i];
        if (page_depth > 0) {
            u32 address = (u32)self + i * 0x300u;
            if (*(u16 *)(address + 0x7d4u) == (u16)arg && *(u32 *)(address + 0x7f2u) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

// fn_007fff70 exact
u32 Scrman::count_ready_seats()
{
    Scrman *self = this;
    u32 count = 0;
    for (u32 i = 0; i < 16u; ++i) {
        s16 page_depth = self->page_depths[i];
        if (page_depth <= 0 || *(u32 *)((s32)&self->field_7ee + i * 0x300u) != 0) {
            ++count;
        }
    }
    return count;
}

// fn_007fffa0 exact
s16 Scrman::find_person_seat(Person *person)
{
    if (person != 0) {
        for (s16 seat = 0; seat < 16; seat++) {
            s16 level = 0;
            s16 depth = this->page_depths[seat];
            if (depth > 0) {
                do {
                    if ((s32)person == *(s32 *)(level * 48 + seat * 768 + (s32)this + 2006)) {
                        return seat;
                    }
                    level++;
                } while (level < depth);
            }
        }
    }
    return -1;
}

// fn_00800000 exact
void Scrman::send_signal_packet()
{
    Display *packet = (Display *)&this->packet_buffer;
    this->packet_command_count = 0;
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + packet->buffer_position) = 17;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet);
        return;
    }
    char *n = this->packet_command_count;
    s32 text = packet->buffer_start;
    s32 sent = this->connection->send_packet(text, n, sender);
    if (sent == 0) REPORT_ERROR(scrman_source_2, 2480);
}

// fn_00800160 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
    s32 go(Packet &k, s16 id) { return send_packet((s32)k.p, k.n, id); }
    void send_word_packet(s16);  // fn_00800160
};

#pragma pack(push, 1)
struct Net { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
inline s32 go(T *net, Packet &k, s16 id) { return net->send_packet((s32)k.p, k.n, id); }
void T::send_word_packet(s16 value)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 packet_2 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)packet_2)->w133(19);
    ((Packet *)packet_2)->w134(value);
    s16 sender = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (sender == 0) {
        s32 network = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->receive_screen_message(network, 0, packet_2);
        return;
    }
    ;
    s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)scrman_source_2, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 2527);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
}

// fn_00800330 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 network_packet[];  // g_00ae28f8
extern "C" u8 packet_cursor[];  // g_00ae28fc
extern "C" u8 packet_length[];  // g_00ae2900
extern "C" u8 remote_player[];  // g_00ae2914
extern "C" u8 scratch_buffer_pool[];  // g_00ca72f5
struct T {
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_value_pair_packet(s16, s32);  // fn_00800330
};

void T::send_value_pair_packet(s16 first, s32 second)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    u32 value = *(u32 *)packet_length;
    *(s32 *)packet_cursor = 0;
    if (value < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 133);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        *(s8 *)*(s32 *)network_packet = 15;
        *(s32 *)packet_cursor += 1;
    }
    s32 unused_3 = *(s32 *)packet_cursor;
    ((Packet *)network_packet)->w134(first);
    s32 unused_4 = *(s32 *)packet_cursor;
    ((Packet *)network_packet)->w136(second);
    if (*(s32 *)(self + 2044) == (u32)scratch_buffer_pool && ((T *)*(s32 *)(self + 0x3840))->send_packet(*(s32 *)network_packet, *(s32 *)packet_cursor, *(s16 *)remote_player) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)scrman_source_2, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_5, (s32)file_type_6, 2571);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
}

// fn_00800580 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 scrman_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

extern "C" s32 *memcpy(s32 *, s32 *, u32);

struct Packet {
    u8 *p;
    s32 n;
    u32 size;
    __forceinline void w133(s8 v) {
        if ((u32)(n + sizeof(s8)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 133);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s8 *)at = v;
            n += sizeof(s8);
        }
    }
    __forceinline void w134(s16 v) {
        if ((u32)(n + sizeof(s16)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 134);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s16 *)at = v;
            n += sizeof(s16);
        }
    }
    __forceinline void w141(s32 v) {
        if ((u32)(n + sizeof(s32)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 141);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s32 *)at = v;
            n += sizeof(s32);
        }
    }
    void put(const void *s, u32 len) {
        memcpy((s32 *)(p + n), (s32 *)s, len);
        n += len;
    }
};

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 scrman_source[];
extern "C" u8 scrman_source_2[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_number(s16, s32);  // fn_00800580
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_control_number(s16 control, s32 value)
{
    Scrman *self = (Scrman *)((s32)this);
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        ((Net_ *)this)->packet.n = 0;
        ((Net_ *)this)->packet.w133(8);
        ((Net_ *)this)->packet.w134(control);
        ((Net_ *)this)->packet.w133(0);
        ((Net_ *)this)->packet.w141(value);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)(s32)self)[self->current_seat] + 2004); s32 row = (s32)&((Row *)(s32)self)[self->current_seat];
        if (sender == 0) {
            ((T *)((s32)self + 0x3844))->receive_screen_message((s32)self->connection, 0, (s32)self + 0x37fe);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)((s32)self + 0x132ea5))->receive_screen_message((s32)self->connection, 0, (s32)self + 0x37fe);
            return;
        }
        s32 n = ((Net_ *)this)->packet.n; s32 p = (s32)((Net_ *)this)->packet.p; if (((T *)(s32)self->connection)->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2606);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_00800890 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_area(s16, s16, s16, s16, s16);  // fn_00800890
};

struct Row { u8 size[768]; };
void T::send_control_area(s16 control, s16 left, s16 top, s16 right, s16 bottom)
{
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        *(s32 *)(((s32)this) + 0x3802) = 0;
        ((Packet *)(((s32)this) + 0x37fe))->w133(8);
        ((Packet *)(((s32)this) + 0x37fe))->w134(control);
        ((Packet *)(((s32)this) + 0x37fe))->w133(1);
        ((Packet *)(((s32)this) + 0x37fe))->w134(left);
        ((Packet *)(((s32)this) + 0x37fe))->w134(top);
        ((Packet *)(((s32)this) + 0x37fe))->w134(right);
        ((Packet *)(((s32)this) + 0x37fe))->w134(bottom);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)] + 2004); s32 row = (s32)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)];
        if (sender == 0) {
            ((T *)(((s32)this) + 0x3844))->receive_screen_message(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(((s32)this) + 0x132ea5))->receive_screen_message(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        s32 n = *(s32 *)(((s32)this) + 0x3802); s32 p = *(s32 *)(((s32)this) + 0x37fe); if (((T *)*(s32 *)(((s32)this) + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_13, (s32)file_type_14);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_13, (s32)file_type_14, 2644);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_00800d30 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_integer(s16, s32);  // fn_00800d30
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_control_integer(s16 control, s32 value)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        *(s32 *)(self + 0x3802) = 0;
        s32 packet_2 = self + 0x37fe;
        ((Net_ *)self)->packet.w133(8);
        ((Net_ *)self)->packet.w134(control);
        ((Net_ *)self)->packet.w133(2);
        ((Net_ *)self)->packet.w141(value);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); s32 row = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2679);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_00801040 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_word(s16, s16);  // fn_00801040
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_control_word(s16 control, s16 value)
{
    s32 self = (s32)this;
    if (control != -1) {
        *(s32 *)(self + 0x3802) = 0;
        s32 packet_2 = self + 0x37fe;
        ((Net_ *)self)->packet.w133(8);
        ((Net_ *)self)->packet.w134(control);
        ((Net_ *)self)->packet.w133(3);
        ((Net_ *)self)->packet.w139(value);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); s32 row = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        s32 p = *(s32 *)packet_2, n = *(s32 *)(self + 0x3802); if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2714);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_00801350 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 scrman_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

extern "C" s32 *memcpy(s32 *, s32 *, u32);

struct Packet {
    u8 *p;
    s32 n;
    u32 size;
    __forceinline void w133(s8 v) {
        if ((u32)(n + sizeof(s8)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 133);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s8 *)at = v;
            n += sizeof(s8);
        }
    }
    __forceinline void w134(s16 v) {
        if ((u32)(n + sizeof(s16)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 134);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s16 *)at = v;
            n += sizeof(s16);
        }
    }
    __forceinline void w141(s32 v) {
        if ((u32)(n + sizeof(s32)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 141);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s32 *)at = v;
            n += sizeof(s32);
        }
    }
    void put(const void *s, u32 len) {
        memcpy((s32 *)(p + n), (s32 *)s, len);
        n += len;
    }
};

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 scrman_source[];
extern "C" u8 scrman_source_2[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
#pragma pack(push, 1)
struct T {
    u8 pad0[0x37fe]; Packet packet;
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_long(s16, s32);  // fn_00801350
};
#pragma pack(pop)


struct Row { u8 size[768]; };
void T::send_control_long(s16 control, s32 value)
{
    Scrman *self = (Scrman *)((s32)this);
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        packet.n = 0;
        ;
        packet.w133(8);
        packet.w134(control);
        packet.w133(5);
        packet.w141(value);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)(s32)self)[self->current_seat] + 2004); s32 row = (s32)&((Row *)(s32)self)[self->current_seat];
        if (sender == 0) {
            ((T *)((s32)self + 0x3844))->receive_screen_message((s32)self->connection, 0, (s32)&packet);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)((s32)self + 0x132ea5))->receive_screen_message((s32)self->connection, 0, (s32)&packet);
            return;
        }
        s32 n = packet.n; s32 p = (s32)packet.p; if (((T *)(s32)self->connection)->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2784);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_00801660 exact
void Scrman::send_control_byte(s16 control, s8 value)
{
    char *early_1;
    char unused[256];
    char unused_2[256];
    Display *packet;
    NewTransferRuleScreens *connection;
    NewTransferRuleScreens *connection_2;
    packet = (Display *)&this->packet_buffer;
    this->packet_command_count = 0;
    s32 buffer_position = packet->buffer_position;
    if ((u32)(buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + buffer_position) = 8;
        packet->buffer_position++;
    }
    s32 buffer_position_2 = packet->buffer_position;
    if ((u32)(buffer_position_2 + 2) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 134);
    } else {
        *(s16 *)(buffer_position_2 + this->packet_buffer) = control;
        packet->buffer_position += 2;
    }
    s32 buffer_position_3 = packet->buffer_position;
    if ((u32)(buffer_position_3 + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + buffer_position_3) = 6;
        packet->buffer_position++;
    }
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + packet->buffer_position) = value;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        connection_2 = this->connection;
        ((Display *)((s32)this + 0x3844))->receive_screen_message(connection_2, 0, packet);
        return;
    }
    if (*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2044) + 0x12f53d) != 0) {
        connection = this->connection;
        ((Display *)((s32)this + 0x132ea5))->receive_screen_message(connection, 0, packet);
        return;
    }
    s32 buffer_start_2 = packet->buffer_start;
    early_1 = this->packet_command_count;
    if (this->connection->send_packet(buffer_start_2, early_1, sender) == 0) REPORT_ERROR(scrman_source_2, 2817);
}

// fn_00801960 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_state(s16, s16);  // fn_00801960
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_control_state(s16 control, s16 state)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        *(s32 *)(self + 0x3802) = 0;
        s32 packet_2 = self + 0x37fe;
        ((Net_ *)self)->packet.w133(8);
        ((Net_ *)self)->packet.w134(control);
        ((Net_ *)self)->packet.w133(7);
        ((Net_ *)self)->packet.w139(state);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); s32 row = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2852);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_00801c70 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_text(s16, s32);  // fn_00801c70
};

struct Row { u8 size[768]; };
void T::send_control_text(s16 control, s32 value)
{
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        *(s32 *)(((s32)this) + 0x3802) = 0;
        ((Packet *)(((s32)this) + 0x37fe))->w133(8);
        ((Packet *)(((s32)this) + 0x37fe))->w134(control);
        ((Packet *)(((s32)this) + 0x37fe))->w133(8);
        s16 length = strlen((s8 *)value) + 1;
        ((Packet *)(((s32)this) + 0x37fe))->w134(length);
        s32 value_2 = length;
        ((Packet *)(((s32)this) + 0x37fe))->put((const void *)value, value_2);
        ;
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)] + 2004); s32 row = (s32)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)];
        if (sender == 0) {
            ((T *)(((s32)this) + 0x3844))->receive_screen_message(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(((s32)this) + 0x132ea5))->receive_screen_message(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        s32 n = *(s32 *)(((s32)this) + 0x3802); s32 p = *(s32 *)(((s32)this) + 0x37fe); s32 sent = ((T *)*(s32 *)(((s32)this) + 0x3840))->send_packet(p, n, sender);
        if (sent == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2887);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_00801fc0 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_dword(s16, s32);  // fn_00801fc0
};

#pragma pack(push, 1)
struct Row { u8 size[768]; };
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_control_dword(s16 control, s32 value)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        *(s32 *)(self + 0x3802) = 0; s32 packet_2 = self + 0x37fe;
        ((Net_ *)self)->packet.w133(8);
        ((Net_ *)self)->packet.w134(control);
        ((Net_ *)self)->packet.w133(9);
        ((Net_ *)self)->packet.w136(value);
        s16 sender = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); s32 row = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        ;
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2922);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_008022d0 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_value(s16, s32);  // fn_008022d0
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_control_value(s16 control, s32 value)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        *(s32 *)(self + 0x3802) = 0;
        s32 packet_2 = self + 0x37fe;
        ((Net_ *)self)->packet.w133(8);
        ((Net_ *)self)->packet.w134(control);
        ((Net_ *)self)->packet.w133(10);
        ((Net_ *)self)->packet.w137(value);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); s32 row = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2957);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_008025e0 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 sound_manager[];  // g_00dd7eec
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void create_progress_bar(s32, s8, s32, s32);  // fn_008025e0
    s32 play_sound_file(s8, s32, s32);  // fn_0084cbc0
    void set_sound_volume(s8, s32);  // fn_0084ccc0
};

void T::create_progress_bar(s32 out_slot, s8 kind, s32 title, s32 flags)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 slots[2];
    *(s8 *)out_slot = -1;
    if (*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004) == 0) {
        if (*(s32 *)sound_manager != 0) {
            slots[1] = ((T *)*(s32 *)sound_manager)->play_sound_file(kind, title, flags);
            *(s8 *)out_slot = slots[1];
            ((T *)*(s32 *)sound_manager)->set_sound_volume(slots[1], 100);
            return;
        }
    } else {
        { u8 *at = (u8 *)(self + 0x3802); *(s32 *)at = 0; }
        ((Packet *)(self + 0x37fe))->w133(10);
        ((Packet *)(self + 0x37fe))->w137(out_slot);
        ((Packet *)(self + 0x37fe))->w133(kind);
        ((Packet *)(self + 0x37fe))->w133(flags);
        s16 len = strlen((s8 *)title) + 1;
        ((Packet *)(self + 0x37fe))->w134(len);
        ((Packet *)(self + 0x37fe))->put((const void *)title, len);
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)(self + 0x37fe);
        ;
        if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004)) == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_9, (s32)file_type_10);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_9, (s32)file_type_10, 2992);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}

// fn_008029f0 exact
u32 Scrman::get_progress_value(u32 argument)
{
    Scrman *self = this;
    SpaCup *receiver;
    if ((u8)argument == 0xffu) {
        return 0;
    }
    u32 index = (u32)(s32)(s16)self->current_seat;
    if (!*(u16 *)((u32)self + index * 768u + 0x7d4u)) {
        receiver = sound_manager;
        if (!receiver) {
            return 0;
        }
        return receiver->is_sound_playing(argument);
    }
    return self->progress_slots[index * 10u + (u32)(s32)(s8)argument];
}

// fn_00802a50 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 sound_manager[];  // g_00dd7eec
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void close_progress_bar(s32);  // fn_00802a50
    void release_all_sounds();  // fn_0084cb10
    void release_sound(s32);  // fn_0084cb70
};

#pragma pack(push, 1)
struct Slots { s32 slot[10]; };
struct Net_ {
    u8 pad[0x37fe];
    Packet packet;
    u8 gap[0x382a - 0x380a];
    s16 row;
    u8 gap2[0x26250a - 0x382c];
    Slots table[16];
};
#pragma pack(pop)
void T::close_progress_bar(s32 slot)
{
    s32 self = (s32)this;
    if (*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004) == 0) {
        if ((s8)slot == -1) {
            if (*(s32 *)sound_manager != 0) {
                ((T *)*(s32 *)sound_manager)->release_all_sounds();
            }
        } else if (*(s32 *)sound_manager != 0) {
            ((T *)*(s32 *)sound_manager)->release_sound(slot);
        }
    } else {
        ((Net_ *)self)->packet.n = 0;
        ((Net_ *)self)->packet.w133(11);
        ((Net_ *)self)->packet.w133(slot);
        s32 n = ((Net_ *)self)->packet.n; s32 p = (s32)((Net_ *)self)->packet.p; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004)) == 0) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source_2, 0, 0, (u32)file_name, (u32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 3043);
            s32 z24;
            z24 = (u32)error_title;
            show_message(z24, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
    if ((s8)slot == -1) {
        for (s8 i = 0; i < 10; i++) ((Net_ *)self)->table[((Net_ *)self)->row].slot[i] = 0;
    } else {
        ((Slots *)(self + 0x26250a))[*(s16 *)(self + 0x382a)].slot[(s8)slot] = 0;
    }
}

// fn_00802cb0 exact
u32 Scrman::claim_progress_slot(u32 selector, u32 destination)
{
    Scrman *self = this;
    u8 byte = (u8)selector;
    *(u8 *)destination = byte;
    if (byte != 0xff) {
        s32 row = self->current_seat;
        u32 index = (u32)(row * 10 + (s32)(s8)byte);
        self->progress_slots[index] = 1;
        return index;
    }
    return destination;
}

// fn_00802ce0 exact
u32 Scrman::release_progress_slot(u32 selector)
{
    Scrman *self = this;
    u32 row = (u32)(s32)self->current_seat;
    u32 column = (u32)(s32)(s8)selector;
    u32 index = row * 10u + column;
    self->progress_slots[index] = 0;
    return index;
}

// fn_00802d00 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, u16, s32);  // fn_00564080
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
    void send_refresh_packet(s32, s32);  // fn_00802d00
};

#define GAME_NETWORK
#include "classes.h"
struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net {
    u8 pad[0x37fe];
    Packet packet;
};
#pragma pack(pop)
void T::send_refresh_packet(s32 to_all_seats, s32 remote_only)
{
    s32 self = (s32)this;
    if (*(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + 0x12f53d) == 0) {
        *(s32 *)(self + 0x3802) = 0;
        Packet *packet = &((Net *)this)->packet;
        ;
        ((Net *)this)->packet.w133(9);
        if (to_all_seats != 0) {
            for (s32 i = 0; i < 16; i++) {
                if (((s16 *)(self + 0x380a))[i] > 0) {
                    s16 id = *(s16 *)((u8 *)&((Row *)self)[i] + 2004);
                    if (id == 0) {
                        if (remote_only == 0) {
                            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, (s32)packet);
                        }
                    } else {
                        s32 n = ((Net *)this)->packet.n; s32 p = (s32)packet->p;
                        if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, id) == 0) {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)scrman_source_2, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3136);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    }
                }
            }
        } else {
            s16 id = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004);
            if (id == 0) {
                if (remote_only == 0) {
                    ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, (s32)packet);
                }
            } else {
                s32 n = ((Net *)this)->packet.n; s32 p = (s32)packet->p;
                if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, id) == 0) {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)scrman_source_2, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3156);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            }
        }
    }
}

// fn_00802f80 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    void write_word(u16);  // fn_005601e0
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_message_packet(s32, s32, s32, s16);  // fn_00802f80
};

inline void put2(Packet *k, const void *s, u32 len) { memcpy((s32 *)(k->p + k->n), (s32 *)s, len); k->n += len; }
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_message_packet(s32 value, s32 first, s32 second, s16 seat)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 packet_2 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)packet_2)->w133(7);
    ((Packet *)packet_2)->w136(first);
    ((Packet *)packet_2)->w136(second);
    s16 length = strlen((s8 *)value) + 1;
    ((T *)packet_2)->write_word(length);
    s32 value_2 = length;
    ((Net_ *)self)->packet.put((const void *)value, value_2);
    ;
    if (seat != -1) {
        s16 sender = *(s16 *)(seat * 768 + self + 2004);
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        s32 n, p;
        if (*(s16 *)(self + seat * 2 + 0x380a) > 0 && (((((((n = *(s32 *)(self + 0x3802))))))), ((((((p = *(s32 *)packet_2)))))), ((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender)) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_5, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_5, (s32)file_type_6, 3188);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
    } else {
        s32 seat_row = self + 2004;
        s32 depth_slot = self + 0x380a;
        for (s32 seats_left = 16; seats_left != 0; seats_left--) {
            if (*(s16 *)depth_slot > 0) {
                s16 other_sender = *(s16 *)seat_row;
                if (other_sender == 0) {
                    ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
                } else {
                    s32 n2 = *(s32 *)(self + 0x3802); s32 value_3 = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(value_3, n2, other_sender) == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 3212);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    }
                }
            }
            depth_slot += 2;
            seat_row += 768;
        }
    }
}

// fn_00803320 exact
struct T {
    u32 get_list_first_line(s16);  // fn_00803320
};

u32 T::get_list_first_line(s16 list)
{
    s16 seat = ((Scrman *)this)->current_seat;
    if (*(s16 *)(seat * 768 + (s32)this + 2004) == 0) {
        s32 display = *(s32 *)(seat * 768 + (s32)this + 2044);
        if (list != -1) {
            return ((Area *)(list * 3057 + display + 4))->get_first_visible_line();
        }
        return 0;
    }
    if (list == *(s16 *)(seat * 768 + (s32)this + 2038)) {
        return *(s32 *)(seat * 768 + (s32)this + 2040);
    }
    return 0;
}

// fn_00803390 exact
struct T {
    void press_scrollbar_part(s32, s32);  // fn_005621f0
};

void Scrman::click_saved_spot(s32 first, s32 second)
{
    ((T *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->press_scrollbar_part(first, second);
}

// fn_008033c0 exact
u16 Scrman::count_all_pages()
{
    Scrman *self = this;
    u16 *cursor;
    u16 sum = 0;
    cursor = (u16 *)self->page_depths;
    u32 count = 16;
    do {
        sum = (u16)(sum + *cursor);
        cursor++;
        --count;
    } while (count != 0);
    return sum;
}

// fn_008033e0 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
    s32 go(Packet &k, s16 id) { return send_packet((s32)k.p, k.n, id); }
    void send_start_print_packet(s16);  // fn_008033e0
};

#pragma pack(push, 1)
struct Net { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
inline s32 go(T *net, Packet &k, s16 id) { return net->send_packet((s32)k.p, k.n, id); }
void T::send_start_print_packet(s16 value)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 packet_2 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)packet_2)->w133(23);
    ((Packet *)packet_2)->w134(value);
    s16 sender = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (sender == 0) {
        s32 network = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->receive_screen_message(network, 0, packet_2);
        return;
    }
    ;
    s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)scrman_source_2, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3280);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
}

// fn_008035b0 exact
void Scrman::send_free_print_lines_packet()
{
    Display *packet = (Display *)&this->packet_buffer;
    this->packet_command_count = 0;
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + packet->buffer_position) = 24;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet);
        return;
    }
    char *n = this->packet_command_count;
    s32 text = packet->buffer_start;
    s32 sent = this->connection->send_packet(text, n, sender);
    if (sent == 0) REPORT_ERROR(scrman_source_2, 3303);
}

// fn_00803710 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 version_text();  // fn_0090d130
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 receive_screen_message(s32, u16, s32);  // fn_00564080
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
    void send_caption_packet(s32);  // fn_00803710
};

void T::send_caption_packet(s32 caption)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (caption == 0) {
        caption = (u32)empty_text;
    }
    s32 packet = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)packet)->w133(25);
    s16 length = strlen((s8 *)caption) + 1;
    ((Packet *)packet)->w134(length);
    s32 value = length;
    ((Packet *)packet)->put((const void *)caption, value);
    ;
    s16 sender = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (sender == 0) {
        s32 network = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->receive_screen_message(network, 0, packet);
        return;
    }
    s32 n = *(s32 *)(self + 0x3802); s32 value_2 = *(s32 *)packet;
    s32 r = ((T *)*(s32 *)(self + 0x3840))->send_packet(value_2, n, sender);
    if (r == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)scrman_source_2, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3330);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ;
    }
    ;
}

// fn_00803930 exact
void Scrman::send_blank_print_line_packet()
{
    Display *packet = (Display *)&this->packet_buffer;
    this->packet_command_count = 0;
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + packet->buffer_position) = 26;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet);
        return;
    }
    char *n = this->packet_command_count;
    s32 text = packet->buffer_start;
    s32 sent = this->connection->send_packet(text, n, sender);
    if (sent == 0) REPORT_ERROR(scrman_source_2, 3353);
}

// fn_00803a90 exact
void Scrman::send_print_lines_packet()
{
    Display *packet = (Display *)&this->packet_buffer;
    this->packet_command_count = 0;
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + packet->buffer_position) = 22;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet);
        return;
    }
    char *n = this->packet_command_count;
    s32 text = packet->buffer_start;
    s32 sent = this->connection->send_packet(text, n, sender);
    if (sent == 0) REPORT_ERROR(scrman_source_2, 3376);
}

// fn_00803bf0 exact
void Scrman::send_print_dialog_packet()
{
    Display *packet = (Display *)&this->packet_buffer;
    this->packet_command_count = 0;
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->buffer_start + packet->buffer_position) = 21;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet);
        return;
    }
    char *n = this->packet_command_count;
    s32 text = packet->buffer_start;
    s32 sent = this->connection->send_packet(text, n, sender);
    if (sent == 0) REPORT_ERROR(scrman_source_2, 3399);
}

// fn_00803d50 exact
u16 Scrman::count_modal_pages()
{
    Scrman *self = this;
    u16 *cursor;
    u32 outer = 16;
    u16 sum = 0;
    cursor = (u16 *)((u32)self + 0x7e6u);
    do {
        u32 inner = 16;
        do {
            sum = (u16)(sum + *cursor);
            cursor += 24;
            --inner;
        } while (inner != 0);
        --outer;
    } while (outer != 0);
    return sum;
}

// fn_00803d80 plays
u32 Scrman::close_back_to_modal()
{
    s32 *page;
    s32 row = this->current_seat * 768 + (s32)this;
    if (*(s16 *)(row + 2022) > 0) {
        *(s32 *)(row + 2018) = *(s32 *)(row + 2014);
        s32 seat_offset = this->current_seat * 768;
        page = (s32 *)*(s32 *)(seat_offset + (s32)this + 2018);
        s32 slot = seat_offset + (s32)this + 2018;
        if (page != 0) {
            do {
                if (page[4] != 0 && page[3] == 0) {
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    return 0;
                }
                *(s32 *)slot = page[125];
                s32 seat_offset_2 = this->current_seat * 768;
                page = (s32 *)*(s32 *)(seat_offset_2 + (s32)this + 2018);
                slot = seat_offset_2 + (s32)this + 2018;
            } while (page != 0);
        }
    }
    s32 seat_row = this->current_seat * 768 + (s32)this;
    s32 current = *(s32 *)(seat_row + 2018);
    if (current != 0) {
        *(s32 *)(seat_row + 2018) = *(s32 *)(seat_row + 2010);
        s32 walker = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
        if (walker != 0) {
            do {
                s32 enter = *(s32 *)(walker + 12);
                if (enter != 0) {
                    ((void (*)())enter)();
                }
                *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 504);
                walker = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
            } while (walker != 0);
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = current;
        s32 leave = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
        if (leave != 0) {
            ((void (*)())leave)();
        }
        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->reset_screen(1);
        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = 0;
    }
    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 0;
    clear_page_history();
    return 1;
}

// fn_00803f30 exact
void Scrman::draw_title_bar(s16 colour, s16 text_colour, char *text)
{
    Scrman *self = this;
    Display *receiver;
    s32 index = (s32)self->current_seat;
    u32 offset = (u32)index * 3u << 8;
    receiver = (Display *)*(u32 *)((s32)&self->display + offset);
    receiver->draw_text_box(1u, 0x64u, 0xau, 0x316u, 0x46u, 0u, 0u, 0x30u, colour, 0u, 0xcu, 7u, text_colour, text, 0u, 0u, 0u, 0xffffffffu);
}

// fn_00803f80 exact

void Scrman::draw_heading(char *text, s32 value)
{
    ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(1, 100, 80, 790, 125, 0, 0, 2, 0, 0, 12, 6, yellow_colour, text, 0, 0, 0, -1);
}

// fn_00803fd0 exact
u32 Scrman::draw_label(s32 left, s32 top, s32 right, s32 bottom, s32 style, s16 colour, s32 font, s16 align, s16 text_colour, char *text, u32 value)
{
    return ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(1, left, top, right, bottom, 0, 0, style, colour, 0, font, align, text_colour, text, 0, 0, 0, -1);
}

// fn_00804030 exact
u32 Scrman::draw_button(s32 left, s32 top, s32 right, s32 bottom, s32 style, s16 colour, s32 align, s16 font, s16 text_colour, char *text, s32 action, s32 param_c)
{
    return ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(2, left, top, right, bottom, 0, 0, style, colour, colour, align, font, text_colour, text, 0, action, param_c, -1);
}
