#include "game.h"
extern "C" u8 g_00ae23a8[];
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

Printouts *Printouts::load_pundit_lists(s8 language)
{
    s32 self = (s32)this;
    char text[1000];
    char text_2[500];
    u8 frame[4];
    char *out_file;
    s32 j;
    s32 other_pundit;
    s32 other_city;
    s32 value;
    s32 other_nation;
    s32 i;
    s32 pundit;
    s32 city;
    s32 nation;
    char *file;
    s32 unused;
    char *path;
    LinkedList *local_list;
    s32 unused_2;
    LinkedList *national_list;
    s32 unused_3;
    *(s16 *)(self + 8) = 0;
    national_list = (LinkedList *)(u32)(new fn_0068d020());
    *(s32 *)self = (s32)national_list;
    local_list = (LinkedList *)(u32)(new fn_0068d020());
    *(s32 *)(self + 4) = (s32)local_list;
    if (*(s32 *)self != 0 && local_list != 0) {
        switch (language) {
        case 7:
            path = build_file_path(extra_data_folder, g_00a79458);
            break;
        case 2:
            path = build_file_path(extra_data_folder, g_00a7944c);
            break;
        case 3:
            path = build_file_path(extra_data_folder, g_00a79440);
            break;
        case 4:
            path = build_file_path(extra_data_folder, g_00a79434);
            break;
        case 9:
            path = build_file_path(extra_data_folder, g_00a79428);
            break;
        case 8:
            path = build_file_path(extra_data_folder, g_00a7941c);
            break;
        case 5:
            path = build_file_path(extra_data_folder, g_00a79410);
            break;
        case 10:
            path = build_file_path(extra_data_folder, g_00a79404);
            break;
        case 6:
            path = build_file_path(extra_data_folder, g_00a793f8);
            break;
        case 0:
            path = build_file_path(extra_data_folder, g_00a793ec);
            break;
        case 12:
            path = build_file_path(extra_data_folder, g_00a793ec);
            break;
        default:
            path = build_file_path(extra_data_folder, g_00a793ec);
            break;
        }
        strcpy(text_2, path);
        file = open_file(text_2, text_read_mode);
        if (file == 0) {
            if (language != 0 && language != 1) {
                return (Printouts *)self;
            }
            strcpy(text_2, build_file_path(extra_data_folder, g_00a793e0));
            file = open_file(text_2, text_read_mode);
            if (file == 0) {
                return (Printouts *)self;
            }
        }
        if (((Printouts *)self)->read_pundit_line(file, text) != 0) {
            do {
            } while (((Printouts *)self)->read_pundit_line(file, text) != 0);
        }
        close_file((s32)file);
        if (here::fn_00945a60((u32)g_00ae2c98, (u32)g_00a793d8) != 0) {
            out_file = open_file(g_00a793c8, g_00a793d4);
            if (out_file != 0) {
                print_to_file((s32)out_file, g_00a793ac);
                *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
                for (i = 0; i < *(s16 *)*(s32 *)(self + 4); i++) {
                    pundit = ((LinkedList *)*(s32 *)(self + 4))->next_item();
                    if (pundit == 0) {
                        break;
                    }
                    city = *(s32 *)(pundit + 203);
                    if (city != -1 && (((((((((((((((((nation = *(s32 *)(pundit + 207))))))))))))))))), nation != -1)) {
                        print_to_text(text_buffer, g_00a7936c, *(s8 *)(pundit + 211), *(s8 *)(pundit + 202), *(s16 *)pundit, pundit + 2, (s32)g_00ae23ac + city * 56 + 4, *(s32 *)g_00ae23a8 + nation * 290 + 4);
                    } else {
                        if (*(s32 *)(pundit + 203) != -1) {
                            print_to_text(text_buffer, g_00a7932c, *(s8 *)(pundit + 211), *(s8 *)(pundit + 202), *(s16 *)pundit, pundit + 2, (s32)g_00ae23ac + city * 56 + 4);
                        } else {
                            print_to_text(text_buffer, g_00a792e8, *(s8 *)(pundit + 211), *(s8 *)(pundit + 202), *(s16 *)pundit, pundit + 2);
                        }
                    }
                    print_to_file((s32)out_file, text_buffer);
                }
                *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
                for (j = 0; j < *(s16 *)*(s32 *)self; j++) {
                    other_pundit = ((LinkedList *)*(s32 *)self)->next_item();
                    if (other_pundit == 0) {
                        break;
                    }
                    other_city = *(s32 *)(other_pundit + 203);
                    if (other_city != -1) {
                        other_nation = *(s32 *)(other_pundit + 207);
                        if (other_nation != -1) {
                            print_to_text(text_buffer, g_00a792a8, *(s8 *)(other_pundit + 211), *(s8 *)(other_pundit + 202), *(s16 *)other_pundit, other_pundit + 2, (s32)g_00ae23ac + other_city * 56 + 4, *(s32 *)g_00ae23a8 + other_nation * 290 + 4);
                            goto L57_l;
                        }
                    }
                    value = *(s32 *)(other_pundit + 207);
                    if (value != -1) {
                        print_to_text(text_buffer, g_00a79264, *(s8 *)(other_pundit + 211), *(s8 *)(other_pundit + 202), *(s16 *)other_pundit, other_pundit + 2, *(s32 *)g_00ae23a8 + value * 290 + 4);
                    } else if (other_city != -1) {
                        print_to_text(text_buffer, g_00a79220, *(s8 *)(other_pundit + 211), *(s8 *)(other_pundit + 202), *(s16 *)other_pundit, other_pundit + 2, (s32)g_00ae23ac + other_city * 56 + 4);
                    } else {
                        print_to_text(text_buffer, g_00a791dc, *(s8 *)(other_pundit + 211), *(s8 *)(other_pundit + 202), *(s16 *)other_pundit, other_pundit + 2);
                    }
                L57_l:;
                    ;
                    print_to_file((s32)out_file, text_buffer);
                }
                print_to_file((s32)out_file, g_00a791c0);
                close_file((s32)out_file);
            }
        }
    }
    return (Printouts *)self;
}
