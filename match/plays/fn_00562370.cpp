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
extern "C" s32 outgoing_packet_buffer;  // g_00ae2908
extern "C" s32 g_00ae290c;
extern "C" s32 shared_buffer;  // g_00ae2918
extern "C" s32 display_green_mask;  // g_00ae316c
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" s16 current_page;  // g_00b77c7a
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void write_word(s32);  // fn_005601e0
    u32 send_screen(s32, s16, s8);  // fn_00562370
    void get_widget_properties(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ee4a0
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
    s32 get_page_caption();  // fn_007fee80
};

u32 T::send_screen(s32 network, s16 player, s8 message_type)
{
    u8 whole_frame[10400];
    s32 self = (s32)this;






































































    s32 value;
    s16 value_2;
    s32 count;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s16 value_9;
    s32 value_10;
    s32 value_11;
    s16 value_12;
    s16 value_13;
    s32 value_14;
    s32 count_2;
    s32 value_15;
    s32 drive;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    u32 count_3;
    s32 value_40;
    s32 value_41;
    u32 count_4;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s16 value_49;
    s16 value_50;
    s32 value_51;
    s8 value_52;
    s32 value_53;
    s16 value_54;
    s32 value_55;
    s16 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s16 value_61;
    s32 page_caption;
    packet_cursor = 0;
    if (packet_length < 1) {
        {

            {

                split_path((u32)scrman_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 416)), (u32)(*(u8 (*)[256])(whole_frame + 160)));
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 416)), (u32)(*(u8 (*)[256])(whole_frame + 160)), 133);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)network_packet = message_type;
        packet_cursor++;
    }
    if (message_type == 0) {
        value_61 = strlen((s8 *)((T *)(u32)screens)->get_page_caption()) + 1;
        page_caption = ((T *)(u32)screens)->get_page_caption();
        ((T *)(u32)network_packet)->write_word(value_61);
        value_60 = value_61;
        memcpy((s32 *)(packet_cursor + *(s32 *)network_packet), (s32 *)page_caption, value_60);
        value_58 = display_green_mask;
        value_59 = packet_cursor += value_60;
        if ((u32)(value_59 + 1) > packet_length) {
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 133);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s8 *)(value_59 + *(s32 *)network_packet) = value_58 == 2016;
            packet_cursor++;
        }
        value_57 = packet_cursor;
        value_56 = *(s16 *)(self + 0x12e99e);
        if ((u32)(value_57 + 2) > packet_length) {
            {
                u8 file_name_3[256];
                {
                    u8 file_type_3[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 134);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s16 *)(value_57 + *(s32 *)network_packet) = value_56;
            packet_cursor += 2;
        }
        value_55 = packet_cursor;
        value_54 = *(s16 *)(self + 0x12e9a0);
        if ((u32)(value_55 + 2) > packet_length) {
            {
                u8 file_name_4[256];
                {
                    u8 file_type_4[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 134);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s16 *)(value_55 + *(s32 *)network_packet) = value_54;
            packet_cursor += 2;
        }
        value_53 = packet_cursor;
        value_52 = *(s8 *)(self + 0x12f4fe);
        if ((u32)(value_53 + 1) > packet_length) {
            {
                u8 file_name_5[256];
                {
                    u8 file_type_5[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 133);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s8 *)(value_53 + *(s32 *)network_packet) = value_52;
            packet_cursor++;
        }
        value_51 = packet_cursor;
        value_50 = *(s16 *)(self + 0x12f4ff);
        if ((u32)(value_51 + 2) > packet_length) {
            {
                u8 file_name_6[256];
                {
                    u8 file_type_6[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 134);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s16 *)(value_51 + *(s32 *)network_packet) = value_50;
            packet_cursor += 2;
        }
        if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) == 0) {
            {
                u8 file_name_7[256];
                {
                    u8 file_type_7[256];
                    split_path((u32)display_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 2086);
                }
            }
            goto L246_l;
        }
    } else {
        if (message_type == 2) {
            if (((T *)network)->send_packet(outgoing_packet_buffer, g_00ae290c, player) == 0) {
                {
                    u8 file_name_8[256];
                    {
                        u8 file_type_8[256];
                        split_path((u32)display_source, 0, 0, (u32)file_name_8, (u32)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_8, (u32)file_type_8, 2101);
                    }
                }
                goto L246_l;
            }
            return g_00ae290c;
        }
        if (message_type == 1) {
            value_49 = *(s16 *)(self + 0x12e9a0);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = 0;
            if (value_49 > 0) {
                do {
                    value_47 = *(s16 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) * 396;
                    ((T *)(value_47 + self + 0xba95e))->get_widget_properties((u32)&(*(s32 *)(whole_frame + 28)), (u32)(*(u8 (*)[6])(whole_frame + 84)), (u32)&(*(s32 *)(whole_frame + 76)), (u32)(*(u8 (*)[6])(whole_frame + 48)), (u32)(*(u8 (*)[6])(whole_frame + 56)), (u32)(*(u8 (*)[6])(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 72)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)&(*(s16 *)(whole_frame + 4)), (u32)&(*(s16 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s16 *)(whole_frame + 10)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 80)), (u32)(*(u8 (*)[6])(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 44)));
                    drive = 0;
                    value_17 = 0;
                    count_3 = 0;
                    if (*(s32 *)(self + 0x12f541) != 0) {
                        value_46 = shared_buffer;
                        if (value_46 != 0) {
                            value_48 = current_page * 0x74042;
                            if (*(s16 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) < *(s16 *)(value_48 + value_46 + 0x74040)) {
                                ((T *)(value_48 + value_47 + value_46))->get_widget_properties((u32)&(*(s32 *)(whole_frame + 116)), (u32)&(*(s32 *)(whole_frame + 120)), (u32)&(*(s32 *)(whole_frame + 140)), (u32)&(*(s32 *)(whole_frame + 128)), (u32)&(*(s32 *)(whole_frame + 148)), (u32)&(*(s32 *)(whole_frame + 156)), (u32)&(*(s32 *)(whole_frame + 152)), (u32)&(*(s32 *)(whole_frame + 124)), (u32)&(*(s16 *)(whole_frame + 90)), (u32)&(*(s16 *)(whole_frame + 70)), (u32)&(*(s32 *)(whole_frame + 144)), (u32)&(*(s16 *)(whole_frame + 54)), (u32)&(*(s16 *)(whole_frame + 98)), (u32)&(*(s32 *)(whole_frame + 104)), (u32)&(*(s32 *)(whole_frame + 132)), (u32)&(*(s32 *)(whole_frame + 112)), (u32)&(*(s32 *)(whole_frame + 108)), (u32)&(*(s16 *)(whole_frame + 62)), (u32)&(*(s32 *)(whole_frame + 136)));
                                value_16 = 0x100000;
                                count_4 = 0;
                                if (*&(*(s32 *)(whole_frame + 28)) != *&(*(s32 *)(whole_frame + 116))) {
                                    count_4 = 4;
                                    value_16 = 0x100001;
                                }
                                if (*&(*(s32 *)(whole_frame + 32)) != *&(*(s32 *)(whole_frame + 124))) {
                                    value_42 = 2;
                                    count_4 += 4;
                                    value_16 = value_16 | 2;
                                } else {
                                    value_42 = 2;
                                }
                                if (*&(*(s32 *)(whole_frame + 44)) != *&(*(s32 *)(whole_frame + 136))) {
                                    count_4 += 4;
                                    value_16 = value_16 | 4;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 84)) != *&(*(s32 *)(whole_frame + 120))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 8;
                                }
                                if (*&(*(s32 *)(whole_frame + 76)) != *&(*(s32 *)(whole_frame + 140))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 16;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 48)) != *&(*(s32 *)(whole_frame + 128))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 32;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 56)) != *&(*(s32 *)(whole_frame + 148))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 64;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 64)) != *&(*(s32 *)(whole_frame + 156))) {
                                    count_4++;
                                    value_16 = value_16 | 128;
                                }
                                if (*&(*(s32 *)(whole_frame + 72)) != *&(*(s32 *)(whole_frame + 152))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 256;
                                }
                                if (*&(*(s16 *)(whole_frame + 4)) != *&(*(s16 *)(whole_frame + 90))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 512;
                                }
                                if (*&(*(s16 *)(whole_frame + 8)) != *&(*(s16 *)(whole_frame + 70))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 1024;
                                }
                                if (*&(*(s32 *)(whole_frame + 40)) != *&(*(s32 *)(whole_frame + 144))) {
                                    count_4 += 4;
                                    value_16 = value_16 | 2048;
                                }
                                if (*&(*(s16 *)(whole_frame + 6)) != *&(*(s16 *)(whole_frame + 54))) {
                                    count_4++;
                                    value_16 = value_16 | 0x1000;
                                }
                                if (*&(*(s16 *)(whole_frame + 10)) != *&(*(s16 *)(whole_frame + 98))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 0x2000;
                                }
                                if (*&(*(s32 *)(whole_frame + 80)) != *&(*(s32 *)(whole_frame + 132))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 0x8000;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 92)) != *&(*(s32 *)(whole_frame + 112))) {
                                    count_4 += 4;
                                    value_16 = value_16 | 0x10000;
                                }
                                if (*&(*(s32 *)(whole_frame + 100)) != *&(*(s32 *)(whole_frame + 108))) {
                                    count_4 += 4;
                                    value_16 = value_16 | 0x20000;
                                }
                                if (*(s16 *)(*(u8 (*)[8])(whole_frame + 16)) != *&(*(s16 *)(whole_frame + 62))) {
                                    count_4 += value_42;
                                    value_16 = value_16 | 0x40000;
                                }
                                value_40 = *&(*(s32 *)(whole_frame + 24));
                                if (value_40 != 0) {
                                    value_45 = *&(*(s32 *)(whole_frame + 104));
                                    if (value_45 != 0) {
                                        drive = 0;
                                        value_41 = *&(*(s32 *)(whole_frame + 24));
                                        if (strcmp((s8 *)value_40, (s8 *)value_45) != 0) {
                                            value_16 = value_16 | 0x4000;
                                            count_4 += strlen((s8 *)value_41);
                                            drive = 0;
                                            value_40 = value_41;
                                        } else {
                                            value_40 = value_41;
                                        }
                                    }
                                }
                                goto L74_l;
                            }
                        }
                    }
                    value_40 = *&(*(s32 *)(whole_frame + 24));
                    value_16 = 0;
                    count_4 = 0;
                L74_l:;
                    ;
                    if (*&(*(s32 *)(whole_frame + 28)) != drive) {
                        count_3 = 4;
                        value_17 = 1;
                    }
                    if (*&(*(s32 *)(whole_frame + 32)) != drive) {
                        count_3 += 4;
                        value_17 = value_17 | 2;
                    }
                    if (*&(*(s32 *)(whole_frame + 44)) != drive) {
                        count_3 += 4;
                        value_17 = value_17 | 4;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 84)) != drive) {
                        count_3 += 2;
                        value_17 = value_17 | 8;
                    }
                    if (*&(*(s32 *)(whole_frame + 76)) != drive) {
                        count_3 += 2;
                        value_17 = value_17 | 16;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 48)) != drive) {
                        count_3 += 2;
                        value_17 = value_17 | 32;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 56)) != drive) {
                        count_3 += 2;
                        value_17 = value_17 | 64;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 64)) != drive) {
                        count_3++;
                        value_17 = value_17 | 128;
                    }
                    if (*&(*(s32 *)(whole_frame + 72)) != drive) {
                        count_3 += 2;
                        value_17 = value_17 | 256;
                    }
                    if (*&(*(s16 *)(whole_frame + 4)) != (s16)drive) {
                        count_3 += 2;
                        value_17 = value_17 | 512;
                    }
                    if (*&(*(s16 *)(whole_frame + 8)) != (s16)drive) {
                        count_3 += 2;
                        value_17 = value_17 | 1024;
                    }
                    if (*&(*(s32 *)(whole_frame + 40)) != drive) {
                        count_3 += 4;
                        value_17 = value_17 | 2048;
                    }
                    if (*&(*(s16 *)(whole_frame + 6)) != (s16)drive) {
                        count_3++;
                        value_17 = value_17 | 0x1000;
                    }
                    if (*&(*(s16 *)(whole_frame + 10)) != (s16)drive) {
                        count_3 += 2;
                        value_17 = value_17 | 0x2000;
                    }
                    if (value_40 != drive && *(s8 *)value_40 != 0) {
                        value_17 = value_17 | 0x4000;
                        count_3 += strlen((s8 *)value_40);
                        drive = 0;
                    }
                    if (*&(*(s32 *)(whole_frame + 80)) != drive) {
                        count_3 += 2;
                        value_17 = value_17 | 0x8000;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 92)) != drive) {
                        count_3 += 4;
                        value_17 = value_17 | 0x10000;
                    }
                    if (*&(*(s32 *)(whole_frame + 100)) != drive) {
                        count_3 += 4;
                        value_17 = value_17 | 0x20000;
                    }
                    if (*(s16 *)(*(u8 (*)[8])(whole_frame + 16)) != (s16)drive) {
                        count_3 += 2;
                        value_17 = value_17 | 0x40000;
                    }
                    count_2 = *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) - 1;
                    if ((s16)count_2 >= (s16)drive) {
                        value_14 = -1;
                        while (1) {
                            if ((s16)value_14 == -1) {
                                value_44 = (s16)count_2;
                                if (value_44 > *(s16 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) - 10) {
                                    value_43 = self + value_44 * 396;
                                    if (*&(*(s32 *)(whole_frame + 28)) == *(s32 *)(value_43 + 0xba96a) && *&(*(s32 *)(whole_frame + 32)) == *(s32 *)(value_43 + 0xba996) && *&(*(s16 *)(whole_frame + 4)) == *(s16 *)(value_43 + 0xba9d0) && *&(*(s16 *)(whole_frame + 8)) == *(s16 *)(value_43 + 0xba9d2) && *&(*(s32 *)(whole_frame + 40)) == *(s32 *)(value_43 + 0xba99a) && *&(*(s16 *)(whole_frame + 6)) == *(s16 *)(value_43 + 0xba9d4) && *&(*(s16 *)(whole_frame + 10)) == *(s16 *)(value_43 + 0xba9d6)) {
                                        value_17 = value_17 & 0xffffc1fcu | 0x80000;
                                        count_3 -= 17;
                                        value_14 = count_2;
                                    }
                                    count_2--;
                                    if ((s16)count_2 < (s16)drive) {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        value_14 = -1;
                    }
                    value_13 = value_14;
                    value_12 = value_14;
                    if (value_16 == drive || count_4 >= count_3) {
                        value_16 = value_17;
                    }
                    value_39 = packet_cursor;
                    if ((u32)(value_39 + 4) > packet_length) {
                        {
                            u8 file_name_9[256];
                            {
                                u8 file_type_9[256];
                                split_path((u32)scrman_source, drive, drive, (u32)file_name_9, (u32)file_type_9);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_9, (u32)file_type_9, 141);
                            }
                        }
                        show_message((u32)error_title, (u32)message_text, drive);
                        *(s32 *)left_button_down = drive;
                    } else {
                        *(s32 *)(value_39 + *(s32 *)network_packet) = value_16;
                        packet_cursor += 4;
                    }
                    if ((s8)(value_16 & 1) != 0) {
                        value_38 = packet_cursor;
                        if ((u32)(value_38 + 4) > packet_length) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name, (s32)file_type);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 141);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(value_38 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 28));
                            packet_cursor += 4;
                        }
                    }
                    if ((s8)(value_16 & 2) != 0) {
                        value_37 = packet_cursor;
                        if ((u32)(value_37 + 4) > packet_length) {
                            {
                                u8 file_name_17[256];
                                u8 file_type_18[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_17, (s32)file_type_18);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 141);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(value_37 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 32));
                            packet_cursor += 4;
                        }
                    }
                    if ((s8)(value_16 & 4) != 0) {
                        value_36 = packet_cursor;
                        if ((u32)(value_36 + 4) > packet_length) {
                            {
                                u8 file_name_19[256];
                                u8 file_type_20[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_19, (s32)file_type_20);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 137);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(value_36 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 44));
                            packet_cursor += 4;
                        }
                    }
                    if ((s8)(value_16 & 8) != 0) {
                        value_35 = packet_cursor;
                        if ((u32)(value_35 + 2) > packet_length) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_21, (s32)file_type_22);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            value_11 = 2;
                            *(s16 *)(value_35 + *(s32 *)network_packet) = *(s16 *)(*(u8 (*)[6])(whole_frame + 84));
                            packet_cursor += 2;
                            goto L148_l;
                        }
                    }
                    value_11 = 2;
                L148_l:;
                    ;
                    if ((s8)(value_16 & 16) != 0) {
                        value_34 = packet_cursor;
                        if ((u32)(value_34 + 2) > packet_length) {
                            {
                                u8 file_name_23[256];
                                u8 file_type_24[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_23, (s32)file_type_24);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_34 + *(s32 *)network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 76));
                            packet_cursor += value_11;
                        }
                    }
                    if ((s8)(value_16 & 32) != 0) {
                        value_33 = packet_cursor;
                        if ((u32)(value_33 + 2) > packet_length) {
                            {
                                u8 file_name_25[256];
                                u8 file_type_26[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_25, (s32)file_type_26);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_33 + *(s32 *)network_packet) = *(s16 *)(*(u8 (*)[6])(whole_frame + 48));
                            packet_cursor += value_11;
                        }
                    }
                    if ((s8)(value_16 & 64) != 0) {
                        value_32 = packet_cursor;
                        if ((u32)(value_32 + 2) > packet_length) {
                            {
                                u8 file_name_27[256];
                                u8 file_type_28[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_27, (s32)file_type_28);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_32 + *(s32 *)network_packet) = *(s16 *)(*(u8 (*)[6])(whole_frame + 56));
                            packet_cursor += value_11;
                        }
                    }
                    if ((s8)(value_16 & 128) != 0) {
                        value_31 = packet_cursor;
                        if ((u32)(value_31 + 1) > packet_length) {
                            {
                                u8 file_name_29[256];
                                u8 file_type_30[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_29, (s32)file_type_30);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 133);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s8 *)(value_31 + *(s32 *)network_packet) = *(s8 *)(*(u8 (*)[6])(whole_frame + 64));
                            packet_cursor++;
                        }
                    }
                    if ((value_16 & 256) != 0) {
                        value_30 = packet_cursor;
                        if ((u32)(value_30 + 2) > packet_length) {
                            {
                                u8 file_name_31[256];
                                u8 file_type_32[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_31, (s32)file_type_32);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_30 + *(s32 *)network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 72));
                            packet_cursor += value_11;
                        }
                    }
                    if ((value_16 & 512) != 0) {
                        value_29 = packet_cursor;
                        if ((u32)(value_29 + 2) > packet_length) {
                            {
                                u8 file_name_33[256];
                                u8 file_type_34[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_33, (s32)file_type_34);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 139);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_29 + *(s32 *)network_packet) = *&(*(s16 *)(whole_frame + 4));
                            packet_cursor += value_11;
                        }
                    }
                    if ((value_16 & 1024) != 0) {
                        value_28 = packet_cursor;
                        if ((u32)(value_28 + 2) > packet_length) {
                            {
                                u8 file_name_35[256];
                                u8 file_type_36[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_35, (s32)file_type_36);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 139);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_28 + *(s32 *)network_packet) = *&(*(s16 *)(whole_frame + 8));
                            packet_cursor += value_11;
                        }
                    }
                    if ((value_16 & 2048) != 0) {
                        value_27 = packet_cursor;
                        if ((u32)(value_27 + 4) > packet_length) {
                            {
                                u8 file_name_37[256];
                                u8 file_type_38[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_37, (s32)file_type_38);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 141);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(value_27 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 40));
                            packet_cursor += 4;
                        }
                    }
                    if ((value_16 & 0x1000) != 0) {
                        value_26 = packet_cursor;
                        if ((u32)(value_26 + 1) > packet_length) {
                            {
                                u8 file_name_39[256];
                                u8 file_type_40[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_39, (s32)file_type_40);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 133);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s8 *)(value_26 + *(s32 *)network_packet) = *(s8 *)&(*(s16 *)(whole_frame + 6));
                            packet_cursor++;
                        }
                    }
                    if ((value_16 & 0x2000) != 0) {
                        value_25 = packet_cursor;
                        if ((u32)(value_25 + 2) > packet_length) {
                            {
                                u8 file_name_41[256];
                                u8 file_type_42[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_41, (s32)file_type_42);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 139);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_25 + *(s32 *)network_packet) = *&(*(s16 *)(whole_frame + 10));
                            packet_cursor += value_11;
                        }
                    }
                    if ((value_16 & 0x4000) != 0) {
                        value_24 = *&(*(s32 *)(whole_frame + 24));
                        value_23 = strlen((s8 *)value_24) + 1;
                        ((T *)(u32)network_packet)->write_word(value_23);
                        value_11 = 2;
                        value_22 = value_23;
                        memcpy((s32 *)(packet_cursor + *(s32 *)network_packet), (s32 *)value_24, value_22);
                        drive = 0;
                        packet_cursor += value_22;
                        value_12 = value_13;
                    }
                    if ((value_16 & 0x8000) != 0) {
                        value_21 = packet_cursor;
                        if ((u32)(value_21 + 2) > packet_length) {
                            {
                                u8 file_name_43[256];
                                u8 file_type_44[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_43, (s32)file_type_44);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(value_21 + *(s32 *)network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 80));
                            packet_cursor += value_11;
                        }
                    }
                    if ((value_16 & 0x10000) != 0) {
                        value_20 = packet_cursor;
                        if ((u32)(value_20 + 4) > packet_length) {
                            {
                                u8 file_name_45[256];
                                u8 file_type_46[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_45, (s32)file_type_46);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 136);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(value_20 + *(s32 *)network_packet) = *(s32 *)(*(u8 (*)[6])(whole_frame + 92));
                            packet_cursor += 4;
                        }
                    }
                    if ((value_16 & 0x20000) != 0) {
                        value_19 = packet_cursor;
                        if ((u32)(value_19 + 4) > packet_length) {
                            {

                                {

                                    split_path((u32)scrman_source, drive, drive, (u32)(*(u8 (*)[256])(whole_frame + 1184)), (u32)(*(u8 (*)[256])(whole_frame + 1952)));
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 1184)), (u32)(*(u8 (*)[256])(whole_frame + 1952)), 137);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, drive);
                            *(s32 *)left_button_down = drive;
                        } else {
                            *(s32 *)(value_19 + *(s32 *)network_packet) = *&(*(s32 *)(whole_frame + 100));
                            packet_cursor += 4;
                        }
                    }
                    if ((value_16 & 0x40000) != 0) {
                        value_18 = packet_cursor;
                        if ((u32)(value_18 + 2) > packet_length) {
                            {

                                {

                                    split_path((u32)scrman_source, drive, drive, (u32)(*(u8 (*)[256])(whole_frame + 1440)), (u32)(*(u8 (*)[256])(whole_frame + 1696)));
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 1440)), (u32)(*(u8 (*)[256])(whole_frame + 1696)), 134);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, drive);
                            *(s32 *)left_button_down = drive;
                        } else {
                            *(s16 *)(value_18 + *(s32 *)network_packet) = *(s16 *)(*(u8 (*)[8])(whole_frame + 16));
                            packet_cursor += value_11;
                        }
                    }
                    if ((value_16 & 0x80000) != 0) {
                        value_15 = packet_cursor;
                        if ((u32)(value_15 + 2) > packet_length) {
                            {

                                {

                                    split_path((u32)scrman_source, drive, drive, (u32)(*(u8 (*)[256])(whole_frame + 672)), (u32)(*(u8 (*)[256])(whole_frame + 928)));
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 672)), (u32)(*(u8 (*)[256])(whole_frame + 928)), 134);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, drive);
                            *(s32 *)left_button_down = drive;
                        } else {
                            *(s16 *)(value_15 + *(s32 *)network_packet) = value_12;
                            packet_cursor += value_11;
                        }
                    }
                    value_10 = *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) + 1;
                    value_9 = *(s16 *)(self + 0x12e9a0);
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = value_10;
                } while ((s16)value_10 < value_9);
            }
            if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) == 0) {
                {
                    u8 file_type_10[256];
                    {
                        u8 file_name_10[256];
                        split_path((u32)display_source, 0, 0, (u32)file_name_10, (u32)file_type_10);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_10, (u32)file_type_10, 2252);
                    }
                }
                format_text((u32)message_title, (u32)g_009c3814);
                format_text((u32)message_body, (u32)g_009c37b0, (u32)message_text);
                show_message((u32)message_title, (u32)message_body, 0);
                return 0;
            }
            if (*(s32 *)(self + 0x12f541) != 0) {
                value_8 = shared_buffer;
                if (value_8 != 0) {
                    value_7 = self + 0xba95e;
                    *(s16 *)(value_8 + current_page * 0x74042 + 0x74040) = *(s16 *)(value_7 + 0x74042);
                    memcpy((s32 *)(shared_buffer + current_page * 0x74042), (s32 *)value_7, *(s16 *)(value_7 + 0x74042) * 396);
                }
            }
        } else {
            if (message_type == 3) {
                value = 0;
                count = 0;
                value_6 = *(s16 *)(self + 0x12e99e);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = 0;
                value = 0;
                if (value_6 > 0) {
                    do {
                        value_3 = *(s32 *)((s16)count * 3057 + self + 512);
                        if (value_3 != -1) {
                            packet_cursor = 0;
                            if (packet_length < 1) {
                                {
                                    u8 file_type_11[256];
                                    {
                                        u8 file_name_11[256];
                                        split_path((u32)scrman_source, 0, 0, (u32)file_name_11, (u32)file_type_11);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_11, (u32)file_type_11, 133);
                                    }
                                }
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            } else {
                                *(s8 *)*(s32 *)network_packet = 16;
                                packet_cursor++;
                            }
                            value_5 = packet_cursor;
                            if ((u32)(value_5 + 2) > packet_length) {
                                {
                                    u8 file_type_12[256];
                                    {
                                        u8 file_name_12[256];
                                        split_path((u32)scrman_source, 0, 0, (u32)file_name_12, (u32)file_type_12);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_12, (u32)file_type_12, 134);
                                    }
                                }
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            } else {
                                *(s16 *)(value_5 + *(s32 *)network_packet) = *(s16 *)(*(u8 (*)[8])(whole_frame + 16));
                                packet_cursor += 2;
                            }
                            value_4 = packet_cursor;
                            if ((u32)(value_4 + 4) > packet_length) {
                                {
                                    u8 file_type_13[256];
                                    {
                                        u8 file_name_13[256];
                                        split_path((u32)scrman_source, 0, 0, (u32)file_name_13, (u32)file_type_13);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_13, (u32)file_type_13, 136);
                                    }
                                }
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            } else {
                                *(s32 *)(value_4 + *(s32 *)network_packet) = value_3;
                                packet_cursor += 4;
                            }
                            if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) != 0) {
                                count = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
                                value += packet_cursor;
                            } else {
                                {
                                    u8 file_type_14[256];
                                    {
                                        u8 file_name_14[256];
                                        split_path((u32)display_source, 0, 0, (u32)file_name_14, (u32)file_type_14);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_14, (u32)file_type_14, 2287);
                                    }
                                }
                                goto L246_l;
                            }
                        }
                        count++;
                        value_2 = *(s16 *)(self + 0x12e99e);
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = count;
                    } while ((s16)count < value_2);
                }
                packet_cursor = 0;
                if (packet_length < 1) {
                    {
                        u8 file_type_15[256];
                        {
                            u8 file_name_15[256];
                            split_path((u32)scrman_source, 0, 0, (u32)file_name_15, (u32)file_type_15);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_15, (u32)file_type_15, 133);
                        }
                    }
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                } else {
                    *(s8 *)*(s32 *)network_packet = 3;
                    packet_cursor++;
                }
                if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) == 0) {
                    {
                        u8 file_type_16[256];
                        {
                            u8 file_name_16[256];
                            split_path((u32)display_source, 0, 0, (u32)file_name_16, (u32)file_type_16);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_16, (u32)file_type_16, 2304);
                        }
                    }
                    goto L246_l;
                }
                return value + packet_cursor;
            }
            return *&(*(s32 *)(whole_frame + 104));
        }
    }
    return packet_cursor;
L246_l:;
    ;
    format_text((u32)message_title, (u32)g_009c3814);
    format_text((u32)message_body, (u32)g_009c37b0, (u32)message_text);
    show_message((u32)message_title, (u32)message_body, 0);
    return 0;
}
