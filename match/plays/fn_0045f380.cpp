#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098e790[];
extern "C" u8 next_button_text[];  // g_0098e7a8
extern "C" u8 g_0098e7ac[];
extern "C" u8 previous_button_text[];  // g_0098e7c4
extern "C" u8 g_0098f834[];
extern "C" u8 g_0098f850[];
extern "C" u8 g_0098f858[];
extern "C" u8 g_0098f85c[];
extern "C" u8 g_0098f868[];
extern "C" u8 g_0098f880[];
extern "C" u8 g_0098f898[];
extern "C" u8 g_0098f8a0[];
extern "C" u8 g_0098f8c4[];
extern "C" u8 g_0098f8d0[];
extern "C" u8 g_0098f8d8[];
extern "C" u8 g_0098f8e8[];
extern "C" u8 g_0098f8f8[];
extern "C" u8 g_0098f900[];
extern "C" u8 g_0098f914[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 g_00ae2c74;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" s32 g_00ae2c94;
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 light_blue_colour;  // g_00aebdde
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 nation_season_table[];  // g_00b63d60
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s32 draw_fixture_row(s32, s32, s32, s32, s32);  // fn_00483a90
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s32 get_font_height(s32);  // fn_005e5cd0
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
s8 get_club_nation_slot(s32);  // fn_00669360
void format_club_season(s32, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    void set_scroll_line(s32);  // fn_00403320
    Date copy_date(s32);  // fn_00417c10
    void format_short_day_month(s32, s32, s32);  // fn_0054b550
    Date fn_0054c5b0(s32);  // add_days_to_date
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    u16 fn_005aee40(s32);
    s32 get_club_fixture_year(s32);  // fn_005aee60
    s32 is_friendly_competition(s32);  // fn_005c2990
    s8 check_friendly_clash(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005c75a0
    s32 next_item();  // fn_0068d1b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    void draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    s32 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

inline void *operator new(unsigned int, void *place) { return place; }

void fn_0045f380(s32 a1, s32 a2)
{
    u8 whole_frame[320];
    u8 record_74[16];

    u8 frame__40[8];





    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u16 v23;
    u16 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s16 v30;
    s16 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s16 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    u16 v40;
    s32 v41;
    s8 v42;
    s16 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s16 v47;
    u16 v48;
    Date o_frame_0;
    Date o_frame_48;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 24)) = 5;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 1) = 10;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 2) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 3) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 4) = 12;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 5) = 3;
    v12 = ((T *)(u32)screens)->get_page_value(0);
    v19 = ((T *)(u32)screens)->get_page_value(1);
    v40 = ((T *)(u32)screens)->get_page_value(12);
    v20 = ((T *)(u32)screens)->get_page_value(13);
    v1 = ((T *)(u32)screens)->get_page_value(14);
    v6 = ((T *)(u32)screens)->get_page_value(15);
    v45 = a1 + 20;
    v47 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, a1, 360, v45, 2, 0, 1, 0, 1, 0, -1);
    v42 = get_club_nation_slot(v12);
    v41 = (u32)nation_season_table + v42 * 72;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = ((T *)fixture_manager)->get_club_fixture_year(v12);
    v48 = *(u16 *)game_year;
    if (*(u16 *)(*(u8 (*)[8])(whole_frame + 4)) < v48) {
        *(s16 *)(*(u8 (*)[8])(whole_frame + 4)) = v48;
    }
    if (is_human_club(v12) == 0 && *(s32 *)(v41 + 23) != 0) {
        if (*(s16 *)game_date < *(u16 *)(v41 + 21) && v40 != 2001) {
            v40--;
        } else if (*(s16 *)(*(u8 (*)[8])(whole_frame + 4)) == *(s16 *)game_year) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 1;
        }
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 0xffff;
    }
    if (is_human_club(v12) != 0) {
        format_text((u32)text_buffer, (u32)g_0098f914, (u32)previous_button_text);
    } else {
        format_text((u32)text_buffer, (u32)g_0098e7ac, (u32)previous_button_text);
    }
    if (v40 <= ((T *)fixture_manager)->fn_005aee40(v12) && v40 <= *(u16 *)game_year) {
        ((T *)(u32)screens)->add_label(v47, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(v47, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 16, 0);
    }
    if (is_human_club(v12) != 0) {
        format_text((u32)text_buffer, (u32)g_0098f900, (u32)next_button_text);
    } else {
        format_text((u32)text_buffer, (u32)g_0098e790, (u32)next_button_text);
    }
    if (v40 < *(u16 *)(*(u8 (*)[8])(whole_frame + 4))) {
        ((T *)(u32)screens)->add_button(v47, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 17, 0);
    } else {
        ((T *)(u32)screens)->add_label(v47, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    }
    v46 = is_human_club(v12);
    if (v46 == 0 && is_managed_by_current_human(v12, v46, 1) != 0 && v19 == 0) {
        v44 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, a1, 780, v45, 2, 0, 1, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)g_0098a1a0);
        if (v1 != 0) {
            ((T *)(u32)screens)->add_button(v44, 0, 0, 112, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 18, 0);
        } else {
            ((T *)(u32)screens)->add_button(v44, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 18, 0);
        }
        format_text((u32)text_buffer, (u32)g_0098f8f8);
        v43 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(v44, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)g_0098f8e8);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 3, v43);
        format_text((u32)text_buffer, (u32)g_0098f8d8);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 4, v43);
        format_text((u32)text_buffer, (u32)g_0098f8d0);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 11, v43);
        format_text((u32)text_buffer, (u32)g_0098f8c4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 10, v43);
    }
    a1 += 25;
    if (is_human_club(v12) == 0 && *(s32 *)(v41 + 23) != 0) {
        ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(Date(*(s16 *)(v41 + 21), v40)));
    } else {
        ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(Date(0, v40)));
    }
    ((T *)(u32)(u8 *)&o_frame_48)->copy_date((u32)&(Date(*(s32 *)&o_frame_0, (s16)(*(s32 *)((u8 *)&o_frame_0 + 2) + 1))));
    if (v40 == 2001) {
        ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(Date(0, 2001)));
    }
    format_club_season(v40, v12, (u32)(*(u8 (*)[200])(whole_frame + 108)), 200);
    if (is_human_club(v12) == 0) {
        format_text((u32)text_buffer, (u32)g_0098f8a0, (u32)(*(u8 (*)[200])(whole_frame + 108)));
    } else {
        strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[200])(whole_frame + 108)));
    }
    ((T *)(u32)screens)->draw_label(110, a1, 780, a1 + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    v39 = a1 + 40;
    v38 = (a2 - v39 - 16) / get_font_height(3);
    v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v39, 780, a2, 6, (u32)(*(u8 (*)[6])(whole_frame + 24)), (s8)v38, 0, 2, 0, -1);
    v5 = 0;
    if (v20 == 0) {
        v20 = (u32)new fn_0068d020();
        ((T *)(u32)screens)->set_page_value(13, v20, 0);
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)&o_frame_48, *(s32 *)((u8 *)&o_frame_48 + 2), *(s32 *)v12, v20, -1, -2, (s8)(v19 == 0));
    }
    v4 = -1;
    *(s32 *)(v20 + 10) = *(s32 *)(v20 + 2);
    v26 = ((T *)v20)->next_item();
    v27 = v26;
    while (1) {
        if (date_later((u32)(u8 *)&o_frame_48, (u32)(u8 *)&o_frame_0) != 0) {
            if (v26 != 0) {
                v35 = *(s16 *)(v26 + 40);
                v36 = *(s16 *)(v26 + 42);
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)&o_frame_0;
                v34 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                Date &o_frame_74 = *new (record_74) Date(v36, v35);
                v33 = (u32)&o_frame_74;
                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(v33 + 2) && (s16)v34 == *(s16 *)v33) {
                    v29 = draw_fixture_row(v12, v26, v2, v5, 20);
                    if (((T *)g_00ae2c74)->is_friendly_competition(*(s32 *)(v26 + 20)) != 0) {
                        if (v29 == 0) {
                            v30 = *(s16 *)(v26 + 40);
                            v31 = *(s16 *)(v26 + 42);
                            v32 = *(s32 *)game_date;
                            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_74 + 8)) + 4) = g_00ae2c94;
                            *(s32 *)&(*(u8 (*)[8])(record_74 + 8)) = v32;
                            if (date_earlier((u32)(u8 *)&(*(u8 (*)[8])(record_74 + 8)), (u32)&(Date(v31, v30))) != 0 && v1 != 0) {
                                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 21, v26, v2);
                            }
                            goto L68_l;
                        }
                    } else if (v29 == 0) {
                        goto L68_l;
                    }
                    v4 = v5;
                L68_l:;
                    ;
                    v5++;
                    v26 = ((T *)v20)->next_item();
                    v27 = v26;
                    goto L116_l;
                }
                v25 = *(s16 *)(v26 + 40);
                v28 = *(s16 *)(v26 + 42);
                v22 = *(s32 *)&o_frame_0;
                *(s32 *)((u8 *)&frame__40 + 4) = *(s32 *)((u8 *)&o_frame_0 + 4);
                *(s32 *)&frame__40 = v22;
                Date o_frame_54(v28, v25);
                v21 = (u32)&o_frame_54;
                v23 = *(u16 *)(v21 + 2);
                v24 = *(u16 *)((u8 *)&frame__40 + 2);
                if (v24 > v23 || v24 >= v23 && (s16)v22 > *(s16 *)v21) {
                    v27 = ((T *)v20)->next_item();
                    v26 = v27;
                }
            }
            if (v19 == 0) {
                v13 = ((T *)g_00ae2c74)->check_friendly_clash(v12, (u32)(u8 *)&o_frame_0, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 20)), 0, 0, 4, 1);
                if (v13 == 5) {
                    ((T *)(u32)(u8 *)&o_frame_0)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(v2, 0, v5, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    v17 = *&(*(s32 *)(whole_frame + 36));
                    v16 = *(s32 *)(v17 + 16);
                    if (v12 == v16) {
                        v16 = *(s32 *)(v17 + 20);
                    }
                    print_to_text((u32)text_buffer, (u32)g_0098f898, v16 + 56);
                    if (is_managed_by_human(v16, 0, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->add_button(v2, 1, v5, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, v16);
                    } else {
                        ((T *)(u32)screens)->add_button(v2, 1, v5, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, v16);
                    }
                    if (is_human_club(v16) == 0) {
                        v18 = *(s32 *)(v16 + 83);
                        if (v18 != *(s32 *)(v12 + 83)) {
                            ((T *)(u32)screens)->add_button(v2, 2, v5, 1, 0, 1, 2, yellow_colour, *(s32 *)(v16 + 83) + 83, 2005, get_national_team(v18));
                        }
                    }
                    if (v12 == *(s32 *)(*&(*(s32 *)(whole_frame + 36)) + 16)) {
                        format_text((u32)text_buffer, (u32)g_0098f880, (u32)empty_text);
                    } else {
                        format_text((u32)text_buffer, (u32)g_0098f868, (u32)empty_text);
                    }
                    ((T *)(u32)screens)->add_label(v2, 3, v5, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f85c);
                    ((T *)(u32)screens)->add_label(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                    v15 = light_grey_colour;
                    strcpy((s8 *)text_buffer, (s8 *)g_0098f858);
                    ((T *)(u32)screens)->add_label(v2, 5, v5, 48, dark_purple_colour, 12, 1, v15, (u32)text_buffer);
                    if (v1 != 0) {
                        v9 = *&(*(s32 *)(whole_frame + 36));
                        if (*(s32 *)(v9 + 8) == 0) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 22, v9, v2);
                        }
                    }
                } else if (v13 == 6) {
                    ((T *)(u32)(u8 *)&o_frame_0)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(v2, 0, v5, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f850);
                    ((T *)(u32)screens)->add_label(v2, 1, v5, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                    ((T *)(u32)screens)->add_button(v2, 2, v5, 1, 0, 1, 2, yellow_colour, *(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 83, 2005, get_national_team(*(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4)));
                    format_text((u32)text_buffer, (u32)g_0098f868, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(v2, 3, v5, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f834, *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 82), *(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 56);
                    ((T *)(u32)screens)->add_label(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                    v14 = dark_purple_colour;
                    strcpy((s8 *)text_buffer, (s8 *)g_0098f858);
                    ((T *)(u32)screens)->add_label(v2, 5, v5, 48, v14, 12, 1, light_grey_colour, (u32)text_buffer);
                    if (is_managed_by_current_human(v12, 0, 1) != 0) {
                        v8 = *&(*(s32 *)(whole_frame + 20));
                        if (v12 == *(s32 *)v8 && (v1 == 0 || *(s32 *)(v8 + 259) == 0)) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 23, v8, v2);
                        }
                    }
                } else if (v13 == 3) {
                    ((T *)(u32)(u8 *)&o_frame_0)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(v2, 0, v5, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f850);
                    ((T *)(u32)screens)->add_label(v2, 1, v5, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                    if (v12 == *(s32 *)*&(*(s32 *)(whole_frame + 16))) {
                        format_text((u32)text_buffer, (u32)g_0098f880, (u32)empty_text);
                    } else {
                        format_text((u32)text_buffer, (u32)g_0098f868, (u32)empty_text);
                    }
                    ((T *)(u32)screens)->add_label(v2, 3, v5, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)text_format, *&(*(s32 *)(whole_frame + 16)) + 49);
                    v11 = *(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 101);
                    if (v11 != 0) {
                        ((T *)(u32)screens)->add_button(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer, 2000, *(s32 *)(v11 + 4));
                    } else {
                        ((T *)(u32)screens)->add_label(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                    }
                    v10 = dark_purple_colour;
                    strcpy((s8 *)text_buffer, (s8 *)g_0098f858);
                    ((T *)(u32)screens)->add_label(v2, 5, v5, 48, v10, 12, 1, light_grey_colour, (u32)text_buffer);
                    v7 = *&(*(s32 *)(whole_frame + 16));
                    if (*(s32 *)(v7 + 101) == 0 && (v1 == 0 || *(s32 *)(v7 + 41) == 0)) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 24, v7, v2);
                    }
                } else {
                    goto L116_l;
                }
                v5++;
                v26 = v27;
            }
        L116_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
        } else {
            break;
        }
    }
    if (v6 != 0) {
        if ((s16)v2 != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)v2 * 3057 + 4))->set_scroll_line(v4 - 7 > 0 ? v4 - 7 : 0);
        }
        ((T *)(u32)screens)->set_page_value(17, (s16)v2, 0);
        ((T *)(u32)screens)->set_page_value(15, 0, 0);
    } else {
        v3 = ((T *)(u32)screens)->get_page_value(16);
        if ((s16)v2 != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)v2 * 3057 + 4))->set_scroll_line(v3);
        }
        ((T *)(u32)screens)->set_page_value(17, (s16)v2, 0);
    }
    if (v1 != 0) {
        ((T *)(u32)screens)->draw_button(0, 0, 799, 599, 1, 0, 12, 1, light_grey_colour, 0, 25, 0);
    }
}
