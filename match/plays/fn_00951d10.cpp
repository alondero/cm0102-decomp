#include "match.h"
/* strpbrk: where a text first has one of some letters. */
extern "C" const u8 *fn_00951d10(const u8 *text, const u8 *letters)
{
    u32 wanted[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    for (; *letters != 0; letters++) {
        wanted[*letters >> 5] |= 1 << (*letters & 31);
    }
    for (; *text != 0; text++) {
        if ((wanted[*text >> 5] & 1 << (*text & 31)) != 0) {
            return text;
        }
    }
    return 0;
}
