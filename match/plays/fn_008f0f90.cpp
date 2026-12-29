#include "game.h"
struct T {
    s16 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00de1f54;
namespace here {
    s32 fn_005e5cd0(s16);
}

s16 draw_bid_refused_screen()
{
    s32 value;
    s32 value_2;
    s32 value_3;
    char out[100];
    char arguments[300];
    Club *club;
    Person *person;
    Person *offer_slot;
    s16 value_4 = g_00aebdf0;
    *(s16 *)&value = light_grey_colour;
    *(s16 *)&value_3 = value_4;
    person = (Person *)screens.get_page_value(0);
    club = (Club *)screens.get_page_value(1);
    s16 reason = screens.get_page_value(2);
    s8 deal_type = screens.get_page_value(4);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&value_3, (u32)&value);
    screens.draw_title_bar(value, value_3, club->name);
    format_person_name(person, arguments, 300, 1);
    if (deal_type == 0) {
        format_text(text_buffer, g_00a9f6ec, arguments);
    } else if (deal_type == 1) {
        format_text(text_buffer, g_00a9f6bc, arguments);
    } else if (deal_type == 2) {
        format_text(text_buffer, g_00a9f688, arguments);
    } else {
        format_text(text_buffer, g_00a9f658, arguments);
    }
    screens.draw_heading(text_buffer, 1);
    s32 window_colour = 405 / here::fn_005e5cd0(3);
    if (reason == 7) {
        format_text(text_buffer, g_00a8f3c4, arguments);
    } else if (reason == 39) {
        format_text(text_buffer, g_00a9f610);
    } else if (reason == 33) {
        ((TransferManager *)(T *)g_00de1f54)->is_person_on_loan(person, (u32)&value_2);
        s32 contract = (s32)contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)value_2);
        if (contract != 0) {
            s32 value_5 = *(s32 *)(contract + 89);
            if (value_5 != -1) {
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)value_5);
                if (offer_slot != 0) {
                    s32 value_6 = *(s32 *)offer_slot;
                    if (value_6 != 0) {
                        *(s8 *)(value_6 + 45) = 1;
                    }
                }
            }
        }
        format_text(text_buffer, g_00a8f468, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), arguments, value_2 + 56);
    } else if (reason == 1) {
        if (club_unless_5(person) != 0) {
            s32 value_7 = (s32)club_unless_5(person);
            s32 value_8 = (s32)club_unless_5(person);
            s32 value_9 = (s32)club_unless_5(person);
            format_text(text_buffer, g_00a9f5a8, *(s8 *)(value_9 + 82), *(s8 *)(value_8 + 82), arguments, value_7 + 56);
        } else {
            format_text(text_buffer, g_00a9f560, arguments);
        }
    } else {
        if (reason != 18 && reason != 32) {
            if (reason == 41) {
                format_text(text_buffer, g_00a9f514, club->short_name_gender, club->short_name_gender, club->short_name);
            } else {
                if (reason != 25 && reason != 40) {
                    if (reason == 26) {
                        if (deal_type == 0) {
                            get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf488 * 290), out, 100, 13);
                            format_text(text_buffer, g_00a9f4ac, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                        } else {
                            if (deal_type == 1) {
                                get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf488 * 290), out, 100, 13);
                                format_text(text_buffer, g_00a9f444, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                            } else {
                                if (deal_type == 2) {
                                    get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf488 * 290), out, 100, 13);
                                    format_text(text_buffer, g_00a9f3dc, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                                } else {
                                    get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf488 * 290), out, 100, 13);
                                    format_text(text_buffer, g_00a9f374, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                                }
                            }
                        }
                    }
                } else {
                    if (deal_type == 0) {
                        if (reason == 25) {
                            get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf424 * 290), out, 100, 13);
                        } else {
                            get_nation_adjective(club->nation, out, 100, 13);
                        }
                        format_text(text_buffer, g_00a9f308, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                    } else {
                        if (deal_type == 1) {
                            if (reason == 25) {
                                get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf424 * 290), out, 100, 13);
                            } else {
                                get_nation_adjective(club->nation, out, 100, 13);
                            }
                            format_text(text_buffer, g_00a8f30c, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                        } else {
                            if (deal_type == 2) {
                                if (reason == 25) {
                                    get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf424 * 290), out, 100, 13);
                                } else {
                                    get_nation_adjective(club->nation, out, 100, 13);
                                }
                                format_text(text_buffer, g_00a9f29c, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                            } else {
                                if (reason == 25) {
                                    get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf424 * 290), out, 100, 13);
                                } else {
                                    get_nation_adjective(club->nation, out, 100, 13);
                                }
                                format_text(text_buffer, g_00a9f230, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                            }
                        }
                    }
                }
            }
        } else {
            s32 page_value = screens.get_page_value(3);
            format_text(text_buffer, g_00a9f1cc, clubs[page_value].short_name_gender, clubs[page_value].short_name_gender, arguments, clubs[page_value].short_name);
        }
    }
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    format_text(text_buffer, g_009880a8);
    return ((T *)&screens)->draw_button(100, 555, 790, 590, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}
