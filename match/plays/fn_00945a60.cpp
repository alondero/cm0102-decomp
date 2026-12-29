#include "game.h"
/* strstr: where `part` first stands in `text`. */

extern "C" s8 *fn_00945a60(s8 *text, const s8 *part)
{
    if (*part == 0) {
        return text;
    }
    for (; *text != 0; text++) {
        const s8 *a = text;
        const s8 *b = part;
        while (*b != 0 && *a == *b) {
            a++;
            b++;
        }
        if (*b == 0) {
            return text;
        }
    }
    return 0;
}
