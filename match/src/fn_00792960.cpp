#include "game.h"
extern "C" u8 g_00adadfc[];
namespace here {
    void fn_004afbd0(s32, s32, s32);
    s32 fn_009452ca(s32) throw();
}

s32 League::enter_top_clubs_in_cups()
{
    char file_type[256];
    char file_name[256];
    Club **top_entry;
    Club *club;
    Nation *nation;
    Competition *division;
    s32 count = 0;
    s32 competition = ((s32 *)*(s32 *)g_00adadfc)[g_009cf6c0];
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        split_path(nor_prm_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 587);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    club = clubs;
    s32 i = 0;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0) {
                nation = club->nation;
                if (nation != 0) {
                    s32 value = *(s32 *)division;
                    if ((value == g_009cf6c4 || value == g_009cf6c8 || value == g_009cf6cc || value == g_009cf6d0 || value == g_009cf6d4 || value == g_009cf6d8 || value == g_009cf6dc || value == g_009cf6e0) && *(s32 *)nation == g_009cf408) {
                        s32 value_2 = count + 1;
                        ((s32 *)club_list)[(s16)count] = (s32)club;
                        count = value_2;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count);
        if ((s16)count != 0) {
            here::fn_004afbd0(club_list, count, 4);
            top_entry = (Club **)club_list;
            for (s32 left = 4; left != 0; left--) {
                move_club_to_division(*top_entry, &competitions[g_009cf6c0], 1);
                top_entry++;
            }
            s32 j = 0;
            if (*(s16 *)(competition + 62) > 0) {
                do {
                    if (*(s8 *)(((WcAsiaLeague *)competition)->get_team_entry(j) + 55) == 3) {
                        s32 value_3 = g_009cf6c4;
                        relegate_club((Club *)*(s32 *)((WcAsiaLeague *)competition)->get_team_entry(j), &competitions[value_3], 1);
                    }
                    j++;
                } while (j < *(s16 *)(competition + 62));
            }
        }
    }
    return here::fn_009452ca(club_list);
}
