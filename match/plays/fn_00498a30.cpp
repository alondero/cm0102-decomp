#include "game.h"
struct T {
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    void describe_competition_record(s32, s32, s32);  // fn_004a5530
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
SLOT(20, V50_0, s8, ());
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_competition_history_screen()
{
    struct Frame {
        u8 unused[4];
        s32 row;
        s32 bottom;
        char text_c[12];
        char text[8];
        s32 text_colour;
        char out_background[8];
        u8 unused_2[20];
        char out[200];
        u8 unused_3[5812];
        char out_2[2000];
        u8 unused_4[12];
    } frame;
    Comp *comp;
    s32 value;
    s32 value_2;
    s32 top;
    s32 tab_count;
    s32 value_3;
    fn_004568f0_005a53c0 o_frame_2d0[25];
    g_0099c00c = 1;
    g_00adae0c = 0;
    comp = (Comp *)screens.get_page_value(0);
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 0x1524);
    } else {
        frame.text_c[7] = screens.get_page_value(1);
        set_section_background(8, 0);
        get_competition_colours(comp->competition, (u32)&frame.text_colour, (u32)frame.out_background);
        format_text(text_buffer, g_0099c764, comp->competition->short_name_gender, comp->competition->short_name_gender, comp->competition->short_name);
        screens.draw_title_bar(*(s32 *)frame.out_background, frame.text_colour, text_buffer);
        draw_menubar(4, 0);
        if (((V50_0 *)(s32)comp)->call() > 0) {
            format_text((char *)(u32)((u8 *)&o_frame_2d0 + 4), stage_name_format);
            value_3 = 2;
            *(s32 *)((u8 *)&o_frame_2d0 + 204) = 2;
            *(s32 *)((u8 *)&o_frame_2d0 + 208) = 1;
            tab_count = 1;
        } else {
            value_3 = 2;
            tab_count = 0;
        }
        s32 value_4 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + value_4), g_00990ab4);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + value_4) = value_3;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + value_4) = value_3;
        s32 value_5 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + value_5), g_00990a9c);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + value_5) = value_3;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + value_5) = 3;
        s32 value_6 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + value_6), g_00990a94);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + value_6) = value_3;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + value_6) = 4;
        s32 value_7 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + value_7), g_00990a88);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + value_7) = value_3;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + value_7) = 5;
        s32 value_8 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + value_8), g_0099c75c);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + value_8) = value_3;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + value_8) = 6;
        s32 value_9 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + value_9), g_00990a80);
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + value_9) = value_3;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + value_9) = 7;
        s32 selected_tab = frame.text_c[7];
        *(s32 *)frame.text_c = 80;
        frame.bottom = 545;
        here::fn_005ed780((u32)(u8 *)&o_frame_2d0, tab_count + 1, selected_tab, (u32)frame.text_c, (u32)&frame.bottom, 1);
        u32 value_10 = selected_tab - 1;
        switch ((s32)value_10) {
        case 0:
            draw_winners_history_view(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 1:
            value_2 = frame.bottom;
            top = *(s32 *)frame.text_c;
            frame.text[0] = 1;
            frame.text[1] = 2;
            {
            Text text_2(0);
            frame.out_background[4] = screens.get_page_value(6);
            format_text(text_buffer, g_00988004);
            s32 period = 1;
            s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            g_00adae0c = 1;
            s8 value_11 = frame.out_background[4];
            *(s32 *)&frame.text_c[8] = 1;
            do {
                comp->statistics->format_record_period(period, frame.out, 200);
                print_to_text(text_buffer, g_0098ed14, frame.out);
                if (period == value_11) {
                    ((ClubScreens *)&screens)->add_menu_item(result, text_buffer, 3, period);
                    strcpy(frame.out_2, g_00de1f65);
                    period = *(s32 *)&frame.text_c[8];
                } else {
                    ((AwardScreens *)&screens)->add_tab(result, text_buffer, 3, period);
                }
                period++;
                *(s32 *)&frame.text_c[8] = period;
            } while (period <= 2);
            top += 25;
            screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, frame.out_2, 1);
            s32 value_12 = top + 40;
            frame.text_c[8] = (value_2 - value_12) / here::fn_005e5cd0(2);
            s32 table = ((T *)&screens)->draw_page_text(110, value_12, 780, value_2, 2, (u32)frame.text, *(s32 *)&frame.text_c[8], 0, 1, 0, -1);
            frame.row = 0;
            s32 value_13 = (u8)*(s32 *)frame.text * 648 / ((u8)*(s32 *)&frame.text[1] + (u8)*(s32 *)frame.text) + 110;
            for (s32 i = 1; i <= 22; i++) {
                if (comp->statistics->is_record_available(i) != 0) {
                    comp->statistics->get_record_title(i, frame.out_2, 2000);
                    print_to_text(text_buffer, text_format, frame.out_2);
                    ((SearchEditSession *)&screens)->add_button(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer, 4, i);
                    ((T *)comp->statistics)->describe_competition_record(frame.out_background[4], i, (u32)&text_2);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 1, 0, 0);
                    ((T *)&text_2)->draw_wrapped_text(table, value_13 + 8, 750, (u32)&frame.row, 1, yellow_colour, 2, 0);
                    frame.row++;
                }
            }
            s32 value_14 = (u8)*(s32 *)&frame.text_c[8];
            if (frame.row < value_14) {
                do {
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 1, light_grey_colour, 0);
                    value = frame.row += 1;
                } while (value < value_14);
            }
            ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->scroll_table(table, screens.get_page_value(7));
            screens.set_page_value(8, (s16)table, 0);
            }
            break;
        case 2:
            draw_record_list_view(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 3:
            draw_record_list_view_comp_screens(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 4:
            draw_record_list_view_2(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 5:
            draw_record_list_view_3(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 6:
            draw_record_list_view_4(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        default:
            ;
        }
        draw_competition_shortcuts(comp, *(s32 *)frame.out_background, frame.text_colour, 1, 10);
        s32 is_newest_page_2 = screens.is_newest_page();
        add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    }
}
