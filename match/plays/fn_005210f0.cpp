#include "game.h"
SLOT(9, V24_0, void, (s32));
#pragma pack(1)

void Cup2::save_to_disk(s8 use_competition_id)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        char text_c[52];
        u8 unused_2[512];
        char out[200];
    } frame;
    s32 self = (s32)this;
    char *file;
    char *text;
    char *text_2;
    char *text_3;
    char *text_4;
    char *text_5;
    char *text_6;
    char *file_name;
    s8 *pointer;
    CompStats *comp_stats;
    comp_stats = (CompStats *)*(s32 *)(self + 8);
    s32 arguments = *(s32 *)(self + 4) + 4;
    frame.value_2 = -1;
    frame.value = comp_stats != 0;
    print_to_text(frame.text_c, string_format, arguments);
    if (frame.text_c[0] != 0) {
        pointer = (s8 *)frame.text_c;
        while (1) {
            s8 value_3 = *pointer;
            if (value_3 == 47 || value_3 == 46) {
                *pointer = 95;
            }
            s32 value_4 = (s32)(pointer + 1);
            if (pointer[1] == 0) {
                break;
            }
            pointer = (s8 *)value_4;
        }
    }
    file_name = (char *)(self + 83);
    print_to_text(file_name, file_name_format, frame.text_c, *(s32 *)*(s32 *)(self + 4));
    if (use_competition_id == 0) {
        if (*(s32 *)(self + 69) != 0) {
            print_to_text(file_name, file_name_format, frame.text_c, *(s16 *)(self + 64));
        } else {
            return;
        }
    }
    if (*(s32 *)(self + 163) == 0 || *(s32 *)(self + 167) == 0 || *(s32 *)(self + 173) == 0) {
        REPORT_ERROR(cup_source, 0x147e);
        return;
    }
    file = open_file(build_file_path(data_folder, file_name), g_009a7f28);
    if (file == 0) {
        print_to_text(frame.out, g_009b58dc, file_name);
        REPORT_ERROR(cup_source, 0x1488);
        return;
    }
    write_file((s32)file_name, 80, 1, file);
    write_file((u32)&frame.value, 4, 1, file);
    if (frame.value != 0) {
        ((CompStats *)*(s32 *)(self + 8))->save_competition_stats(file);
    }
    ((V24_0 *)self)->call((s32)file);
    write_file(self + 40, 4, 1, file);
    write_file(self + 82, 1, 1, file);
    write_file(self + 81, 1, 1, file);
    write_file(self + 75, 1, 1, file);
    write_file(self + 76, 4, 1, file);
    write_file(self + 36, 4, 1, file);
    write_file(self + 73, 1, 1, file);
    write_file(self + 74, 1, 1, file);
    write_file(self + 69, 4, 1, file);
    write_file(self + 177, 1, 1, file);
    write_file(self + 60, 2, 1, file);
    s32 team_count_ptr = self + 62;
    write_file(team_count_ptr, 2, 1, file);
    write_file(self + 64, 2, 1, file);
    write_file(self + 171, 1, 1, file);
    write_file(self + 172, 1, 1, file);
    write_file(self + 66, 1, 1, file);
    write_file(self + 58, 2, 1, file);
    write_file(self + 28, 4, 1, file);
    write_file(self + 32, 4, 1, file);
    s32 value_5 = self + 24;
    write_file(value_5, 4, 1, file);
    write_file(self + 52, 2, 1, file);
    text_6 = (char *)*(s32 *)value_5;
    if (text_6 != 0) {
        write_file((s32)text_6, 19, *(s16 *)(self + 52), file);
    }
    text_5 = (char *)*(s32 *)(self + 4);
    if (text_5 == 0) {
        REPORT_ERROR(cup_source, 0x14c3);
        write_file((u32)&frame.value_2, 4, 1, file);
    } else {
        write_file((s32)text_5, 4, 1, file);
    }
    write_file(*(s32 *)(self + 163), 104, *(s16 *)(self + 60), file);
    for (s32 i = 0; i < *(s16 *)team_count_ptr; i++) {
        text_4 = (char *)*(s32 *)(self + 167);
        s32 value_6 = i * 6 + (s32)text_4;
        s32 value_7 = *(s32 *)(i * 6 + (s32)text_4);
        if (value_7 != 0) {
            *(s32 *)value_6 = *(s32 *)value_7;
        } else {
            *(s32 *)value_6 = -1;
        }
    }
    write_file(*(s32 *)(self + 167), 6, *(s16 *)team_count_ptr, file);
    for (s32 j = 0; j < *(s16 *)team_count_ptr; j++) {
        s32 value_8 = j * 6 + *(s32 *)(self + 167);
        s32 value_9 = *(s32 *)value_8;
        if (value_9 != -1) {
            *(s32 *)value_8 = (s32)&clubs[value_9];
        } else {
            *(s32 *)value_8 = 0;
        }
    }
    for (s32 k = 0; k < *(s16 *)(self + 60); k++) {
        write_file(((s32 *)*(s32 *)(self + 173))[k], *(s16 *)(*(s32 *)(self + 163) + k * 104 + 26) * 53, 1, file);
    }
    write_file(self + 44, 4, 1, file);
    s32 value_10 = self + 48;
    write_file(value_10, 4, 1, file);
    write_file(self + 68, 1, 1, file);
    s32 count = 0;
    if (*(s32 *)value_10 >= 0) {
        do {
            write_file(((s32 *)*(s32 *)(self + 12))[count] + 67, 1, 1, file);
            s32 value_11 = ((s32 *)*(s32 *)(self + 12))[count];
            s8 value_12 = *(s8 *)(value_11 + 67);
            if (value_12 == 1) {
                write_file(value_11 + 62, 2, 1, file);
                write_file(((s32 *)*(s32 *)(self + 12))[count] + 60, 2, 1, file);
                s32 count_2 = 0;
                s32 value_13 = ((s32 *)*(s32 *)(self + 12))[count];
                if (*(s16 *)(value_13 + 60) > 0) {
                    do {
                        write_file(*(s32 *)(value_13 + 163) + count_2 * 104 + 26, 2, 1, file);
                        value_13 = ((s32 *)*(s32 *)(self + 12))[count];
                        count_2++;
                    } while (count_2 < *(s16 *)(value_13 + 60));
                }
                ((CupStage *)((s32 *)*(s32 *)(self + 12))[count])->save_stage(file);
            } else if (value_12 == 2) {
                write_file(value_11 + 62, 2, 1, file);
                write_file(((s32 *)*(s32 *)(self + 12))[count] + 169, 2, 1, file);
                ((LeagueStage *)((s32 *)*(s32 *)(self + 12))[count])->save_stored_league(file);
            }
            count++;
        } while (count <= *(s32 *)(self + 48));
    }
    write_file(self + 56, 2, 1, file);
    s32 value_14 = self + 54;
    write_file(value_14, 2, 1, file);
    for (s32 m = 0; m < *(s16 *)value_14; m++) {
        text_3 = (char *)*(s32 *)(self + 20);
        s32 value_15 = m * 6 + (s32)text_3;
        s32 value_16 = *(s32 *)(m * 6 + (s32)text_3);
        if (value_16 != 0) {
            *(s32 *)value_15 = *(s32 *)value_16;
        } else {
            *(s32 *)value_15 = -1;
        }
    }
    text_2 = (char *)*(s32 *)(self + 20);
    if (text_2 != 0) {
        write_file((s32)text_2, 6, *(s16 *)(self + 56), file);
    }
    for (s32 n = 0; n < *(s16 *)value_14; n++) {
        text = (char *)*(s32 *)(self + 20);
        s32 value_17 = (s32)text + n * 6;
        s32 value_18 = *(s32 *)((s32)text + n * 6);
        if (value_18 != -1) {
            *(s32 *)value_17 = (s32)&clubs[value_18];
        } else {
            *(s32 *)value_17 = 0;
        }
    }
    close_file((s32)file);
}
