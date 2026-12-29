#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_offer_changed_screen()
{
    char person_name[300];
    s32 value;
    s32 value_2;
    Person *person;
    TransferOffer *offer;
    Club *buying_club;
    Person *own_club;
    Person *offer_serial;
    Club *club;
    *(s16 *)&value = g_00aebdf0;
    *(s16 *)&value_2 = light_grey_colour;
    Text text(0);
    s32 value_3 = 0;
    offer = (TransferOffer *)screens.get_page_value(0);
    offer_serial = (Person *)screens.get_page_value(1);
    club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    set_person_background(person, 0, 0);
    buying_club = &clubs[(s32)offer->buying_club_id];
    own_club = (Person *)club_unless_5(person);
    get_club_colours(club, 1, (u32)&value, (u32)&value_2);
    screens.draw_title_bar(value_2, value, club->name);
    format_person_name(person, person_name, 300, 1);
    format_text(text_buffer, g_00a9f7c4, person_name);
    ((CompText *)&text)->set_text(text_buffer);
    ((CompText *)&text)->add_replacement(person_name, 2007, (s32)person);
    s32 early_1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
    ((CompText *)&text)->draw_wrapped_text(early_1, 100, 790, (u32)&value_3, 6, yellow_colour, 1, 0);
    u8 line_count = 405 / here::fn_005e5cd0(3);
    if (offer->field_24 != offer_serial) {
        format_text(text_buffer, g_00a9f94c, buying_club->short_name_gender, buying_club->short_name_gender, buying_club->short_name, person_name);
    } else {
        s8 status = offer->status;
        if (status == 2) {
            format_text(text_buffer, g_00a9f8e0, *(s8 *)&own_club->value, *(s8 *)&own_club->value, (s32)own_club + 56, person_name);
        } else {
            if (status != 5 && status != 6) {
                if (status == 3) {
                    format_text(text_buffer, g_00a9f870, buying_club->short_name_gender, buying_club->short_name_gender, buying_club->short_name, person_name);
                }
            } else {
                format_text(text_buffer, g_00a9f804, *(s8 *)&own_club->value, *(s8 *)&own_club->value, (s32)own_club + 56, person_name);
            }
        }
    }
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)line_count, 3, light_grey_colour, text_buffer, (s32)own_club + 56, 2005, own_club, buying_club->short_name, 2005, buying_club, person_name, 2007, person, 0);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a9f7fc);
    ((T *)&screens)->draw_button(100, 555, 790, 590, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
