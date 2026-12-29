#include "match.h"

extern "C" u8 g_00989858[];
extern "C" u8 g_0098986e[];
extern "C" u8 club_pictures[];  // g_00989870
s32 get_club_name(s32);  // fn_00545880
s16 random_below(s32);  // fn_0090cfc0
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50

u32 fn_0041cad0(s32 club, s32 second_list)
{
    s16 entry;
    if (*(s32 *)g_00989858 != 0 && *(s32 *)club_pictures != 0) {
        if (club == 0) {
            entry = random_below(*(s16 *)g_0098986e);
        } else {
            entry = -1;
            for (s16 i = 0; i < *(s16 *)g_0098986e; i++) {
                if (string_length_checked(*(s32 *)(i * 16 + *(s32 *)club_pictures), get_club_name(club)) == 0) {
                    entry = i;
                }
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                if (*(s32 *)(entry * 16 + *(s32 *)club_pictures + 12) != 0) {
                    return *(s32 *)(*(s32 *)(entry * 16 + *(s32 *)club_pictures + 12) + random_below(*(s16 *)(entry * 16 + *(s32 *)club_pictures + 6)) * 4);
                }
            } else {
                if (*(s32 *)(entry * 16 + *(s32 *)club_pictures + 8) != 0) {
                    return *(s32 *)(*(s32 *)(entry * 16 + *(s32 *)club_pictures + 8) + random_below(*(s16 *)(entry * 16 + *(s32 *)club_pictures + 4)) * 4);
                }
            }
        }
    }
    return 0;
}
