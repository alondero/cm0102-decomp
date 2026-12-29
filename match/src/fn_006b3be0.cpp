#include "game.h"

s32 compare_word_field(s32 row_a, s32 row_b)
{
    if (row_a == 0) {
        return 1;
    }
    if (row_b == 0) {
        return -1;
    }
    return (s16)(*(s16 *)(row_a + 8) - *(s16 *)(row_b + 8));
}
