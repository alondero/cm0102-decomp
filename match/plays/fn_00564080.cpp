#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 send_screen(s32, s32, s32);  // fn_00562370
    s32 commit_text_value();  // fn_00567b00
    s32 read_byte(s32);  // fn_00567be0
    s32 print_text_lines(s32, s32, s32);  // fn_0084c830
    s32 set_sound_volume(s32, s32);  // fn_0084ccc0
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 Display::receive_screen_message(NewTransferRuleScreens *network, s32 player, Display *packet)
{
    u8 whole_frame[11000];
    s16 new_area_count;
    s8 value;
    char *text;
    s32 *pointer;
    SpaCup *sound_manager_2;
    SpaCup *sound_manager_3;
    SpaCup *sound_manager_4;
    SpaCup *sound_manager_5;
    s16 new_area_count_2;
    s32 whole_frame_2;
    s32 step;
    s32 result;
    s32 *pointer_2;
    s32 buffer_position;
    s32 *pointer_3;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 whole_frame_3;
    u32 buffer_position_2;
    GuiUtils *gui_utils;
    char *text_2;
    s32 buffer_position_3;
    u32 buffer_position_4;
    s32 buffer_position_5;
    u32 buffer_position_6;
    s32 buffer_position_7;
    u32 buffer_position_8;
    s32 buffer_position_9;
    u32 buffer_position_10;
    s32 buffer_position_11;
    s32 whole_frame_4;
    u32 buffer_position_12;
    s32 buffer_position_13;
    u32 buffer_position_14;
    s32 buffer_position_15;
    u32 buffer_position_16;
    s32 buffer_position_17;
    u32 buffer_position_18;
    s32 buffer_position_19;
    u32 buffer_position_20;
    s32 buffer_position_21;
    u32 buffer_position_22;
    s32 buffer_position_23;
    u32 buffer_position_24;
    s32 buffer_position_25;
    u32 buffer_position_26;
    s32 buffer_position_27;
    u32 buffer_position_28;
    s32 buffer_position_29;
    u32 buffer_position_30;
    s32 buffer_position_31;
    u32 buffer_position_32;
    s32 buffer_position_33;
    u32 buffer_position_34;
    s32 buffer_position_35;
    u32 buffer_position_36;
    s32 buffer_position_37;
    u32 buffer_position_38;
    s32 buffer_position_39;
    u32 buffer_position_40;
    s8 value_5;
    s32 buffer_position_41;
    u32 buffer_position_42;
    char *packet_cursor_2;
    s32 result_2;
    s16 new_widget_count;
    s32 value_6;
    s32 value_7;
    char *whole_frame_5;
    char *packet_cursor_3;
    s16 new_area_count_3;
    s32 value_8;
    char *packet_cursor_4;
    s32 buffer_position_43;
    s32 buffer_position_44;
    s32 buffer_position_45;
    s32 buffer_position_46;
    s32 buffer_position_47;
    s32 value_9;
    u32 buffer_position_48;
    packet->buffer_position = 0;
    if (packet->buffer_size < 1) {
        {
            {
                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[756], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1268]);
                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[756], (u32)*(u8 (*)[256])(s32)&whole_frame[1268], 143);
            }
        }
        show_message(error_title, message_text, 0);
        value = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
        left_button_down = 0;
    } else {
        value = *(s8 *)packet->field_0;
        packet->buffer_position = 1;
        *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = value;
    }
    u32 result_3 = value;
    switch ((s32)result_3) {
    case 0:
        reset_screen(1);
        remote_player = player;
        packet->read_word_2((u32)*(u8 (*)[8])(s32)&whole_frame[12]);
        value_9 = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[12];
        memcpy((s32 *)*(u8 (*)[260])(s32)&whole_frame[6644], (s32 *)(packet->field_0 + packet->buffer_position), value_9);
        buffer_position_47 = value_9 + packet->buffer_position;
        packet->buffer_position = buffer_position_47;
        buffer_position_48 = buffer_position_47 + 1;
        if (buffer_position_48 > packet->buffer_size) {
            {
                char file_type_2[256];
                {
                    char file_name_2[256];
                    split_path(scrman_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s8 whole_frame_6 = *(s8 *)(buffer_position_47 + packet->field_0);
            packet->buffer_position = buffer_position_48;
            *(s8 *)&whole_frame[6] = whole_frame_6;
        }
        buffer_position_46 = packet->buffer_position;
        if ((u32)(buffer_position_46 + 2) > packet->buffer_size) {
            {
                char file_type_3[256];
                {
                    char file_name_3[256];
                    split_path(scrman_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->new_area_count = *(s16 *)(buffer_position_46 + packet->field_0);
            packet->buffer_position += 2;
        }
        buffer_position_45 = packet->buffer_position;
        if ((u32)(buffer_position_45 + 2) > packet->buffer_size) {
            {
                char file_type_4[256];
                {
                    char file_name_4[256];
                    split_path(scrman_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->new_widget_count = *(s16 *)(buffer_position_45 + packet->field_0);
            packet->buffer_position += 2;
        }
        buffer_position_44 = packet->buffer_position;
        if ((u32)(buffer_position_44 + 1) > packet->buffer_size) {
            {
                char file_type_5[256];
                {
                    char file_name_5[256];
                    split_path(scrman_source, 0, 0, file_name_5, file_type_5);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->hotkey = *(s8 *)(buffer_position_44 + packet->field_0);
            packet->buffer_position++;
        }
        buffer_position_43 = packet->buffer_position;
        if ((u32)(buffer_position_43 + 2) > packet->buffer_size) {
            {
                char file_type_6[256];
                {
                    char file_name_6[256];
                    split_path(scrman_source, 0, 0, file_name_6, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->hotkey_result = *(s16 *)(buffer_position_43 + packet->field_0);
            packet->buffer_position += 2;
        }
        this->screen_colour = *(s8 *)&whole_frame[6];
        localise_data_path((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[6644], 1);
        screens.set_page_caption((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[6644]);
        if (this->is_local_only != 0) {
            send_reply_byte(network, player, 2);
            return 0xffff;
        }
        packet_cursor = 0;
        if (packet_length < 1) {
            {
                char file_type_7[256];
                {
                    char file_name_7[256];
                    split_path(scrman_source, 0, 0, file_name_7, file_type_7);
                    print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 133);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)*(s32 *)&network_packet = 5;
            packet_cursor++;
        }
        packet_cursor_4 = packet_cursor;
        if ((u32)(packet_cursor_4 + 1) > packet_length) {
            {
                char unused[256];
                {
                    char unused_2[256];
                    {
                        char file_name[256];
                        char file_type[256];
                        split_path(scrman_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 133);
                        result_2 = show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return 0xffff;
                }
            }
        }
        *(s8 *)((s32)packet_cursor_4 + *(s32 *)&network_packet) = 0;
        packet_cursor++;
        return 0xffff;
    case 2:
        if (this->field_12f555 == 0) {
            remote_player = player;
            *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = 0;
            if (this->new_area_count > 0) {
                do {
                    s32 buffer_position_49 = packet->buffer_position;
                    u32 buffer_position_50 = buffer_position_49 + 2;
                    if (buffer_position_50 > packet->buffer_size) {
                        {
                            char file_type_8[256];
                            {
                                char file_name_8[256];
                                split_path(scrman_source, 0, 0, file_name_8, file_type_8);
                                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_7 = *(s16 *)(buffer_position_49 + packet->field_0);
                        packet->buffer_position = buffer_position_50;
                        *(s32 *)&whole_frame[24] = (u16)whole_frame_7;
                    }
                    s32 buffer_position_51 = packet->buffer_position;
                    u32 buffer_position_52 = buffer_position_51 + 2;
                    if (buffer_position_52 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4596], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3572]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[4596], (u32)*(u8 (*)[256])(s32)&whole_frame[3572], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_8 = *(s16 *)(buffer_position_51 + packet->field_0);
                        packet->buffer_position = buffer_position_52;
                        *(s32 *)&whole_frame[32] = (u16)whole_frame_8;
                    }
                    s32 buffer_position_53 = packet->buffer_position;
                    u32 buffer_position_54 = buffer_position_53 + 2;
                    if (buffer_position_54 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[6132], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5108]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[6132], (u32)*(u8 (*)[256])(s32)&whole_frame[5108], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_9 = *(s16 *)(buffer_position_53 + packet->field_0);
                        packet->buffer_position = buffer_position_54;
                        *(s32 *)&whole_frame[40] = (u16)whole_frame_9;
                    }
                    s32 buffer_position_55 = packet->buffer_position;
                    u32 buffer_position_56 = buffer_position_55 + 2;
                    if (buffer_position_56 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5620], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[6388]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[5620], (u32)*(u8 (*)[256])(s32)&whole_frame[6388], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_10 = *(s16 *)(buffer_position_55 + packet->field_0);
                        packet->buffer_position = buffer_position_56;
                        *(s32 *)&whole_frame[28] = (u16)whole_frame_10;
                    }
                    s32 buffer_position_57 = packet->buffer_position;
                    u32 buffer_position_58 = buffer_position_57 + 1;
                    if (buffer_position_58 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4852], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2804]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[4852], (u32)*(u8 (*)[256])(s32)&whole_frame[2804], 148);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 value_10 = *(s8 *)(buffer_position_57 + packet->field_0);
                        packet->buffer_position = buffer_position_58;
                        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) = value_10;
                    }
                    s32 buffer_position_59 = packet->buffer_position;
                    u32 buffer_position_60 = buffer_position_59 + 1;
                    if (buffer_position_60 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5876], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3316]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[5876], (u32)*(u8 (*)[256])(s32)&whole_frame[3316], 143);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 whole_frame_11 = *(s8 *)(buffer_position_59 + packet->field_0);
                        packet->buffer_position = buffer_position_60;
                        *(s8 *)&whole_frame[6] = whole_frame_11;
                    }
                    if (*(s8 *)&whole_frame[6] != 0) {
                        packet->read_word_2((u32)*(u8 (*)[8])(s32)&whole_frame[12]);
                        s32 value_11 = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[12];
                        memcpy((s32 *)*(u8 (*)[32])(s32)&whole_frame[692], (s32 *)(packet->buffer_position + packet->field_0), value_11);
                        packet->buffer_position = value_11 + packet->buffer_position;
                    } else {
                        memset((s32 *)*(u8 (*)[32])(s32)&whole_frame[692], 1, (u8)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4));
                    }
                    s32 buffer_position_61 = packet->buffer_position;
                    u32 buffer_position_62 = buffer_position_61 + 1;
                    if (buffer_position_62 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5364], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3828]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[5364], (u32)*(u8 (*)[256])(s32)&whole_frame[3828], 148);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 value_12 = *(s8 *)(buffer_position_61 + packet->field_0);
                        packet->buffer_position = buffer_position_62;
                        *(s8 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4) = value_12;
                    }
                    s32 buffer_position_63 = packet->buffer_position;
                    u32 buffer_position_64 = buffer_position_63 + 1;
                    if (buffer_position_64 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2292], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4340]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[2292], (u32)*(u8 (*)[256])(s32)&whole_frame[4340], 143);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 whole_frame_12 = *(s8 *)(buffer_position_63 + packet->field_0);
                        packet->buffer_position = buffer_position_64;
                        *(s8 *)&whole_frame[6] = whole_frame_12;
                    }
                    if (*(s8 *)&whole_frame[6] != 0) {
                        packet->read_word_2((u32)&whole_frame[54]);
                        s32 whole_frame_13 = *(s16 *)&whole_frame[54];
                        memcpy((s32 *)*(u8 (*)[32])(s32)&whole_frame[724], (s32 *)(packet->buffer_position + packet->field_0), whole_frame_13);
                        packet->buffer_position = whole_frame_13 + packet->buffer_position;
                    } else {
                        memset((s32 *)*(u8 (*)[32])(s32)&whole_frame[724], 1, (u8)*(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4));
                    }
                    s32 buffer_position_65 = packet->buffer_position;
                    u32 buffer_position_66 = buffer_position_65 + 4;
                    if (buffer_position_66 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3060], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2548]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[3060], (u32)*(u8 (*)[256])(s32)&whole_frame[2548], 151);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s32 whole_frame_14 = *(s32 *)(buffer_position_65 + packet->field_0);
                        packet->buffer_position = buffer_position_66;
                        *(s32 *)&whole_frame[36] = whole_frame_14;
                    }
                    s32 buffer_position_67 = packet->buffer_position;
                    u32 buffer_position_68 = buffer_position_67 + 2;
                    if (buffer_position_68 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4084], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2036]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[4084], (u32)*(u8 (*)[256])(s32)&whole_frame[2036], 149);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_15 = *(s16 *)(buffer_position_67 + packet->field_0);
                        packet->buffer_position = buffer_position_68;
                        *(s32 *)&whole_frame[20] = (u16)whole_frame_15;
                    }
                    s32 buffer_position_69 = packet->buffer_position;
                    u32 buffer_position_70 = buffer_position_69 + 2;
                    if (buffer_position_70 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1780], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1524]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[1780], (u32)*(u8 (*)[256])(s32)&whole_frame[1524], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 value_13 = *(s16 *)(buffer_position_69 + packet->field_0);
                        packet->buffer_position = buffer_position_70;
                        *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = value_13;
                    }
                    s32 value_14 = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8);
                    ((Area *)((s16)value_14 * 3057 + (s32)this + 4))->free_saved_images();
                    *(s32 *)&whole_frame[64] = ((T *)this)->draw_text(*(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4), (u32)*(u8 (*)[32])(s32)&whole_frame[692], *(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4), (u32)*(u8 (*)[32])(s32)&whole_frame[724], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4));
                    ((ArgPrm *)((s16)*(s32 *)&whole_frame[64] * 3057 + (s32)this + 4))->pick_colour_index(this->screen_colour);
                    value_8 = value_14 + 1;
                    new_area_count_3 = this->new_area_count;
                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = value_8;
                } while ((s16)value_8 < new_area_count_3);
            }
            if (this->is_local_only != 0) {
                send_reply_byte(network, player, 1);
                return 0xffff;
            }
            packet_cursor = 0;
            if (packet_length < 1) {
                {
                    char file_name_9[256];
                    {
                        char file_type_9[256];
                        split_path(scrman_source, 0, 0, file_name_9, file_type_9);
                        print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 133);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                *(s8 *)*(s32 *)&network_packet = 5;
                packet_cursor++;
            }
            packet_cursor_3 = packet_cursor;
            if ((u32)(packet_cursor_3 + 1) > packet_length) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        {
                            char file_name_21[256];
                            char file_type_22[256];
                            split_path(scrman_source, 0, 0, file_name_21, file_type_22);
                            print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 133);
                            result_2 = show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        return 0xffff;
                    }
                }
            }
            *(s8 *)((s32)packet_cursor_3 + *(s32 *)&network_packet) = 2;
            packet_cursor++;
            return 0xffff;
        }
        return 0xffff;
    case 1:
        if (this->field_12f555 == 0) {
            remote_player = player;
            *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = 0;
            if (this->new_widget_count > 0) {
                do {
                    s32 buffer_position_71 = packet->buffer_position;
                    u32 buffer_position_72 = buffer_position_71 + 4;
                    if (buffer_position_72 > packet->buffer_size) {
                        {
                            char file_name_10[256];
                            {
                                char file_type_10[256];
                                split_path(scrman_source, 0, 0, file_name_10, file_type_10);
                                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 151);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s32 whole_frame_16 = *(s32 *)(buffer_position_71 + packet->field_0);
                        packet->buffer_position = buffer_position_72;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] = whole_frame_16;
                    }
                    s32 value_15 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x100000;
                    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = value_15;
                    if (value_15 != 0) {
                        s32 value_16 = *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) * 396;
                        ((Guio *)(value_16 + shared_buffer))->get_widget_properties((u32)*(u8 (*)[6])(s32)&whole_frame[48], (u32)&whole_frame[116], (u32)&whole_frame[124], (u32)&whole_frame[156], (u32)&whole_frame[132], (u32)&whole_frame[148], (u32)&whole_frame[140], (u32)&whole_frame[36], (u32)&whole_frame[20], (u32)&whole_frame[80], (u32)&whole_frame[60], (u32)&whole_frame[114], (u32)&whole_frame[76], (u32)&whole_frame[128], (u32)&whole_frame[120], (u32)&whole_frame[72], (u32)&whole_frame[68], (u32)&whole_frame[64], (u32)&whole_frame[160]);
                        whole_frame_5 = (char *)*(s32 *)&whole_frame[128];
                        *(s32 *)&whole_frame[24] = *(s32 *)&whole_frame[116];
                        *(s32 *)&whole_frame[32] = *(s32 *)&whole_frame[124];
                        *(s32 *)&whole_frame[40] = *(s32 *)&whole_frame[156];
                        *(s32 *)&whole_frame[28] = *(s32 *)&whole_frame[132];
                        *(s8 *)&whole_frame[7] = *(s8 *)&whole_frame[148];
                        *(s32 *)*(u8 (*)[7])(s32)&whole_frame[84] = *(s32 *)&whole_frame[140];
                        s32 shared_buffer_2 = shared_buffer;
                        *(s8 *)&whole_frame[5] = *(s8 *)&whole_frame[114];
                        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[92] = *(s32 *)&whole_frame[120];
                        *(s32 *)&whole_frame[56] = *(s32 *)(value_16 + shared_buffer_2 + 88);
                        if (whole_frame_5 != 0) {
                            strcpy((char *)(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012], whole_frame_5);
                        } else {
                            *(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012] = 0;
                        }
                    }
                    s32 value_17 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                    if (((Bits0_1 *)*(u8 (*)[8])(s32)&whole_frame[12])->field != 0) {
                        s32 buffer_position_73 = packet->buffer_position;
                        u32 buffer_position_74 = buffer_position_73 + 4;
                        if (buffer_position_74 > packet->buffer_size) {
                            {
                                char file_name_11[256];
                                {
                                    char file_type_11[256];
                                    split_path(scrman_source, 0, 0, file_name_11, file_type_11);
                                    print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 151);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s32 whole_frame_17 = *(s32 *)(buffer_position_73 + packet->field_0);
                            packet->buffer_position = buffer_position_74;
                            *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = whole_frame_17;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 2) != 0) {
                        s32 buffer_position_75 = packet->buffer_position;
                        u32 buffer_position_76 = buffer_position_75 + 4;
                        if (buffer_position_76 > packet->buffer_size) {
                            {
                                char file_name_12[256];
                                {
                                    char file_type_12[256];
                                    split_path(scrman_source, 0, 0, file_name_12, file_type_12);
                                    print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 151);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s32 whole_frame_18 = *(s32 *)(buffer_position_75 + packet->field_0);
                            packet->buffer_position = buffer_position_76;
                            *(s32 *)&whole_frame[36] = whole_frame_18;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[36] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 4) != 0) {
                        s32 buffer_position_77 = packet->buffer_position;
                        u32 buffer_position_78 = buffer_position_77 + 4;
                        if (buffer_position_78 > packet->buffer_size) {
                            {
                                char file_type_13[256];
                                {
                                    char file_name_13[256];
                                    split_path(scrman_source, 0, 0, file_name_13, file_type_13);
                                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_13, 147);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s32 whole_frame_19 = *(s32 *)(buffer_position_77 + packet->field_0);
                            packet->buffer_position = buffer_position_78;
                            *(s32 *)&whole_frame[56] = whole_frame_19;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[56] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 8) != 0) {
                        s32 buffer_position_79 = packet->buffer_position;
                        u32 buffer_position_80 = buffer_position_79 + 2;
                        if (buffer_position_80 > packet->buffer_size) {
                            {
                                char file_name_14[256];
                                {
                                    char file_type_14[256];
                                    split_path(scrman_source, 0, 0, file_name_14, file_type_14);
                                    print_to_text(message_text, error_format, version_text(), file_name_14, file_type_14, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_20 = *(s16 *)(buffer_position_79 + packet->field_0);
                            packet->buffer_position = buffer_position_80;
                            *(s16 *)&whole_frame[24] = whole_frame_20;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[24] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 16) != 0) {
                        s32 buffer_position_81 = packet->buffer_position;
                        u32 buffer_position_82 = buffer_position_81 + 2;
                        if (buffer_position_82 > packet->buffer_size) {
                            {
                                char file_name_15[256];
                                {
                                    char file_type_15[256];
                                    split_path(scrman_source, 0, 0, file_name_15, file_type_15);
                                    print_to_text(message_text, error_format, version_text(), file_name_15, file_type_15, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_21 = *(s16 *)(buffer_position_81 + packet->field_0);
                            packet->buffer_position = buffer_position_82;
                            *(s16 *)&whole_frame[32] = whole_frame_21;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[32] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 32) != 0) {
                        s32 buffer_position_83 = packet->buffer_position;
                        u32 buffer_position_84 = buffer_position_83 + 2;
                        if (buffer_position_84 > packet->buffer_size) {
                            {
                                char file_name_16[256];
                                {
                                    char file_type_16[256];
                                    split_path(scrman_source, 0, 0, file_name_16, file_type_16);
                                    print_to_text(message_text, error_format, version_text(), file_name_16, file_type_16, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_22 = *(s16 *)(buffer_position_83 + packet->field_0);
                            packet->buffer_position = buffer_position_84;
                            *(s16 *)&whole_frame[40] = whole_frame_22;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[40] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 64) != 0) {
                        s32 buffer_position_85 = packet->buffer_position;
                        u32 buffer_position_86 = buffer_position_85 + 2;
                        if (buffer_position_86 > packet->buffer_size) {
                            {
                                char file_type_17[256];
                                {
                                    char file_name_17[256];
                                    split_path(scrman_source, 0, 0, file_name_17, file_type_17);
                                    print_to_text(message_text, error_format, version_text(), file_name_17, file_type_17, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_23 = *(s16 *)(buffer_position_85 + packet->field_0);
                            packet->buffer_position = buffer_position_86;
                            *(s16 *)&whole_frame[28] = whole_frame_23;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[28] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 128) != 0) {
                        s32 buffer_position_87 = packet->buffer_position;
                        u32 buffer_position_88 = buffer_position_87 + 1;
                        if (buffer_position_88 > packet->buffer_size) {
                            {
                                char file_name_18[256];
                                {
                                    char file_type_18[256];
                                    split_path(scrman_source, 0, 0, file_name_18, file_type_18);
                                    print_to_text(message_text, error_format, version_text(), file_name_18, file_type_18, 143);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s8 whole_frame_24 = *(s8 *)(buffer_position_87 + packet->field_0);
                            packet->buffer_position = buffer_position_88;
                            *(s8 *)&whole_frame[7] = whole_frame_24;
                        }
                    } else if (value_17 == 0) {
                        *(s8 *)&whole_frame[7] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 256) != 0) {
                        s32 buffer_position_89 = packet->buffer_position;
                        u32 buffer_position_90 = buffer_position_89 + 2;
                        if (buffer_position_90 > packet->buffer_size) {
                            {
                                char file_name_19[256];
                                {
                                    char file_type_19[256];
                                    split_path(scrman_source, 0, 0, file_name_19, file_type_19);
                                    print_to_text(message_text, error_format, version_text(), file_name_19, file_type_19, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_25 = *(s16 *)(buffer_position_89 + packet->field_0);
                            packet->buffer_position = buffer_position_90;
                            *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84] = whole_frame_25;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)*(u8 (*)[7])(s32)&whole_frame[84] = 0;
                    }
                    s32 value_18 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 512;
                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) = value_18;
                    if (value_18 != 0) {
                        s32 buffer_position_91 = packet->buffer_position;
                        u32 buffer_position_92 = buffer_position_91 + 2;
                        if (buffer_position_92 > packet->buffer_size) {
                            {
                                char file_type_20[256];
                                {
                                    char file_name_20[256];
                                    split_path(scrman_source, 0, 0, file_name_20, file_type_20);
                                    print_to_text(message_text, error_format, version_text(), file_name_20, file_type_20, 149);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_26 = *(s16 *)(buffer_position_91 + packet->field_0);
                            packet->buffer_position = buffer_position_92;
                            *(s16 *)&whole_frame[20] = whole_frame_26;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[20] = 0;
                    }
                    s32 value_19 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 1024;
                    *(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4) = value_19;
                    if (value_19 != 0) {
                        s32 buffer_position_93 = packet->buffer_position;
                        u32 buffer_position_94 = buffer_position_93 + 2;
                        if (buffer_position_94 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 149);
                        } else {
                            s16 whole_frame_27 = *(s16 *)(buffer_position_93 + packet->field_0);
                            packet->buffer_position = buffer_position_94;
                            *(s16 *)&whole_frame[80] = whole_frame_27;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[80] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 2048) != 0) {
                        s32 buffer_position_95 = packet->buffer_position;
                        u32 buffer_position_96 = buffer_position_95 + 4;
                        if (buffer_position_96 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 151);
                        } else {
                            s32 whole_frame_28 = *(s32 *)(buffer_position_95 + packet->field_0);
                            packet->buffer_position = buffer_position_96;
                            *(s32 *)&whole_frame[60] = whole_frame_28;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[60] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x1000) != 0) {
                        s32 buffer_position_97 = packet->buffer_position;
                        u32 buffer_position_98 = buffer_position_97 + 1;
                        if (buffer_position_98 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 143);
                        } else {
                            s8 whole_frame_29 = *(s8 *)(buffer_position_97 + packet->field_0);
                            packet->buffer_position = buffer_position_98;
                            *(s8 *)&whole_frame[5] = whole_frame_29;
                        }
                    } else if (value_17 == 0) {
                        *(s8 *)&whole_frame[5] = 0;
                    }
                    s32 value_20 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x2000;
                    if (value_20 != 0) {
                        s32 buffer_position_99 = packet->buffer_position;
                        u32 buffer_position_100 = buffer_position_99 + 2;
                        if (buffer_position_100 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 149);
                        } else {
                            s16 whole_frame_30 = *(s16 *)(buffer_position_99 + packet->field_0);
                            packet->buffer_position = buffer_position_100;
                            *(s16 *)&whole_frame[76] = whole_frame_30;
                        }
                    } else if (value_17 == 0) {
                        *(s32 *)&whole_frame[76] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x4000) != 0) {
                        packet->read_word_2((u32)&whole_frame[54]);
                        s32 whole_frame_31 = *(s16 *)&whole_frame[54];
                        memcpy((s32 *)*(u8 (*)[256])(s32)&whole_frame[1012], (s32 *)(packet->buffer_position + packet->field_0), whole_frame_31);
                        packet->buffer_position = whole_frame_31 + packet->buffer_position;
                        if ((*(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] & 1024) != 0) {
                            localise_data_path((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], 1);
                        }
                    } else if (value_17 == 0) {
                        *(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x8000) != 0) {
                        s32 buffer_position_101 = packet->buffer_position;
                        u32 buffer_position_102 = buffer_position_101 + 2;
                        if (buffer_position_102 > packet->buffer_size) {
                            {
                                char file_name_53[256];
                                char file_type_54[256];
                                split_path(scrman_source, 0, 0, file_name_53, file_type_54);
                                print_to_text(message_text, error_format, version_text(), file_name_53, file_type_54, 144);
                                show_message(error_title, message_text, 0);
                                value_7 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                                left_button_down = 0;
                            }
                        } else {
                            value_7 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                            s16 whole_frame_32 = *(s16 *)(buffer_position_101 + packet->field_0);
                            packet->buffer_position = buffer_position_102;
                            *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92] = whole_frame_32;
                        }
                    } else {
                        value_7 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                        if (value_7 == 0) {
                            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[92] = 0;
                        }
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x10000) != 0) {
                        s32 buffer_position_103 = packet->buffer_position;
                        u32 buffer_position_104 = buffer_position_103 + 4;
                        if (buffer_position_104 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 146);
                        } else {
                            s32 whole_frame_33 = *(s32 *)(buffer_position_103 + packet->field_0);
                            packet->buffer_position = buffer_position_104;
                            *(s32 *)&whole_frame[72] = whole_frame_33;
                        }
                    } else if (value_7 == 0) {
                        *(s32 *)&whole_frame[72] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x20000) != 0) {
                        s32 buffer_position_105 = packet->buffer_position;
                        u32 buffer_position_106 = buffer_position_105 + 4;
                        if (buffer_position_106 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 147);
                        } else {
                            s32 whole_frame_34 = *(s32 *)(buffer_position_105 + packet->field_0);
                            packet->buffer_position = buffer_position_106;
                            *(s32 *)&whole_frame[68] = whole_frame_34;
                        }
                    } else if (value_7 == 0) {
                        *(s32 *)&whole_frame[68] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x40000) != 0) {
                        s32 buffer_position_107 = packet->buffer_position;
                        u32 buffer_position_108 = buffer_position_107 + 2;
                        if (buffer_position_108 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 144);
                        } else {
                            s16 whole_frame_35 = *(s16 *)(buffer_position_107 + packet->field_0);
                            packet->buffer_position = buffer_position_108;
                            *(s16 *)&whole_frame[64] = whole_frame_35;
                        }
                    } else if (value_7 == 0) {
                        *(s32 *)&whole_frame[64] = 0;
                    }
                    s32 value_21 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x80000;
                    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = value_21;
                    if (value_21 != 0) {
                        s32 buffer_position_109 = packet->buffer_position;
                        u32 buffer_position_110 = buffer_position_109 + 2;
                        if (buffer_position_110 > packet->buffer_size) {
                            {
                                {
                                    split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[180], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[436]);
                                    print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[180], (u32)*(u8 (*)[256])(s32)&whole_frame[436], 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_36 = *(s16 *)(buffer_position_109 + packet->field_0);
                            packet->buffer_position = buffer_position_110;
                            *(s16 *)&whole_frame[8] = whole_frame_36;
                        }
                        s32 value_22 = *(s16 *)&whole_frame[8] * 396 + (s32)this;
                        s32 value_23 = value_22;
                        *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = *(s32 *)(value_22 + 0xba96a);
                        *(s32 *)&whole_frame[36] = *(s32 *)(value_23 + 0xba996);
                        *(s16 *)&whole_frame[20] = *(s16 *)(value_23 + 0xba9d0);
                        *(s16 *)&whole_frame[80] = *(s16 *)(value_23 + 0xba9d2);
                        *(s32 *)&whole_frame[60] = *(s32 *)(value_23 + 0xba99a);
                        *(s8 *)&whole_frame[5] = *(s8 *)(value_23 + 0xba9d4);
                        *(s16 *)&whole_frame[76] = *(s16 *)(value_23 + 0xba9d6);
                    }
                    s16 result_4 = draw_text_box(*(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], *(s32 *)&whole_frame[64]);
                    if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 0) {
                        if (*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) != 0) {
                            ((HallOfFame *)((s32)this + result_4 * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 1);
                        }
                        if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 0) {
                            if (*(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4) != 0) {
                                ((HallOfFame *)((s32)this + result_4 * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 2);
                            }
                            if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 0 && value_20 != 0) {
                                ((HallOfFame *)((s32)this + result_4 * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 4);
                            }
                        }
                    }
                    s32 value_24 = (s32)this + result_4 * 396;
                    *(s32 *)(value_24 + 0xba9b2) = 0;
                    *(s32 *)(value_24 + 0xba9b6) = *(s32 *)&whole_frame[56];
                    value_6 = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) + 1;
                    new_widget_count = this->new_widget_count;
                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = value_6;
                } while ((s16)value_6 < new_widget_count);
            }
            *(s16 *)(shared_buffer + 0x74040) = this->widget_count;
            memcpy((s32 *)shared_buffer, (s32 *)((s32)this + 0xba95e), this->widget_count * 396);
            if (this->is_local_only != 0) {
                send_reply_byte(network, player, 3);
                return 0xffff;
            }
            packet_cursor = 0;
            if (packet_length < 1) {
                {
                    char file_type_21[256];
                    {
                        char file_name_22[256];
                        split_path(scrman_source, 0, 0, file_name_22, file_type_21);
                        print_to_text(message_text, error_format, version_text(), file_name_22, file_type_21, 133);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                *(s8 *)*(s32 *)&network_packet = 5;
                packet_cursor++;
            }
            packet_cursor_2 = packet_cursor;
            if ((u32)(packet_cursor_2 + 1) > packet_length) {
                {
                    char unused_5[256];
                    {
                        char unused_6[256];
                        {
                            char file_name_65[256];
                            char file_type_66[256];
                            split_path(scrman_source, 0, 0, file_name_65, file_type_66);
                            print_to_text(message_text, error_format, version_text(), file_name_65, file_type_66, 133);
                            result_2 = show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        return 0xffff;
                    }
                }
            }
            *(s8 *)((s32)packet_cursor_2 + *(s32 *)&network_packet) = 1;
            packet_cursor++;
            return 0xffff;
        }
        return 0xffff;
    case 3:
        if (this->field_12f555 == 0) {
            this->field_12f551 = 1;
            draw_screen(-1, -1, -1, -1);
            return 0xffff;
        }
        return 0xffff;
    case 4:
        return 0xfffe;
    case 5:
        buffer_position_41 = packet->buffer_position;
        buffer_position_42 = buffer_position_41 + 1;
        if (buffer_position_42 > packet->buffer_size) {
            {
                char unused_7[256];
                {
                    char unused_8[256];
                    REPORT_ERROR(scrman_source, 143);
                    ((T *)this)->send_screen((s32)network, player, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4));
                    return 0xffff;
                }
            }
        }
        value_5 = *(s8 *)(buffer_position_41 + packet->field_0);
        packet->buffer_position = buffer_position_42;
        *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = value_5;
        ((T *)this)->send_screen((s32)network, player, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4));
        return 0xffff;
    case 6:
        buffer_position_39 = packet->buffer_position;
        buffer_position_40 = buffer_position_39 + 2;
        if (buffer_position_40 > packet->buffer_size) {
            {
                char file_type_23[256];
                {
                    char file_name_23[256];
                    split_path(scrman_source, 0, 0, file_name_23, file_type_23);
                    print_to_text(message_text, error_format, version_text(), file_name_23, file_type_23, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 value_25 = *(s16 *)(buffer_position_39 + packet->field_0);
            packet->buffer_position = buffer_position_40;
            *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = value_25;
        }
        buffer_position_37 = packet->buffer_position;
        buffer_position_38 = buffer_position_37 + 4;
        if (buffer_position_38 > packet->buffer_size) {
            {
                char file_type_24[256];
                {
                    char file_name_24[256];
                    split_path(scrman_source, 0, 0, file_name_24, file_type_24);
                    print_to_text(message_text, error_format, version_text(), file_name_24, file_type_24, 151);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_37 = *(s32 *)(buffer_position_37 + packet->field_0);
            packet->buffer_position = buffer_position_38;
            *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = whole_frame_37;
        }
        buffer_position_35 = packet->buffer_position;
        buffer_position_36 = buffer_position_35 + 2;
        if (buffer_position_36 > packet->buffer_size) {
            {
                char file_type_25[256];
                {
                    char file_name_25[256];
                    split_path(scrman_source, 0, 0, file_name_25, file_type_25);
                    print_to_text(message_text, error_format, version_text(), file_name_25, file_type_25, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_38 = *(s16 *)(buffer_position_35 + packet->field_0);
            packet->buffer_position = buffer_position_36;
            *(s32 *)&whole_frame[24] = (u16)whole_frame_38;
        }
        buffer_position_33 = packet->buffer_position;
        buffer_position_34 = buffer_position_33 + 2;
        if (buffer_position_34 > packet->buffer_size) {
            {
                char file_type_26[256];
                {
                    char file_name_26[256];
                    split_path(scrman_source, 0, 0, file_name_26, file_type_26);
                    print_to_text(message_text, error_format, version_text(), file_name_26, file_type_26, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_39 = *(s16 *)(buffer_position_33 + packet->field_0);
            packet->buffer_position = buffer_position_34;
            *(s32 *)&whole_frame[32] = (u16)whole_frame_39;
        }
        buffer_position_31 = packet->buffer_position;
        buffer_position_32 = buffer_position_31 + 2;
        if (buffer_position_32 > packet->buffer_size) {
            {
                char file_type_27[256];
                {
                    char file_name_27[256];
                    split_path(scrman_source, 0, 0, file_name_27, file_type_27);
                    print_to_text(message_text, error_format, version_text(), file_name_27, file_type_27, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_40 = *(s16 *)(buffer_position_31 + packet->field_0);
            packet->buffer_position = buffer_position_32;
            *(s32 *)&whole_frame[40] = (u16)whole_frame_40;
        }
        buffer_position_29 = packet->buffer_position;
        buffer_position_30 = buffer_position_29 + 2;
        if (buffer_position_30 > packet->buffer_size) {
            {
                char file_type_28[256];
                {
                    char file_name_28[256];
                    split_path(scrman_source, 0, 0, file_name_28, file_type_28);
                    print_to_text(message_text, error_format, version_text(), file_name_28, file_type_28, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_41 = *(s16 *)(buffer_position_29 + packet->field_0);
            packet->buffer_position = buffer_position_30;
            *(s32 *)&whole_frame[28] = (u16)whole_frame_41;
        }
        buffer_position_27 = packet->buffer_position;
        buffer_position_28 = buffer_position_27 + 1;
        if (buffer_position_28 > packet->buffer_size) {
            {
                char file_type_29[256];
                {
                    char file_name_29[256];
                    split_path(scrman_source, 0, 0, file_name_29, file_type_29);
                    print_to_text(message_text, error_format, version_text(), file_name_29, file_type_29, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s8 whole_frame_42 = *(s8 *)(buffer_position_27 + packet->field_0);
            packet->buffer_position = buffer_position_28;
            *(s8 *)&whole_frame[7] = whole_frame_42;
        }
        buffer_position_25 = packet->buffer_position;
        buffer_position_26 = buffer_position_25 + 2;
        if (buffer_position_26 > packet->buffer_size) {
            {
                char file_type_30[256];
                {
                    char file_name_30[256];
                    split_path(scrman_source, 0, 0, file_name_30, file_type_30);
                    print_to_text(message_text, error_format, version_text(), file_name_30, file_type_30, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_43 = *(s16 *)(buffer_position_25 + packet->field_0);
            packet->buffer_position = buffer_position_26;
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[84] = (u16)whole_frame_43;
        }
        buffer_position_23 = packet->buffer_position;
        buffer_position_24 = buffer_position_23 + 4;
        if (buffer_position_24 > packet->buffer_size) {
            {
                char file_type_31[256];
                {
                    char file_name_31[256];
                    split_path(scrman_source, 0, 0, file_name_31, file_type_31);
                    print_to_text(message_text, error_format, version_text(), file_name_31, file_type_31, 151);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_44 = *(s32 *)(buffer_position_23 + packet->field_0);
            packet->buffer_position = buffer_position_24;
            *(s32 *)&whole_frame[36] = whole_frame_44;
        }
        buffer_position_21 = packet->buffer_position;
        buffer_position_22 = buffer_position_21 + 2;
        if (buffer_position_22 > packet->buffer_size) {
            {
                char file_type_32[256];
                {
                    char file_name_32[256];
                    split_path(scrman_source, 0, 0, file_name_32, file_type_32);
                    print_to_text(message_text, error_format, version_text(), file_name_32, file_type_32, 149);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_45 = *(s16 *)(buffer_position_21 + packet->field_0);
            packet->buffer_position = buffer_position_22;
            *(s32 *)&whole_frame[20] = (u16)whole_frame_45;
        }
        buffer_position_19 = packet->buffer_position;
        buffer_position_20 = buffer_position_19 + 2;
        if (buffer_position_20 > packet->buffer_size) {
            {
                char file_type_33[256];
                {
                    char file_name_33[256];
                    split_path(scrman_source, 0, 0, file_name_33, file_type_33);
                    print_to_text(message_text, error_format, version_text(), file_name_33, file_type_33, 149);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_46 = *(s16 *)(buffer_position_19 + packet->field_0);
            packet->buffer_position = buffer_position_20;
            *(s32 *)&whole_frame[80] = (u16)whole_frame_46;
        }
        buffer_position_17 = packet->buffer_position;
        buffer_position_18 = buffer_position_17 + 4;
        if (buffer_position_18 > packet->buffer_size) {
            {
                char file_type_34[256];
                {
                    char file_name_34[256];
                    split_path(scrman_source, 0, 0, file_name_34, file_type_34);
                    print_to_text(message_text, error_format, version_text(), file_name_34, file_type_34, 151);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_47 = *(s32 *)(buffer_position_17 + packet->field_0);
            packet->buffer_position = buffer_position_18;
            *(s32 *)&whole_frame[60] = whole_frame_47;
        }
        buffer_position_15 = packet->buffer_position;
        buffer_position_16 = buffer_position_15 + 1;
        if (buffer_position_16 > packet->buffer_size) {
            {
                char file_type_35[256];
                {
                    char file_name_35[256];
                    split_path(scrman_source, 0, 0, file_name_35, file_type_35);
                    print_to_text(message_text, error_format, version_text(), file_name_35, file_type_35, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s8 whole_frame_48 = *(s8 *)(buffer_position_15 + packet->field_0);
            packet->buffer_position = buffer_position_16;
            *(s8 *)&whole_frame[5] = whole_frame_48;
        }
        buffer_position_13 = packet->buffer_position;
        buffer_position_14 = buffer_position_13 + 2;
        if (buffer_position_14 > packet->buffer_size) {
            {
                char file_type_36[256];
                {
                    char file_name_36[256];
                    split_path(scrman_source, 0, 0, file_name_36, file_type_36);
                    print_to_text(message_text, error_format, version_text(), file_name_36, file_type_36, 149);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_49 = *(s16 *)(buffer_position_13 + packet->field_0);
            packet->buffer_position = buffer_position_14;
            *(s32 *)&whole_frame[76] = (u16)whole_frame_49;
        }
        packet->read_word_2((u32)&whole_frame[54]);
        whole_frame_4 = *(s16 *)&whole_frame[54];
        memcpy((s32 *)*(u8 (*)[256])(s32)&whole_frame[1012], (s32 *)(packet->field_0 + packet->buffer_position), whole_frame_4);
        buffer_position_11 = whole_frame_4 + packet->buffer_position;
        packet->buffer_position = buffer_position_11;
        buffer_position_12 = buffer_position_11 + 2;
        if (buffer_position_12 > packet->buffer_size) {
            {
                char file_type_37[256];
                {
                    char file_name_37[256];
                    split_path(scrman_source, 0, 0, file_name_37, file_type_37);
                    print_to_text(message_text, error_format, version_text(), file_name_37, file_type_37, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_50 = *(s16 *)(buffer_position_11 + packet->field_0);
            packet->buffer_position = buffer_position_12;
            *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92] = whole_frame_50;
        }
        buffer_position_9 = packet->buffer_position;
        buffer_position_10 = buffer_position_9 + 4;
        if (buffer_position_10 > packet->buffer_size) {
            {
                char file_type_38[256];
                {
                    char file_name_38[256];
                    split_path(scrman_source, 0, 0, file_name_38, file_type_38);
                    print_to_text(message_text, error_format, version_text(), file_name_38, file_type_38, 146);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_51 = *(s32 *)(buffer_position_9 + packet->field_0);
            packet->buffer_position = buffer_position_10;
            *(s32 *)&whole_frame[72] = whole_frame_51;
        }
        buffer_position_7 = packet->buffer_position;
        buffer_position_8 = buffer_position_7 + 4;
        if (buffer_position_8 > packet->buffer_size) {
            {
                char file_type_39[256];
                {
                    char file_name_39[256];
                    split_path(scrman_source, 0, 0, file_name_39, file_type_39);
                    print_to_text(message_text, error_format, version_text(), file_name_39, file_type_39, 147);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_52 = *(s32 *)(buffer_position_7 + packet->field_0);
            packet->buffer_position = buffer_position_8;
            *(s32 *)&whole_frame[68] = whole_frame_52;
        }
        buffer_position_5 = packet->buffer_position;
        buffer_position_6 = buffer_position_5 + 2;
        if (buffer_position_6 > packet->buffer_size) {
            {
                char file_type_40[256];
                {
                    char file_name_40[256];
                    split_path(scrman_source, 0, 0, file_name_40, file_type_40);
                    print_to_text(message_text, error_format, version_text(), file_name_40, file_type_40, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_53 = *(s16 *)(buffer_position_5 + packet->field_0);
            packet->buffer_position = buffer_position_6;
            *(s32 *)&whole_frame[64] = (u16)whole_frame_53;
        }
        buffer_position_3 = packet->buffer_position;
        buffer_position_4 = buffer_position_3 + 4;
        if (buffer_position_4 > packet->buffer_size) {
            {
                char file_type_41[256];
                {
                    char file_name_41[256];
                    split_path(scrman_source, 0, 0, file_name_41, file_type_41);
                    print_to_text(message_text, error_format, version_text(), file_name_41, file_type_41, 147);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_54 = *(s32 *)(buffer_position_3 + packet->field_0);
            packet->buffer_position = buffer_position_4;
            *(s32 *)&whole_frame[56] = whole_frame_54;
        }
        gui_utils = (GuiUtils *)((s32)this + *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) * 396);
        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) = (s32)gui_utils;
        gui_utils = (GuiUtils *)((s32)gui_utils + 0xba95e);
        gui_utils->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4), *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], -1);
        *(s32 *)(*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) + 0xba9b2) = *(s32 *)&whole_frame[56];
        gui_utils->field_5c = 0;
        gui_utils->field_4c = 0;
        if ((s8)(*(s8 *)&gui_utils->field_c & 8) != 0) {
            text_2 = gui_utils->field_54;
            if (text_2 != 0) {
                strcpy(text_2, (char *)((s32)gui_utils + 128));
            }
        }
        buffer_position = packet->buffer_position;
        buffer_position_2 = buffer_position + 2;
        if (buffer_position_2 > packet->buffer_size) {
            {
                char file_type_42[256];
                {
                    char file_name_42[256];
                    split_path(scrman_source, 0, 0, file_name_42, file_type_42);
                    print_to_text(message_text, error_format, version_text(), file_name_42, file_type_42, 144);
                }
            }
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_55 = *(s16 *)(buffer_position + packet->field_0);
            packet->buffer_position = buffer_position_2;
            *(s16 *)&whole_frame[8] = whole_frame_55;
        }
        if (*(s16 *)&whole_frame[8] != -1) {
            u32 buffer_position_111 = packet->buffer_position + 2;
            if (buffer_position_111 > packet->buffer_size) {
                {
                    char file_type_43[256];
                    {
                        char file_name_43[256];
                        split_path(scrman_source, 0, 0, file_name_43, file_type_43);
                        print_to_text(message_text, error_format, version_text(), file_name_43, file_type_43, 144);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                packet->buffer_position = buffer_position_111;
            }
            s32 buffer_position_112 = packet->buffer_position;
            u32 buffer_position_113 = buffer_position_112 + 4;
            if (buffer_position_113 > packet->buffer_size) {
                {
                    char file_type_44[256];
                    {
                        char file_name_44[256];
                        split_path(scrman_source, 0, 0, file_name_44, file_type_44);
                        print_to_text(message_text, error_format, version_text(), file_name_44, file_type_44, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                whole_frame_3 = *(s32 *)&whole_frame[160];
                left_button_down = 0;
            } else {
                whole_frame_3 = *(s32 *)(buffer_position_112 + packet->field_0);
                packet->buffer_position = buffer_position_113;
            }
            s32 buffer_position_114 = packet->buffer_position;
            u32 buffer_position_115 = buffer_position_114 + 4;
            if (buffer_position_115 > packet->buffer_size) {
                {
                    char file_type_45[256];
                    {
                        char file_name_45[256];
                        split_path(scrman_source, 0, 0, file_name_45, file_type_45);
                        print_to_text(message_text, error_format, version_text(), file_name_45, file_type_45, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                value_4 = whole_frame_3;
            } else {
                value_4 = *(s32 *)(buffer_position_114 + packet->field_0);
                packet->buffer_position = buffer_position_115;
            }
            s32 buffer_position_116 = packet->buffer_position;
            u32 buffer_position_117 = buffer_position_116 + 4;
            if (buffer_position_117 > packet->buffer_size) {
                {
                    char file_type_46[256];
                    {
                        char file_name_46[256];
                        split_path(scrman_source, 0, 0, file_name_46, file_type_46);
                        print_to_text(message_text, error_format, version_text(), file_name_46, file_type_46, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                value_3 = value_4;
            } else {
                value_3 = *(s32 *)(buffer_position_116 + packet->field_0);
                packet->buffer_position = buffer_position_117;
            }
            s32 buffer_position_118 = packet->buffer_position;
            u32 buffer_position_119 = buffer_position_118 + 4;
            if (buffer_position_119 > packet->buffer_size) {
                {
                    char file_type_47[256];
                    {
                        char file_name_47[256];
                        split_path(scrman_source, 0, 0, file_name_47, file_type_47);
                        print_to_text(message_text, error_format, version_text(), file_name_47, file_type_47, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                value_2 = value_3;
            } else {
                value_2 = *(s32 *)(buffer_position_118 + packet->field_0);
                packet->buffer_position = buffer_position_119;
            }
            s32 value_26 = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4);
            *(s16 *)(value_26 + 0xba9dc) = *(s16 *)&whole_frame[8];
            pointer_2 = (s32 *)(value_26 + 0xba9be);
            *pointer_2 = whole_frame_3;
            pointer_2[1] = value_4;
            pointer_2[2] = value_3;
            pointer_2[3] = value_2;
            s16 whole_frame_56 = *(s16 *)&whole_frame[8];
            if (whole_frame_56 != *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4)) {
                s32 buffer_position_120 = packet->buffer_position;
                u32 buffer_position_121 = buffer_position_120 + 4;
                if (buffer_position_121 > packet->buffer_size) {
                    {
                        char file_type_48[256];
                        {
                            char file_name_48[256];
                            split_path(scrman_source, 0, 0, file_name_48, file_type_48);
                            print_to_text(message_text, error_format, version_text(), file_name_48, file_type_48, 151);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    s32 whole_frame_57 = *(s32 *)(buffer_position_120 + packet->field_0);
                    packet->buffer_position = buffer_position_121;
                    *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = whole_frame_57;
                }
                s32 buffer_position_122 = packet->buffer_position;
                u32 buffer_position_123 = buffer_position_122 + 2;
                if (buffer_position_123 > packet->buffer_size) {
                    {
                        char unused_9[256];
                        {
                            char unused_10[256];
                            REPORT_ERROR(scrman_source, 144);
                            packet->read_word_2((u32)&whole_frame[32]);
                            packet->read_word_2((u32)&whole_frame[40]);
                            packet->read_word_2((u32)&whole_frame[28]);
                            ((T *)packet)->read_byte((u32)&whole_frame[7]);
                            packet->read_word_2((u32)*(u8 (*)[7])(s32)&whole_frame[84]);
                            packet->read_long_3((u32)&whole_frame[36]);
                            packet->read_word_3((u32)&whole_frame[20]);
                            packet->read_word_3((u32)&whole_frame[80]);
                            packet->read_long_3((u32)&whole_frame[60]);
                            ((T *)packet)->read_byte((u32)&whole_frame[5]);
                            packet->read_word_3((u32)&whole_frame[76]);
                            packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
                            packet->read_word_2((u32)*(u8 (*)[12])(s32)&whole_frame[92]);
                            packet->read_long((u32)&whole_frame[72]);
                            packet->read_long_2((u32)&whole_frame[68]);
                            packet->read_word_2((u32)&whole_frame[64]);
                            packet->read_long_2((u32)&whole_frame[56]);
                            ((GuiUtils *)((s32)this + (s16)*(s32 *)&whole_frame[8] * 396 + 0xba95e))->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, *(s32 *)&whole_frame[8], *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], -1);
                            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9b2) = *(s32 *)&whole_frame[56];
                            pointer_3 = (s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e);
                            pointer_3[23] = 0;
                            pointer_3[19] = 0;
                            result = ((T *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->commit_text_value();
                            return (u16)*(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                        }
                    }
                }
                s16 whole_frame_58 = *(s16 *)(buffer_position_122 + packet->field_0);
                packet->buffer_position = buffer_position_123;
                *(s32 *)&whole_frame[24] = (u16)whole_frame_58;
                packet->read_word_2((u32)&whole_frame[32]);
                packet->read_word_2((u32)&whole_frame[40]);
                packet->read_word_2((u32)&whole_frame[28]);
                ((T *)packet)->read_byte((u32)&whole_frame[7]);
                packet->read_word_2((u32)*(u8 (*)[7])(s32)&whole_frame[84]);
                packet->read_long_3((u32)&whole_frame[36]);
                packet->read_word_3((u32)&whole_frame[20]);
                packet->read_word_3((u32)&whole_frame[80]);
                packet->read_long_3((u32)&whole_frame[60]);
                ((T *)packet)->read_byte((u32)&whole_frame[5]);
                packet->read_word_3((u32)&whole_frame[76]);
                packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
                packet->read_word_2((u32)*(u8 (*)[12])(s32)&whole_frame[92]);
                packet->read_long((u32)&whole_frame[72]);
                packet->read_long_2((u32)&whole_frame[68]);
                packet->read_word_2((u32)&whole_frame[64]);
                packet->read_long_2((u32)&whole_frame[56]);
                ((GuiUtils *)((s32)this + (s16)*(s32 *)&whole_frame[8] * 396 + 0xba95e))->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, *(s32 *)&whole_frame[8], *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], -1);
                *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9b2) = *(s32 *)&whole_frame[56];
                pointer_3 = (s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e);
                pointer_3[23] = 0;
                pointer_3[19] = 0;
                result = ((T *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->commit_text_value();
            }
        }
        return (u16)*(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
    case 7:
        packet->read_long((u32)*(u8 (*)[10])(s32)&whole_frame[104]);
        packet->read_long((u32)&whole_frame[144]);
        packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
        whole_frame_2 = *(s32 *)&whole_frame[144];
        step = *(s32 *)*(u8 (*)[10])(s32)&whole_frame[104];
        this->field_12f551 = 0;
        show_progress_bar((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], step, whole_frame_2);
        result_3 = g_00b77c8c;
        if (result_3 != 0) {
            set_cursor_kind(1);
            return 0xffff;
        }
        return 0xffff;
    case 8:
        packet->read_word_2((u32)&whole_frame[8]);
        ((T *)packet)->read_byte((u32)&whole_frame[91]);
        new_area_count = this->new_area_count;
        result_3 = (u16)new_area_count;
        if (new_area_count != 0) {
            if (this->area_count == new_area_count) {
                result_3 = (u32)this;
                if (this->widget_count != this->new_widget_count) {
                    return 0xffff;
                }
            } else {
                return 0xffff;
            }
        }
        result_3 = *(s8 *)&whole_frame[91];
        switch ((s32)result_3) {
        case 0:
            packet->read_long_3((u32)*(u8 (*)[6])(s32)&whole_frame[48]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba96a) = *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48];
            return 0xffff;
        case 1:
            packet->read_word_2((u32)&whole_frame[24]);
            packet->read_word_2((u32)&whole_frame[32]);
            packet->read_word_2((u32)&whole_frame[40]);
            packet->read_word_2((u32)&whole_frame[28]);
            ((Display *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->set_rect_b(*(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28]);
            ((Display *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->set_rect_a(*(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28]);
            return 0xffff;
        case 2:
            packet->read_long_3((u32)&whole_frame[36]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba996) = *(s32 *)&whole_frame[36];
            return 0xffff;
        case 3:
            packet->read_word_3((u32)&whole_frame[20]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d0) = *(s16 *)&whole_frame[20];
            ((HallOfFame *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 1);
            return 0xffff;
        case 4:
            packet->read_word_3((u32)&whole_frame[20]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d2) = *(s16 *)&whole_frame[20];
            ((HallOfFame *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 2);
            return 0xffff;
        case 5:
            packet->read_long_3((u32)&whole_frame[60]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba99a) = *(s32 *)&whole_frame[60];
            return 0xffff;
        case 6:
            ((T *)packet)->read_byte((u32)&whole_frame[5]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d4) = *(s8 *)&whole_frame[5];
            return 0xffff;
        case 7:
            packet->read_word_3((u32)&whole_frame[20]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d6) = *(s16 *)&whole_frame[20];
            ((HallOfFame *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 4);
            return 0xffff;
        case 8:
            packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
            ((Guio *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->set_widget_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], 0);
            return 0xffff;
        case 9:
            packet->read_long((u32)&whole_frame[72]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba966) = *(s32 *)&whole_frame[72];
            return 0xffff;
        case 10:
            packet->read_long_2((u32)&whole_frame[68]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9a6) = *(s32 *)&whole_frame[68];
            return 0xffff;
        default:
            return 0xffff;
        }
        break;
    case 9:
        new_area_count_2 = this->new_area_count;
        if (new_area_count_2 != 0) {
            result_3 = (u32)this;
            if (this->area_count == new_area_count_2) {
                result_3 = (u32)this;
                if (this->widget_count != this->new_widget_count) {
                    return 0xffff;
                }
            } else {
                return 0xffff;
            }
        }
        this->field_12f551 = 1;
        this->field_12f4fa = 0;
        result_3 = (u32)this;
        if (this->is_drawn != 0) {
            draw_screen(-1, -1, -1, -1);
            return 0xffff;
        }
        return 0xffff;
    case 10:
        packet->read_long_2((u32)&whole_frame[56]);
        ((T *)packet)->read_byte((u32)&whole_frame[152]);
        ((T *)packet)->read_byte((u32)&whole_frame[6]);
        packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
        sound_manager_5 = sound_manager;
        *(s8 *)&whole_frame[44] = -1;
        if (sound_manager_5 != 0) {
            localise_data_path((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], 0);
            s8 result_5 = sound_manager->play_sound_file(*(s32 *)&whole_frame[152], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s8 *)&whole_frame[6]);
            sound_manager_4 = sound_manager;
            *(s8 *)&whole_frame[44] = result_5;
            ((T *)sound_manager_4)->set_sound_volume(*(s32 *)&whole_frame[44], 100);
        }
        packet_cursor = 0;
        network_packet.write_byte(13);
        network_packet.write_long_2(*(s32 *)&whole_frame[56]);
        network_packet.write_byte(*(s32 *)&whole_frame[44]);
        remote_player = player;
        result_3 = network->send_packet(*(s32 *)&network_packet, packet_cursor, player);
        if (result_3 == 0) {
            {
                char file_type_49[256];
                {
                    char file_name_49[256];
                    split_path(display_source, 0, 0, file_name_49, file_type_49);
                    print_to_text(message_text, error_format, version_text(), file_name_49, file_type_49, 2864);
                }
            }
            format_text(message_title, g_009c3814);
            format_text(message_body, g_009c37b0, message_text);
            show_message(message_title, message_body, 0);
            return 0xffff;
        }
        return 0xffff;
    case 11:
        result_3 = ((T *)packet)->read_byte((u32)&whole_frame[44]);
        sound_manager_3 = sound_manager;
        if (sound_manager_3 != 0) {
            if (*(s8 *)&whole_frame[44] == -1) {
                sound_manager_3->release_all_sounds();
                return 0xffff;
            }
            sound_manager_3->release_sound(*(s32 *)&whole_frame[44]);
            return 0xffff;
        }
        return 0xffff;
    case 12:
        ((T *)packet)->read_byte((u32)&whole_frame[44]);
        result_3 = packet->read_word_2((u32)&whole_frame[24]);
        sound_manager_2 = sound_manager;
        if (sound_manager_2 != 0) {
            ((T *)sound_manager_2)->set_sound_volume(*(s32 *)&whole_frame[44], *(s16 *)&whole_frame[24]);
            return 0xffff;
        }
        return 0xffff;
    case 13:
        packet->read_long_2((u32)&whole_frame[56]);
        ((T *)packet)->read_byte((u32)&whole_frame[44]);
        screens.claim_progress_slot(*(s32 *)&whole_frame[44], *(s32 *)&whole_frame[56]);
        return 0xffff;
    case 14:
        ((T *)packet)->read_byte((u32)&whole_frame[44]);
        screens.release_progress_slot(*(s32 *)&whole_frame[44]);
        return 0xffff;
    case 15:
        packet->read_word_2((u32)&whole_frame[64]);
        packet->read_long((u32)*(u8 (*)[10])(s32)&whole_frame[104]);
        ((Display *)&screens)->set_current_slot_values(*(s32 *)&whole_frame[64], *(s32 *)*(u8 (*)[10])(s32)&whole_frame[104]);
        return 0xffff;
    case 16:
        packet->read_word_2((u32)&whole_frame[64]);
        packet->read_long((u32)*(u8 (*)[10])(s32)&whole_frame[104]);
        ((Area *)(*(s16 *)&whole_frame[64] * 3057 + (s32)this + 4))->set_scroll_line(*(s32 *)*(u8 (*)[10])(s32)&whole_frame[104]);
        return 0xffff;
    case 17:
        g_00b67a0c = 0;
        return 0xffff;
    case 18:
        g_00b67a1c = 0;
        return 0xffff;
    case 19:
        packet->read_word_2((s32)&this->field_12f501);
        return 0xffff;
    case 20:
        packet->read_word_2((s32)&this->field_12f503);
        return 0xffff;
    case 21:
        ((T *)&g_00dd7ee8)->print_text_lines(0, 0, 0);
        return 0xffff;
    case 22:
        result_3 = this->field_12f529;
        if (result_3 != 0) {
            ((T *)&g_00dd7ee8)->print_text_lines(*(s32 *)result_3, *(s32 *)(result_3 + 4), *(s16 *)(result_3 + 8));
            return 0xffff;
        }
        return 0xffff;
    case 23:
        result_3 = allocate_zeroed(1, 10);
        this->field_12f529 = result_3;
        if (result_3 != 0) {
            packet->read_word_2(result_3 + 8);
            return 0xffff;
        }
        return 0xffff;
    case 24:
        result_3 = this->field_12f529;
        if (result_3 != 0) {
            s16 count = 0;
            if (*(s32 *)(result_3 + 4) > 0) {
                s32 value_27 = 0;
                do {
                    free_memory(((s32 *)*(s32 *)this->field_12f529)[value_27]);
                    count++;
                    value_27 = count;
                } while (value_27 < *(s32 *)(this->field_12f529 + 4));
            }
            free_memory(*(s32 *)this->field_12f529);
            this->field_12f529 = 0;
            return 0xffff;
        }
        return 0xffff;
    case 25:
    case 26:
        if (value == 25) {
            packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
        }
        result_3 = this->field_12f529;
        if (result_3 != 0) {
            result_3 = fn_00945667(*(s32 *)result_3, *(s32 *)(result_3 + 4) * 4 + 4);
            if (result_3 != 0) {
                *(s32 *)this->field_12f529 = result_3;
                if (*(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 25) {
                    pointer = (s32 *)this->field_12f529;
                    ((s32 *)*pointer)[pointer[1]] = allocate(strlen((char *)(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012]) + 1);
                    result_3 = this->field_12f529;
                    s32 value_28 = *(s32 *)(result_3 + 4);
                    text = (char *)((s32 *)*(s32 *)result_3)[value_28];
                    if (text != 0) {
                        *(s32 *)(result_3 + 4) = value_28 + 1;
                        strcpy(text, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
                        return 0xffff;
                    }
                    return 0xffff;
                }
                result_3 = this->field_12f529;
                ((s32 *)*(s32 *)result_3)[*(s32 *)(result_3 + 4)] = 0;
                *(s32 *)(this->field_12f529 + 4) += 1;
            }
        }
        return 0xffff;
    default:
        return 0xffff;
    }
    left_button_down = 0;
    return 0xffff;
    return 0xffff;
}
