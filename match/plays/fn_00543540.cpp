#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s8 scale_attribute_dampened(s32, s32);  // fn_005442f0
s8 scale_attribute_by_ability(s32, s32);  // fn_00544380
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma optimize("p", on)
u8 fn_00543540(s32 person, s32 player, s8 attribute)
{
    u8 whole_frame[512];


    double number;
    double number_2;
    double number_3;
    double number_4;
    double number_5;
    u32 value;
    if (person == 0 || attribute < 1 || attribute > 31) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x48fc);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    if (player == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x4903);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    value = attribute - 1;
    switch ((s32)value) {
    case 0:
        return *(s8 *)(player + 27);
    case 8:
        number_5 = (((double)*(s8 *)(player + 36) + (double)*(s8 *)(player + 36)) + (double)*(s16 *)(player + 5)) * 0.05 + 10.0;
        number = ((number_5 * number_5) * 0.1 + number_5) * 0.3333333333333333 + 0.5;
        if (number <= 1.0) {
            goto L10_l;
        }
        break;
    case 1:
        return *(s8 *)(player + 28);
    case 2:
        return *(s8 *)(player + 29);
    case 3:
        number_4 = (double)*(s8 *)(player + 30) + (double)*(s8 *)(player + 30);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 4:
        return *(s8 *)(player + 31);
    case 5:
        return *(s8 *)(player + 32);
    case 6:
        if (*(s8 *)(player + 15) == 20) {
            number_4 = (double)*(s16 *)(player + 5) * 0.1;
            number_3 = (double)*(s8 *)(player + 67) + (double)*(s8 *)(player + 67);
            goto L17_l;
        }
        number_4 = (double)*(s8 *)(player + 67) + (double)*(s8 *)(player + 67);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 7:
        if (*(s8 *)(player + 15) == 20) {
            number_4 = (double)*(s16 *)(player + 5) * 0.1;
            number_3 = (double)*(s8 *)(player + 35) + (double)*(s8 *)(player + 35);
            goto L17_l;
        }
        number_4 = (double)*(s8 *)(player + 35) + (double)*(s8 *)(player + 35);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 9:
        return *(s8 *)(person + 88);
    case 10:
        if (*(s8 *)(player + 15) == 20) {
            number_4 = (double)*(s16 *)(player + 5) * 0.1;
            number_3 = (double)*(s8 *)(player + 38) + (double)*(s8 *)(player + 38);
            goto L17_l;
        }
        number_4 = (double)*(s8 *)(player + 38) + (double)*(s8 *)(player + 38);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 12:
        return *(s8 *)(player + 40);
    case 13:
        if (*(s8 *)(player + 15) < 15) {
            number_4 = (double)*(s16 *)(player + 5) * 0.1;
            number_3 = (double)*(s8 *)(player + 42) + (double)*(s8 *)(player + 42);
            goto L17_l;
        }
        number_4 = (double)*(s8 *)(player + 42) + (double)*(s8 *)(player + 42);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 14:
        number_4 = (double)*(s8 *)(player + 43) + (double)*(s8 *)(player + 43);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 15:
        return *(s8 *)(player + 47);
    case 16:
        return *(s8 *)(player + 46);
    case 18:
        if (*(s8 *)(player + 15) == 20) {
            number_4 = (double)*(s16 *)(player + 5) * 0.1;
            number_3 = (double)*(s8 *)(player + 50) + (double)*(s8 *)(player + 50);
            goto L17_l;
        }
        number_4 = (double)*(s8 *)(player + 50) + (double)*(s8 *)(player + 50);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 19:
        if (*(s8 *)(player + 15) == 20) {
            number_4 = (double)*(s16 *)(player + 5) * 0.1;
            number_3 = (double)*(s8 *)(player + 51) + (double)*(s8 *)(player + 51);
            goto L17_l;
        }
        number_4 = (double)*(s8 *)(player + 51) + (double)*(s8 *)(player + 51);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 20:
        return *(s8 *)(player + 54);
    case 21:
        number_4 = (double)*(s8 *)(player + 55) + (double)*(s8 *)(player + 55);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 22:
        number_4 = (double)*(s8 *)(player + 57) + (double)*(s8 *)(player + 57);
        number_3 = (double)*(s16 *)(player + 5);
        goto L17_l;
    case 23:
        if (*(s8 *)(player + 15) < 15) {
            number_4 = (double)*(s16 *)(player + 5) * 0.1;
            number_3 = (double)*(s8 *)(player + 58) + (double)*(s8 *)(player + 58);
            goto L17_l;
        }
        return scale_attribute_by_ability(player, *(s8 *)(player + 58));
    case 24:
        return *(s8 *)(player + 41);
    case 11:
        if (*(s8 *)(player + 15) == 20) {
            return scale_attribute_dampened(player, *(s8 *)(player + 39));
        }
        return scale_attribute_by_ability(player, *(s8 *)(player + 39));
    case 25:
        return *(s8 *)(player + 60);
    case 26:
        return *(s8 *)(player + 61);
    case 27:
        return scale_attribute_by_ability(player, *(s8 *)(player + 62));
    case 28:
        return *(s8 *)(player + 63);
    case 29:
        return *(s8 *)(player + 64);
    case 17:
        return scale_attribute_by_ability(player, *(s8 *)(player + 49));
    case 30:
        return *(s8 *)(player + 68);
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x4981);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
L9_l:;
    ;
    if (20.0 <= number) {
        number = 20.0;
        goto L13_l;
    }
L10_l:;
    ;
    if (number <= 1.0) {
        return (s32)1.0;
    }
L13_l:;
    ;
    return (s32)number;
L17_l:;
    ;
    number_2 = (number_4 + number_3) * 0.05 + 10.0;
    number = ((number_2 * number_2) * 0.1 + number_2) * 0.3333333333333333 + 0.5;
    if (number > 1.0) {
        goto L9_l;
    }
    goto L10_l;
}
