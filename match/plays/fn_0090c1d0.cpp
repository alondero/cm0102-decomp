#include "game.h"

s32 compare_text_folded(s32 first, s32 second, s32 case_sensitive, u32 max_length)
{
    char *cursor;
    char *next_cursor;
    u8 first_char;
    s32 matched = 0;
    s32 fold_accents = 1;
    if (get_current_language() == 10) {
        fold_accents = 0;
    }
    if (first == 0) {
        return second != 0 ? -1 : 0;
    }
    if (second == 0) {
        return 1;
    }
    if (*(s8 *)first != 0) {
        cursor = (char *)first;
        while (1) {
            u8 second_char = *(s8 *)(second + (s32)cursor - first);
            if (second_char != 0) {
                if ((s8)fold_accents != 0) {
                    second_char = *(s8 *)((u32)g_00aa2154 + second_char * 3);
                    first_char = *(s8 *)((u32)g_00aa2154 + *(u8 *)cursor * 3);
                } else {
                    first_char = *cursor;
                }
                if (case_sensitive == 0) {
                    first_char = *(s8 *)((u32)g_00aa2156 + first_char * 3);
                    second_char = *(s8 *)((u32)g_00aa2156 + second_char * 3);
                }
                if (first_char == second_char) {
                    if (max_length > 0 && matched == max_length - 1) {
                        return 0;
                    }
                    matched++;
                    next_cursor = cursor + 1;
                    if (cursor[1] == 0) {
                        break;
                    }
                    cursor = next_cursor;
                } else {
                    return first_char < second_char ? -1 : 1;
                }
            } else {
                break;
            }
        }
    }
    s8 last_char = *(s8 *)(matched + first);
    if (last_char != 0 || *(s8 *)(matched + second) != 0) {
        return last_char != 0 ? 1 : -1;
    }
    return 0;
}
