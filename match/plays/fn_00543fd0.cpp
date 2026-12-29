#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma optimize("p", on)
u8 fn_00543fd0(s32 person, s32 staff, s8 attribute)
{
    u8 whole_frame[512];


    double number;
    double number_2;
    double number_3;
    double number_4;
    double number_5;
    u32 value;
    if (person == 0 || attribute < 1 || attribute > 12) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x4a82);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    if (staff == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x4a89);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    value = attribute - 1;
    switch ((s32)value) {
    case 0:
        return *(s8 *)(person + 86);
    case 1:
        number_5 = (((double)*(s8 *)(staff + 17) + (double)*(s8 *)(staff + 17)) + (double)*(s16 *)(staff + 4)) * 0.05 + 10.0;
        number = ((number_5 * number_5) * 0.1 + number_5) * 0.3333333333333333 + 0.5;
        if (number <= 1.0) {
            goto L10_l;
        }
        break;
    case 2:
        number_4 = (double)*(s8 *)(staff + 16) + (double)*(s8 *)(staff + 16);
        number_3 = (double)*(s16 *)(staff + 4);
        goto L15_l;
    case 3:
        return *(s8 *)(person + 88);
    case 4:
        number_4 = (double)*(s8 *)(staff + 23) + (double)*(s8 *)(staff + 23);
        number_3 = (double)*(s16 *)(staff + 4);
        goto L15_l;
    case 5:
        number_4 = (double)*(s8 *)(staff + 24) + (double)*(s8 *)(staff + 24);
        number_3 = (double)*(s16 *)(staff + 4);
        goto L15_l;
    case 6:
        return *(s8 *)(staff + 20);
    case 7:
        number_4 = (double)*(s8 *)(staff + 25) + (double)*(s8 *)(staff + 25);
        number_3 = (double)*(s16 *)(staff + 4);
        goto L15_l;
    case 8:
        number_4 = (double)*(s8 *)(staff + 27) + (double)*(s8 *)(staff + 27);
        number_3 = (double)*(s16 *)(staff + 4);
        goto L15_l;
    case 9:
        number_4 = (double)*(s8 *)(staff + 30) + (double)*(s8 *)(staff + 30);
        number_3 = (double)*(s16 *)(staff + 4);
        goto L15_l;
    case 10:
        number_4 = (double)*(s8 *)(staff + 33) + (double)*(s8 *)(staff + 33);
        number_3 = (double)*(s16 *)(staff + 4);
        goto L15_l;
    case 11:
        return *(s8 *)(staff + 34);
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x4aa9);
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
L15_l:;
    ;
    number_2 = (number_4 + number_3) * 0.05 + 10.0;
    number = ((number_2 * number_2) * 0.1 + number_2) * 0.3333333333333333 + 0.5;
    if (number > 1.0) {
        goto L9_l;
    }
    goto L10_l;
}
