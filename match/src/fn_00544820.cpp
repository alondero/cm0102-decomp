#include "game.h"
extern "C" u8 g_00adadfc[];

s8 is_in_running_competition(Club *club)
{
    Club *club_2;
    char *text;
    Nation *nation;
    if (club_2 != 0) {
        nation = club_2->nation;
        if (nation != 0) {
            s32 value = *(s32 *)club_2;
            if (value >= club_count - nation_count * 2) {
                if (value < club_count - nation_count && nation->number_of_staff > 150) {
                    return 1;
                }
            } else {
                if (club_2->division != 0 && (get_linked_club(club_2, (Person *)&club, 1) == 0 || club != 0)) {
                    text = (char *)*(s32 *)g_00adadfc;
                    if (text != 0 && ((s32 *)text)[*(s32 *)club_2->division] != 0 && (s8)(club_2->nation->league_selected & 2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    club_2 = club;
    return 0;
}
