#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 is_refusal_reason_valid(s32, s32);  // fn_008c5560
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_reject_bid_screen()
{
    struct Frame {
        s32 count;
        s16 value;
        s16 value_2;
        u8 row_data[3];
        u8 unused[9];
        s32 value_3;
        u8 unused_2[8];
        s32 value_4;
        u8 unused_3[28];
        char arguments[300];
        u8 unused_4[524];
    } frame;
    s16 result;
    s16 table;
    s32 all_allowed;
    s32 bid_count;
    s32 item;
    s32 offer_slot;
    s16 reason;
    Person *person;
    s32 offer;
    s32 offer_slot_2;
    s16 grey_colour_2;
    s32 unused_5;
    s32 panel;
    s16 yellow_colour_2;
    s32 row;
    s16 grey_colour_3;
    s32 unused_6;
    s16 yellow_colour_3;
    s32 row_2;
    s16 grey_colour_4;
    s32 unused_7;
    s16 yellow_colour_4;
    s32 row_3;
    s16 grey_colour_5;
    s32 unused_8;
    s16 yellow_colour_5;
    s32 row_4;
    s32 row_5;
    s16 yellow_colour_6;
    s32 row_6;
    s16 yellow_colour_7;
    s32 row_7;
    s16 yellow_colour_8;
    s32 columns;
    Club *club;
    s32 value_5;
    s16 value_6;
    value_6 = g_00aebdf0;
    *(s16 *)&frame.value_3 = light_grey_colour;
    *(s16 *)&frame.value_4 = value_6;
    *(s8 *)&frame.value_2 = 1;
    *(s8 *)((u8 *)&frame.value_2 + 1) = 20;
    *(s8 *)&frame.value = 3;
    *(s8 *)((u8 *)&frame.value + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    List list;
    frame.count = 0;
    offer_slot_2 = screens.get_page_value(0);
    reason = screens.get_page_value(2);
    if (offer_slot_2 == 0) {
        offer_slot_2 = screens.get_page_value(1);
    }
    offer = *(s32 *)offer_slot_2;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
    set_person_background(person, 0, 0);
    value_5 = *(s32 *)((u32)page_managers + current_page * 768);
    if (value_5 == 0) {
        REPORT_ERROR(transfer_screens_source, 3821);
    } else {
        club = (Club *)*(s32 *)(value_5 + 57);
        get_club_colours(club, 1, (u32)&frame.value_4, (u32)&frame.value_3);
        screens.draw_title_bar(frame.value_3, frame.value_4, club->name);
        format_person_name(person, frame.arguments, 300, 1);
        format_text(text_buffer, g_00a9ee00, frame.arguments);
        screens.draw_heading(text_buffer, 1);
        columns = 405 / here::fn_005e5cd0(3);
        panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)&frame.value_2, (s8)columns, 0, 2, 0, -1);
        format_text(text_buffer, g_00a9ee54, frame.arguments);
        Text text((u32)text_buffer);
        ((T *)&text)->draw_wrapped_text(panel, 125, 775, (u32)&frame.count, 3, light_grey_colour, 0, 0);
        frame.count += 2;
        format_text(text_buffer, g_00a9ee48);
        ((CompUtil *)&text)->clear_comp_text();
        ((CompText *)&text)->set_text(text_buffer);
        ((T *)&text)->draw_wrapped_text(panel, 125, 775, (u32)&frame.count, 3, light_grey_colour, 0, 0);
        frame.count += 2;
        ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(0, text_buffer, 2000);
        row_7 = frame.count;
        if (reason == 0) {
            yellow_colour_8 = yellow_colour;
            frame.count = row_7 + 1;
            ((SearchEditSession *)&screens)->add_label(panel, 1, row_7, 1, 0, 1, 3, yellow_colour_8, text_buffer);
        } else {
            frame.count = row_7 + 1;
            ((SearchEditSession *)&screens)->add_button(panel, 1, row_7, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 0);
        }
        ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(512, text_buffer, 2000);
        row_6 = frame.count;
        if (reason == 512) {
            yellow_colour_7 = yellow_colour;
            frame.count = row_6 + 1;
            ((SearchEditSession *)&screens)->add_label(panel, 1, row_6, 1, 0, 1, 3, yellow_colour_7, text_buffer);
        } else {
            frame.count = row_6 + 1;
            ((SearchEditSession *)&screens)->add_button(panel, 1, row_6, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 512);
        }
        ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(1024, text_buffer, 2000);
        row_5 = frame.count;
        if (reason == 1024) {
            yellow_colour_6 = yellow_colour;
            frame.count = row_5 + 1;
            ((SearchEditSession *)&screens)->add_label(panel, 1, row_5, 1, 0, 1, 3, yellow_colour_6, text_buffer);
        } else {
            frame.count = row_5 + 1;
            ((SearchEditSession *)&screens)->add_button(panel, 1, row_5, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 1024);
        }
        if (((T *)g_00de1f54)->is_refusal_reason_valid(0x2000, offer) != 0) {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(0x2000, text_buffer, 2000);
            row_4 = frame.count;
            if (reason == 0x2000) {
                yellow_colour_5 = yellow_colour;
                frame.count = row_4 + 1;
                ((SearchEditSession *)&screens)->add_label(panel, 1, row_4, 1, 0, 1, 3, yellow_colour_5, text_buffer);
            } else {
                frame.count = row_4 + 1;
                ((SearchEditSession *)&screens)->add_button(panel, 1, row_4, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 0x2000);
            }
        } else {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(0x2000, text_buffer, 2000);
            grey_colour_5 = grey_colour;
            ((SearchEditSession *)&screens)->add_label(panel, 1, frame.count++, 1, 0, 1, 3, grey_colour_5, text_buffer);
        }
        if (((T *)g_00de1f54)->is_refusal_reason_valid(0x1000, offer) != 0) {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(0x1000, text_buffer, 2000);
            row_3 = frame.count;
            if (reason == 0x1000) {
                yellow_colour_4 = yellow_colour;
                frame.count = row_3 + 1;
                ((SearchEditSession *)&screens)->add_label(panel, 1, row_3, 1, 0, 1, 3, yellow_colour_4, text_buffer);
            } else {
                frame.count = row_3 + 1;
                ((SearchEditSession *)&screens)->add_button(panel, 1, row_3, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 0x1000);
            }
        } else {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(0x1000, text_buffer, 2000);
            grey_colour_4 = grey_colour;
            ((SearchEditSession *)&screens)->add_label(panel, 1, frame.count++, 1, 0, 1, 3, grey_colour_4, text_buffer);
        }
        if (((T *)g_00de1f54)->is_refusal_reason_valid(10, offer) != 0) {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(10, text_buffer, 2000);
            row_2 = frame.count;
            if (reason == 10) {
                yellow_colour_3 = yellow_colour;
                frame.count = row_2 + 1;
                ((SearchEditSession *)&screens)->add_label(panel, 1, row_2, 1, 0, 1, 3, yellow_colour_3, text_buffer);
            } else {
                frame.count = row_2 + 1;
                ((SearchEditSession *)&screens)->add_button(panel, 1, row_2, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 10);
            }
        } else {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(10, text_buffer, 2000);
            grey_colour_3 = grey_colour;
            ((SearchEditSession *)&screens)->add_label(panel, 1, frame.count++, 1, 0, 1, 3, grey_colour_3, text_buffer);
        }
        if (((T *)g_00de1f54)->is_refusal_reason_valid(2048, offer) != 0) {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(2048, text_buffer, 2000);
            row = frame.count;
            if (reason == 2048) {
                yellow_colour_2 = yellow_colour;
                frame.count = row + 1;
                ((SearchEditSession *)&screens)->add_label(panel, 1, row, 1, 0, 1, 3, yellow_colour_2, text_buffer);
            } else {
                frame.count = row + 1;
                ((SearchEditSession *)&screens)->add_button(panel, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 2048);
            }
        } else {
            ((TransferManager *)(T *)g_00de1f54)->format_refusal_reason(2048, text_buffer, 2000);
            grey_colour_2 = grey_colour;
            ((SearchEditSession *)&screens)->add_label(panel, 1, frame.count++, 1, 0, 1, 3, grey_colour_2, text_buffer);
        }
        draw_menubar(4, 0);
        ((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        item = ((LinkedList *)&list)->next_item();
        all_allowed = 1;
        bid_count = 0;
        if (item != 0) {
            do {
                offer_slot = *(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)item);
                if (*(s8 *)(offer_slot + 44) == 0) {
                    bid_count++;
                    if (((T *)g_00de1f54)->is_refusal_reason_valid(reason, offer_slot) == 0) {
                        all_allowed = 0;
                    }
                }
                item = ((LinkedList *)&list)->next_item();
            } while (item != 0);
            if (bid_count > 1) {
                table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)frame.row_data, 1, 0, 1, 0, -1);
                format_text(text_buffer, g_0098e8cc);
                ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
                format_text(text_buffer, g_00a9ee38);
                if (all_allowed != 0) {
                    ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
                }
                format_text(text_buffer, g_0098e8d0);
                ((SearchEditSession *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                goto L61_l;
            }
        }
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&frame.value, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_0098e8cc);
        ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
        format_text(text_buffer, g_0098e8d0);
        ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    L61_l:;
        ;
    }
}
