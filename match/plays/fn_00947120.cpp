#include "match.h"
/* strnicmp: compares at most `count` letters, capitals like small ones; -1, 0 or 1. */
extern "C" s32 g_00de3048;                      /* the language of the letters; 0: English ones only */
extern "C" s32 fn_009465fc(s32);                /* a letter as a small one */

static inline u8 small(u8 c)
{
    return c >= 'A' && c <= 'Z' ? c + 32 : c;
}

extern "C" s32 fn_00947120(const u8 *a, const u8 *b, u32 count)
{
    if (g_00de3048 == 0) {
        for (; count != 0; count--) {
            u8 x = *a;
            u8 y = *b;
            if (x != 0 && y != 0) {
                a++;
                b++;
                x = small(x);
                y = small(y);
                if (x == y) {
                    continue;
                }
            }
            return x == y ? 0 : x < y ? -1 : 1;
        }
        return 0;
    }
    for (; count != 0; count--) {
        u32 x = *a;
        u32 y = *b;
        if (x != 0 && y != 0) {
            a++;
            b++;
            y = fn_009465fc(y);
            x = fn_009465fc(x);
            if (x == y) {
                continue;
            }
        }
        return x == y ? 0 : x < y ? -1 : 1;
    }
    return 0;
}
