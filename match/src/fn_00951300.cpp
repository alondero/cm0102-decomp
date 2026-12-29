#include "game.h"
#pragma optimize("s", on)
namespace here {
    u8 *fn_00946540(u8 *, u32) throw();
}

extern "C" u8 *fn_00951300(u8 *s, u32 c)
{
    u16 cc;
    if (is_multibyte_codepage == 0) {
        return here::fn_00946540(s, c);
    }
    while ((cc = *s) != 0) {
        if (g_00de4520[(u8)cc + 1] & 4) {
            if (*++s == 0) {
                return 0;
            }
            if (c == (u32)((cc << 8) | *s)) {
                return s - 1;
            }
        } else if (c == cc) {
            break;
        }
        s++;
    }
    return c == cc ? s : 0;
}
