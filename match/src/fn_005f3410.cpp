#include "game.h"

s32 compare_history_titles(s32 left, s32 right)
{
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    return compare_text_folded((char *)(left + 260), (char *)(right + 260), 1, 0);
}
