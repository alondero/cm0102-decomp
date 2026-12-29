#include "game.h"
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_stadium_picture(Stadium *stadium, s32 second_list)
{
    s16 entry;
    if (g_00989858 != 0 && stadium_pictures != 0) {
        if (stadium == 0) {
            entry = here::fn_0090cfc0(g_00989878);
        } else {
            entry = -1;
            for (s16 i = 0; i < g_00989878; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + stadium_pictures), get_stadium_name(stadium)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + stadium_pictures + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + stadium_pictures + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + stadium_pictures + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + stadium_pictures + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + stadium_pictures + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + stadium_pictures + 4))];
                }
            }
        }
    }
    return 0;
}
