#include "game.h"
struct T {
    s32 poll_input();  // fn_0055f620
    s16 receive_screen_message(s32, s32, s32);  // fn_00564080
    void disconnect_client(s32);  // fn_0077ac00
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
    s32 page;
    s32 page_slot;
    s32 left;
    char *text_entry;
    char **text_slot;
    s32 reply;
    char *callback;
    s16 widget_key;
    s32 value_2;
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
    self->field_7fc = (Display *)((s32)self + 0x132ea5);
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
        sender = (s32)&self->field_382e;
        if (((Tcpip *)self->connection)->receive_packet(self->packet_buffer, sender) != 0) {
            if (*(s8 *)display->field_0 == 0) {
                g_00dd6bf8 = 1;
            }
            if (((T *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->receive_screen_message((s32)self->connection, *(s16 *)sender, (s32)display) == -2 == (s32)left_button_down_2) {
                fn_00946ebb((u32)&frame.value);
            } else {
                break;
            }
        }
        pump_messages();
        if (((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->field_12f551 != (s32)left_button_down_2) {
            g_00dd6bf8 = (s32)left_button_down_2;
            widget = ((T *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->poll_input();
            if ((s16)widget != -1 && (s16)widget != (s16)last_widget) {
                callback = self->field_37ee;
                if (callback != left_button_down_2) {
                    widget_offset = (s16)widget * 396;
                    value_2 = *(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2044) + widget_offset + 0xba966);
                    widget_key = value_2;
                    if ((s16)value_2 == (s16)(s32)left_button_down_2) {
                        widget_key = self->field_26278e;
                    }
                    if (self->field_37f2 == widget_key) {
                        ((void (*)(s32))(s32)callback)(1);
                        while (1) {
                            reply = 0;
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->reset_screen(1);
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->field_12f53d = 1;
                            ((void (*)())*(s32 *)*(s32 *)(self->current_seat * 768 + (s32)self + 2018))();
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->field_12f53d = (s32)left_button_down_2;
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->field_12f4fa = (s32)left_button_down_2;
                            ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->draw_screen(-1, -1, -1, -1);
                            while (reply != -11) {
                                pump_messages();
                                reply = ((s32 (*)(s32))*(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2018) + 8))(((T *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->poll_input());
                                if (reply == -9) {
                                L29_l:;
                                    ;
                                    page_slot = self->current_seat * 768 + (s32)self;
                                    left = 60;
                                    page = *(s32 *)(page_slot + 2014);
                                    *(s32 *)(page_slot + 2018) = *(s32 *)(page + 500);
                                    *(s32 *)(self->current_seat * 768 + (s32)self + 2014) = *(s32 *)(self->current_seat * 768 + (s32)self + 2018);
                                    *(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2014) + 504) = (s32)left_button_down_2;
                                    text_slot = (char **)(page + 20);
                                    do {
                                        text_entry = *text_slot;
                                        if (text_entry != 0 && text_slot[1] != 0) {
                                            delete_object((s32)text_entry);
                                        }
                                        text_slot += 2;
                                        left--;
                                    } while (left != 0);
                                    delete_object(page);
                                    *(s16 *)(self->current_seat * 768 + (s32)self + 2024) -= 1;
                                    left_button_down_2 = 0;
                                    *(s32 *)(*(s32 *)(self->current_seat * 768 + (s32)self + 2044) + widget_offset + 0xba966) = self->field_37f6;
                                    goto L35_l;
                                }
                            }
                        }
                        goto L29_l;
                    }
                }
            L35_l:;
                ;
                if (self->field_3838 != left_button_down_2) {
                    draw_box(10, 550, 80, 590, 16, black_colour);
                    format_text(text_buffer, g_00a7de44);
                    draw_text_in_box(10, 550, 80, 590, 12, 1, yellow_colour, text_buffer, -1);
                    present_screen_area(10, 550, 80, 590);
                }
                if (((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->send_widget_update(self->connection, widget) == 0) {
                    goto L44_l;
                }
            }
            last_widget = widget;
        } else if (g_00dd6bf8 != (s32)left_button_down_2) {
            fn_00946ebb((u32)frame.text);
            last_time = frame.value;
            time_now = *(s32 *)frame.text;
            if (time_now > last_time + 30 || time_now < last_time) {
                ((Display *)*(s32 *)(self->current_seat * 768 + (s32)self + 2044))->send_screen_done(self->connection);
                fn_00946ebb((u32)&frame.value);
            }
        }
    }
    ((T *)self->connection)->disconnect_client(*(s16 *)sender);
L44_l:;
    ;
    packet = (Display *)&self->packet_buffer;
    self->field_3802 = left_button_down_2;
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
        *(s8 *)(buffer_position_4 + packet->field_0) = 19;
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
        *(s16 *)(buffer_position_3 + packet->field_0) = -1;
        packet->buffer_position += 2;
    }
    local_display = (Display *)((s32)self + 0x132ea5);
    ((T *)local_display)->receive_screen_message((s32)self->connection, (s32)left_button_down_2, (s32)packet);
    self->field_3802 = left_button_down_2;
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
        *(s8 *)(buffer_position_2 + packet->field_0) = 20;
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
        *(s16 *)(buffer_position + packet->field_0) = -1;
        packet->buffer_position += 2;
    }
    ((T *)local_display)->receive_screen_message((s32)self->connection, (s32)left_button_down_2, (s32)packet);
    self->field_7fc = (Display *)((s32)self + 0x3844);
}
