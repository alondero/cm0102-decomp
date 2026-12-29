#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 g_00988004[];
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_00990ae8[];
extern "C" u8 g_00990aec[];
extern "C" u8 g_00990af0[];
extern "C" u8 g_00990af4[];
extern "C" u8 g_00990b14[];
extern "C" u8 g_00990b18[];
extern "C" u8 g_00990b1c[];
extern "C" u8 g_00990b3c[];
extern "C" u8 g_00990b40[];
extern "C" u8 g_00990b48[];
extern "C" u8 g_00990b50[];
extern "C" u8 g_00990b5c[];
extern "C" u8 g_00990b6c[];
extern "C" u8 g_00990b7c[];
extern "C" u8 g_00990b90[];
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 WEST_GERMANY;  // g_009cf50c
extern "C" u8 WORLD_CUP_OCEANIA_QUALIFYING_SECTION[];  // g_009cf76c
extern "C" u8 WORLD_CUP_CONCACAF_QUALIFYING_SECTION[];  // g_009cf770
extern "C" u8 WORLD_CUP_ASIAN_QUALIFYING_SECTION[];  // g_009cf774
extern "C" u8 WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION[];  // g_009cf778
extern "C" u8 WORLD_CUP_AFRICAN_QUALIFYING_SECTION[];  // g_009cf77c
extern "C" u8 WORLD_CUP_EUROPEAN_QUALIFYING_SECTION[];  // g_009cf780
extern "C" s32 EUROPEAN_CHAMPIONSHIP_QUALIFYING;  // g_009cf784
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 club_history;  // g_00ad9da8
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s32 has_club_league_table(s32);  // fn_004b0700
s32 collect_history_without_clubs(s32, s32, s32);  // fn_004c0140
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s32 is_youth_national_team(s32);  // fn_005409b0
s32 get_font_height(s32);  // fn_005e5cd0
void format_club_season(s32, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 format_ordinal(s32, s32);  // fn_0090c310
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_scroll_line(s32);  // fn_00403320
    s32 get_league_history(s32);  // fn_00443380
    s32 get_cup_history(s32);  // fn_00443520
    s32 make_sorted_unique_list(s32);  // fn_00443770
    s32 make_sorted_unique_list_2(s32);  // fn_00443a20
    void set_text(s32);  // fn_004ae660
    void clear_comp_text();  // fn_004afa40
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 next_item();  // fn_0068d1b0
    s32 get_current_item();  // fn_0068d2e0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};
struct V38_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void call(s32, s32, s16, s16, s8, s32); };

void fn_0046adc0(s32 a1, s32 a2)
{
    u8 whole_frame[2048];





    s16 v1;
    s32 v2;
    s32 v3;
    u8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s16 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s16 v44;
    s16 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    *(s8 *)(*(u8 (*)[10])(whole_frame + 8)) = 4;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 1) = 2;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 2) = 9;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 3) = 3;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 4) = 3;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 5) = 3;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 6) = 3;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 7) = 3;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 8) = 3;
    *(s8 *)((*(u8 (*)[10])(whole_frame + 8)) + 9) = 3;
    *(s8 *)&(*(s16 *)(whole_frame + 2)) = 1;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 2)) + 1) = 8;
    *(s8 *)(*(u8 (*)[3])(whole_frame + 4)) = 4;
    *(s8 *)((*(u8 (*)[3])(whole_frame + 4)) + 1) = 3;
    *(s8 *)((*(u8 (*)[3])(whole_frame + 4)) + 2) = 8;
    v13 = ((T *)(u32)screens)->get_page_value(0);
    v9 = ((T *)(u32)screens)->get_page_value(25);
    v47 = ((T *)(u32)screens)->get_page_value(26);
    v37 = ((T *)(u32)screens)->get_page_value(27);
    v42 = ((T *)(u32)screens)->get_page_value(28);
    v14 = ((T *)(u32)screens)->get_page_value(29);
    format_text((u32)text_buffer, (u32)g_00988004);
    v44 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->draw_button(110, a1, 235, a1 + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)g_00990b90);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, -1, v44);
    if (v14 == -1) {
        strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 36)), (s8 *)text_buffer);
    }
    if (v9 == 0) {
        v9 = ((T *)club_history)->get_league_history(v13);
        ((T *)(u32)screens)->set_page_value(25, v9, 0);
    }
    if (v47 == 0) {
        v48 = ((T *)club_history)->make_sorted_unique_list(v9);
        ((T *)(u32)screens)->set_page_value(26, v48, v47);
        if (v48 != 0) {
            v47 = v48;
        } else {
            goto L14_l;
        }
    }
    format_text((u32)text_buffer, (u32)g_00990b7c);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, -2, v44);
    v50 = v47;
    if (v14 == -2) {
        strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 36)), (s8 *)text_buffer);
        v50 = v47;
    }
    *(s32 *)(v50 + 10) = *(s32 *)(v50 + 2);
    v46 = ((T *)v50)->next_item();
    if (v46 != 0) {
        do {
            v49 = *(s32 *)v46 * 107 + competitions;
            strcpy((s8 *)text_buffer, (s8 *)(v49 + 56));
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, *(s32 *)v49, v44);
            if (v14 == *(s32 *)v49) {
                strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 36)), (s8 *)text_buffer);
            }
            v46 = ((T *)v47)->next_item();
        } while (v46 != 0);
    }
L14_l:;
    ;
    if (v37 == 0) {
        v37 = ((T *)club_history)->get_cup_history(v13);
        ((T *)(u32)screens)->set_page_value(27, v37, 0);
    }
    if (v42 == 0) {
        v42 = ((T *)club_history)->make_sorted_unique_list_2(v37);
        ((T *)(u32)screens)->set_page_value(28, v42, 0);
        if (v42 == 0) {
            goto L24_l;
        }
    }
    *(s32 *)(v42 + 10) = *(s32 *)(v42 + 2);
    v41 = ((T *)v42)->next_item();
    if (v41 != 0) {
        do {
            v45 = black_colour;
            v43 = *(s32 *)v41 * 107 + competitions;
            strcpy((s8 *)text_buffer, (s8 *)(v43 + 56));
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, v45, (u32)text_buffer, 0, 3, *(s32 *)v43, v44);
            if (v14 == *(s32 *)v43) {
                strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 36)), (s8 *)text_buffer);
            }
            v41 = ((T *)v42)->next_item();
        } while (v41 != 0);
    }
L24_l:;
    ;
    a1 += 25;
    if (v14 > -1) {
        v26 = 0;
        if (*(s32 *)(g_00adadfc + v14 * 4) != 0) {
            ((T *)(u32)screens)->draw_button(110, a1, 780, a1 + 35, 2, 0, 12, 3, yellow_colour, (u32)(*(u8 (*)[2000])(whole_frame + 36)), 2000, v14 * 107 + competitions);
            goto L29_l;
        }
        v26 = 0;
    } else {
        v26 = 0;
    }
    ((T *)(u32)screens)->draw_label(110, a1, 780, a1 + 35, 2, v26, 12, 3, yellow_colour, (u32)(*(u8 (*)[2000])(whole_frame + 36)), 1);
L29_l:;
    ;
    v5 = a1 + 40;
    v4 = (a2 - v5) / get_font_height(2);
    if (v14 != -2) {
        if (v14 > -1) {
            if (has_club_league_table(v14) == 0) {
                v40 = has_club_league_table(v14);
                if (v40 == 0) {
                    v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v5, 780, a2, 2, (u32)&(*(s16 *)(whole_frame + 2)), v4, v40, 1, v40, -1);
                    v35 = 0;
                    v35 = 0;
                    if (v37 != 0) {
                        *(s32 *)(v37 + 10) = *(s32 *)(v37 + 2);
                        v36 = ((T *)v37)->next_item();
                        if (v36 != 0) {
                            do {
                                if (*(s32 *)v36 == v14) {
                                    if (v14 != *(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION && v14 != *(s32 *)WORLD_CUP_CONCACAF_QUALIFYING_SECTION && v14 != *(s32 *)WORLD_CUP_ASIAN_QUALIFYING_SECTION && v14 != *(s32 *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION && v14 != *(s32 *)WORLD_CUP_AFRICAN_QUALIFYING_SECTION && v14 != *(s32 *)WORLD_CUP_EUROPEAN_QUALIFYING_SECTION && v14 != EUROPEAN_CHAMPIONSHIP_QUALIFYING) {
                                        v39 = *(s16 *)(v36 + 4);
                                    } else {
                                        v39 = *(s16 *)(v36 + 4) + 2;
                                    }
                                    format_club_season(v39, v13, (u32)text_buffer, 2000);
                                    ((T *)(u32)screens)->add_label(v1, 0, v35, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                                    ((V38_0 *)*(s32 *)(g_00adadfc + *(s32 *)v36 * 4))->call((u32)(*(u8 (*)[2000])(whole_frame + 36)), 2000, *(s16 *)(v36 + 7), *(s16 *)(v36 + 9), *(s8 *)(v36 + 6), v13);
                                    v38 = (u32)(*(u8 (*)[2000])(whole_frame + 36));
                                    if (*(s8 *)&(*(u8 (*)[2000])(whole_frame + 36)) == 0) {
                                        v38 = (u32)g_0098ba0c;
                                    }
                                    print_to_text((u32)text_buffer, (u32)text_format, v38);
                                    ((T *)(u32)screens)->add_label(v1, 1, v35, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                                    v35++;
                                }
                                v36 = ((T *)v37)->next_item();
                            } while (v36 != 0);
                        }
                    }
                    v34 = v4;
                    if (v35 < v34) {
                        do {
                            ((T *)(u32)screens)->add_label(v1, 0, v35, 2, 0, 1, 2, light_grey_colour, 0);
                            ((T *)(u32)screens)->add_label(v1, 1, v35, 2, 0, 1, 2, light_grey_colour, 0);
                            v35++;
                        } while (v35 < v34);
                    }
                    goto L119_l;
                }
            } else {
                goto L100_l;
            }
        }
        {
        Text o_frame(v26);
        v25 = v26;
        if (is_human_club(v13) != 0) {
            v33 = *(s32 *)(v13 + 83);
            v25 = v26;
            if (v33 != v26) {
                v25 = v26;
                if (*(s32 *)v33 == GERMANY) {
                    v25 = v26;
                    if (is_youth_national_team(v13) == 0) {
                        v25 = get_national_team(g_00ae23a8 + WEST_GERMANY * 290);
                    }
                }
            }
        }
        v18 = collect_history_without_clubs(v13, v25, (u32)&(*(s32 *)(whole_frame + 20)));
        v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v5, 780, a2, 3, (u32)(*(u8 (*)[3])(whole_frame + 4)), v4, 0, 1, 0, -1);
        v20 = *&(*(s32 *)(whole_frame + 20));
        v19 = 0;
        if (v18 > 0) {
            v16 = 0;
            do {
                ((T *)(u32)(u8 *)&o_frame)->clear_comp_text();
                v24 = v20 + 4;
                v32 = *(s32 *)v24;
                if (v26 != v32) {
                    print_to_text((u32)text_buffer, (u32)text_format, v32 + 56);
                    v31 = *(s32 *)v24;
                    if (*(s32 *)(g_00adadfc + *(s32 *)v31 * 4) != 0) {
                        ((T *)(u32)screens)->add_button(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer, 2000, v31);
                    } else {
                        ((T *)(u32)screens)->add_label(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                    }
                } else {
                    ((T *)(u32)screens)->add_label(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, 0);
                }
                v26 = *(s32 *)v24;
                v30 = *(s32 *)(v20 + 10);
                if (v30 != v13 && (v25 == 0 || v30 != v25)) {
                    v29 = *(s32 *)(v20 + 14);
                    if (v29 != v13 && (v25 == 0 || v29 != v25)) {
                        v22 = 2;
                        format_text((u32)text_buffer, (u32)g_00990b6c);
                    } else {
                        v22 = 1;
                        format_text((u32)text_buffer, (u32)g_00990b5c);
                    }
                } else {
                    v22 = 0;
                    format_text((u32)text_buffer, (u32)g_00990b50);
                }
                ((T *)(u32)screens)->add_label(v1, 1, v16, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                print_to_text((u32)text_buffer, (u32)g_00990b48, *(s16 *)(v20 + 8));
                ((T *)(u32)(u8 *)&o_frame)->set_text((u32)text_buffer);
                v19++;
                v20 += 26;
                v21 = 1;
                if (v19 < v18) {
                    do {
                        v28 = *(s32 *)(v20 + 10);
                        if (v28 != v13 && (v25 == 0 || v28 != v25)) {
                            v27 = *(s32 *)(v20 + 14);
                            if (v27 != v13 && (v25 == 0 || v27 != v25)) {
                                v23 = 2;
                            } else {
                                v23 = 1;
                            }
                        } else {
                            v23 = 0;
                        }
                        if (*(s32 *)(v20 + 4) != *(s32 *)v24 || v23 != (s8)v22) {
                            break;
                        }
                        if ((s16)v21 < 8) {
                            print_to_text((u32)(*(u8 (*)[2000])(whole_frame + 36)), (u32)g_00990b40, *(s16 *)(v20 + 8));
                            strcat((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[2000])(whole_frame + 36)));
                            v21++;
                        } else {
                            ((T *)(u32)screens)->add_label(v1, 2, v16, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                            print_to_text((u32)text_buffer, (u32)g_00990b48, *(s16 *)(v20 + 8));
                            v16++;
                            v21 = 1;
                            ((T *)(u32)screens)->add_label(v1, 0, v16, 2, 0, 1, 2, yellow_colour, 0);
                            ((T *)(u32)screens)->add_label(v1, 1, v16, 2, 0, 1, 2, yellow_colour, 0);
                        }
                        v19++;
                        v20 += 26;
                    } while (v19 < v18);
                }
                ((T *)(u32)screens)->add_label(v1, 2, v16++, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
            } while (v19 < v18);
        } else {
            v16 = 0;
        }
        v17 = *&(*(s32 *)(whole_frame + 20));
        if (v17 != 0) {
            free_memory(v17);
        }
        v15 = v4;
        if (v16 < v15) {
            do {
                ((T *)(u32)screens)->add_label(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, 0);
                ((T *)(u32)screens)->add_label(v1, 1, v16, 2, 0, 1, 2, light_grey_colour, 0);
                ((T *)(u32)screens)->add_label(v1, 2, v16, 2, 0, 1, 2, light_grey_colour, 0);
                v16++;
            } while (v16 < v15);
        }
        }
        goto L119_l;
    }
L100_l:;
    ;
    v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v5, 780, a2, 10, (u32)(*(u8 (*)[10])(whole_frame + 8)), v4, 0, 1, 0, -1);
    v6 = 0;
    if (v9 != 0) {
        ((T *)(u32)screens)->add_label(v1, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
        ((T *)(u32)screens)->add_label(v1, 1, 0, 2, 0, 1, 2, light_grey_colour, 0);
        ((T *)(u32)screens)->add_label(v1, 2, 0, 2, 0, 1, 2, light_grey_colour, 0);
        format_text((u32)text_buffer, (u32)g_00990b3c);
        ((T *)(u32)screens)->add_label(v1, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_00990b1c, (u32)empty_text);
        ((T *)(u32)screens)->add_label(v1, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        *(s32 *)(v9 + 10) = *(s32 *)(v9 + 2);
        if ((s8)(*(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)((T *)v9)->get_current_item() * 4) + 171) & 32) != 0) {
            format_text((u32)text_buffer, (u32)g_00990b18);
            ((T *)(u32)screens)->add_label(v1, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        } else {
            format_text((u32)text_buffer, (u32)g_00990b14);
            ((T *)(u32)screens)->add_label(v1, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        }
        format_text((u32)text_buffer, (u32)g_00990af4, (u32)empty_text);
        ((T *)(u32)screens)->add_label(v1, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_00990af0);
        ((T *)(u32)screens)->add_label(v1, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_00990aec);
        ((T *)(u32)screens)->add_label(v1, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_00990ae8);
        ((T *)(u32)screens)->add_label(v1, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        v6 = 1;
        *(s32 *)(v9 + 10) = *(s32 *)(v9 + 2);
        v8 = ((T *)v9)->next_item();
        v6 = 1;
        if (v8 != 0) {
            do {
                if (v14 == -2 || *(s32 *)v8 == v14) {
                    v10 = *(s32 *)v8 * 107 + competitions;
                    format_club_season(*(s16 *)(v8 + 4), v13, (u32)text_buffer, 2000);
                    ((T *)(u32)screens)->add_label(v1, 0, v6, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    v12 = format_ordinal(*(s8 *)(v8 + 6) + 1, -1);
                    v11 = light_grey_colour;
                    strcpy((s8 *)text_buffer, (s8 *)v12);
                    ((T *)(u32)screens)->add_label(v1, 1, v6, 2, 0, 12, 2, v11, (u32)text_buffer);
                    if (*(s32 *)(g_00adadfc + *(s32 *)v10 * 4) != 0) {
                        print_to_text((u32)text_buffer, (u32)text_format, v10 + 56);
                        ((T *)(u32)screens)->add_button(v1, 2, v6, 2, 0, 1, 2, yellow_colour, (u32)text_buffer, 2000, v10);
                    } else {
                        print_to_text((u32)text_buffer, (u32)text_format, v10 + 56);
                        ((T *)(u32)screens)->add_label(v1, 2, v6, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                    }
                    print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(v8 + 11));
                    ((T *)(u32)screens)->add_label(v1, 3, v6, 2, 0, 12, 2, light_grey_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(v8 + 12));
                    ((T *)(u32)screens)->add_label(v1, 4, v6, 2, 0, 12, 2, light_grey_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(v8 + 13));
                    ((T *)(u32)screens)->add_label(v1, 5, v6, 2, 0, 12, 2, light_grey_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(v8 + 14));
                    ((T *)(u32)screens)->add_label(v1, 6, v6, 2, 0, 12, 2, light_grey_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(v8 + 15));
                    ((T *)(u32)screens)->add_label(v1, 7, v6, 2, 0, 12, 2, light_grey_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(v8 + 17));
                    ((T *)(u32)screens)->add_label(v1, 8, v6, 2, 0, 12, 2, light_grey_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(v8 + 19));
                    ((T *)(u32)screens)->add_label(v1, 9, v6, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    v6++;
                }
                v8 = ((T *)v9)->next_item();
            } while (v8 != 0);
        }
    }
    v3 = v4;
    if (v6 < v3) {
        do {
            for (v7 = 0; v7 < 10; v7++) {
                ((T *)(u32)screens)->add_label(v1, v7, v6, 2, 0, 1, 2, light_grey_colour, 0);
            }
            v6++;
        } while (v6 < v3);
    }
L119_l:;
    ;
    v2 = ((T *)(u32)screens)->get_page_value(30);
    if (v1 != -1) {
        ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + v1 * 3057 + 4))->set_scroll_line(v2);
    }
    ((T *)(u32)screens)->set_page_value(31, v1, 0);
}
