#include "game.h"

void ManagerManager::describe_competition_verdict(s32 news, s32 want_body, CompText *comp_text)
{
    char out[100];
    Nation *nation;
    s32 club_index = ((NewsObject *)news)->get_value(0);
    s32 competition_index = ((NewsObject *)news)->get_value(1);
    s8 verdict = ((NewsObject *)news)->get_value(2);
    s32 club_offset = club_index * 581;
    nation = (Nation *)*(s32 *)((s32)clubs + club_offset + 83);
    s32 competition_offset = competition_index * 107;
    s32 competition = competition_offset + (s32)competitions;
    if (nation != 0) {
        get_nation_adjective(nation, out, 100, 9);
    } else {
        print_to_text(out, string_format, g_00a09ba0);
    }
    {
        char out_2[500];
        if (want_body == 0) {
            {
                format_text(out_2, g_00a0ba48, 100, 100, out);
            }
        } else if (verdict == 3) {
            {
                format_text(out_2, g_00a0b9a0, 100, 100, *(s8 *)(competition + 55), *(s8 *)(competition + 55), out, competition + 4);
            }
        } else if (verdict == 2) {
            {
                format_text(out_2, g_00a0b8f8, 100, 100, *(s8 *)(competition + 55), *(s8 *)(competition + 55), out, competition + 4);
            }
        } else if (verdict == 0) {
            {
                format_text(out_2, g_00a0b850, 100, 100, *(s8 *)(competition + 55), *(s8 *)(competition + 55), out, competition + 4);
            }
        } else if (verdict == -1) {
            {
                format_text(out_2, g_00a0b7a0, 100, 100, *(s8 *)(competition + 55), *(s8 *)(competition + 55), out, competition + 4);
            }
        } else {
            s32 value = *(s8 *)(competition + 55);
            if (verdict == -2) {
                {
                    format_text(out_2, g_00a0b6f8, 100, 100, value, value, out, competition + 4);
                }
            } else {
                {
                    format_text(out_2, g_00a0b648, 100, 100, value, value, out, competition + 4);
                }
            }
        }
        {
            comp_text->set_text(out_2);
        }
    }
    comp_text->add_replacement(out, 2005, club_offset + (s32)clubs);
    comp_text->add_replacement(&competitions->name[competition_offset], 2000, (s32)competitions + competition_offset);
}
