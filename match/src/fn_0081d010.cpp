#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct Pl { u8 a[57]; s32 club; u8 b[34]; s8 f95; u8 c[14]; };
#pragma pack(pop)
namespace here {
    s32 fn_007a1710();
}

void draw_league_selection()
{
    char row_data[8];
    char row_data_2[12];
    char local_c[12];
    Club *zero;
    s32 cell;
    s32 scroll;
    Club *extra_leagues;
    s32 unused;
    s32 column;
    s32 nation;
    s32 result;
    s32 row;
    s32 second_label;
    s32 first_label;
    s32 result_2;
    s32 result_3;
    s16 count;
    s32 count_2;
    s32 table;
    s32 league_limit;
    s32 table_2;
    row_data[0] = 25;
    row_data[1] = 1;
    row_data[2] = 13;
    row_data[3] = 1;
    row_data[4] = 15;
    row_data[5] = 1;
    row_data[6] = 19;
    row_data_2[0] = 42;
    row_data_2[1] = 13;
    row_data_2[2] = 1;
    row_data_2[3] = 13;
    row_data_2[4] = 10;
    row_data_2[5] = 42;
    row_data_2[6] = 13;
    row_data_2[7] = 1;
    row_data_2[8] = 13;
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    local_c[3] = 0;
    local_c[4] = 0;
    local_c[5] = 42;
    local_c[6] = 13;
    local_c[7] = 1;
    local_c[8] = 13;
    zero = 0;
    league_limit = here::fn_007a1710() / 7;
    if (league_limit == 0) {
        league_limit = 1;
    }
    g_00dd7124 = 0;
    show_random_background();
    format_text(title_text, g_00a80288);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)title_text);
    draw_menubar(4, 0);
    if (g_00dd7118 != 0) {
        format_text(text_buffer, g_00a8042c);
    } else {
        format_text(text_buffer, g_00a80418);
    }
    screens.draw_heading(text_buffer, 0);
    if (g_00b74348 == 0) {
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 525, 165, 9, (u32)row_data_2, 1, 0, 2, 0, -1);
        format_text(text_buffer, g_00a80404);
        ((T *)&screens)->add_button(table_2, 0, 0, 1, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0, 0);
        if (g_00dd7118 != 0) {
            if (g_009b5981 != 0) {
                format_text(text_buffer, g_0098e8d0);
                ((T *)&screens)->add_button(table_2, 1, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 0, 0);
            } else {
                format_text(text_buffer, g_0098e8d0);
                ((T *)&screens)->add_button(table_2, 1, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 0, 0);
            }
            if (g_009b5981 != 0) {
                format_text(text_buffer, g_0098e8cc);
                ((T *)&screens)->add_button(table_2, 3, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 0, 0);
            } else {
                format_text(text_buffer, g_0098e8cc);
                ((T *)&screens)->add_button(table_2, 3, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 0, 0);
            }
        } else {
            if (g_009b5981 != 0) {
                format_text(text_buffer, g_0098e8d0);
                ((T *)&screens)->add_button(table_2, 1, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 57, 0);
            } else {
                format_text(text_buffer, g_0098e8d0);
                ((T *)&screens)->add_button(table_2, 1, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 57, 0);
            }
            if (g_009b5981 != 0) {
                format_text(text_buffer, g_0098e8cc);
                ((T *)&screens)->add_button(table_2, 3, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 58, 0);
            } else {
                format_text(text_buffer, g_0098e8cc);
                ((T *)&screens)->add_button(table_2, 3, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 58, 0);
            }
        }
        if ((s16)table_2 != 0) {
            goto L41_l;
        }
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 525, 165, 9, (u32)local_c, 1, 0, 2, 0, -1);
L41_l:;
    ;
    format_text(text_buffer, g_00a803ec);
    ((T *)&screens)->add_button(table_2, 5, 0, 1, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0, 0);
    if (g_00dd7118 != 0) {
        if (g_009cc270 != 0) {
            format_text(text_buffer, g_0098e8d0);
            ((T *)&screens)->add_button(table_2, 6, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 0, 0);
        } else {
            format_text(text_buffer, g_0098e8d0);
            ((T *)&screens)->add_button(table_2, 6, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 0, 0);
        }
        if (g_009cc270 != 0) {
            format_text(text_buffer, g_0098e8cc);
            ((T *)&screens)->add_button(table_2, 7, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 0, 0);
        } else {
            format_text(text_buffer, g_0098e8cc);
            ((T *)&screens)->add_button(table_2, 7, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 0, 0);
        }
    } else {
        if (g_009cc270 != 0) {
            format_text(text_buffer, g_0098e8d0);
            ((T *)&screens)->add_button(table_2, 6, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 59, 0);
        } else {
            format_text(text_buffer, g_0098e8d0);
            ((T *)&screens)->add_button(table_2, 6, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 59, 0);
        }
        if (g_009cc270 != 0) {
            format_text(text_buffer, g_0098e8cc);
            ((T *)&screens)->add_button(table_2, 8, 0, 1, grey_colour, 12, 1, grey_colour, (u32)text_buffer, 60, 0);
        } else {
            format_text(text_buffer, g_0098e8cc);
            ((T *)&screens)->add_button(table_2, 8, 0, 2049, grey_colour, 12, 1, orange_colour, (u32)text_buffer, 60, 0);
        }
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, 145, 780, 165, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0099b4c8);
    if (g_00dd7118 != 0) {
        ((T *)&screens)->add_label(table, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    } else {
        if (background_league_count < 15 && league_limit >= 16) {
            ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 10, 0);
        } else {
            ((T *)&screens)->add_label(table, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
        }
    }
    format_text(text_buffer, g_00a803dc);
    if (g_00dd7118 != 0) {
        ((T *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    } else {
        if (selected_league_count > 0) {
            ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 11, 0);
        } else {
            ((T *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
        }
    }
    cell = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 7, (u32)row_data, 16, 0, 2, 0, -1);
    row = 0;
    result = sort_fame_categories_key_nation(0);
    count_2 = 0;
    background_league_count = 0;
    do {
        if (*(s32 *)((u32)nation_season_table + *(s8 *)(count_2 + result) * 72) != 0 && (s8)(*(s8 *)(*(s32 *)((u32)nation_season_table + *(s8 *)(count_2 + result) * 72) + 284) & 2) != 0) {
            background_league_count++;
        }
        count_2++;
    } while (count_2 < 35);
    column = 0;
    while (column < 35) {
        nation = *(s32 *)((u32)nation_season_table + *(s8 *)(column + result) * 72);
        if (nation != (s32)zero) {
            if (g_00dd7118 != (s32)zero) {
                print_to_text(text_buffer, text_format, nation + 4);
                if (*(s8 *)(nation + 284) == (s8)zero) {
                    ((T *)&screens)->add_label(cell, (s32)zero, row, 1, (s32)zero, 1, 3, grey_colour, (u32)text_buffer);
                } else {
                    ((T *)&screens)->add_label(cell, (s32)zero, row, 1, (s32)zero, 1, 3, yellow_colour, (u32)text_buffer);
                }
                format_text(text_buffer, g_00a803d0);
                if ((s8)(*(s8 *)(nation + 284) & 2) != 0) {
                    ((T *)&screens)->add_label(cell, 2, row, 2049, (s32)zero, 12, 2, orange_colour, (u32)text_buffer);
                } else {
                    if (((Bits0_1 *)(nation + 284))->field != 0) {
                        ((T *)&screens)->add_button(cell, 2, row, 1, (s32)zero, 12, 2, light_grey_colour, (u32)text_buffer, 13, nation);
                    } else {
                        ((T *)&screens)->add_label(cell, 2, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer);
                    }
                }
                format_text(text_buffer, g_00a803c4);
                if (((Bits0_1 *)(nation + 284))->field != 0) {
                    ((T *)&screens)->add_label(cell, 4, row, 2049, (s32)zero, 12, 2, orange_colour, (u32)text_buffer);
                } else {
                    if (background_league_count != 1) {
                        count = 0;
                        while (1) {
                            Pl *p = &((Pl *)*(s32 *)g_00ae23bc)[person_count - count - 1];
                            if (p->f95 != 0 && p->club != 0 && *(s32 *)(p->club + 83) == nation) {
                                break;
                            }
                            count++;
                            if (count >= 16) {
                                if (*(s8 *)(nation + 284) != 0) {
                                    ((T *)&screens)->add_button(cell, 4, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer, 14, nation);
                                    goto L120_l;
                                }
                                break;
                            }
                        }
                    }
                    ((T *)&screens)->add_label(cell, 4, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer);
                }
            L120_l:;
                ;
                if (*(s8 *)(nation + 284) != (s8)zero) {
                    result_3 = format_lower_division_name(nation, text_buffer, 2000);
                    if (result_3 != 0) {
                        if ((s8)(*(s8 *)(nation + 284) & 4) != 0) {
                            ((T *)&screens)->add_label(cell, 6, row, 2049, (s32)zero, 12, 2, orange_colour, (u32)text_buffer);
                        } else {
                            ((T *)&screens)->add_label(cell, 6, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer);
                        }
                    }
                } else {
                    result_2 = format_lower_division_name(nation, text_buffer, 2000);
                    if (result_2 != 0) {
                        ((T *)&screens)->add_label(cell, 6, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer);
                    }
                }
            } else {
                print_to_text(text_buffer, text_format, nation + 4);
                if (*(s32 *)((u32)nation_slot_handlers + *(s8 *)(column + result) * 72) == (s32)zero) {
                    ((T *)&screens)->add_label(cell, (s32)zero, row, 1, (s32)zero, 1, 3, grey_colour, (u32)text_buffer);
                } else {
                    if (*(s8 *)(nation + 284) != (s8)zero) {
                        ((T *)&screens)->add_button(cell, (s32)zero, row, 1, (s32)zero, 1, 3, yellow_colour, (u32)text_buffer, 12, nation);
                    } else {
                        ((T *)&screens)->add_button(cell, (s32)zero, row, 1, (s32)zero, 1, 3, light_grey_colour, (u32)text_buffer, 12, nation);
                    }
                }
                if (*(s32 *)((u32)nation_slot_handlers + *(s8 *)(column + result) * 72) != (s32)zero) {
                    format_text(text_buffer, g_00a803d0);
                    if ((s8)(*(s8 *)(nation + 284) & 2) != 0) {
                        ((T *)&screens)->add_button(cell, 2, row, 2049, (s32)zero, 12, 2, orange_colour, (u32)text_buffer, 13, nation);
                    } else {
                        ((T *)&screens)->add_button(cell, 2, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer, 13, nation);
                    }
                    format_text(text_buffer, g_00a803c4);
                    if (((Bits0_1 *)(nation + 284))->field != 0) {
                        ((T *)&screens)->add_button(cell, 4, row, 2049, (s32)zero, 12, 2, orange_colour, (u32)text_buffer, 14, nation);
                    } else {
                        ((T *)&screens)->add_button(cell, 4, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer, 14, nation);
                    }
                    if (*(s8 *)(nation + 284) != (s8)zero) {
                        first_label = format_lower_division_name(nation, text_buffer, 2000);
                        if (first_label != 0) {
                            if ((s8)(*(s8 *)(nation + 284) & 4) != 0) {
                                ((T *)&screens)->add_button(cell, 6, row, 2049, (s32)zero, 12, 2, orange_colour, (u32)text_buffer, 56, nation);
                            } else {
                                ((T *)&screens)->add_button(cell, 6, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer, 56, nation);
                            }
                        }
                    } else {
                        second_label = format_lower_division_name(nation, text_buffer, 2000);
                        if (second_label != 0) {
                            ((T *)&screens)->add_button(cell, 6, row, 1, (s32)zero, 12, 2, grey_colour, (u32)text_buffer, 56, nation);
                        }
                    }
                }
            }
            row++;
        }
        column++;
    }
    if (g_00dd7118 != (s32)zero) {
        add_back_next_buttons(screens.is_first_page((s32)zero) == 0, screens.is_newest_page() ? 0 : 1);
    } else {
        extra_leagues = (Club *)background_league_count;
        add_back_next_buttons(screens.is_first_page((s32)zero) == 0, extra_leagues != zero);
    }
    scroll = screens.get_page_value((s32)zero);
    if ((s16)cell != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)cell * 3057 + 4))->set_scroll_line(scroll);
    }
    screens.set_page_value(1, (s16)cell, (s32)zero);
}
