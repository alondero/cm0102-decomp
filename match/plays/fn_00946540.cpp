#include "match.h"
/* strchr: where a letter, or the end for 0, first stands in a text. */
extern "C" const s8 *fn_00946540(const s8 *text, s32 letter)
{
    for (;; text++) {
        if (*text == (s8)letter) {
            return text;
        }
        if (*text == 0) {
            return 0;
        }
    }
}
