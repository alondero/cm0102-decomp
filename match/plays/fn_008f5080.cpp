#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s8 get_group_column_count();  // fn_0066a350
};
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
#pragma pack(1)
namespace here {
    s32 fn_0054d3b0(s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

u32 draw_transfers_screen()
{
    struct Frame {
        u8 unused_0[4];
        char text_4[8];
        s32 part_c;
        u8 unused_10[8];
        u8 part_18[5];
        u8 unused_1d[15];
        char text_2c[16];
        char text_3c[200];
        u8 unused_104[12];
    } frame;
    Club *v14;
    Club *v16;
    s16 v17;
    Club *v18;
    Preferences *v23;
    Nation *v30;
    Club *v31;
    Nation *v33;
    Club *v34;
    Nation *v42;
    *(s8 *)frame.part_18 = 5;
    *(s8 *)&frame.part_18[1] = 10;
    *(s8 *)&frame.part_18[2] = 7;
    *(s8 *)&frame.part_18[3] = 7;
    *(s8 *)&frame.part_18[4] = 4;
    frame.text_4[4] = -1;
    s32 v29 = screens.get_page_value(0);
    s8 v37 = screens.get_page_value(1);
    s32 v36 = screens.get_page_value(2);
    s32 v44 = screens.get_page_value(3);
    s32 local_100018 = v44;
    frame.part_c = screens.get_page_value(4);
    *(s32 *)frame.text_4 = screens.get_page_value(5);
    Money o_frame_0(screens.get_page_value(6));
    if (v29 > -1) {
        set_nation_background((Nation *)(g_00ae23a8 + v29 * 290), 0, 0);
    } else {
        show_random_background();
    }
    format_text(text_buffer, g_0098e880);
    screens.draw_title_bar(navy_colour, light_grey_colour, text_buffer);
    draw_menubar(4, 0);
    if (v44 != 0) {
        format_text(text_buffer, g_0099c890, here::fn_0054d3b0(v37), (u16)v36);
    } else {
        format_text(text_buffer, g_00aa0c24, (u16)v36);
    }
    screens.draw_heading(text_buffer, 1);
    s16 v43 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 85, 120, 105, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
    format_text(text_buffer, g_00aa0c1c);
    if (v44 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, v43);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, v43);
    }
    format_text(text_buffer, g_00aa0c14);
    if (v44 == 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, v43);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 0, v43);
    }
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 42);
        screens.draw_button(743, 85, 763, 105, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 2, 0);
    } else {
        screens.draw_button(743, 85, 763, 105, 48, navy_colour, 12, 1, light_grey_colour, g_009cdc2c, 2, 0);
    }
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 43);
        screens.draw_button(765, 85, 785, 105, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 3, 0);
    } else {
        screens.draw_button(765, 85, 785, 105, 48, navy_colour, 12, 1, light_grey_colour, g_009cdc54, 3, 0);
    }
    format_text(text_buffer, g_00988004);
    s16 v40 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00aa0c04);
    if (v29 == -1) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, v40);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, -1, v40);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, v40);
    Money o_frame_c(sort_fame_categories_key_nation(1));
    ((KeyNation *)frame.text_2c)->init_nation_group(0, *(s32 *)&o_frame_c, 1);
    s16 v39 = local_100018;
    for (s32 v38 = 0; v38 < 35; v38++) {
        v42 = (Nation *)*(s32 *)((u32)nation_season_table + *(s8 *)(v38 + *(s32 *)&o_frame_c) * 72);
        if (v42 != 0 && v42->league_selected != 0) {
            if (((T *)frame.text_2c)->get_group_column_count() > 1 && ((KorFaCup2 *)frame.text_2c)->is_in_second_group(v42) != frame.text_4[4]) {
                frame.text_4[4] = ((KorFaCup2 *)frame.text_2c)->is_in_second_group(v42);
                ((KeyNation *)frame.text_2c)->format_nation_group_label(text_buffer, 2000, *(s32 *)&frame.text_4[4]);
                v39 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, v40));
            } else if (((T *)frame.text_2c)->get_group_column_count() == 1) {
                v39 = v40;
            }
            print_to_text(text_buffer, g_0098ed14, v42->short_name);
            s32 v41 = *(s32 *)v42;
            if (v41 == v29) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, v39);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, v41, v39);
            }
        }
    }
    if (frame.part_c == 0) {
        if (local_100018 != 0) {
            ((TransferManager *)(T *)g_00de1f54)->get_past_transfers(v37, v36, v37, v36, (u32)&frame.part_c, (u32)frame.text_4);
        } else {
            ((TransferManager *)(T *)g_00de1f54)->get_past_transfers(0, v36, 11, v36, (u32)&frame.part_c, (u32)frame.text_4);
        }
        s32 v24 = 0;
        for (s32 v21 = 0; v21 < *(s32 *)frame.text_4; v21 = v21 + 1, v24 = v24 + 37) {
            v23 = (Preferences *)(frame.part_c + v24);
            s32 v35 = (s32)v23->disliked_clubs[0];
            if (v35 > -1) {
                v34 = &clubs[v35];
            } else {
                v34 = 0;
            }
            s32 v32 = (s32)v23->disliked_clubs[1];
            if (v32 > -1) {
                v31 = &clubs[v32];
            } else {
                v31 = 0;
            }
            if (v29 > -1) {
                if (v34 != 0) {
                    v33 = v34->nation;
                    if (v33 != 0 && *(s32 *)v33 == v29) {
                        continue;
                    }
                }
                if (v31 != 0) {
                    v30 = v31->nation;
                    if (v30 != 0 && *(s32 *)v30 == v29) {
                        continue;
                    }
                }
                s32 v27 = *(s32 *)frame.text_4 - 1;
                s32 v28 = frame.part_c + v27;
                *(s32 *)frame.text_4 = v27;
                s32 v26 = v27 * 36 + v28;
                s32 v22 = (s32)v23 + 29;
                v21--;
                v24 -= 37;
                s32 v25 = v26 + 29;
                *(s32 *)v23 = *(s32 *)v26;
                *(s32 *)(v22 - 25) = *(s32 *)(v25 - 25);
                *(s32 *)(v22 - 21) = *(s32 *)(v25 - 21);
                *(s32 *)(v22 - 17) = *(s32 *)(v25 - 17);
                *(s32 *)(v22 - 13) = *(s32 *)(v25 - 13);
                *(s32 *)(v22 - 9) = *(s32 *)(v25 - 9);
                *(s32 *)(v22 - 5) = *(s32 *)(v25 - 5);
                *(s8 *)(v22 - 1) = *(s8 *)(v25 - 1);
                ((ClubRecords2 *)v22)->copy_date((Date *)v25);
            }
        }
        here::fn_00945333(frame.part_c, *(s32 *)frame.text_4, 37, (u32)compare_person_club_entries);
        screens.set_page_value(4, frame.part_c, 0);
        screens.set_page_value(5, *(s32 *)frame.text_4, 0);
    }
    if (*(s32 *)frame.text_4 > 0) {
        u8 v6 = 349 / here::fn_005e5cd0(2);
        s32 v5 = v6;
        s32 v20 = (*(s32 *)frame.text_4 % v5 != 0) + *(s32 *)frame.text_4 / v5;
        screens.set_page_value(7, (s16)v20, 0);
        add_page_buttons(780, 145, *(s32 *)&o_frame_0, v20, 5, 6, 7, 8);
        s16 v3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 5, (u32)frame.part_18, v6, 0, 2, 0, -1);
        s32 v11 = (*(s16 *)&o_frame_0 - 1) * v5;
        s32 local_100010 = v11;
        s32 v10 = v11 * 37;
        for (s32 v7 = 0; v7 < v5; v7 = v7 + 1, v10 = v10 + 37) {
            if (local_100010 + v7 >= *(s32 *)frame.text_4) {
                break;
            }
            s32 v9 = v10 + frame.part_c;
            ((Date *)(v9 + 29))->format_short_day_month(text_buffer, 2000, 255);
            ((SearchEditSession *)&screens)->add_label(v3, 0, v7, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
            s32 v19 = *(s32 *)(v9 + 16);
            v16 = clubs;
            if (v19 > -1) {
                *(s32 *)&frame.text_4[4] = (s32)&v16[v19];
            } else {
                *(s32 *)&frame.text_4[4] = 0;
            }
            s32 v15 = *(s32 *)(v9 + 20);
            if (v15 > -1) {
                v14 = &v16[v15];
            } else {
                v14 = 0;
            }
            v18 = (Club *)*(s32 *)&frame.text_4[4];
            if (v18 != 0 && is_managed_by_human(v18, 0, 1, 0, 0) != 0) {
                v17 = yellow_colour;
            } else if (v14 != 0 && is_managed_by_human(v14, 0, 1, 0, 0) != 0) {
                v17 = yellow_colour;
            } else {
                v17 = light_grey_colour;
            }
            format_name_by_indexes((Club *)*(s32 *)(v9 + 4), (Club *)*(s32 *)(v9 + 8), (char *)*(s32 *)(v9 + 12), frame.text_3c, 200, 1, *(s32 *)v9);
            print_to_text(text_buffer, text_format, frame.text_3c);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)v9 * 110), (Club *)*(s32 *)(v9 + 4), (Club *)*(s32 *)(v9 + 8), (char *)*(s32 *)(v9 + 12), 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(v3, 1, v7, 1, 0, 1, 2, v17, text_buffer, 2007, *(s32 *)g_00ae23bc + *(s32 *)v9 * 110);
            } else {
                ((SearchEditSession *)&screens)->add_label(v3, 1, v7, 1, 0, 1, 2, v17, text_buffer);
            }
            if (v14 != 0) {
                format_text(text_buffer, g_00aa0bf4, v14->short_name_gender, v14->short_name_gender, v14->short_name);
                ((SearchEditSession *)&screens)->add_button(v3, 2, v7, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)v14);
            } else {
                format_text(text_buffer, g_0098e604);
                ((SearchEditSession *)&screens)->add_label(v3, 2, v7, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            s32 v13 = *(s32 *)&frame.text_4[4];
            if (v13 != 0) {
                format_text(text_buffer, g_00aa0be0, *(s8 *)(v13 + 82), *(s8 *)(v13 + 82), v13 + 56);
                ((SearchEditSession *)&screens)->add_button(v3, 3, v7, 1, 0, 1, 2, orange_colour, text_buffer, 2005, v13);
            } else {
                format_text(text_buffer, g_00aa0bd4);
                ((SearchEditSession *)&screens)->add_label(v3, 3, v7, 1, 0, 1, 2, orange_colour, text_buffer);
            }
            s32 v12 = *(s32 *)(v9 + 24);
            if (v12 != 0 && *(s8 *)(v9 + 28) == 1) {
                Money o_frame_1c(v12);
                format_money_amount(frame.text_3c, 200, ((Cash *)(u8 *)&o_frame_1c)->get_converted_amount(5), 5);
                format_text(text_buffer, g_0098e628, frame.text_3c);
            } else {
                if (v12 != 0) {
                    Money o_frame_18(v12);
                    format_money_amount(text_buffer, 2000, ((Cash *)(u8 *)&o_frame_18)->get_converted_amount(5), 5);
                } else {
                    s8 v8 = *(s8 *)(v9 + 28);
                    if (v8 == 1) {
                        format_text(text_buffer, g_0098e620);
                    } else if (v8 == 2) {
                        format_text(text_buffer, g_0098e5fc);
                    } else if (v8 == 4) {
                        format_text(text_buffer, g_0098e61c);
                    } else {
                        format_text(text_buffer, g_0098e614);
                    }
                }
            }
            ((SearchEditSession *)&screens)->add_label(v3, 4, v7, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        }
        s32 v4 = screens.get_page_value(8);
        if (v3 != -1) {
            ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + v3 * 3057 + 4))->set_scroll_line(v4);
        }
        screens.set_page_value(9, v3, 0);
    } else {
        s32 v2 = 349 / here::fn_005e5cd0(3);
        format_text(text_buffer, g_00aa0bb4);
        here::fn_005ed070(110, 170, 780, 535, 2, 0, (u8)v2, 3, light_grey_colour, (u32)text_buffer, 0);
    }
    s32 v1 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, v1 == 0);
}
