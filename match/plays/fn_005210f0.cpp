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
    Cup2 *self = this;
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
    comp_stats = self->statistics;
    s32 arguments = (s32)((Competition *)self->competition)->name;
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
    file_name = (char *)((s32)self + 83);
    print_to_text(file_name, file_name_format, frame.text_c, ((Competition *)self->competition)->id);
    if (use_competition_id == 0) {
        if (self->field_45 != 0) {
            print_to_text(file_name, file_name_format, frame.text_c, self->year);
        } else {
            return;
        }
    }
    if (self->field_a3 == 0 || self->entry_records == 0 || self->round_ties == 0) {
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
        self->statistics->save_competition_stats(file);
    }
    ((V24_0 *)self)->call((s32)file);
    write_file((s32)self + 40, 4, 1, file);
    write_file((s32)self + 82, 1, 1, file);
    write_file((s32)self + 81, 1, 1, file);
    write_file((s32)self + 75, 1, 1, file);
    write_file((s32)&self->field_4c, 4, 1, file);
    write_file((s32)self + 36, 4, 1, file);
    write_file((s32)self + 73, 1, 1, file);
    write_file((s32)self + 74, 1, 1, file);
    write_file((s32)&self->field_45, 4, 1, file);
    write_file((s32)self + 177, 1, 1, file);
    write_file((s32)&self->field_3c, 2, 1, file);
    s32 team_count_ptr = (s32)&self->team_count;
    write_file(team_count_ptr, 2, 1, file);
    write_file((s32)&self->year, 2, 1, file);
    write_file((s32)&self->field_ab, 1, 1, file);
    write_file((s32)&self->field_ac, 1, 1, file);
    write_file((s32)self + 66, 1, 1, file);
    write_file((s32)&self->field_3a, 2, 1, file);
    write_file((s32)self + 28, 4, 1, file);
    write_file((s32)self + 32, 4, 1, file);
    s32 value_5 = (s32)self + 24;
    write_file(value_5, 4, 1, file);
    write_file((s32)&self->average_count, 2, 1, file);
    text_6 = (char *)*(s32 *)value_5;
    if (text_6 != 0) {
        write_file((s32)text_6, 19, self->average_count, file);
    }
    text_5 = (char *)self->competition;
    if (text_5 == 0) {
        REPORT_ERROR(cup_source, 0x14c3);
        write_file((u32)&frame.value_2, 4, 1, file);
    } else {
        write_file((s32)text_5, 4, 1, file);
    }
    write_file((s32)self->field_a3, 104, self->field_3c, file);
    for (s32 i = 0; i < *(s16 *)team_count_ptr; i++) {
        text_4 = self->entry_records;
        s32 value_6 = i * 6 + (s32)text_4;
        s32 value_7 = *(s32 *)(i * 6 + (s32)text_4);
        if (value_7 != 0) {
            *(s32 *)value_6 = *(s32 *)value_7;
        } else {
            *(s32 *)value_6 = -1;
        }
    }
    write_file((s32)self->entry_records, 6, *(s16 *)team_count_ptr, file);
    for (s32 j = 0; j < *(s16 *)team_count_ptr; j++) {
        s32 value_8 = j * 6 + (s32)self->entry_records;
        s32 value_9 = *(s32 *)value_8;
        if (value_9 != -1) {
            *(s32 *)value_8 = (s32)&clubs[value_9];
        } else {
            *(s32 *)value_8 = 0;
        }
    }
    for (s32 k = 0; k < self->field_3c; k++) {
        write_file(((s32 *)self->round_ties)[k], *(s16 *)((s32)self->field_a3 + k * 104 + 26) * 53, 1, file);
    }
    write_file((s32)self + 44, 4, 1, file);
    s32 value_10 = (s32)&self->current_stage;
    write_file(value_10, 4, 1, file);
    write_file((s32)self + 68, 1, 1, file);
    s32 count = 0;
    if (*(s32 *)value_10 >= 0) {
        do {
            write_file(((s32 *)self->stages)[count] + 67, 1, 1, file);
            s32 value_11 = ((s32 *)self->stages)[count];
            s8 value_12 = *(s8 *)(value_11 + 67);
            if (value_12 == 1) {
                write_file(value_11 + 62, 2, 1, file);
                write_file(((s32 *)self->stages)[count] + 60, 2, 1, file);
                s32 count_2 = 0;
                s32 value_13 = ((s32 *)self->stages)[count];
                if (*(s16 *)(value_13 + 60) > 0) {
                    do {
                        write_file(*(s32 *)(value_13 + 163) + count_2 * 104 + 26, 2, 1, file);
                        value_13 = ((s32 *)self->stages)[count];
                        count_2++;
                    } while (count_2 < *(s16 *)(value_13 + 60));
                }
                ((CupStage *)((s32 *)self->stages)[count])->save_stage(file);
            } else if (value_12 == 2) {
                write_file(value_11 + 62, 2, 1, file);
                write_file(((s32 *)self->stages)[count] + 169, 2, 1, file);
                ((LeagueStage *)((s32 *)self->stages)[count])->save_stored_league(file);
            }
            count++;
        } while (count <= self->current_stage);
    }
    write_file((s32)&self->field_38, 2, 1, file);
    s32 value_14 = (s32)self + 54;
    write_file(value_14, 2, 1, file);
    for (s32 m = 0; m < *(s16 *)value_14; m++) {
        text_3 = self->field_14;
        s32 value_15 = m * 6 + (s32)text_3;
        s32 value_16 = *(s32 *)(m * 6 + (s32)text_3);
        if (value_16 != 0) {
            *(s32 *)value_15 = *(s32 *)value_16;
        } else {
            *(s32 *)value_15 = -1;
        }
    }
    text_2 = self->field_14;
    if (text_2 != 0) {
        write_file((s32)text_2, 6, self->field_38, file);
    }
    for (s32 n = 0; n < *(s16 *)value_14; n++) {
        text = self->field_14;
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
