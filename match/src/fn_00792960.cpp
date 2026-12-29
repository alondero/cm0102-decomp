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
    s32 competition = ((s32 *)*(s32 *)g_00adadfc)[NORWEGIAN_FIRST_DIVISION];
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
                    if ((value == NORWEGIAN_SECOND_DIVISION_GROUP_1 || value == NORWEGIAN_SECOND_DIVISION_GROUP_2 || value == NORWEGIAN_SECOND_DIVISION_GROUP_3 || value == NORWEGIAN_SECOND_DIVISION_GROUP_4 || value == NORWEGIAN_SECOND_DIVISION_GROUP_5 || value == NORWEGIAN_SECOND_DIVISION_GROUP_6 || value == NORWEGIAN_SECOND_DIVISION_GROUP_7 || value == NORWEGIAN_SECOND_DIVISION_GROUP_8) && *(s32 *)nation == NORWAY) {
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
                move_club_to_division(*top_entry, &competitions[NORWEGIAN_FIRST_DIVISION], 1);
                top_entry++;
            }
            s32 j = 0;
            if (*(s16 *)(competition + 62) > 0) {
                do {
                    if (*(s8 *)(((WcAsiaLeague *)competition)->get_team_entry(j) + 55) == 3) {
                        s32 value_3 = NORWEGIAN_SECOND_DIVISION_GROUP_1;
                        relegate_club((Club *)*(s32 *)((WcAsiaLeague *)competition)->get_team_entry(j), &competitions[value_3], 1);
                    }
                    j++;
                } while (j < *(s16 *)(competition + 62));
            }
        }
    }
    return here::fn_009452ca(club_list);
}
