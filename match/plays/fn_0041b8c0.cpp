#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

char *add_picture_file(s32 entry, char *file_name, s32 is_second_list)
{
    char out[260];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *result;
    u32 value_5;
    s32 value_6;
    s32 value_7;
    value_5 = strlen(file_name) + 1;
    memcpy((s32 *)out, (s32 *)file_name, (value_5 >> 2) * 4);
    value_6 = (s32)file_name + (value_5 >> 2) * 4;
    value_7 = (u32)out + (value_5 >> 2) * 4;
    while (1) {
        memcpy((s32 *)value_7, (s32 *)value_6, value_5 & 3);
        result = open_file(build_file_path(pictures_folder, out), text_read_mode);
        if (result == 0) {
            fn_00945b13(out, result, g_00989a78, file_name, result);
            result = open_file(build_file_path(pictures_folder, out), text_read_mode);
            if (result == 0) {
                fn_00945b13(out, result, g_00989a74, file_name, result);
                result = open_file(build_file_path(pictures_folder, out), text_read_mode);
                if (result == 0) {
                    if (*file_name != 95) {
                        print_to_text(out, g_00989a70, file_name);
                        value_5 = strlen(out) + 1;
                        memcpy((s32 *)file_name, (s32 *)out, (value_5 >> 2) * 4);
                        value_6 = (u32)out + (value_5 >> 2) * 4;
                        value_7 = (s32)file_name + (value_5 >> 2) * 4;
                    } else {
                        if (here::fn_00945a60((u32)g_00ae2c98, (u32)picture_file_extension) != 0) {
                            print_to_text(text_buffer, g_00989a38, file_name);
                            show_message(error_title, text_buffer, 0);
                            goto L11_l;
                        }
                        goto L11_l;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        } else {
            break;
        }
    }
    close_file((s32)result);
    if (is_second_list != 0) {
        value = *(s16 *)(entry + 6);
        value_4 = fn_00945667(*(s32 *)(entry + 12), value * 4 + 4);
        if (value_4 != 0) {
            *(s16 *)(entry + 6) += 1;
            *(s32 *)(entry + 12) = value_4;
            ((s32 *)*(s32 *)(entry + 12))[value] = (s32)fn_00952f5b(out);
            value_2 = *(s32 *)(entry + 12);
        } else {
            return g_00989a00;
        }
    } else {
        value = *(s16 *)(entry + 4);
        value_3 = fn_00945667(*(s32 *)(entry + 8), value * 4 + 4);
        if (value_3 == 0) {
            return g_00989a00;
        }
        *(s16 *)(entry + 4) += 1;
        *(s32 *)(entry + 8) = value_3;
        ((s32 *)*(s32 *)(entry + 8))[value] = (s32)fn_00952f5b(out);
        value_2 = *(s32 *)(entry + 8);
    }
    if (((s32 *)value_2)[value] != 0) {
        goto L11_l;
    }
    return g_00989a00;
L11_l:;
    ;
    return 0;
}
