#include "game.h"
struct T {
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s8 count_players_on_schedule(s32);  // fn_008b0d10
    void set_standard_schedule_name();  // fn_008b50f0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma optimize("p", on)
namespace here {
    void fn_005428a0(s32, s32, s32, s32);
    s8 fn_005431e0(s32, s32);
    s16 fn_005e4800(s32, s32, s32, s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_008bb190();
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}
// number 0x00800000

void draw_training_screen()
{
    u8 whole_frame[5992];
    char frame__4[12];
    s16 button_bar;
    s16 table;
    s32 value;
    s32 value_2;
    LinkedList *list;
    s32 current_item;
    s32 colour_b;
    s32 value_3;
    Person *param_c;
    Club *club;
    TrainingEditSession *session;
    s32 value_4;
    s32 value_5;
    u8 value_6;
    s32 font_height;
    s32 value_7;
    s32 table_2;
    s32 value_8;
    s8 count;
    s8 training_rating_change;
    s32 training_schedule_2;
    s8 player_status;
    s16 font;
    s16 font_2;
    Club *international_duty_team;
    s8 current_schedule;
    s16 table_3;
    s32 count_2;
    s8 count_3;
    s32 column;
    s8 value_9;
    s32 value_10;
    s32 value_11;
    s32 training_schedule_3;
    s32 value_12;
    s32 value_13;
    s32 right;
    s16 value_14;
    s32 training_schedule_4;
    s16 table_4;
    s32 item;
    s16 player_position_mask;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 unused;
    s32 whole_frame_2;
    char *text;
    s16 area;
    s16 table_5;
    s16 area_2;
    s16 area_3;
    s8 count_4;
    s16 area_4;
    s32 param_c_2;
    s32 schedule_header;
    s32 value_18;
    s8 value_19;
    s32 current;
    s8 i;
    s32 value_20;
    s32 value_21;
    s8 current_schedule_2;
    s8 current_schedule_3;
    s8 current_schedule_4;
    s8 current_schedule_5;
    s8 current_schedule_6;
    s8 current_schedule_7;
    s32 flags;
    s32 page_value;
    s16 whole_frame_3;
    s32 value_22;
    s16 dark_green_colour_2;
    s16 cyan_colour_2;
    s8 value_23;
    List unused_2;
    fn_004568f0_005a53c0 values[25];
    value_23 = g_00b74349;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[32] = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 2) = 26;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 3) = 12;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 4) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 5) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 6) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 8) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 9) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[48] = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 2) = 21;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 3) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 4) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 5) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 6) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 7) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 8) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 9) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 10) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 11) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 12) = 10;
    *(s8 *)&whole_frame[22] = 3;
    *(s8 *)(&whole_frame[22] + 1) = 1;
    if (value_23 != 0) {
        cyan_colour_2 = cyan_colour;
        *(s16 *)&frame__4 = yellow_colour;
    } else {
        cyan_colour_2 = yellow_colour;
        *(s16 *)&frame__4 = red_colour;
    }
    dark_green_colour_2 = dark_green_colour;
    *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 8) = cyan_colour_2;
    *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 4) = dark_green_colour_2;
    session = (TrainingEditSession *)screens.get_page_value(0);
    *(s32 *)&whole_frame[28] = screens.get_page_value(1);
    page_value = screens.get_page_value(2);
    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[64] = page_value;
    club = session->field_806;
    current = session->current_schedule;
    value_22 = current * 31;
    whole_frame_3 = *(s16 *)&whole_frame[28];
    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = current;
    training_schedule = value_22 * 5 + (s32)session + 274;
    if (whole_frame_3 == 0 && (s16)page_value == 0) {
        get_club_colours(club, 1, (u32)&whole_frame[28], (u32)*(u8 (*)[12])(s32)&whole_frame[64]);
        screens.set_page_value(1, (u16)*(s32 *)&whole_frame[28], 0);
        screens.set_page_value(2, (u16)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[64], 0);
    }
    flags = *(s32 *)training_schedule;
    if ((flags & 2048) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)here::fn_008bb190);
    } else if ((flags & 0x1000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_name_transfer_manager);
    } else if ((flags & 0x8000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_player_text);
    } else if ((flags & 0x10000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_value_transfer_manager);
    } else if ((flags & 0x40000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_intensity_rating);
    } else if ((flags & 0x100000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_age_transfer_manager);
    } else if ((flags & 0x800000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_player_stat);
    } else if ((flags & 0x1000000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_contract_status_transfer_manager);
    } else if ((flags & 0x2000000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_injury_transfer_manager);
    } else {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], 0);
    }
    set_section_background(6, 0);
    format_text(text_buffer, g_00a8d16c, club->short_name_gender, club->short_name_gender, club->short_name);
    screens.draw_title_bar(*(s32 *)*(u8 (*)[12])(s32)&whole_frame[64], *(s32 *)&whole_frame[28], text_buffer);
    draw_menubar(4, 0);
    i = 0;
    while (i < 10) {
        if (i == -1) {
            current_schedule_7 = session->current_schedule;
        } else {
            current_schedule_7 = i;
        }
        ((T *)(current_schedule_7 * 155 + (s32)session + 250))->set_standard_schedule_name();
        if (i == -1) {
            current_schedule_6 = session->current_schedule;
        } else {
            current_schedule_6 = i;
        }
        if (*(s8 *)(current_schedule_6 * 155 + (s32)session + 271) != -1) {
            if (i == -1) {
                current_schedule_5 = session->current_schedule;
            } else {
                current_schedule_5 = i;
            }
            if (*(s8 *)(current_schedule_5 * 155 + (s32)session + 271) != 7) {
                if (i == -1) {
                    current_schedule_4 = session->current_schedule;
                } else {
                    current_schedule_4 = i;
                }
                value_20 = i;
                value_21 = value_20 * 212;
                print_to_text((char *)((u32)((u8 *)&values + 4) + value_21), g_00a8d164, current_schedule_4 * 155 + (s32)session + 259, ((T *)session)->count_players_on_schedule(i));
                goto L60_l;
            }
        }
        if (i == -1) {
            current_schedule_3 = session->current_schedule;
        } else {
            current_schedule_3 = i;
        }
        value_20 = i;
        value_21 = value_20 * 212;
        strcpy((char *)(s8 *)((u32)((u8 *)&values + 4) + value_21), (char *)(s8 *)(current_schedule_3 * 155 + (s32)session + 259));
        current = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4);
    L60_l:;
        ;
        if (i == -1) {
            current_schedule_2 = session->current_schedule;
        } else {
            current_schedule_2 = i;
        }
        if (*(s8 *)(current_schedule_2 * 155 + (s32)session + 271) == 7) {
            *(s16 *)((u32)((u8 *)&values + 2) + value_21) = grey_colour;
        }
        i++;
        *(s32 *)((u32)((u8 *)&values + 204) + value_21) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + value_21) = value_20;
    }
    *(s32 *)whole_frame = 80;
    *(s32 *)&whole_frame[24] = 545;
    here::fn_005ed780((u32)(u8 *)&values, 10, current, (u32)whole_frame, (u32)&whole_frame[24], 1);
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)whole_frame, 485, *(s32 *)whole_frame + 20, 3, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_00a8d138, empty_text);
    value_19 = *(s8 *)(session->current_schedule * 155 + (s32)session + 271);
    if (value_19 != 0 && value_19 != -1) {
        area_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_00a7e7f4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 0, area_4);
        format_text(text_buffer, g_00a7e7dc);
        value_18 = session->current_schedule * 155 + (s32)session;
        if (*(s32 *)(value_18 + 397) == 0 && *(s32 *)(value_18 + 401) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 0, area_4);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_4);
        }
        format_text(text_buffer, g_00a7e7c4);
        if (*(s8 *)(session->current_schedule * 155 + (s32)session + 271) != 7) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 14, 0, area_4);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_4);
        }
        format_text(text_buffer, g_00a69fb4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 15, 0, area_4);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = -1;
        count_4 = 0;
        param_c_2 = 0;
        do {
            ((HumanManager *)(T *)g_00b63c98)->get_recent_file(count_4, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[312], 260, 0, 0, 3);
            if (*(s8 *)(u8 (*)[260])(s32)&whole_frame[312] != 0) {
                schedule_header = read_schedule_header((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[312], (u32)*(u8 (*)[108])(s32)&whole_frame[572]);
                ((HumanManager *)(T *)g_00b63c98)->get_recent_file(count_4, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[312], 260, 1, 0, 3);
                if (*(s16 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) == -1) {
                    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                }
                print_to_text(text_buffer, g_00a7e728, param_c_2 + 1, (u32)*(u8 (*)[260])(s32)&whole_frame[312]);
                if (schedule_header != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 16, param_c_2, area_4);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_4);
                }
            }
            count_4++;
            param_c_2++;
        } while (count_4 < 4);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    }
    if (*(s16 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] != 0) {
        format_text(text_buffer, g_00988004);
        area_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_00a8d10c, empty_text);
        if (((Bits0_1 *)training_schedule)->field != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 1, area_3);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 1, area_3);
        }
        format_text(text_buffer, g_00a7e6e8);
        if ((s8)(*(s8 *)training_schedule & 4) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 4, area_3);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 4, area_3);
        }
        if ((s8)(*(s8 *)training_schedule & 4) != 0) {
            format_text(text_buffer, g_0098ece8);
            area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            format_text(text_buffer, g_00a7e6a4);
            if ((s8)(*(s8 *)training_schedule & 16) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 16, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 16, area_2);
            }
            format_text(text_buffer, g_00a7e698);
            if ((s8)(*(s8 *)training_schedule & 32) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 32, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 32, area_2);
            }
            format_text(text_buffer, g_00a7e688);
            if ((s8)(*(s8 *)training_schedule & 64) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 64, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 64, area_2);
            }
            format_text(text_buffer, g_00a7e67c);
            if ((s8)(*(s8 *)training_schedule & 128) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 128, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 128, area_2);
            }
            format_text(text_buffer, g_00a7e670);
            if ((*(s32 *)training_schedule & 256) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 256, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 256, area_2);
            }
        }
    } else {
        format_text(text_buffer, g_00988004);
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    }
    table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, *(s32 *)whole_frame, 780, *(s32 *)whole_frame + 20, 2, 0, 1, 0, 1, 0, -1);
    if (*(s8 *)(session->current_schedule * 155 + (s32)session + 271) == -1) {
        format_text(text_buffer, g_00a8d104);
        ((SearchEditSession *)&screens)->add_button(table_5, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
    } else {
        format_text(text_buffer, g_00a8be68);
        if (*(s8 *)(session->current_schedule * 155 + (s32)session + 271) == 0) {
            ((SearchEditSession *)&screens)->add_label(table_5, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
        }
    }
    format_text(text_buffer, g_0098ebf8);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, *(s32 *)whole_frame, 780, *(s32 *)whole_frame + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_0098ebe8);
    if (((Bits0_1 *)(training_schedule + 13))->field != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 1, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 1, area);
    }
    format_text(text_buffer, g_0098ebd8);
    if ((s8)(*(s8 *)(training_schedule + 13) & 2) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 2, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 2, area);
    }
    format_text(text_buffer, g_0098ebcc);
    if ((s8)(*(s8 *)(training_schedule + 13) & 4) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 4, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 4, area);
    }
    format_text(text_buffer, g_0098ebbc);
    if ((s8)(*(s8 *)(training_schedule + 13) & 8) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 8, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 8, area);
    }
    format_text(text_buffer, g_0098ebb0);
    if ((s8)(*(s8 *)(training_schedule + 13) & 16) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 16, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 16, area);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text(text_buffer, g_0098eba4);
    if ((s8)(*(s8 *)(training_schedule + 13) & 32) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 32, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 32, area);
    }
    format_text(text_buffer, g_0098eb98);
    if ((s8)(*(s8 *)(training_schedule + 13) & 64) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 64, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 64, area);
    }
    format_text(text_buffer, g_0098eb8c);
    if ((s8)(*(s8 *)(training_schedule + 13) & 128) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 128, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 128, area);
    }
    format_text(text_buffer, g_0098eb7c);
    if ((*(s32 *)(training_schedule + 13) & 256) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 256, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 256, area);
    }
    *(s32 *)whole_frame += 25;
    text = (char *)(session->current_schedule * 155 + (s32)session + 296);
    switch (strlen(text) + 1) {
    default:
        fn_009466d0(text_buffer, text, 2000);
        whole_frame_2 = *(s32 *)whole_frame;
        g_00de2733 = 0;
        screens.draw_label(110, whole_frame_2, 780, whole_frame_2 + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        *(s32 *)whole_frame += 40;
        break;
    case 1:
        break;
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)whole_frame, 780, *(s32 *)whole_frame + 20, 9, 0, 1, 0, 1, 0, -1);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)whole_frame, 780, *(s32 *)&whole_frame[24], 1, 0, 1, 0, 2, 0, -1);
    if (*(s16 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] != 0) {
        list = (LinkedList *)(u32)(new fn_0068d020());
        *(s32 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] + 10) = *(s32 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] + 2);
        item = ((LinkedList *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4])->next_item();
        if (item != 0) {
            do {
                value_16 = *(s32 *)item;
                value_17 = *(s32 *)(training_schedule + 13);
                if ((s8)(value_17 & 1) == 0 || (s8)(value_17 & 32) == 0) {
                    player_position_mask = get_player_position_mask((Player *)*(s32 *)(value_16 + 97));
                    value_15 = *(s32 *)(training_schedule + 13);
                    if ((s8)(value_15 & 2) != 0 && (s8)(player_position_mask & 1) == 0 || (s8)(value_15 & 4) != 0 && (s8)(player_position_mask & 6) == 0 || (s8)(value_15 & 8) != 0 && (s8)(player_position_mask & 56) == 0 || (s8)(value_15 & 16) != 0 && (s8)(player_position_mask & 64) == 0 || (s8)(value_15 & 64) != 0 && (s8)(player_position_mask & 128) == 0 || (s8)(value_15 & 128) != 0 && (s16)(player_position_mask & 512) == 0 || (value_15 & 256) != 0 && (s16)(player_position_mask & 2048) == 0) {
                        goto L207_l;
                    }
                }
                list->append_item(item, 5);
            L207_l:;
                ;
                item = ((LinkedList *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4])->next_item();
            } while (item != 0);
        }
        value_7 = *(s32 *)&whole_frame[24] - *(s32 *)whole_frame - 16;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = value_7;
        font_height = get_font_height(2);
        value_13 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4);
        value_6 = value_7 / font_height;
        value_5 = value_6;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = value_6;
        value_12 = (s32)((double)value_13 / (double)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) + 0.5);
        value_14 = *(s16 *)list;
        training_schedule_4 = *(s32 *)training_schedule;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = value_12;
        right = value_14 >= (s16)value_6 ? 758 : 780;
        if ((s8)(training_schedule_4 & 1) != 0) {
            table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)whole_frame + 8, right, value_12 + *(s32 *)whole_frame + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[32], 1, 0, 1, 0, -1);
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 2048);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 3, 0x1000);
            format_text(text_buffer, g_00a8d0d4, empty_text);
            ((SearchEditSession *)&screens)->add_button(table_4, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 3, 0x8000);
            format_text(text_buffer, g_0098e9dc);
            ((SearchEditSession *)&screens)->add_button(table_4, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x100000);
            format_text(text_buffer, g_0098e9f8);
            ((SearchEditSession *)&screens)->add_button(table_4, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x800000);
            format_text(text_buffer, g_0098e9f0);
            ((SearchEditSession *)&screens)->add_button(table_4, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x1000000);
            format_text(text_buffer, g_0098e9e8);
            ((SearchEditSession *)&screens)->add_button(table_4, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x2000000);
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x10000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_12 + *(s32 *)whole_frame + 8, 780, *(s32 *)&whole_frame[24] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[32], (s8)(value_6 - 1), 0, 1, 0, -1);
        } else if ((s8)(training_schedule_4 & 4) != 0) {
            table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)whole_frame + 8, right, value_12 + *(s32 *)whole_frame + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[48], 1, 0, 1, 0, -1);
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 2048);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 3, 0x1000);
            training_schedule_3 = *(s32 *)training_schedule;
            if ((s8)(training_schedule_3 & 16) != 0) {
                value_5 = (u32)g_00a8d08c;
            }
            if ((s8)(training_schedule_3 & 32) != 0) {
                value_5 = (u32)g_00a8d0bc;
            }
            if ((s8)(training_schedule_3 & 64) != 0) {
                value_5 = (u32)g_00a8d098;
            }
            if ((s8)(training_schedule_3 & 128) != 0) {
                value_5 = (u32)g_00a8d0a4;
            }
            if ((training_schedule_3 & 256) != 0) {
                value_5 = (u32)g_00a8d0b0;
            }
            if ((training_schedule_3 & 512) != 0) {
                value_5 = (u32)g_00a8d0c8;
            }
            here::fn_00945333(value_5, 9, 1, (u32)compare_attribute_names);
            value_9 = *(s8 *)value_5;
            count_3 = 0;
            count_3 = 0;
            if (value_9 != -1) {
                value_10 = 0;
                value_11 = value_5;
                do {
                    here::fn_005428a0(value_9, (u32)text_buffer, 2000, 1);
                    ((SearchEditSession *)&screens)->add_button(table_3, value_10 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 8, *(s8 *)value_11);
                    count_3++;
                    value_10 = count_3;
                    value_9 = *(s8 *)(value_10 + value_5);
                    value_11 = value_10 + value_5;
                } while (value_9 != -1);
                if (count_3 >= 9) {
                    goto L230_l;
                }
            }
            column = count_3 + 3;
            count_2 = -count_3 + 9;
            do {
                ((SearchEditSession *)&screens)->add_label(table_3, column, 0, 48, grey_colour, 12, 1, light_grey_colour, g_0098ba0c);
                column++;
                count_2--;
            } while (count_2 != 0);
        L230_l:;
            ;
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x10000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) + *(s32 *)whole_frame + 8, 780, *(s32 *)&whole_frame[24] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[48], (s8)(value_6 - 1), 0, 1, 0, -1);
        }
        colour_b = 0;
        if (*(s32 *)(training_schedule + 5) == 0) {
            list->field_a = list->field_2;
        } else {
            list->field_a = list->field_6;
        }
        current_item = list->get_current_item();
        if (current_item != 0) {
            do {
                if (*(s32 *)(training_schedule + 5) == 0) {
                    list->next_item();
                } else {
                    list->previous_item();
                }
                param_c = (Person *)*(s32 *)current_item;
                training_manager->update_player_training(param_c, 0);
                current_schedule = *(s8 *)(current_item + 4);
                if (current_schedule > 1) {
                    if (current_schedule == -1) {
                        current_schedule = session->current_schedule;
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 0, colour_b, 48, navy_colour, 12, 1, light_grey_colour, (char *)(current_schedule * 155 + (s32)session + 259));
                } else {
                    ((SearchEditSession *)&screens)->add_label(table, 0, colour_b, 48, navy_colour, 12, 1, light_grey_colour, 0);
                }
                player_status = get_player_status(param_c, club, 0);
                if (player_status == 1) {
                    format_text(text_buffer, g_0098e9c8);
                    if (is_human_club(club) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, (s32)param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                    }
                } else if (player_status == 2) {
                    format_text(text_buffer, g_0098e998, empty_text);
                    if (is_human_club(club) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, (s32)param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                    }
                } else if (player_status == 3) {
                    format_text(text_buffer, g_0098e994);
                    if (is_human_club(club) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, (s32)param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                    }
                } else if (player_status == 4) {
                    international_duty_team = competition_manager->get_international_duty_team(param_c, &game_date, club, 0, 0);
                    if (international_duty_team != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2005, (s32)international_duty_team, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0, 0, table);
                    }
                } else if (player_status == 5) {
                    format_text(text_buffer, g_0098e990);
                    if (is_human_club(club) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2014, (s32)param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2009, (s32)param_c, table);
                    }
                } else if (player_status == 6) {
                    format_text(text_buffer, g_0098e98c);
                    if (is_human_club(club) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2013, (s32)param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, (s32)param_c, table);
                    }
                } else if (player_status == 21) {
                    format_text(text_buffer, g_0098e988);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                } else if (player_status == 7) {
                    format_text(text_buffer, g_0098e984);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                } else if (player_status == 8) {
                    format_text(text_buffer, g_0098e98c);
                    if (is_human_club(club) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2013, (s32)param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, (s32)param_c, table);
                    }
                } else if (player_status == 9) {
                    format_text(text_buffer, g_0098e984);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                } else if (player_status == 10) {
                    format_text(text_buffer, g_0098e978);
                    if (is_human_club(club) != 0) {
                        *(s16 *)((u8 *)&frame__4 + 8) = black_colour;
                        font_2 = here::fn_005e4800(-76, -76, 0, 0);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, here::fn_005e4800(-76, -76, 0, 0), font_2, 12, 1, *(s16 *)((u8 *)&frame__4 + 8), (u32)text_buffer, 0, 2014, (s32)param_c, table);
                    } else {
                        *(s16 *)((u8 *)&frame__4 + 4) = black_colour;
                        font = here::fn_005e4800(-76, -76, 0, 0);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, here::fn_005e4800(-76, -76, 0, 0), font, 12, 1, *(s16 *)((u8 *)&frame__4 + 4), (u32)text_buffer, 0, 2009, (s32)param_c, table);
                    }
                } else {
                    if (player_status == 24) {
                        format_text(text_buffer, g_0098e970);
                    } else if (player_status == 11) {
                        format_text(text_buffer, g_0098e974);
                    } else if (player_status == 12) {
                        format_text(text_buffer, g_0098e96c);
                    } else if (player_status == 13) {
                        format_text(text_buffer, g_0098e934);
                    } else {
                        if (player_status == 14) {
                            format_text(text_buffer, g_0098e908, empty_text);
                        } else if (player_status == 15) {
                            format_text(text_buffer, g_0098e904);
                        } else {
                            if (player_status == 16) {
                                format_text(text_buffer, g_0098e900);
                                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2010, (s32)param_c, table);
                                goto L399_l;
                            }
                            if (player_status == 17) {
                                format_text(text_buffer, g_0098e8f8);
                                if (is_human_club(club) != 0) {
                                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2016, (s32)param_c, table);
                                    goto L399_l;
                                }
                                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                                goto L399_l;
                            }
                            if (player_status == 18) {
                                format_text(text_buffer, g_0098e8f0);
                            } else if (player_status == 19) {
                                format_text(text_buffer, g_0098e8e8);
                            } else if (player_status == 20) {
                                format_text(text_buffer, g_0098e8e0);
                            } else {
                                goto L399_l;
                            }
                        }
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, (s32)param_c, table);
                }
            L399_l:;
                ;
                format_person_name(param_c, text_buffer, 2000, 3);
                if (player_status == 6) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, 2, colour_b, 1, 0, 0, 1, 2, grey_colour, (u32)text_buffer, 0, 12, (s32)param_c, table);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, 2, colour_b, 1, 0, 0, 1, 2, light_grey_colour, (u32)text_buffer, 0, 12, (s32)param_c, table);
                }
                training_schedule_2 = *(s32 *)training_schedule;
                if ((s8)(training_schedule_2 & 1) != 0) {
                    format_player_position(param_c->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[112], 200, 1);
                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[112]);
                    ((SearchEditSession *)&screens)->add_label(table, 3, colour_b, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                    print_to_text(text_buffer, number_format, *(s8 *)&param_c->year_of_birth);
                    ((SearchEditSession *)&screens)->add_label(table, 4, colour_b, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    ((PlayerStats *)player_stats)->format_recent_ratings(param_c->player, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table, 5, colour_b, 1, 0, 12, 1, yellow_colour, text_buffer);
                    ((T *)contract_manager_2)->fn_004cc2e0((s32)param_c, (u32)*(u8 (*)[200])(s32)&whole_frame[112], 200);
                    print_to_text(text_buffer, string_format, (u32)*(u8 (*)[200])(s32)&whole_frame[112]);
                    ((SearchEditSession *)&screens)->add_label(table, 6, colour_b, 1, 0, 12, 2, yellow_colour, text_buffer);
                    if (((Injury *)(T *)g_00b63d28)->get_injury_state(param_c) == 2) {
                        format_text(text_buffer, g_0098e98c);
                    } else {
                        print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness((s32)param_c, 1));
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 7, colour_b, 1, 0, 12, 2, orange_colour, text_buffer);
                } else if ((s8)(training_schedule_2 & 4) != 0) {
                    count = 0;
                    if (*(s8 *)value_5 != -1) {
                        value_8 = 0;
                        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = value_5;
                        do {
                            print_to_text(text_buffer, number_format, here::fn_005431e0((s32)param_c, *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4)));
                            training_rating_change = training_manager->get_training_rating_change(param_c, *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4));
                            if (training_rating_change > 0) {
                                ((SearchEditSession *)&screens)->add_label(table, value_8 + 3, colour_b, 1, 0, 12, 2, *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 4), text_buffer);
                            } else if (training_rating_change < 0) {
                                ((SearchEditSession *)&screens)->add_label(table, value_8 + 3, colour_b, 1, 0, 12, 2, *(s16 *)&frame__4, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table, value_8 + 3, colour_b, 1, 0, 12, 2, *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 8), text_buffer);
                            }
                            count++;
                            value_8 = count;
                            value_4 = value_8 + value_5;
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = value_4;
                        } while (*(s8 *)value_4 != -1);
                    }
                }
                if (club != 0) {
                    value_3 = param_c->value;
                    if (value_3 != 0) {
                        format_money_amount(text_buffer, 2000, ((Cash *)(u8 *)(u32)&Money(value_3))->get_converted_amount(5), 5);
                        goto L425_l;
                    }
                }
                format_text(text_buffer, g_0098e614);
            L425_l:;
                ;
                ((SearchEditSession *)&screens)->add_label(table, 12, colour_b, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                colour_b++;
                current_item = list->get_current_item();
            } while (current_item != 0);
        }
        if (list != 0) {
            ((CompScreens *)list)->delete_all_items();
            delete_object((s32)list);
        }
    }
    value_2 = *(s32 *)(training_schedule + 9);
    value = (u32)page_displays + current_page * 768;
    if (table != -1) {
        ((Area *)(table * 3057 + *(s32 *)value + 4))->set_scroll_line(value_2);
    }
    screens.set_page_value(5, table, 0);
    button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&whole_frame[22], 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 9, 0);
    format_text(text_buffer, g_00990f7c);
    ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 10, 0);
}
