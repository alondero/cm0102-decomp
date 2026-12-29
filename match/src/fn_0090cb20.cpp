#include "game.h"

u32 break_line_at_middle(char *text, s32 search_left, s32 search_right)
{
    if (text != 0 && strlen(text) != 0) {
        s32 length = strlen(text);
        s32 right = length / 2;
        s32 left = right;
        while (left > 0 || right < length) {
            if (search_left != 0 && left > 0 && *(s8 *)(left + (s32)text) == 32) {
                *(s8 *)(left + (s32)text) = 10;
                return 1;
            }
            if (search_right != 0 && right < length && *(s8 *)(right + (s32)text) == 32) {
                *(s8 *)(right + (s32)text) = 10;
                return 1;
            }
            left--;
            right++;
        }
    }
    return 0;
}
