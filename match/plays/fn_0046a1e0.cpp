#include "game.h"
struct T {
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_club_history()
{
    struct Frame {
        u8 unused[4];
        char row[8];
        s32 part_c;
        s32 top;
        u8 unused_2[4];
        s32 value;
        u8 unused_3[8];
        s32 colour;
        s32 paper;
        u8 unused_4[5832];
        char out[2000];
        u8 unused_5[12];
    } frame;
    u32 o_frame_0_plain[2];
    Club *club;
    s32 value_2;
    Club *page_value;
    s32 value_3;
    s32 top_2;
    s32 top_3;
    s32 bottom;
    s32 value_4;
    s32 right;
    Date *result;
    s32 value_5;
    StaffRecords *staff_records_2;
    Club *shown_club;
    fn_004568f0_005a53c0 values[25];
    s32 ignore_modal = 0;
    g_0098ded8 = 1;
    club = (Club *)screens.get_page_value(0);
    if (club == 0) {
        REPORT_ERROR(club_screens_source, 0x2436);
        return;
    }
    s8 tab = screens.get_page_value(1);
    set_section_background(8, 0);
    get_club_colours(club, 1, (u32)&frame.paper, (u32)&frame.colour);
    format_text(text_buffer, g_00990ac8, club->short_name_gender, club->short_name_gender, club->short_name);
    screens.draw_title_bar(frame.colour, frame.paper, text_buffer);
    draw_menubar(4, 0);
    draw_club_action_button(club, frame.colour, frame.paper);
    format_text((char *)(u32)((u8 *)&values + 4), g_0098ed18);
    *(s32 *)((u8 *)&values + 208) = 1;
    *(s32 *)((u8 *)&values + 204) = 2;
    format_text((char *)(u32)((u8 *)&values + 216), g_00990abc);
    *(s32 *)((u8 *)&values + 416) = 2;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)(u32)((u8 *)&values + 428), g_00990ab4);
    *(s32 *)((u8 *)&values + 628) = 2;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)(u32)((u8 *)&values + 640), g_00990aa8);
    if (is_human_club(club) == 0) {
        *(s32 *)((u8 *)&values + 840) = 2;
        *(s32 *)((u8 *)&values + 844) = 4;
    } else {
        if (tab == 4) {
            tab = 1;
            screens.set_page_value(1, 1, 0);
        }
        s16 grey_colour_2 = grey_colour;
        *(s32 *)((u8 *)&values + 840) = 0;
        *(s16 *)((u8 *)&values + 638) = grey_colour_2;
        *(s32 *)((u8 *)&values + 844) = 0;
    }
    format_text((char *)(u32)((u8 *)&values + 852), g_00990a9c);
    *(s32 *)((u8 *)&values + 1052) = 2;
    *(s32 *)((u8 *)&values + 1056) = 5;
    format_text((char *)(u32)((u8 *)&values + 1064), g_00990a94);
    *(s32 *)((u8 *)&values + 1264) = 2;
    *(s32 *)((u8 *)&values + 1268) = 6;
    format_text((char *)(u32)((u8 *)&values + 1276), g_00990a88);
    *(s32 *)((u8 *)&values + 1476) = 2;
    *(s32 *)((u8 *)&values + 1480) = 7;
    format_text((char *)(u32)((u8 *)&values + 1488), g_00990a80);
    *(s32 *)((u8 *)&values + 1688) = 2;
    *(s32 *)((u8 *)&values + 1692) = 8;
    format_text((char *)(u32)((u8 *)&values + 1700), g_0098e880);
    if (is_human_club(club) == 0) {
        *(s32 *)((u8 *)&values + 1900) = 2;
        *(s32 *)((u8 *)&values + 1904) = 9;
    } else {
        if (tab == 9) {
            tab = 1;
            screens.set_page_value(1, 1, 0);
        }
        s16 grey_colour_3 = grey_colour;
        *(s32 *)((u8 *)&values + 1900) = 0;
        *(s16 *)((u8 *)&values + 1698) = grey_colour_3;
        *(s32 *)((u8 *)&values + 1904) = 0;
    }
    frame.top = 80;
    frame.part_c = 545;
    here::fn_005ed780((u32)(u8 *)&values, 9, tab, (u32)&frame.top, (u32)&frame.part_c, 1);
    u32 value_6 = tab - 1;
    switch ((s32)value_6) {
    case 0:
        draw_competition_history(frame.top, frame.part_c);
        break;
    case 1:
        bottom = frame.part_c;
        top_3 = frame.top;
        *(s8 *)&frame.value = 3;
        *(s8 *)((u8 *)&frame.value + 1) = 20;
        {
        Text o_frame_0(0);
        shown_club = (Club *)screens.get_page_value(0);
        s32 page_value_2 = screens.get_page_value(32);
        staff_records_2 = staff_records;
        *(s32 *)&frame.row[4] = page_value_2;
        s32 club_history_2 = staff_records_2->get_club_history(shown_club, 0);
        s32 value_7 = here::fn_005e5cd0(2);
        s32 value_8 = bottom - top_3 - 25;
        if (club_history_2 != 0) {
            s16 value_9 = *(s16 *)club_history_2;
            if (value_9 > 100) {
                s32 page_count = (value_9 % (u8)(value_8 / value_7) != 0) + value_9 / (u8)(value_8 / value_7);
                screens.set_page_value(35, (s16)page_count, 0);
                add_page_buttons(780, top_3, *(s32 *)&frame.row[4], page_count, 0, 13, 14, 0);
                top_3 = top_3 + 25;
            }
        }
        s32 columns = (u8)((bottom - top_3) / here::fn_005e5cd0(2));
        s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_3, 780, bottom, 2, (u32)&frame.value, columns, 0, 1, 0, -1);
        *(s32 *)frame.row = 0;
        if (club_history_2 != 0) {
            s16 value_10 = *(s16 *)club_history_2;
            if (value_10 > columns && value_10 <= 100) {
                right = 758;
            } else {
                right = 780;
            }
            s32 value_11 = (*(s16 *)&frame.row[4] - 1) * columns;
            s32 value_12 = (right * 3 - 330) / 23;
            *(s32 *)(club_history_2 + 10) = *(s32 *)(club_history_2 + 6);
            if (value_11 > 0) {
                *(s32 *)&frame.row[4] = value_11;
                do {
                    ((LinkedList *)club_history_2)->previous_item();
                    value_5 = *(s32 *)&frame.row[4] -= 1;
                } while (value_5 != 0);
            }
            *(s32 *)&frame.row[4] = value_11;
            while (1) {
                if ((*(s32 *)frame.row < columns || *(s16 *)club_history_2 < 100) && *(s32 *)&frame.row[4] < *(s16 *)club_history_2) {
                    result = ((LinkedList *)club_history_2)->previous_item();
                    result->format_short_numeric_date(text_buffer, 2000, 255);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                    staff_records->describe_club_history(result, (CompText *)&o_frame_0);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 2, 0, 1, 2, yellow_colour, 0);
                    ((T *)&o_frame_0)->draw_wrapped_text(table, value_12 + 110, right, (u32)frame.row, 2, yellow_colour, 2, 0);
                    s32 value_13 = *(s32 *)&frame.row[4] + 1;
                    *(s32 *)frame.row += 1;
                    *(s32 *)&frame.row[4] = value_13;
                } else {
                    break;
                }
            }
            ((CompScreens *)club_history_2)->delete_all_items();
            delete_object(club_history_2);
        }
        if (*(s32 *)frame.row < columns) {
            do {
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                value_4 = *(s32 *)frame.row += 1;
            } while (value_4 < columns);
        }
        ((ClubScreens *)&screens)->scroll_page_list(table, screens.get_page_value(33));
        screens.set_page_value(34, (s16)table, 0);
        }
        ignore_modal = 0;
        break;
    case 2:
        value_3 = frame.part_c;
        top_2 = frame.top;
        *(s8 *)&o_frame_0_plain = 1;
        *(s8 *)((u8 *)&o_frame_0_plain + 1) = 2;
        {
        Text o_frame_1c(0);
        page_value = (Club *)screens.get_page_value(0);
        frame.row[4] = screens.get_page_value(2);
        format_text(text_buffer, g_00988004);
        s32 result_2 = ((ClubScreens *)&screens)->add_menu_anchor(screens.draw_button(110, top_2, 235, top_2 + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        s32 period = 1;
        frame.value = frame.row[4];
        do {
            club_records->format_record_period(period, text_buffer, 2000);
            ((AwardScreens *)&screens)->add_tab(result_2, text_buffer, 4, period);
            if (period == frame.value) {
                strcpy(frame.out, text_buffer);
            }
            period = period + 1;
        } while (period <= 2);
        top_2 = top_2 + 25;
        screens.draw_label(110, top_2, 780, top_2 + 35, 2, 0, 12, 3, yellow_colour, frame.out, 1);
        s32 value_14 = top_2 + 40;
        *(s8 *)&frame.value = (value_3 - value_14) / here::fn_005e5cd0(2);
        s32 table_2 = ((T *)&screens)->draw_page_text(110, value_14, 780, value_3, 2, (u32)(u8 *)&o_frame_0_plain, frame.value, 0, 1, 0, -1);
        s32 value_15 = (u8)*(s32 *)&o_frame_0_plain;
        s32 period_2 = *(s32 *)&frame.row[4];
        s32 value_16 = (u8)*(s32 *)((u8 *)&o_frame_0_plain + 1) + value_15;
        *(s32 *)frame.row = 0;
        s32 value_17 = value_15 * 648 / value_16 + 110;
        s32 record_type = 1;
        do {
            if (club_records->is_record_tracked(record_type, page_value, period_2) != 0) {
                club_records->format_record_title(record_type, frame.out, 2000);
                print_to_text(text_buffer, text_format, frame.out);
                ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer, 5, record_type);
                club_records->describe_club_record(page_value, period_2, record_type, (u32)&o_frame_1c);
                ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)frame.row, 2, 0, 1, 1, 0, 0);
                ((T *)&o_frame_1c)->draw_wrapped_text(table_2, value_17 + 8, 750, (u32)frame.row, 1, yellow_colour, 2, 0);
                *(s32 *)frame.row += 1;
            }
            record_type = record_type + 1;
        } while (record_type <= 32);
        s32 value_18 = (u8)frame.value;
        if (*(s32 *)frame.row < value_18) {
            do {
                ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)frame.row, 2, 0, 1, 2, light_grey_colour, 0);
                ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)frame.row, 2, 0, 1, 1, light_grey_colour, 0);
                value_2 = *(s32 *)frame.row += 1;
            } while (value_2 < value_18);
        }
        ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->scroll_table(table_2, screens.get_page_value(3));
        screens.set_page_value(4, (s16)table_2, 0);
        }
        ignore_modal = 0;
        break;
    case 3:
        draw_position_records(frame.top, frame.part_c);
        break;
    case 4:
        draw_attendance_records(frame.top, frame.part_c);
        break;
    case 5:
        draw_attendance_records_club_screens(frame.top, frame.part_c);
        break;
    case 6:
        draw_sequence_records(frame.top, frame.part_c);
        break;
    case 7:
        draw_player_records(frame.top, frame.part_c);
        break;
    case 8:
        draw_transfer_records(frame.top, frame.part_c);
        break;
    default:
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, frame.top, 780, frame.part_c, 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    draw_squad_menu(club, frame.colour, frame.paper, 1, 12, ignore_modal, ignore_modal, ignore_modal);
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(ignore_modal) == 0, is_newest_page_2 == 0);
}
