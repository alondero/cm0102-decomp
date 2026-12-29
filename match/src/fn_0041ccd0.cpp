#include "game.h"
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_club_colour_picture(Club *club, s32 second_list)
{
    s16 entry;
    if (g_00989858 != 0 && club_colour_pictures != 0) {
        if (club == 0) {
            entry = here::fn_0090cfc0(g_0098988c);
        } else {
            entry = -1;
            for (s16 i = 0; i < g_0098988c; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + club_colour_pictures), get_localised_record_name(club)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + club_colour_pictures + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + club_colour_pictures + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + club_colour_pictures + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + club_colour_pictures + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + club_colour_pictures + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + club_colour_pictures + 4))];
                }
            }
        }
    }
    return 0;
}
