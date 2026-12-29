#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
namespace here {
    s32 fn_005e5cd0(s16);
}
void before() {}

void draw_offer_confirm_screen()
{
    char text[200];
    char arguments[300];
    s16 row_data;
    s32 value;
    s32 value_2;
    TransferOffer *offer;
    Person *person;
    ContractManager *contract_manager_2_2;
    Club *owner_club;
    Person *contract;
    Club *club;
    s16 value_3 = g_00aebdf0;
    *(s16 *)&value = light_grey_colour;
    *(s16 *)&value_2 = value_3;
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    s32 draft_slot = screens.get_page_value(0);
    if (draft_slot == 0) {
        draft_slot = screens.get_page_value(2);
    }
    offer = (TransferOffer *)*(s32 *)draft_slot;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    s32 action = screens.get_page_value(1);
    set_person_background(person, 0, 0);
    s32 value_4 = *(s32 *)((u32)page_managers + current_page * 768);
    if (value_4 == 0) {
        REPORT_ERROR(transfer_screens_source, 3394);
    } else {
        club = (Club *)*(s32 *)(value_4 + 57);
        get_club_colours(club, 1, (u32)&value_2, (u32)&value);
        screens.draw_title_bar(value, value_2, club->name);
        if (offer->loan_flag == 0) {
            format_person_name(person, arguments, 300, 1);
            format_text(text_buffer, g_00a9ee00, arguments);
        } else {
            format_person_name(person, arguments, 300, 1);
            format_text(text_buffer, g_00a9edcc, arguments);
        }
        screens.draw_heading(text_buffer, 1);
        s32 line_count = 405 / here::fn_005e5cd0(3);
        if (action == 1) {
            Date date;
            owner_club = 0;
            ((TransferManager *)(T *)g_00de1f54)->get_offer_completion_date(offer, (u32)&date);
            date.format_long_weekday_date(text, 200, 255);
            s8 value_5 = ((Bits0_4 *)(s32)&offer->completion_timing)->field;
            if (value_5 == (s8)action) {
                s32 value_6 = (s32)club_of(person);
                s32 value_7 = (s32)club_of(person);
                s32 value_8 = (s32)club_of(person);
                format_text(text_buffer, g_00a9ed14, *(s8 *)(value_8 + 82), *(s8 *)(value_7 + 82), 100, arguments, value_6 + 56, text);
            } else {
                contract_manager_2_2 = contract_manager_2;
                if (value_5 == 2) {
                    s32 value_9 = (s32)club_of(person);
                    s32 value_10 = (s32)club_of(person);
                    contract = contract_manager_2->find_contract(person);
                    found_contract = contract;
                    if (contract != 0) {
                        owner_club = &clubs[(s32)contract->first_name];
                    }
                    s32 value_11 = (s32)club_of(person);
                    s32 value_12 = (s32)club_of(person);
                    s32 value_13 = (s32)club_of(person);
                    format_text(text_buffer, g_00a9ec1c, *(s8 *)(value_13 + 82), *(s8 *)(value_12 + 82), 100, *(s8 *)(value_11 + 82), owner_club->short_name_gender, arguments, value_10 + 56, text, value_9 + 56);
                } else {
                    s32 value_14 = (s32)club_of(person);
                    s32 value_15 = (s32)club_of(person);
                    s32 value_16 = (s32)club_of(person);
                    format_text(text_buffer, g_00a9ebb8, *(s8 *)(value_16 + 82), *(s8 *)(value_15 + 82), arguments, value_14 + 56);
                }
            }
        } else if (action == 35) {
            s32 value_17 = (s32)club_of(person);
            s32 value_18 = (s32)club_of(person);
            s32 value_19 = (s32)club_of(person);
            format_text(text_buffer, g_00a9eb44, *(s8 *)(value_19 + 82), *(s8 *)(value_18 + 82), arguments, value_17 + 56);
        } else {
            if (action == 2) {
                format_text(text_buffer, g_00a9eb04, arguments);
            } else {
                if (action == 28) {
                    format_text(text_buffer, g_00a9eac0, arguments);
                } else if (action == 29) {
                    if (offer->loan_flag == 1) {
                        format_text(text_buffer, g_00a9ea60, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name, arguments);
                    } else {
                        format_text(text_buffer, g_00a9ea20, arguments);
                    }
                } else if (action == 27) {
                    format_text(text_buffer, g_00a9e9c0, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name, arguments);
                }
            }
        }
        draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)line_count, 3, light_grey_colour, text_buffer, 0);
        draw_menubar(4, 0);
        s16 panel = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&row_data, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_0098e8cc);
        ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, g_0098e8d0);
        ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    }
}
