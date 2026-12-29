#include "game.h"
extern "C" u8 g_00adadfc[];
namespace here {
    void fn_004afbd0(s32, s32, s32);
    s32 fn_009452ca(s32) throw();
}

u32 League::promote_and_relegate_clubs()
{
    char unused[256];
    char unused_2[256];
    char *text;
    WcAsiaLeague *wc_asia_league;
    Club **club;
    Club *club_2;
    Competition *division;
    Nation *nation;
    s32 result;
    text = (char *)*(s32 *)g_00adadfc;
    s32 value = ((s32 *)text)[CROATIAN_A2_A_DIVISION];
    s32 candidate_count = 0;
    wc_asia_league = (WcAsiaLeague *)((s32 *)text)[CROATIAN_A2_B_DIVISION];
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(cro_a1_source, (char *)candidates, (char *)candidates, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 722);
            result = show_message(error_title, message_text, candidates);
            left_button_down = candidates;
        }
        return result;
    }
    club_2 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club_2 = club_2 + 1) {
        nation = club_2->nation;
        if (nation != 0 && *(s32 *)nation == CROATIA) {
            division = club_2->division;
            if (division != 0) {
                s32 value_2 = *(s32 *)division;
                if (value_2 == A_LOWER_DIVISION || value_2 == CROATIAN_THIRD_DIVISION_NORTH || value_2 == CROATIAN_THIRD_DIVISION_EAST || value_2 == CROATIAN_THIRD_DIVISION_SOUTH || value_2 == CROATIAN_THIRD_DIVISION_WEST) {
                    ((s32 *)candidates)[(s16)candidate_count++] = (s32)club_2;
                }
            }
        }
    }
    if ((s16)candidate_count < 4) {
        return here::fn_009452ca(candidates);
    }
    here::fn_004afbd0(candidates, candidate_count, 4);
    club = (Club **)candidates;
    for (s32 left = 4; left != 0; left--) {
        move_club_to_division(*club, &competitions[CROATIAN_A2_A_DIVISION], 1);
        club++;
    }
    s32 value_3 = *(s16 *)(value + 62);
    for (s32 place = 0; place < value_3; place++) {
        if (*(s8 *)(((WcAsiaLeague *)value)->get_team_entry(place) + 55) == 3) {
            s32 value_4 = A_LOWER_DIVISION;
            relegate_club((Club *)*(s32 *)((WcAsiaLeague *)value)->get_team_entry(place), &competitions[value_4], 1);
        }
        if (*(s8 *)(wc_asia_league->get_team_entry(place) + 55) == 3) {
            s32 value_5 = A_LOWER_DIVISION;
            relegate_club((Club *)*(s32 *)wc_asia_league->get_team_entry(place), &competitions[value_5], 1);
        }
    }
    return here::fn_009452ca(candidates);
}
