#include "game.h"
extern "C" u8 g_00ae23a8[];

void ManagerManager::describe_association_answer(s32 news, s32 want_body, CompText *comp_text)
{
    char out[120];
    if (want_body != 0) {
        s32 club_index = ((NewsObject *)news)->get_value(0);
        s8 request = ((NewsObject *)news)->get_value(1);
        s8 answer = ((NewsObject *)news)->get_value(2);
        s32 nation_index = ((NewsObject *)news)->get_value(3);
        s32 extra = ((NewsObject *)news)->get_value(4);
        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_index * 290), out, 120, 9);
        if (answer == 12) {
            format_text(text_buffer, g_00a11ea4, 100, 100, out);
        } else {
            if (answer == 4) {
                format_text(text_buffer, g_00a11dcc, 100, 100, out);
            } else {
                if (answer == 10) {
                    format_text(text_buffer, g_00a11cb0, 100, 100, out);
                } else {
                    switch (request) {
                    default:
                        print_to_text(text_buffer, g_00a11c64, out);
                        break;
                    case 2:
                        if (answer != 0) {
                            if (answer != 6) {
                                format_text(text_buffer, g_00a11bc4, 100, 100, out);
                            } else {
                                format_text(text_buffer, g_00a11b18, 100, 100, out);
                            }
                        } else {
                            format_text(text_buffer, g_00a11a64, 100, 100, out);
                        }
                        break;
                    case 1:
                        if (answer != 0) {
                            if (extra < 5) {
                                format_text(text_buffer, g_00a11998, 100, 100, out);
                            } else {
                                if (extra < 6) {
                                    format_text(text_buffer, g_00a11888, 100, 100, out);
                                } else {
                                    format_text(text_buffer, g_00a117b0, 100, 100, out);
                                }
                            }
                        } else {
                            format_text(text_buffer, g_00a116d8, 100, 100, out);
                        }
                        break;
                    }
                }
            }
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        return;
    }
    s32 title_club = ((NewsObject *)news)->get_value(0);
    switch ((s8)((NewsObject *)news)->get_value(1)) {
    default:
        format_text(text_buffer, g_00a116b0);
        break;
    case 2:
        format_text(text_buffer, g_00a11680);
        break;
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[title_club].name, 2005, (s32)&clubs[title_club]);
}
