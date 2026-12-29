#include "game.h"
struct T {
    s32 init_year_day(s32, s32);  // fn_00549ef0
};
struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    void fn_006697c0(s32, s32, s32, s32);
}

u32 print_league_tables(Competition *competition, char *file)
{
    struct Frame {
        char out[200];
        char text[8];
        char text_2[8];
        u8 unused[8192];
    } frame;
    Comp *comp;
    s32 i;
    s8 value;
    s32 stage_count;
    s32 table;
    s8 row;
    char *text_3;
    s32 value_2;
    u32 count;
    s32 entry;
    char *text_4;
    u32 count_2;
    char *text_5;
    u32 count_3;
    char *text_6;
    u32 count_4;
    char *text_7;
    u32 count_5;
    char *text_8;
    u32 count_6;
    char *text_9;
    u32 count_7;
    char *text_10;
    u32 count_8;
    char *text_11;
    u32 count_9;
    char *text_12;
    u32 count_10;
    char *text_13;
    u32 count_11;
    char *text_14;
    u32 count_12;
    char *text_15;
    u32 count_13;
    s32 value_3;
    s32 value_4;
    char *text_16;
    u32 count_14;
    char *text_17;
    u32 count_15;
    s8 value_5;
    char *text_18;
    u32 count_16;
    char *result;
    s8 value_6;
    s8 position;
    s8 value_7;
    s8 top_cut;
    s8 value_8;
    s16 draw_year;
    s16 draw_day;
    s16 flags;
    s16 name_id;
    s8 table_count;
    s32 stage;
    s8 index;
    Comp *child;
    comp = (Comp *)*(s32 *)(g_00adadfc + *(s32 *)competition * 4);
    if (comp == 0) {
        REPORT_ERROR(printouts_source, 1155);
        return 0;
    }
    index = -1;
    table_count = 0;
    table_count = 0;
    if (comp->last_stage_index >= -1) {
        stage = -1;
        do {
            child = (Comp *)comp->get_stage(stage);
            if (child != 0 && child->stage_kind == 2) {
                table_count++;
            }
            index++;
            stage = index;
        } while (stage <= comp->last_stage_index);
    }
    here::fn_006697c0(print_year, (s32)competition, (u32)frame.out, 200);
    if (table_count > 1) {
        format_text(print_line, g_00a79084, frame.out);
    } else {
        format_text(print_line, g_00a7906c, frame.out);
    }
    print_to_file((s32)file, g_00a78950);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, g_00a78950);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    stage_count = 255;
    if (comp->last_stage_index >= -1) {
        i = -1;
        do {
            table = comp->get_stage(i);
            if (table != 0 && *(s8 *)(table + 67) == 2) {
                if (table_count > 1) {
                    name_id = *(s16 *)(table + 58);
                    if (name_id != 0) {
                        format_stage_name(print_line, 200, name_id, 0);
                    } else {
                        format_text(print_line, g_0099c144);
                    }
                    print_to_file((s32)file, print_line);
                    print_to_file((s32)file, line_break);
                    print_to_file((s32)file, line_break);
                }
                flags = *(s16 *)(table + 171);
                if ((s8)(flags & 32) != 0) {
                    format_text(print_line, g_00a79008);
                } else if ((s8)(flags & 1) != 0) {
                    format_text(print_line, g_00a78fa4);
                } else {
                    format_text(print_line, g_00a78f40);
                }
                print_to_file((s32)file, print_line);
                print_to_file((s32)file, line_break);
                print_to_file((s32)file, g_00a78a7c);
                print_to_file((s32)file, line_break);
                draw_day = *(s16 *)(table + 182);
                if (draw_day != -1) {
                    draw_year = *(s16 *)(table + 184) + *(s16 *)(table + 64);
                    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&game_date;
                    if (date_earlier((u32)frame.text, ((T *)frame.text_2)->init_year_day(draw_day, draw_year)) != 0) {
                        format_text(print_line, g_00a78f2c);
                        print_to_file((s32)file, print_line);
                        print_to_file((s32)file, line_break);
                        goto L174_l;
                    }
                }
                *(s32 *)(table + 173) = 0;
                ((League *)table)->clear_table(0);
                for (row = 0; row < *(s16 *)(table + 62); row++) {
                    top_cut = *(s8 *)(table + 190);
                    if (top_cut == 0 && ((Bits0_1 *)(table + 217))->field != 0) {
                        position = row;
                        if (row == 1) {
                            goto L49_l;
                        }
                    } else {
                        position = row;
                    }
                    if (top_cut <= 0 || position != top_cut) {
                        value_8 = *(s8 *)(table + 191);
                        if (value_8 <= 0 || position != value_8 + top_cut) {
                            value_7 = *(s8 *)(table + 192);
                            if (value_7 <= 0 || position != *(s16 *)(table + 62) - *(s8 *)(table + 193) - value_7) {
                                value_6 = *(s8 *)(table + 193);
                                if (value_6 <= 0 || position != *(s16 *)(table + 62) - value_6) {
                                    goto L50_l;
                                }
                            }
                        }
                    }
                L49_l:;
                    ;
                    print_to_file((s32)file, g_00a78a7c);
                    print_to_file((s32)file, line_break);
                L50_l:;
                    ;
                    entry = ((WcAsiaLeague *)table)->get_team_entry(row);
                    value_4 = *(s32 *)entry;
                    print_line[0] = 0;
                    result = format_ordinal(*(s8 *)(entry + 4) + 1, -1);
                    strcpy(frame.out, result);
                    if ((u32)frame.out != 0) {
                        count_16 = strlen(frame.out);
                        if (count_16 < 4) {
                            do {
                                *(s8 *)((u32)frame.out + count_16) = 32;
                                count_16++;
                                *(s8 *)((u32)frame.out + count_16) = 0;
                            } while (count_16 < 4);
                            text_18 = frame.out;
                        } else {
                            frame.out[4] = 0;
                            text_18 = frame.out;
                        }
                    } else {
                        text_18 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, text_18);
                    strcat(print_line, g_009f1308);
                    value_5 = *(s8 *)(entry + 55);
                    if (value_5 == 5) {
                        format_text(frame.out, g_00a78f10, empty_text);
                    } else if (value_5 != 8 && value_5 != 6 && value_5 != 7) {
                        if (value_5 == 0) {
                            format_text(frame.out, g_0099c20c, empty_text);
                        } else if (value_5 != 1 && value_5 != 2) {
                            if (value_5 == 3) {
                                format_text(frame.out, g_0099c1f0, empty_text);
                            } else {
                                frame.out[0] = 0;
                            }
                        } else {
                            format_text(frame.out, g_0099c1d4, empty_text);
                        }
                    } else {
                        format_text(frame.out, g_0099c1b8, empty_text);
                    }
                    if ((u32)frame.out != 0) {
                        count_15 = strlen(frame.out);
                        if (count_15 < 2) {
                            do {
                                *(s8 *)((u32)frame.out + count_15) = 32;
                                count_15++;
                                *(s8 *)((u32)frame.out + count_15) = 0;
                            } while (count_15 < 2);
                            text_17 = frame.out;
                        } else {
                            frame.out[2] = 0;
                            text_17 = frame.out;
                        }
                    } else {
                        text_17 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, text_17);
                    strcat(print_line, g_009f1308);
                    strcpy(frame.out, (char *)(s8 *)(value_4 + 56));
                    if ((u32)frame.out != 0) {
                        count_14 = strlen(frame.out);
                        if (count_14 < 25) {
                            do {
                                *(s8 *)((u32)frame.out + count_14) = 32;
                                count_14++;
                                *(s8 *)((u32)frame.out + count_14) = 0;
                            } while (count_14 < 25);
                            text_16 = frame.out;
                        } else {
                            frame.out[25] = 0;
                            text_16 = frame.out;
                        }
                    } else {
                        text_16 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, text_16);
                    strcat(print_line, g_00a78880);
                    if (comp->field_42 == 2) {
                        value_3 = *(s32 *)(value_4 + 83);
                        if (value_3 != 0) {
                            strcpy(frame.out, (char *)(s8 *)(value_3 + 83));
                            goto L94_l;
                        }
                    }
                    frame.out[0] = 0;
                L94_l:;
                    ;
                    if ((u32)frame.out != 0) {
                        count_13 = strlen(frame.out);
                        if (count_13 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_13) = 32;
                                count_13++;
                                *(s8 *)((u32)frame.out + count_13) = 0;
                            } while (count_13 < 3);
                            value_2 = 0;
                            text_15 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            value_2 = 0;
                            text_15 = frame.out;
                        }
                    } else {
                        value_2 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                        text_15 = 0;
                    }
                    strcat(print_line, text_15);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s8 *)(entry + 17));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_14 = 0;
                    } else {
                        count_12 = strlen(frame.out);
                        if (count_12 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_12) = 32;
                                count_12++;
                                *(s8 *)((u32)frame.out + count_12) = 0;
                            } while (count_12 < 3);
                            text_14 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_14 = frame.out;
                        }
                    }
                    strcat(print_line, text_14);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s8 *)(entry + 32));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_13 = 0;
                    } else {
                        count_11 = strlen(frame.out);
                        if (count_11 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_11) = 32;
                                count_11++;
                                *(s8 *)((u32)frame.out + count_11) = 0;
                            } while (count_11 < 3);
                            text_13 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_13 = frame.out;
                        }
                    }
                    strcat(print_line, text_13);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s8 *)(entry + 33));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_12 = 0;
                    } else {
                        count_10 = strlen(frame.out);
                        if (count_10 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_10) = 32;
                                count_10++;
                                *(s8 *)((u32)frame.out + count_10) = 0;
                            } while (count_10 < 3);
                            text_12 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_12 = frame.out;
                        }
                    }
                    strcat(print_line, text_12);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s8 *)(entry + 34));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_11 = 0;
                    } else {
                        count_9 = strlen(frame.out);
                        if (count_9 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_9) = 32;
                                count_9++;
                                *(s8 *)((u32)frame.out + count_9) = 0;
                            } while (count_9 < 3);
                            text_11 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_11 = frame.out;
                        }
                    }
                    strcat(print_line, text_11);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s16 *)(entry + 35));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_10 = 0;
                    } else {
                        count_8 = strlen(frame.out);
                        if (count_8 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_8) = 32;
                                count_8++;
                                *(s8 *)((u32)frame.out + count_8) = 0;
                            } while (count_8 < 3);
                            text_10 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_10 = frame.out;
                        }
                    }
                    strcat(print_line, text_10);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s16 *)(entry + 37));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_9 = 0;
                    } else {
                        count_7 = strlen(frame.out);
                        if (count_7 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_7) = 32;
                                count_7++;
                                *(s8 *)((u32)frame.out + count_7) = 0;
                            } while (count_7 < 3);
                            text_9 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_9 = frame.out;
                        }
                    }
                    strcat(print_line, text_9);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s8 *)(entry + 46));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_8 = 0;
                    } else {
                        count_6 = strlen(frame.out);
                        if (count_6 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_6) = 32;
                                count_6++;
                                *(s8 *)((u32)frame.out + count_6) = 0;
                            } while (count_6 < 3);
                            text_8 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_8 = frame.out;
                        }
                    }
                    strcat(print_line, text_8);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s8 *)(entry + 47));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_7 = 0;
                    } else {
                        count_5 = strlen(frame.out);
                        if (count_5 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_5) = 32;
                                count_5++;
                                *(s8 *)((u32)frame.out + count_5) = 0;
                            } while (count_5 < 3);
                            text_7 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_7 = frame.out;
                        }
                    }
                    strcat(print_line, text_7);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s8 *)(entry + 48));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_6 = 0;
                    } else {
                        count_4 = strlen(frame.out);
                        if (count_4 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_4) = 32;
                                count_4++;
                                *(s8 *)((u32)frame.out + count_4) = 0;
                            } while (count_4 < 3);
                            text_6 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_6 = frame.out;
                        }
                    }
                    strcat(print_line, text_6);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s16 *)(entry + 49));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_5 = 0;
                    } else {
                        count_3 = strlen(frame.out);
                        if (count_3 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_3) = 32;
                                count_3++;
                                *(s8 *)((u32)frame.out + count_3) = 0;
                            } while (count_3 < 3);
                            text_5 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_5 = frame.out;
                        }
                    }
                    strcat(print_line, text_5);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s16 *)(entry + 51));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_4 = 0;
                    } else {
                        count_2 = strlen(frame.out);
                        if (count_2 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_2) = 32;
                                count_2++;
                                *(s8 *)((u32)frame.out + count_2) = 0;
                            } while (count_2 < 3);
                            text_4 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_4 = frame.out;
                        }
                    }
                    strcat(print_line, text_4);
                    strcat(print_line, g_00a78880);
                    print_to_text(frame.out, number_format, *(s16 *)(entry + 25));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_3 = 0;
                    } else {
                        count = strlen(frame.out);
                        if (count < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count) = 32;
                                count++;
                                *(s8 *)((u32)frame.out + count) = 0;
                            } while (count < 3);
                            text_3 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_3 = frame.out;
                        }
                    }
                    strcat(print_line, text_3);
                    strcat(print_line, g_00a78880);
                    print_to_file((s32)file, print_line);
                    print_to_file((s32)file, line_break);
                }
            L174_l:;
                ;
                print_to_file((s32)file, line_break);
                print_to_file((s32)file, line_break);
            }
            value = stage_count + 1;
            stage_count = (u8)value;
            i = value;
        } while (i <= comp->last_stage_index);
    }
    print_to_file((s32)file, print_line_format, g_009f1308);
    return 1;
}
