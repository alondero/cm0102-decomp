#include "game.h"
struct T {
    u32 fn_00687b10(s8);
};
extern "C" s32 abs(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_005230e0 { u8 body[0xb2]; fn_005230e0(s32, s32, s32); };
struct fn_0068b4f0 { u8 body[0xee]; fn_0068b4f0(s32, s32); };
SLOT(8, V20_0, void, (s32));
void before() {}

u32 T::fn_00687b10(s8 is_temporary)
{
    u8 whole_frame[1136];
    League *self = (League *)this;
    u8 frame[4];
    s32 result;
    char *result_2;
    s16 value;
    s32 value_2;
    s32 whole_frame_2;
    s32 value_3;
    s32 value_4;
    char *text;
    s32 value_5;
    s16 value_6;
    s32 value_7;
    char *allocate_2;
    char *text_2;
    s32 count;
    League *value_8;
    s32 unused;
    s8 whole_frame_3;
    char *allocate_3;
    League *value_9;
    s32 unused_2;
    s32 i;
    char *text_3;
    s32 value_10;
    char *allocate_4;
    s32 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 whole_frame_4;
    Club *whole_frame_5;
    Club *club;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s16 value_22;
    s32 count_2;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    char *text_4;
    s32 value_26;
    s16 value_27;
    s16 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 file;
    char *text_5;
    s32 file_2;
    char *allocate_5;
    s16 value_32;
    char *allocate_6;
    s32 value_33;
    s16 value_34;
    s32 value_35;
    s32 file_3;
    char *allocate_7;
    s32 whole_frame_6;
    CompStats *comp_stats;
    s32 unused_3;
    char *file_name;
    char *text_6;
    char *text_7;
    s8 *pointer;
    s32 value_36;
    s8 value_37;
    print_to_text((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[560], string_format, (s32)self->competition->name);
    whole_frame_5 = 0;
    if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[560] != 0) {
        pointer = (s8 *)(u32)*(u8 (*)[52])(s32)&whole_frame[560];
        while (1) {
            value_37 = *pointer;
            if (value_37 == 47 || value_37 == 46) {
                *pointer = 95;
            }
            value_36 = (s32)(pointer + 1);
            if (pointer[1] == 0) {
                break;
            }
            pointer = (s8 *)value_36;
        }
    }
    file_name = (char *)((s32)self + 83);
    if (is_temporary != 0) {
        print_to_text(file_name, file_name_format, (u32)*(u8 (*)[52])(s32)&whole_frame[560], self->competition->id);
    } else {
        print_to_text(file_name, g_009f1624, (u32)*(u8 (*)[52])(s32)&whole_frame[560], self->year);
    }
    if (*file_name != 0) {
        text_6 = file_name;
        while (1) {
            if (*text_6 == 47) {
                *text_6 = 95;
            }
            text_7 = text_6 + 1;
            if (text_6[1] == 0) {
                break;
            }
            text_6 = text_7;
        }
    }
    result_2 = open_file(build_file_path(data_folder, file_name), binary_read_mode);
    if (result_2 != 0) {
        if (read_file((s32)file_name, 80, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1131);
            result = 0;
            return result;
        }
        read_file((u32)&whole_frame[44], 4, 1, result_2);
        if (*(s32 *)&whole_frame[44] != 0) {
            comp_stats = (CompStats *)new fn_0049ee70((s32)self);
            self->stats = comp_stats;
            comp_stats->load_competition_stats(result_2);
        } else {
            self->stats = 0;
        }
        ((V20_0 *)self)->call((s32)result_2);
        if (read_file((s32)&self->field_e2, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1148);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_e4, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x114d);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_e1, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1152);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->prize_pool, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1157);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->is_finished, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x115c);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_d1, 8, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1161);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->matches_per_team, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1167);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_52, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x116d);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_51, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1173);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_4b, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1179);
            result = 0;
            return result;
        }
        if (abs(save_version) < 0x3e013) {
            if (read_file((u32)&whole_frame[7], 1, 1, result_2) != 1) {
                {
                    char file_name_21[256];
                    char file_type_22[256];
                    split_path(league_source, 0, 0, file_name_21, file_type_22);
                    print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 0x118c);
                    show_message(error_title, message_text, 0);
                    left_button_down = (s32)whole_frame_5;
                }
                result = 0;
                return result;
            }
            self->field_4c = *(s8 *)&whole_frame[7];
            read_file((u32)&whole_frame[7], 1, 1, result_2);
            read_file((u32)&whole_frame[7], 1, 1, result_2);
            read_file((u32)&whole_frame[7], 1, 1, result_2);
        } else if (read_file((s32)&self->field_4c, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x119a);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_24, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11a2);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_49, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11a8);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_4a, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11ae);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->draw_day, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11b4);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->draw_year_offset, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11ba);
            result = 0;
            return result;
        }
        if (abs(save_version) < 0x3e013) {
            if (read_file((u32)&whole_frame[7], 1, 1, result_2) != 1) {
                REPORT_ERROR(league_source, 0x11ce);
                result = 0;
                return result;
            }
            self->is_stage_created = (NewsObject2 *)*(s8 *)&whole_frame[7];
            read_file((u32)&whole_frame[7], 1, 1, result_2);
            read_file((u32)&whole_frame[7], 1, 1, result_2);
            read_file((u32)&whole_frame[7], 1, 1, result_2);
        } else if (read_file((s32)&self->is_stage_created, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11dc);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_b5, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11e5);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->times_played, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11eb);
            result = 0;
            return result;
        }
        value_14 = (s32)&self->team_count;
        if (read_file(value_14, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11f1);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->year, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11f7);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->stage_type, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x11fe);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_42, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1205);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->competition_name_id, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x120c);
            result = 0;
            return result;
        }
        if (read_file((u32)&whole_frame[28], 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1213);
            result = 0;
            return result;
        }
        whole_frame_6 = *(s32 *)&whole_frame[28];
        if (whole_frame_6 != -1) {
            self->competition = &competitions[whole_frame_6];
        } else {
            self->competition = 0;
        }
        value_35 = (s32)&self->round_count;
        if (read_file(value_35, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1222);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->points_for_win, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1229);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->points_for_draw, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1230);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_c4, 1, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1237);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->sort_rules, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x123e);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_be, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1245);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_d9, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x124c);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_db, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1253);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_ab, 2, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x125a);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_1c, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1261);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_20, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x1268);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_e6, 4, 1, result_2) != 1) {
            REPORT_ERROR(league_source, 0x126f);
            result = 0;
            return result;
        }
        allocate_7 = (char *)allocate(*(s16 *)value_35 * 65);
        self->fixture_list = allocate_7;
        if (allocate_7 == 0) {
            REPORT_ERROR(league_source, 0x1276);
            result = 0;
            return result;
        }
        file_3 = read_file((s32)allocate_7, 65, *(s16 *)value_35, result_2);
        if (file_3 != *(s16 *)value_35) {
            REPORT_ERROR(league_source, 0x127c);
            result = 0;
            return result;
        }
        value_33 = (s32)&self->average_table;
        read_file(value_33, 4, 1, result_2);
        read_file((s32)&self->average_count, 2, 1, result_2);
        if (*(s32 *)value_33 != 0) {
            value_34 = self->average_count;
            if (value_34 != 0) {
                allocate_6 = (char *)allocate(value_34 * 19);
                *(s32 *)value_33 = (s32)allocate_6;
                read_file((s32)allocate_6, 19, self->average_count, result_2);
            }
        }
        value_32 = *(s16 *)value_14;
        if (value_32 != 0) {
            allocate_5 = (char *)allocate(value_32 * 59);
            whole_frame_5 = 0;
            self->table_entries = allocate_5;
            if (allocate_5 == 0) {
                REPORT_ERROR(league_source, 0x1294);
                result = 0;
                return result;
            }
            file_2 = read_file((s32)allocate_5, 59, *(s16 *)value_14, result_2);
            if (file_2 != *(s16 *)value_14) {
                REPORT_ERROR(league_source, 0x129b);
                result = 0;
                return result;
            }
            if (read_file((u32)&whole_frame[36], 4, 1, result_2) != 1) {
                REPORT_ERROR(league_source, 0x12a3);
                result = 0;
                return result;
            }
            value_29 = *(s16 *)value_14;
            *(s32 *)&whole_frame[8] = 0;
            if (value_29 > 0) {
                value_31 = 0;
                do {
                    if (*(s32 *)&whole_frame[36] != 0) {
                        *(s32 *)(value_31 + (s32)self->table_entries + 5) = allocate(value_29 * 14 - 14);
                        text_5 = (char *)*(s32 *)(value_31 + (s32)self->table_entries + 5);
                        if (text_5 == 0) {
                            REPORT_ERROR(league_source, 0x12b1);
                            result = 0;
                            return result;
                        }
                        file = read_file((s32)text_5, 14, *(s16 *)value_14 - 1, result_2);
                        if (file != *(s16 *)value_14 - 1) {
                            REPORT_ERROR(league_source, 0x12ba);
                            result = 0;
                            return result;
                        }
                    } else {
                        *(s32 *)(value_31 + (s32)self->table_entries + 5) = 0;
                    }
                    value_31 += 59;
                    value_29 = *(s16 *)value_14;
                    value_30 = *(s32 *)&whole_frame[8] += 1;
                } while (value_30 < value_29);
                whole_frame_5 = 0;
            }
            if (read_file((u32)&whole_frame[24], 4, 1, result_2) != 1) {
                REPORT_ERROR(league_source, 0x12c6);
                result = 0;
                return result;
            }
            if (*(s32 *)&whole_frame[24] != (s32)whole_frame_5) {
                if (self->matches_per_team == -1) {
                    value_28 = *(s16 *)value_14;
                    if (value_28 > (s16)(s32)whole_frame_5) {
                        self->matches_per_team = (value_28 - 1) * self->times_played;
                    }
                }
                value_27 = *(s16 *)value_14;
                *(s32 *)&whole_frame[8] = (s32)whole_frame_5;
                if (value_27 > (s16)(s32)whole_frame_5) {
                    value_26 = 0;
                    while (1) {
                        *(s32 *)(value_26 + (s32)self->table_entries + 9) = allocate(self->matches_per_team);
                        text_4 = (char *)*(s32 *)(value_26 + (s32)self->table_entries + 9);
                        if (text_4 == 0) {
                            REPORT_ERROR(league_source, 0x12db);
                            result = 0;
                            return result;
                        }
                        if (read_file((s32)text_4, self->matches_per_team, 1, result_2) != 1) {
                            REPORT_ERROR(league_source, 0x12e4);
                            result = 0;
                            return result;
                        }
                        value_26 += 59;
                        value_24 = *(s16 *)value_14;
                        value_25 = *(s32 *)&whole_frame[8] += 1;
                        if (value_25 >= value_24) {
                            break;
                        }
                    }
                    whole_frame_5 = 0;
                }
            } else {
                count_2 = 0;
                if (*(s16 *)value_14 > (s16)(s32)whole_frame_5) {
                    value_23 = 0;
                    do {
                        count_2++;
                        *(s32 *)(value_23 + (s32)self->table_entries + 9) = (s32)whole_frame_5;
                        value_23 += 59;
                    } while (count_2 < *(s16 *)value_14);
                }
            }
            value_22 = *(s16 *)value_14;
            *(s32 *)&whole_frame[8] = (s32)whole_frame_5;
            if (value_22 > (s16)(s32)whole_frame_5) {
                value_18 = 0;
                do {
                    value_20 = value_18 + (s32)self->table_entries;
                    value_21 = *(s32 *)value_20;
                    if (value_21 != -1) {
                        whole_frame_5 = 0;
                        *(s32 *)value_20 = (s32)&clubs[value_21];
                    } else {
                        *(s32 *)value_20 = (s32)whole_frame_5;
                    }
                    if (*(s32 *)((s32)self->table_entries + 5) != (s32)whole_frame_5 && *(s16 *)value_14 - 1 > 0) {
                        value_16 = 0;
                        club = whole_frame_5;
                        do {
                            value_17 = *(s32 *)(value_18 + (s32)self->table_entries + 5);
                            value_15 = value_17 + value_16;
                            value_19 = *(s32 *)(value_17 + value_16);
                            if (value_19 != -1) {
                                club = 0;
                                *(s32 *)value_15 = (s32)&clubs[value_19];
                            } else {
                                *(s32 *)value_15 = (s32)club;
                            }
                            value_14 = (s32)&self->team_count;
                            whole_frame_5 = (Club *)((s32)whole_frame_5 + 1);
                            value_16 += 14;
                        } while ((s32)whole_frame_5 < self->team_count - 1);
                        whole_frame_5 = club;
                    }
                    value_13 = *(s16 *)value_14;
                    whole_frame_4 = *(s32 *)&whole_frame[8] + 1;
                    value_18 += 59;
                    *(s32 *)&whole_frame[8] = whole_frame_4;
                } while (whole_frame_4 < value_13);
            }
        } else {
            self->table_entries = 0;
        }
        value_12 = (s32)&self->stage;
        read_file(value_12, 4, 1, result_2);
        value_10 = (s32)&self->current_stage;
        read_file(value_10, 4, 1, result_2);
        read_file((s32)&self->group_index, 1, 1, result_2);
        if (self->child_stages == 0) {
            value_11 = *(s32 *)value_12;
            if (value_11 > 0) {
                allocate_4 = (char *)allocate(value_11 * 4);
                self->child_stages = allocate_4;
                if (allocate_4 == 0) {
                    REPORT_ERROR(league_source, 0x1320);
                    result = 0;
                    return result;
                }
            }
            if (self->child_stages == 0) {
                goto L236_l;
            }
        }
        count = 0;
        if (*(s32 *)value_10 >= 0) {
            do {
                read_file((u32)&whole_frame[7], 1, 1, result_2);
                whole_frame_3 = *(s8 *)&whole_frame[7];
                if (whole_frame_3 == 1) {
                    read_file((u32)&whole_frame[40], 2, 1, result_2);
                    read_file((u32)&whole_frame[8], 2, 1, result_2);
                    allocate_3 = (char *)allocate(*(s16 *)&whole_frame[8] * 2);
                    if (allocate_3 == 0) {
                        REPORT_ERROR(league_source, 0x133c);
                        result = 0;
                        return result;
                    }
                    text_3 = allocate_3;
                    for (i = 0; i < *(s16 *)&whole_frame[8]; i = i + 1, text_3 = text_3 + 2) {
                        read_file((s32)text_3, 2, 1, result_2);
                    }
                    value_9 = (League *)new fn_005230e0(*(s32 *)&whole_frame[40], *(s32 *)&whole_frame[8], (s32)allocate_3);
                    ((s32 *)self->child_stages)[count] = (s32)value_9;
                    free_memory((s32)allocate_3);
                    ((CupStage *)((s32 *)self->child_stages)[count])->load_stage(result_2);
                } else if (whole_frame_3 == 2) {
                    read_file((u32)&whole_frame[20], 2, 1, result_2);
                    read_file((u32)&whole_frame[32], 2, 1, result_2);
                    value_8 = (League *)new fn_0068b4f0(*(s32 *)&whole_frame[20], *(s32 *)&whole_frame[32]);
                    ((s32 *)self->child_stages)[count] = (s32)value_8;
                    ((LeagueStage *)((s32 *)self->child_stages)[count])->load_stored_league(result_2);
                }
                count++;
            } while (count <= (s32)self->current_stage);
        }
    L236_l:;
        ;
        text_2 = self->qualified;
        if (text_2 != 0) {
            free_memory((s32)text_2);
            self->qualified = 0;
        }
        value_7 = (s32)&self->qualifier_limit;
        read_file(value_7, 2, 1, result_2);
        value_2 = (s32)&self->qualified_count;
        read_file(value_2, 2, 1, result_2);
        if (*(s16 *)value_2 != 0) {
            allocate_2 = (char *)allocate(*(s16 *)value_7 * 6);
            self->qualified = allocate_2;
            if (allocate_2 == 0) {
                REPORT_ERROR(league_source, 0x136f);
                result = 0;
                return result;
            }
            read_file((s32)allocate_2, 6, *(s16 *)value_7, result_2);
            value_6 = *(s16 *)value_2;
            *(s32 *)&whole_frame[8] = 0;
            if (value_6 > 0) {
                value_4 = 0;
                do {
                    text = self->qualified;
                    value_3 = (s32)text + value_4;
                    value_5 = *(s32 *)((s32)text + value_4);
                    if (value_5 != -1) {
                        *(s32 *)value_3 = (s32)&clubs[value_5];
                    } else {
                        *(s32 *)value_3 = 0;
                    }
                    value = *(s16 *)value_2;
                    whole_frame_2 = *(s32 *)&whole_frame[8] + 1;
                    value_4 += 6;
                    *(s32 *)&whole_frame[8] = whole_frame_2;
                } while (whole_frame_2 < value);
            }
        }
        close_file((s32)result_2);
        result = 1;
        return result;
    }
    ;
    result = 0;
    return result;
}
