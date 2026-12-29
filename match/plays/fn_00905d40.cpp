#include "game.h"
extern "C" s32 g_00ae23a8;
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

void check_euro_config()
{
    char out_line[200];
    s32 has_line;
    char *file;
    Club *club;
    s32 j;
    s32 unused;
    s32 i;
    s32 unused_2;
    file = open_file(build_file_path(extra_data_folder, g_00aa1a64), text_read_mode);
    if (file != 0) {
        has_line = read_text_line(file, out_line);
        if (has_line != 0) {
            do {
                if (out_line[0] == 42) {
                    for (i = 0; i < nation_count; i++) {
                        if (here::fn_00945a60((u32)out_line, (s32)get_nation_name((Nation *)(i * 290 + g_00ae23a8))) != 0) {
                            if (g_00ae23a8 + i * 290 == 0) {
                                break;
                            }
                            has_line = read_text_line(file, out_line);
                            if (has_line != 0) {
                                while (out_line[0] != 42) {
                                    j = 0;
                                    club = 0;
                                    if (club_count > 0) {
                                        do {
                                            if (here::fn_00945a60((u32)out_line, (s32)get_club_name(&clubs[j])) != 0) {
                                                club = &clubs[j];
                                                break;
                                            }
                                            j++;
                                            club++;
                                        } while (j < club_count);
                                        if (club != 0) {
                                            goto L23_l;
                                        }
                                    }
                                    print_to_text(text_buffer, g_00aa1a70, out_line);
                                    show_message(error_title, text_buffer, 0);
                                L23_l:;
                                    ;
                                    has_line = read_text_line(file, out_line);
                                    if (has_line == 0) {
                                        goto L11_l;
                                    }
                                }
                                goto L10_l;
                            }
                            goto L11_l;
                        }
                    }
                    print_to_text(text_buffer, g_00aa1a90, out_line);
                    show_message(error_title, text_buffer, 0);
                    has_line = read_text_line(file, out_line);
                }
            L10_l:;
                ;
            } while (has_line != 0);
        }
    L11_l:;
        ;
        close_file((s32)file);
    }
}
