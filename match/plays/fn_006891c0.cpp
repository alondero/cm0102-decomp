#include "game.h"
SLOT(9, V24_0, void, (s32));
#pragma pack(1)

void League::save_stored_league(s8 force)
{
    struct Frame {
        s32 value;
        s32 value_2;
        s32 value_3;
        u8 unused[4];
        s32 value_4;
        char arguments[52];
        u8 unused_2[512];
    } frame;
    League *self = this;
    char *result;
    char *text;
    char *text_2;
    char *text_3;
    char *text_4;
    Competition *competition;
    char *file_name;
    s8 *pointer;
    CompStats *comp_stats;
    comp_stats = self->stats;
    s32 arguments_2 = (s32)self->competition->name;
    frame.value_4 = -1;
    frame.value_3 = comp_stats != 0;
    frame.value = 0;
    frame.value_2 = 0;
    print_to_text(frame.arguments, string_format, arguments_2);
    if (frame.arguments[0] != 0) {
        pointer = (s8 *)frame.arguments;
        while (1) {
            s8 value_5 = *pointer;
            if (value_5 == 47 || value_5 == 46) {
                *pointer = 95;
            }
            s32 value_6 = (s32)(pointer + 1);
            if (pointer[1] == 0) {
                break;
            }
            pointer = (s8 *)value_6;
        }
    }
    file_name = (char *)((s32)self + 83);
    print_to_text(file_name, file_name_format, frame.arguments, self->competition->id);
    if (force == 0) {
        if (self->is_stage_created != 0) {
            print_to_text(file_name, file_name_format, frame.arguments, self->year);
        } else {
            return;
        }
    }
    result = open_file(build_file_path(data_folder, file_name), g_009a7f28);
    if (result == 0) {
        REPORT_ERROR(league_source, 0x13e7);
        return;
    }
    write_file((s32)file_name, 80, 1, result);
    write_file((u32)&frame.value_3, 4, 1, result);
    if (frame.value_3 != 0) {
        self->stats->save_competition_stats(result);
    }
    ((V24_0 *)self)->call((s32)result);
    write_file((s32)&self->field_e2, 2, 1, result);
    write_file((s32)&self->field_e4, 2, 1, result);
    write_file((s32)&self->field_e1, 1, 1, result);
    write_file((s32)&self->prize_pool, 4, 1, result);
    write_file((s32)&self->is_finished, 4, 1, result);
    write_file((s32)&self->field_d1, 8, 1, result);
    write_file((s32)&self->matches_per_team, 2, 1, result);
    write_file((s32)&self->field_52, 1, 1, result);
    write_file((s32)&self->field_51, 1, 1, result);
    write_file((s32)&self->field_4b, 1, 1, result);
    write_file((s32)&self->field_4c, 4, 1, result);
    write_file((s32)&self->field_24, 4, 1, result);
    write_file((s32)&self->field_49, 1, 1, result);
    write_file((s32)&self->field_4a, 1, 1, result);
    write_file((s32)&self->draw_day, 2, 1, result);
    write_file((s32)&self->draw_year_offset, 2, 1, result);
    write_file((s32)&self->is_stage_created, 4, 1, result);
    write_file((s32)&self->field_b5, 1, 1, result);
    write_file((s32)&self->times_played, 2, 1, result);
    s32 value_7 = (s32)&self->team_count;
    write_file(value_7, 2, 1, result);
    write_file((s32)&self->year, 2, 1, result);
    write_file((s32)&self->stage_type, 1, 1, result);
    write_file((s32)&self->field_42, 1, 1, result);
    write_file((s32)&self->competition_name_id, 2, 1, result);
    competition = self->competition;
    if (competition == 0) {
        REPORT_ERROR(league_source, 0x141e);
        write_file((u32)&frame.value_4, 4, 1, result);
    } else {
        write_file((s32)competition, 4, 1, result);
    }
    s32 value_8 = (s32)&self->round_count;
    write_file(value_8, 2, 1, result);
    write_file((s32)&self->points_for_win, 1, 1, result);
    write_file((s32)&self->points_for_draw, 1, 1, result);
    write_file((s32)&self->field_c4, 1, 1, result);
    write_file((s32)&self->sort_rules, 4, 1, result);
    write_file((s32)&self->field_be, 4, 1, result);
    write_file((s32)&self->field_d9, 2, 1, result);
    write_file((s32)&self->field_db, 2, 1, result);
    write_file((s32)&self->field_ab, 2, 1, result);
    write_file((s32)&self->field_1c, 4, 1, result);
    write_file((s32)&self->field_20, 4, 1, result);
    write_file((s32)&self->field_e6, 4, 1, result);
    write_file((s32)self->fixture_list, 65, *(s16 *)value_8, result);
    s32 value_9 = (s32)&self->average_table;
    write_file(value_9, 4, 1, result);
    write_file((s32)&self->average_count, 2, 1, result);
    text_4 = (char *)*(s32 *)value_9;
    if (text_4 != 0) {
        write_file((s32)text_4, 19, self->average_count, result);
    }
    if (*(s16 *)value_7 > 0) {
        s32 count = 0;
        do {
            text_3 = self->table_entries;
            s32 value_10 = (s32)text_3 + count * 59;
            s32 value_11 = *(s32 *)((s32)text_3 + count * 59);
            if (value_11 != 0) {
                *(s32 *)value_10 = *(s32 *)value_11;
            } else {
                *(s32 *)value_10 = -1;
            }
            if (*(s32 *)((s32)self->table_entries + 5) != 0) {
                s32 value_12 = *(s16 *)value_7 - 1;
                s32 count_2 = 0;
                frame.value = 1;
                if (value_12 > 0) {
                    do {
                        s32 value_13 = *(s32 *)((s32)self->table_entries + count * 59 + 5);
                        s32 value_14 = value_13 + count_2 * 14;
                        s32 value_15 = *(s32 *)(value_13 + count_2 * 14);
                        if (value_15 != 0) {
                            *(s32 *)value_14 = *(s32 *)value_15;
                        } else {
                            *(s32 *)value_14 = -1;
                        }
                        count_2++;
                    } while (count_2 < *(s16 *)value_7 - 1);
                }
            }
            count++;
        } while (count < *(s16 *)value_7);
        write_file((s32)self->table_entries, 59, *(s16 *)value_7, result);
        write_file((u32)&frame.value, 4, 1, result);
        if (frame.value != 0) {
            s32 value_16 = *(s16 *)value_7;
            s32 count_3 = 0;
            if (value_16 > 0) {
                do {
                    write_file(*(s32 *)((s32)self->table_entries + count_3 * 59 + 5), 14, value_16 - 1, result);
                    value_16 = *(s16 *)value_7;
                    count_3++;
                } while (count_3 < value_16);
            }
        }
        if (*(s32 *)((s32)self->table_entries + 9) != 0) {
            frame.value_2 = 1;
            write_file((u32)&frame.value_2, 4, 1, result);
            if (self->matches_per_team == -1) {
                s16 value_17 = *(s16 *)value_7;
                if (value_17 > 0) {
                    self->matches_per_team = (value_17 - 1) * self->times_played;
                }
            }
            for (s32 i = 0; i < *(s16 *)value_7; i++) {
                write_file(*(s32 *)((s32)self->table_entries + i * 59 + 9), self->matches_per_team, 1, result);
            }
        } else {
            write_file((u32)&frame.value_2, 4, 1, result);
        }
        for (s32 j = 0; j < *(s16 *)value_7; j++) {
            s32 value_18 = (s32)self->table_entries + j * 59;
            s32 value_19 = *(s32 *)value_18;
            if (value_19 != -1) {
                *(s32 *)value_18 = (s32)&clubs[value_19];
            } else {
                *(s32 *)value_18 = 0;
            }
            if (*(s32 *)((s32)self->table_entries + 5) != 0 && *(s16 *)value_7 - 1 > 0) {
                s32 count_4 = 0;
                do {
                    s32 value_20 = *(s32 *)((s32)self->table_entries + j * 59 + 5);
                    s32 value_21 = value_20 + count_4 * 14;
                    s32 value_22 = *(s32 *)(value_20 + count_4 * 14);
                    if (value_22 != -1) {
                        *(s32 *)value_21 = (s32)&clubs[value_22];
                    } else {
                        *(s32 *)value_21 = 0;
                    }
                    count_4++;
                } while (count_4 < *(s16 *)value_7 - 1);
            }
        }
    }
    write_file((s32)&self->stage, 4, 1, result);
    s32 value_23 = (s32)&self->current_stage;
    write_file(value_23, 4, 1, result);
    write_file((s32)&self->group_index, 1, 1, result);
    s32 count_5 = 0;
    if (*(s32 *)value_23 >= 0) {
        do {
            write_file((s32)&((League *)((s32 *)self->child_stages)[count_5])->stage_type, 1, 1, result);
            League *value_24 = (League *)((s32 *)self->child_stages)[count_5];
            s8 value_25 = value_24->stage_type;
            if (value_25 == 1) {
                write_file((s32)&value_24->team_count, 2, 1, result);
                write_file((s32)&((League *)((s32 *)self->child_stages)[count_5])->times_played, 2, 1, result);
                s32 count_6 = 0;
                League *value_26 = (League *)((s32 *)self->child_stages)[count_5];
                if (value_26->times_played > 0) {
                    do {
                        write_file(value_26->field_a3 + count_6 * 104 + 26, 2, 1, result);
                        value_26 = (League *)((s32 *)self->child_stages)[count_5];
                        count_6++;
                    } while (count_6 < value_26->times_played);
                }
                ((CupStage *)((s32 *)self->child_stages)[count_5])->save_stage(result);
            } else if (value_25 == 2) {
                write_file((s32)&value_24->team_count, 2, 1, result);
                write_file((s32)&((League *)((s32 *)self->child_stages)[count_5])->round_count, 2, 1, result);
                ((LeagueStage *)((s32 *)self->child_stages)[count_5])->save_stored_league(result);
            }
            count_5++;
        } while (count_5 <= (s32)self->current_stage);
    }
    write_file((s32)&self->qualifier_limit, 2, 1, result);
    s32 value_27 = (s32)&self->qualified_count;
    write_file(value_27, 2, 1, result);
    for (s32 k = 0; k < *(s16 *)value_27; k++) {
        s32 value_28 = (s32)self->qualified + k * 6;
        s32 value_29 = *(s32 *)value_28;
        if (value_29 != 0) {
            *(s32 *)value_28 = *(s32 *)value_29;
        } else {
            *(s32 *)value_28 = -1;
        }
    }
    text_2 = self->qualified;
    if (text_2 != 0) {
        write_file((s32)text_2, 6, self->qualifier_limit, result);
    }
    for (s32 m = 0; m < *(s16 *)value_27; m++) {
        text = self->qualified;
        s32 value_30 = (s32)text + m * 6;
        s32 value_31 = *(s32 *)((s32)text + m * 6);
        if (value_31 != -1) {
            *(s32 *)value_30 = (s32)&clubs[value_31];
        } else {
            *(s32 *)value_30 = 0;
        }
    }
    close_file((s32)result);
}
