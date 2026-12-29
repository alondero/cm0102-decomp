#include "game.h"
#pragma pack(1)
struct T {
    s32 fn_005b3c70(s32, s32, s32, s32);
};

u32 Formation::find_man_at_place(s8 half, u32 point, u32 place)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    s32 result;
    s32 result_2 = 0;
    if (half < 0 || half > 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(formation_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1107);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 2) {
        s32 value_2 = point >> 16;
        if ((s16)value_2 >= 0 && (s16)value_2 <= 3) {
            if ((s16)place >= 0 && (s16)place <= 26) {
                s32 value_3 = place >> 16;
                if ((s16)value_3 >= 0 && (s16)value_3 <= 35) {
                    do {
                        ((T *)this)->fn_005b3c70(result_2, half, point, (u32)&frame.value);
                        if (*(s16 *)&frame.value == (s16)place && *(s16 *)((u8 *)&frame.value + 2) == (s16)(place >> 16)) {
                            return (u8)result_2;
                        }
                        result_2++;
                    } while (result_2 < 11);
                    return 255;
                }
            }
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(formation_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1125);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0;
        }
    }
    {
        char file_name_3[256];
        char file_type_4[256];
        split_path(formation_source, 0, 0, file_name_3, file_type_4);
        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 1116);
        result = show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
