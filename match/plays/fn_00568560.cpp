#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 display_source[];  // g_009c36ec
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 g_009c37b0[];
extern "C" u8 g_009c3814[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 network_packet[];  // g_00ae28f8
extern "C" s32 packet_cursor;  // g_00ae28fc
extern "C" u32 packet_length;  // g_00ae2900
extern "C" s16 remote_player;  // g_00ae2914
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void write_byte(s32);  // fn_00560140
    void write_word(s32);  // fn_005601e0
    void write_short(s32);  // fn_00560290
    void fn_00560340(s32);  // write_long
    void write_long_2(s32);  // fn_00567b40
    u32 send_widget_update(s32, s16);  // fn_00568560
    void fn_005694a0(s32);  // write_long
    void write_sized_block(s32, s32);  // fn_00569540
    void get_widget_properties(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ee4a0
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
};

u32 T::send_widget_update(s32 network, s16 item)
{
    u8 whole_frame[904];
    s32 self = (s32)this;




















    s32 value;
    s32 value_2;
    s32 zero = 0;
    packet_cursor = 0;
    if (packet_length < 1) {
        {

            {

                split_path((u32)scrman_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 120)), (u32)(*(u8 (*)[268])(whole_frame + 376)));
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 120)), (u32)(*(u8 (*)[268])(whole_frame + 376)), 133);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)network_packet = 6;
        packet_cursor++;
    }
    s32 value_3 = packet_cursor;
    if ((u32)(value_3 + 2) > packet_length) {
        {
            u8 file_type[256];
            {
                u8 file_name[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 134);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_3 + *(s32 *)network_packet) = item;
        packet_cursor += 2;
    }
    s32 widget = self + item * 396;
    ((T *)(widget + 0xba95e))->get_widget_properties((u32)&(*(s32 *)(whole_frame + 88)), (u32)(*(u8 (*)[8])(whole_frame + 72)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)(*(u8 (*)[8])(whole_frame + 80)), (u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 96)), (u32)(*(u8 (*)[8])(whole_frame + 44)), (u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 60)), (u32)(*(u8 (*)[8])(whole_frame + 108)));
    s32 value_4 = *&(*(s32 *)(whole_frame + 40));
    s32 value_5 = *(s32 *)(*(u8 (*)[8])(whole_frame + 72));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 108)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4) = *&(*(s32 *)(whole_frame + 100));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4) = *&(*(s32 *)(whole_frame + 24));
    *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4) = *(s8 *)(*(u8 (*)[8])(whole_frame + 80));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
    s32 value_6 = *(s32 *)(widget + 0xba9b6);
    *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = *(s8 *)&(*(s16 *)(whole_frame + 6));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s32 *)(whole_frame + 96));
    if (value_4 != 0) {
        strcpy((s8 *)(*(u8 (*)[256])(whole_frame + 648)), (s8 *)value_4);
    } else {
        *(s8 *)(*(u8 (*)[256])(whole_frame + 648)) = 0;
    }
    s32 value_7 = packet_cursor;
    if ((u32)(value_7 + 4) > packet_length) {
        {
            u8 file_type_2[256];
            {
                u8 file_name_2[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 141);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        value_2 = 4;
    } else {
        value_2 = 4;
        *(s32 *)(value_7 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 88));
        packet_cursor += 4;
    }
    s32 value_8 = packet_cursor;
    if ((u32)(value_8 + 2) > packet_length) {
        {
            u8 file_type_3[256];
            {
                u8 file_name_3[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 134);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        value = 2;
    } else {
        value = 2;
        *(s16 *)(value_8 + *(s32 *)network_packet) = value_5;
        packet_cursor += 2;
    }
    s32 value_9 = packet_cursor;
    if ((u32)(value_9 + 2) > packet_length) {
        {
            u8 file_type_4[256];
            {
                u8 file_name_4[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 134);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_9 + *(s32 *)network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 108)) + 4);
        packet_cursor += value;
    }
    s32 value_10 = packet_cursor;
    if ((u32)(value_10 + 2) > packet_length) {
        {
            u8 file_type_5[256];
            {
                u8 file_name_5[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 134);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_10 + *(s32 *)network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 44)) + 4);
        packet_cursor += value;
    }
    s32 value_11 = packet_cursor;
    if ((u32)(value_11 + 2) > packet_length) {
        {
            u8 file_type_6[256];
            {
                u8 file_name_6[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 134);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_11 + *(s32 *)network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 72)) + 4);
        packet_cursor += value;
    }
    s32 value_12 = packet_cursor;
    if ((u32)(value_12 + 1) > packet_length) {
        {
            u8 file_type_7[256];
            {
                u8 file_name_7[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 133);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s8 *)(value_12 + *(s32 *)network_packet) = *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4);
        packet_cursor++;
    }
    s32 value_13 = packet_cursor;
    if ((u32)(value_13 + 2) > packet_length) {
        {
            u8 file_type_8[256];
            {
                u8 file_name_8[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_8, (u32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_8, (u32)file_type_8, 134);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_13 + *(s32 *)network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 80)) + 4);
        packet_cursor += value;
    }
    s32 value_14 = packet_cursor;
    if ((u32)(value_14 + 4) > packet_length) {
        {
            u8 file_type_9[256];
            {
                u8 file_name_9[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_9, (u32)file_type_9);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_9, (u32)file_type_9, 141);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s32 *)(value_14 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 64));
        packet_cursor += value_2;
    }
    s32 value_15 = packet_cursor;
    if ((u32)(value_15 + 2) > packet_length) {
        {
            u8 file_type_10[256];
            {
                u8 file_name_10[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_10, (u32)file_type_10);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_10, (u32)file_type_10, 139);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_15 + *(s32 *)network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 92));
        packet_cursor += value;
    }
    s32 value_16 = packet_cursor;
    if ((u32)(value_16 + 2) > packet_length) {
        {
            u8 file_type_11[256];
            {
                u8 file_name_11[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_11, (u32)file_type_11);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_11, (u32)file_type_11, 139);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_16 + *(s32 *)network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 8));
        packet_cursor += value;
    }
    s32 value_17 = packet_cursor;
    if ((u32)(value_17 + 4) > packet_length) {
        {
            u8 file_type_12[256];
            {
                u8 file_name_12[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_12, (u32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_12, (u32)file_type_12, 141);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s32 *)(value_17 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 12));
        packet_cursor += value_2;
    }
    s32 value_18 = packet_cursor;
    if ((u32)(value_18 + 1) > packet_length) {
        {
            u8 file_type_13[256];
            {
                u8 file_name_13[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_13, (u32)file_type_13);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_13, (u32)file_type_13, 133);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s8 *)(value_18 + *(s32 *)network_packet) = *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4);
        packet_cursor++;
    }
    s32 value_19 = packet_cursor;
    if ((u32)(value_19 + 2) > packet_length) {
        {
            u8 file_type_14[256];
            {
                u8 file_name_14[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_14, (u32)file_type_14);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_14, (u32)file_type_14, 139);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_19 + *(s32 *)network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 28));
        packet_cursor += value;
    }
    s16 value_20 = strlen((s8 *)(*(u8 (*)[256])(whole_frame + 648))) + 1;
    ((T *)(u32)network_packet)->write_word(value_20);
    s32 value_21 = value_20;
    memcpy((s32 *)(packet_cursor + *(s32 *)network_packet), (s32 *)(*(u8 (*)[256])(whole_frame + 648)), value_21);
    s32 value_22 = packet_cursor += value_21;
    if ((u32)(value_22 + 2) > packet_length) {
        {
            u8 file_type_15[256];
            {
                u8 file_name_15[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_15, (u32)file_type_15);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_15, (u32)file_type_15, 134);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s16 *)(value_22 + *(s32 *)network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 32)) + 4);
        packet_cursor += 2;
    }
    s32 value_23 = packet_cursor;
    if ((u32)(value_23 + 4) > packet_length) {
        {
            u8 file_type_16[256];
            {
                u8 file_name_16[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_16, (u32)file_type_16);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_16, (u32)file_type_16, 136);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s32 *)(value_23 + *(s32 *)network_packet) = *(s32 *)(*(u8 (*)[8])(whole_frame + 44));
        packet_cursor += 4;
    }
    s32 value_24 = packet_cursor;
    if ((u32)(value_24 + 4) > packet_length) {
        {
            u8 file_type_17[256];
            {
                u8 file_name_17[268];
                split_path((u32)scrman_source, 0, 0, (u32)file_name_17, (u32)file_type_17);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_17, (u32)file_type_17, 137);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s32 *)(value_24 + *(s32 *)network_packet) = *(s32 *)(*(u8 (*)[8])(whole_frame + 52));
        packet_cursor += 4;
    }
    ((T *)(u32)network_packet)->write_word(*&(*(s32 *)(whole_frame + 60)));
    ((T *)(u32)network_packet)->write_long_2(value_6);
    s16 value_25 = *(s16 *)(widget + 0xba9dc);
    ((T *)(u32)network_packet)->write_word(value_25);
    if (value_25 != -1) {
        s32 value_26 = widget + 0xba9be;
        s32 value_27 = *(s32 *)value_26;
        s32 value_28 = *(s32 *)(value_26 + 4);
        s32 value_29 = *(s32 *)(value_26 + 8);
        s32 value_30 = *(s32 *)(value_26 + 12);
        ((T *)(u32)network_packet)->write_word(16);
        ((T *)(u32)network_packet)->fn_005694a0(value_27);
        ((T *)(u32)network_packet)->fn_005694a0(value_28);
        ((T *)(u32)network_packet)->fn_005694a0(value_29);
        ((T *)(u32)network_packet)->fn_005694a0(value_30);
        if (value_25 != item) {
            s32 value_31 = self + value_25 * 396;
            ((T *)(value_31 + 0xba95e))->get_widget_properties((u32)&(*(s32 *)(whole_frame + 88)), (u32)(*(u8 (*)[8])(whole_frame + 72)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)(*(u8 (*)[8])(whole_frame + 80)), (u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 96)), (u32)(*(u8 (*)[8])(whole_frame + 44)), (u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 60)), (u32)(*(u8 (*)[8])(whole_frame + 108)));
            s32 value_32 = *&(*(s32 *)(whole_frame + 40));
            s32 value_33 = *(s32 *)(*(u8 (*)[8])(whole_frame + 72));
            s32 value_34 = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4) = *&(*(s32 *)(whole_frame + 100));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4) = *&(*(s32 *)(whole_frame + 24));
            *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4) = *(s8 *)(*(u8 (*)[8])(whole_frame + 80));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
            s32 value_35 = *(s32 *)(value_31 + 0xba9b6);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = *(s8 *)&(*(s16 *)(whole_frame + 6));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s32 *)(whole_frame + 96));
            if (value_32 != 0) {
                strcpy((s8 *)(*(u8 (*)[256])(whole_frame + 648)), (s8 *)value_32);
            } else {
                *(s8 *)(*(u8 (*)[256])(whole_frame + 648)) = 0;
            }
            ((T *)(u32)network_packet)->fn_00560340(*&(*(s32 *)(whole_frame + 88)));
            ((T *)(u32)network_packet)->write_word(value_33);
            ((T *)(u32)network_packet)->write_word(value_34);
            ((T *)(u32)network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4));
            ((T *)(u32)network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4));
            ((T *)(u32)network_packet)->write_byte(*(s32 *)((*(u8 (*)[8])(whole_frame + 52)) + 4));
            ((T *)(u32)network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4));
            ((T *)(u32)network_packet)->fn_00560340(*&(*(s32 *)(whole_frame + 64)));
            ((T *)(u32)network_packet)->write_short(*&(*(s32 *)(whole_frame + 92)));
            ((T *)(u32)network_packet)->write_short(*&(*(s32 *)(whole_frame + 8)));
            ((T *)(u32)network_packet)->fn_00560340(*&(*(s32 *)(whole_frame + 12)));
            ((T *)(u32)network_packet)->write_byte(*(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4));
            ((T *)(u32)network_packet)->write_short(*&(*(s32 *)(whole_frame + 28)));
            ((T *)(u32)network_packet)->write_sized_block((u32)(*(u8 (*)[256])(whole_frame + 648)), (s16)(strlen((s8 *)(*(u8 (*)[256])(whole_frame + 648))) + 1));
            ((T *)(u32)network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4));
            ((T *)(u32)network_packet)->fn_005694a0(*(s32 *)(*(u8 (*)[8])(whole_frame + 44)));
            ((T *)(u32)network_packet)->write_long_2(*(s32 *)(*(u8 (*)[8])(whole_frame + 52)));
            ((T *)(u32)network_packet)->write_word(*&(*(s32 *)(whole_frame + 60)));
            ((T *)(u32)network_packet)->write_long_2(value_35);
        }
        zero = 0;
    }
    if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, remote_player) == 0) {
        {
            u8 file_type_18[256];
            {
                u8 file_name_18[268];
                split_path((u32)display_source, zero, zero, (u32)file_name_18, (u32)file_type_18);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_18, (u32)file_type_18, 3322);
            }
        }
        format_text((u32)message_title, (u32)g_009c3814);
        format_text((u32)message_body, (u32)g_009c37b0, (u32)message_text);
        show_message((u32)message_title, (u32)message_body, zero);
        return 0;
    }
    *(s32 *)(self + 0x12f551) = zero;
    return 1;
}
