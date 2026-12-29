#include "game.h"

char *ManagerManager::describe_board_expectations(s32 news, s32 want_body, CompText *comp_text)
{
    s32 club_index = ((NewsObject *)news)->get_value(0);
    s32 expectation_flags = ((NewsObject *)news)->get_value(1);
    {
        char out[5000];
        if (want_body == 0) {
            if (club_index > club_count - nation_count * 2) {
                {
                    format_text(out, g_00a0abcc);
                }
            } else if ((s16)(expectation_flags & 1024) != 0) {
                {
                    format_text(out, g_00a0abb8);
                }
            } else if ((s8)(expectation_flags & 2) != 0) {
                {
                    format_text(out, g_00a0aba0);
                }
            } else {
                if ((s8)(expectation_flags & 133) != 0) {
                    {
                        format_text(out, g_00a0ab7c);
                    }
                } else {
                    if ((s8)(expectation_flags & 48) != 0) {
                        {
                            format_text(out, g_00a0ab58);
                        }
                    } else if ((s16)(expectation_flags & 776) != 0) {
                        {
                            format_text(out, g_00a0ab34);
                        }
                    } else {
                        {
                            format_text(out, g_00a0ab18);
                        }
                    }
                }
            }
        } else {
            {
                format_board_reaction(&clubs[club_index], expectation_flags, out, 0x1388);
            }
        }
        {
            comp_text->set_text(out);
        }
    }
    return comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
}
