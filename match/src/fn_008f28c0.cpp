#include "game.h"
struct T {
    s32 add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}

u32 draw_remove_exchange_screen()
{
    char out[400];
    char text[200];
    char out_2[400];
    u8 pair[2];
    Person *target_person;
    Person *person;
    Person *exchange_person;
    Club *club;
    s16 wa = g_00aebdf0;
    s16 wb = light_grey_colour;
    pair[0] = 3;
    pair[1] = 1;
    TransferOffer *offer = (TransferOffer *)*(s32 *)screens.get_page_value(0);
    s32 exchange_id = screens.get_page_value(1);
    person = (Person *)*(s32 *)g_00ae23bc;
    exchange_person = &person[exchange_id];
    target_person = &person[(s32)offer->person_id];
    s32 value = *(s32 *)((u32)page_managers + current_page * 768);
    club = (Club *)*(s32 *)(value + 57);
    set_person_background(target_person, 0, 0);
    get_club_colours(club, 1, (u32)&wa, (u32)&wb);
    screens.draw_title_bar(*(s32 *)&wb, *(s32 *)&wa, club->name);
    format_person_name(exchange_person, out_2, 400, 5);
    format_text(text_buffer, g_00a9faa0, out_2);
    screens.draw_heading(text_buffer, 1);
    format_person_name(exchange_person, out_2, 400, 1);
    format_person_name(target_person, out, 400, 1);
    Money money(exchange_person->value + (s32)offer->fee);
    format_money_amount(text, 200, ((Cash *)&money)->get_converted_amount(6), 6);
    format_text(text_buffer, g_00a9f9b8, out_2, out, text);
    s8 early_1 = (s8)(405 / here::fn_005e5cd0(3));
    draw_formatted_cell(110, 140, 780, 545, 2, 0, early_1, 3, light_grey_colour, text_buffer, out_2, 2007, exchange_person, out, 2007, target_person, 0);
    draw_menubar(4, 0);
    s16 panel = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&pair[0], 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    return ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
