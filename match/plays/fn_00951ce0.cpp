#include "match.h"
/* strrchr: where a letter last stands in a text. */
extern "C" const s8 *fn_00951ce0(const s8 *text, s8 letter)
{
    const s8 *found = 0;
    for (;; text++) {
        if (*text == letter) {
            found = text;
        }
        if (*text == 0) {
            return found;
        }
    }
}
