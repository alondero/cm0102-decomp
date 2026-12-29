#include "game.h"
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_nation_picture(Nation *nation, s32 second_list)
{
    s16 entry;
    if (g_00989858 != 0 && *(s32 *)picture_lists != 0) {
        if (nation == 0) {
            entry = here::fn_0090cfc0(*(s16 *)section_picture_counts);
        } else {
            entry = -1;
            for (s16 i = 0; i < *(s16 *)section_picture_counts; i++) {
                if (string_length_checked((char *)*(s32 *)(i * 16 + *(s32 *)picture_lists), get_nation_name(nation)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + *(s32 *)picture_lists + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + *(s32 *)picture_lists + 12))[here::fn_0090cfc0(*(s16 *)(entry * 16 + *(s32 *)picture_lists + 6))];
                }
            } else {
                if (*(s32 *)(entry * 16 + *(s32 *)picture_lists + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(entry * 16 + *(s32 *)picture_lists + 8))[here::fn_0090cfc0(*(s16 *)(entry * 16 + *(s32 *)picture_lists + 4))];
                }
            }
        }
    }
    return 0;
}
