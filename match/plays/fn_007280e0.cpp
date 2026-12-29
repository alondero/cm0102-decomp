#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 g_00990ae8[];
extern "C" u8 g_00990aec[];
extern "C" u8 g_00990af0[];
extern "C" u8 g_00990af4[];
extern "C" u8 g_00990b14[];
extern "C" u8 g_00990b18[];
extern "C" u8 g_00990b1c[];
extern "C" u8 g_00990b3c[];
extern "C" u8 g_0099c24c[];
extern "C" u8 g_0099c2e8[];
extern "C" s32 AMERICAN_MAJOR_LEAGUE;  // g_009cf590
extern "C" u8 match_screens_source[];  // g_00a161d4
extern "C" u8 g_00a17b74[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 game_date;  // g_00ae2c90
extern "C" s32 g_00ae2c94;
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_red_colour;  // g_00aebdcc
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b67a50;  // match_day
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s32 get_stage_group_name_id(s32);  // fn_004b01d0
void format_stage_name(s32, s32, s32, s32);  // fn_004b4850
s8 uses_alternate_word_form(s32, s32);  // fn_0054d550
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
void count_match_goals(s32, s32, s32);  // fn_00728e90
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void set_scroll_line(s32);  // fn_00403320
    s32 fn_0054a3f0();  // weekday
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void fn_00682200();
    void destroy_league_base();  // fn_00682300
    void fn_00682380(s32, s32);
    s32 get_team_entry(s32);  // fn_006826d0
    void clear_table(s32);  // fn_006827d0
    void add_result_to_table(s32, s32, s32, s32, s32, s32);  // fn_00685f60
    void free_table(s32);  // fn_00687970
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

void fn_007280e0(s32 competition, s32 top, s32 left, u32 value)
{
    u8 whole_frame[4960];



    u8 frame__8[328];



    s32 value_2;
    s32 table;
    s16 table_2;
    s32 value_3;
    s32 page_value;
    s32 value_4;
    s32 i;
    s32 row;
    s32 team_entry;
    s32 value_5;
    s32 page_value_2;
    s32 club;
    s8 value_6;
    s32 frame__8_2;
    s8 value_7;
    s32 j;
    s32 value_8;
    s32 team_entry_2;
    s16 colour_d;
    u8 columns;
    s32 value_9;
    s32 top_2;
    s16 value_10;
    s8 value_11;
    s8 value_12;
    s16 value_13;
    s32 short_form;
    s16 name_id;
    s32 window_colour;
    s32 weekday;
    s16 name_id_2;
    s32 stage_group_name_id;
    s16 value_14;
    s32 frame__8_3;
    u16 value_15;
    u16 value_16;
    s32 value_17;
    s16 value_18;
    s32 page_data;
    s32 day;
    s32 match_day;
    s32 value_19;
    s32 value_20;
    s32 unused;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = 2;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 2) = 16;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 3) = 0;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 4) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 5) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 6) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 7) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 8) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 9) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 10) = 4;
    ((T *)(u32)((u8 *)&frame__8 + 88))->fn_00682200();
    short_form = 0;
    if (competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2192);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
        return;
    }
    ((T *)(u32)((u8 *)&frame__8 + 88))->fn_00682380((u32)(*(u8 (*)[256])(whole_frame + 436)), competition);
    ((T *)(u32)(*(u8 (*)[256])(whole_frame + 436)))->destroy_league_base();
    match_day = ((T *)(u32)screens)->get_page_value(0);
    page_data = ((T *)(u32)screens)->get_page_value(14);
    if (page_data == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)match_screens_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x21a4);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
        return;
    }
    value_24 = *(s32 *)(match_day + 87);
    if (value_24 != 0 && *(s16 *)(value_24 + 0x8ed0) != 0) {
        day = *(s32 *)(page_data + 4);
        if (day <= *(s32 *)(page_data + 8)) {
            do {
                value_20 = *(s32 *)(g_00b67a50 + 25) + day * 105;
                value_19 = value_20 + 4;
                if (*(s32 *)page_data == *(s32 *)(value_20 + 4)) {
                    value_23 = *(s8 *)(value_19 + 67);
                    if (value_23 != -3) {
                        if (value_23 == -1) {
                            value_22 = *(s32 *)(match_day + 16);
                            memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 36)), (s32 *)value_19, 79);
                            if (*(s32 *)((*(u8 (*)[80])(whole_frame + 36)) + 12) == value_22) {
                                value_21 = *(s32 *)(match_day + 95);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 67) = *(s8 *)(value_21 + 287);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 68) = *(s8 *)(value_21 + 1860);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 75) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 76) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 73) = *(s8 *)(value_21 + 288);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 74) = *(s8 *)(value_21 + 1861);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 70) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 69) = 0;
                                ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)(*(u8 (*)[80])(whole_frame + 36)), *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                            } else {
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 67) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 68) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 75) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 76) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 73) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 74) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 70) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 69) = 0;
                                ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)(*(u8 (*)[80])(whole_frame + 36)), *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                            }
                        } else {
                            memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 356)), (s32 *)value_19, 79);
                            count_match_goals(match_day, day, (u32)(*(u8 (*)[80])(whole_frame + 356)));
                            ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)(*(u8 (*)[80])(whole_frame + 356)), *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                        }
                    }
                }
                day++;
            } while (day <= *(s32 *)(page_data + 8));
            short_form = 0;
        }
    }
    ((T *)(u32)((u8 *)&frame__8 + 88))->clear_table(short_form);
    ((T *)(u32)screens)->get_page_value(39);
    page_value_2 = ((T *)(u32)screens)->get_page_value(40);
    ((T *)(u32)screens)->get_page_value(41);
    value_18 = *(s16 *)(competition + 182);
    if (value_18 != -1) {
        Date date(value_18, (s16)(*(s16 *)(competition + 184) + *(s16 *)(competition + 64)));
        frame__8_3 = game_date;
        value_17 = g_00ae2c94;
        value_15 = *(u16 *)((u8 *)&date + 2);
        *(s32 *)&frame__8 = frame__8_3;
        *(s32 *)((u8 *)&frame__8 + 4) = value_17;
        value_16 = *(u16 *)((u8 *)&frame__8 + 2);
        if (value_16 < value_15 || value_16 <= value_15 && (s16)frame__8_3 < *(s16 *)&date != short_form) {
            value_14 = *(s16 *)(competition + 58);
            if (value_14 != (s16)short_form) {
                stage_group_name_id = get_stage_group_name_id(value_14);
                name_id_2 = stage_group_name_id;
                if (stage_group_name_id == -1) {
                    name_id_2 = *(s16 *)(competition + 58);
                }
                format_stage_name((u32)text_buffer, 2000, name_id_2, short_form);
                ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, short_form, 12, 3, yellow_colour, (u32)text_buffer, 1);
                top += 40;
            }
            window_colour = (left - top - 16) / get_font_height(3);
            ((T *)(u32)(u8 *)&date)->format_long_weekday_date((u32)(*(u8 (*)[2000])(whole_frame + 948)), 2000, 255);
            weekday = ((T *)(u32)(u8 *)&date)->fn_0054a3f0();
            format_text((u32)text_buffer, (u32)g_0099c2e8, uses_alternate_word_form(get_current_language(), weekday), (u32)(*(u8 (*)[2000])(whole_frame + 948)));
            draw_formatted_cell(110, top, 780, left, 2, 0, (u8)window_colour, 3, light_grey_colour, (u32)text_buffer, 0);
            goto L106_l;
        }
    }
    name_id = *(s16 *)(competition + 58);
    *(s8 *)&(*(u8 (*)[2000])(whole_frame + 948)) = 0;
    if (name_id != (s16)short_form) {
        format_stage_name((u32)(*(u8 (*)[2000])(whole_frame + 2948)), 2000, name_id, short_form);
    } else {
        format_text((u32)(*(u8 (*)[2000])(whole_frame + 2948)), (u32)g_00a17b74);
    }
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, short_form, 12, 3, yellow_colour, (u32)(*(u8 (*)[2000])(whole_frame + 2948)), 1);
    value_10 = *(s16 *)(competition + 62);
    top_2 = top + 40;
    if (value_10 <= 8 && *(s16 *)(competition + 60) > 0 && *(s32 *)*(s32 *)(competition + 4) != AMERICAN_MAJOR_LEAGUE) {
        columns = value_10 + 1;
        if (*(s8 *)(competition + 190) != 0 || ((Bits0_1 *)(competition + 217))->field != 0) {
            columns = value_10 + 2;
        }
        if (*(s8 *)(competition + 191) != 0) {
            columns++;
        }
        if (*(s8 *)(competition + 192) != 0) {
            columns++;
        }
        if (*(s8 *)(competition + 193) != 0) {
            columns++;
        }
        value_9 = get_font_height(3) * columns + 16;
    } else {
        value_9 = left - top_2;
        columns = (value_9 - 16) / get_font_height(3);
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, value_9 + top_2, 11, (u32)(*(u8 (*)[11])(whole_frame + 0)), columns, 0, 2, 0, -1);
    format_text((u32)text_buffer, (u32)g_00990b3c);
    ((T *)(u32)screens)->add_label(table_2, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00990b1c, (u32)empty_text);
    ((T *)(u32)screens)->add_label(table_2, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    value_13 = *(s16 *)(competition + 171);
    if ((s8)(value_13 & 32) != 0) {
        format_text((u32)text_buffer, (u32)g_00990b18);
        ((T *)(u32)screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else if ((s8)(value_13 & 1) != 0) {
        format_text((u32)text_buffer, (u32)g_0099c24c);
        ((T *)(u32)screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else {
        format_text((u32)text_buffer, (u32)g_00990b14);
        ((T *)(u32)screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00990af4, (u32)empty_text);
    ((T *)(u32)screens)->add_label(table_2, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00990af0);
    ((T *)(u32)screens)->add_label(table_2, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00990aec);
    ((T *)(u32)screens)->add_label(table_2, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00990ae8);
    ((T *)(u32)screens)->add_label(table_2, 10, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    row = 1;
    *(s32 *)(competition + 173) = page_value_2;
    ((T *)competition)->clear_table(0);
    value_4 = (s16)*(s32 *)((u8 *)&frame__8 + 150);
    for (i = 0; i < value_4; i++) {
        value_11 = *(s8 *)((u8 *)&frame__8 + 278);
        if (value_11 == 0) {
            if (((Bits0_1 *)((u8 *)&frame__8 + 305))->field != 0 && i == 1) {
                goto L79_l;
            }
        } else if (value_11 > 0 && i == value_11) {
            colour_d = yellow_colour;
            goto L81_l;
        }
        value_12 = *(s8 *)((u8 *)&frame__8 + 279);
        if (value_12 > 0 && i == value_12 + value_11) {
            colour_d = orange_colour;
            goto L80_l;
        }
        if (*(s8 *)((u8 *)&frame__8 + 280) > 0) {
            if (i == value_4 - *(s8 *)((u8 *)&frame__8 + 281) - *(s8 *)((u8 *)&frame__8 + 280)) {
                colour_d = orange_colour;
                goto L80_l;
            }
        }
        if (*(s8 *)((u8 *)&frame__8 + 281) <= 0 || i != value_4 - *(s8 *)((u8 *)&frame__8 + 281)) {
            goto L82_l;
        }
    L79_l:;
        ;
        colour_d = yellow_colour;
    L80_l:;
        ;
    L81_l:;
        ;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 112, 0, -((s16)*(s32 *)((u8 *)&frame__8 + 150) > (s16)columns ? 22 : 0) + 778, 0, 0, row, 0x6400, colour_d, 0, 0, 0, 0, 0, 0, 0, 0, table_2);
        row++;
    L82_l:;
        ;
        team_entry = ((T *)(u32)((u8 *)&frame__8 + 88))->get_team_entry(i);
        club = *(s32 *)team_entry;
        for (j = 0; j < *(s16 *)(competition + 62); j++) {
            team_entry_2 = ((T *)competition)->get_team_entry(j);
            value_8 = *(s32 *)team_entry_2;
            *(s32 *)&frame__8 = team_entry_2;
            if (club == value_8) {
                break;
            }
        }
        if (*(s16 *)(competition + 60) != 0) {
            ((T *)(u32)screens)->add_button(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(*(s8 *)(team_entry + 4) + 1, 3), 7, team_entry);
        } else {
            ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(*(s8 *)(team_entry + 4) + 1, 3));
        }
        frame__8_2 = *(s32 *)&frame__8;
        *(s8 *)text_buffer = 0;
        value_7 = *(s8 *)(team_entry + 4);
        value_6 = *(s8 *)(frame__8_2 + 4);
        if (value_7 < value_6) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x20001, 0, 0, 0, 0, 1, row, 1, dark_red_colour, 0, 12, 0, yellow_colour, 0, 0, 0, 0, table_2);
        } else if (value_7 > value_6) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x40001, 0, 0, 0, 0, 1, row, 1, dark_red_colour, 0, 12, 0, red_colour, 0, 0, 0, 0, table_2);
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 3, yellow_colour, club + 56, 2005, club);
        } else {
            ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 3, light_grey_colour, club + 56, 2005, club);
        }
        value_5 = page_value_2 * 14;
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 17));
        ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 18));
        ((T *)(u32)screens)->add_label(table_2, 5, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 19));
        ((T *)(u32)screens)->add_label(table_2, 6, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 20));
        ((T *)(u32)screens)->add_label(table_2, 7, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(value_5 + team_entry + 21));
        ((T *)(u32)screens)->add_label(table_2, 8, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(value_5 + team_entry + 23));
        ((T *)(u32)screens)->add_label(table_2, 9, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(value_5 + team_entry + 25));
        ((T *)(u32)screens)->add_label(table_2, 10, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        value_4 = (s16)*(s32 *)((u8 *)&frame__8 + 150);
        row++;
    }
    page_value = ((T *)(u32)screens)->get_page_value(37);
    value_3 = (u32)page_displays + current_page * 768;
    if (table_2 != -1) {
        ((T *)(table_2 * 3057 + *(s32 *)value_3 + 4))->set_scroll_line(page_value);
    }
    ((T *)(u32)screens)->set_page_value(38, table_2, 0);
    table = *(s32 *)((u8 *)&frame__8 + 265);
    if (table != 0) {
        ((T *)(u32)((u8 *)&frame__8 + 88))->free_table(table);
    }
    value_2 = *(s32 *)((u8 *)&frame__8 + 274);
    if (value_2 != 0) {
        free_memory(value_2);
    }
L106_l:;
    ;
    ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
}
