#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_00946aae(s32) throw();
}

u32 FogOfWar::load_font_2(s32 size)
{
    struct Frame {
        s32 out_error;
        char text[264];
        char file_type[260];
    } frame;
    s32 *font_handle;
    s32 length;
    s32 value;
    Finance *memory_pool;
    s32 value_2;
    char *result;
    char *object;
    u16 value_3;
    s32 value_4;
    s32 current_font_2;
    char *text_2;
    char *result_2;
    char *text_3;
    font_handle = (s32 *)this->field_0;
    free_font_tables();
    current_font_2 = current_font;
    switch (size) {
    default:
        if (current_font_2 < 0) {
            text_3 = g_009cc30c;
            goto L11_l;
        }
        break;
    case 3:
        text_3 = g_009cc300;
        goto L11_l;
    case 2:
        if (current_font_2 < 0) {
            text_3 = g_009cc2f4;
            goto L11_l;
        }
        break;
    case 1:
        if (current_font_2 < 0) {
            text_3 = g_009cc2e8;
            goto L11_l;
        }
        break;
    }
    text_2 = g_00ae2c6c;
    value_4 = current_font_2 * 10 + (s32)text_2;
    value_3 = *(s16 *)(value_4 + 8);
    text_3 = (char *)*(s32 *)value_4;
    goto L12_l;
L11_l:;
    ;
    value_3 = 0;
L12_l:;
    ;
    if (current_font_2 >= 0 && size != 3) {
        {
            fn_00945b13(frame.text, 0, font_folder, text_3, 0);
        }
    } else {
        result_2 = build_file_path(video_folder, text_3);
        {
            char text_4[264];
            fn_009466d0(text_4, result_2, 260);
            text_4[259] = 0;
        }
    }
    {
        char path[264];
        split_path(path, 0, 0, 0, frame.file_type);
        if ((string_length_checked(frame.file_type, g_009cc2e0) == 0 || string_length_checked(frame.file_type, g_009cc2d8) == 0 || string_length_checked(frame.file_type, g_009cc2d0) == 0) && value_3 <= 0) {
            result = open_file(path, binary_read_mode);
            if (result != 0) {
                if (fn_00946a22((s32)result, 0, 2) == 0) {
                    length = here::fn_00946aae((s32)result);
                    if (length != 0) {
                        object = allocate_object(length);
                        font_handle[1] = (s32)object;
                        if (result != 0) {
                            if (fn_00946a22((s32)result, 0, 0) != 0) {
                                value_2 = 0;
                            } else {
                                value_2 = read_file((s32)object, length, 1, result) - 1 == 0;
                            }
                            close_file((s32)result);
                            if (value_2 != 0) {
                                memory_pool = create_memory_pool((u32)&frame.out_error);
                                value = (s32)(font_handle + 1);
                                font_handle[2] = (s32)memory_pool;
                                font_handle[3] = create_file_stream(memory_pool, *(s32 *)value, length, &frame.out_error);
                                *font_handle = 1;
                                return 1;
                            }
                        }
                        return 0;
                    }
                }
                if (result != 0) {
                    close_file((s32)result);
                }
                return 0;
            }
        }
    }
    return 0;
}
