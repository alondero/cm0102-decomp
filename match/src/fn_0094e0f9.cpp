#include "game.h"
#pragma optimize("s", on)
namespace here {
    u8 *fn_00951ce0(u8 *, u32) throw();
}

extern "C" u8 *fn_0094e0f9(u8 *s, s32 c)
{
    u8 *r = 0;
    u8 ch;
    if (is_multibyte_codepage == 0) {
        return here::fn_00951ce0(s, c);
    }
    do {
        ch = *s;
        u32 cc = ch;
        if (g_00de4520[(u8)cc + 1] & 4) {
            ch = *++s;
            if (ch != 0) {
                cc = (cc << 8) | ch;
                if (c == cc) {
                    r = s - 1;
                }
            } else if (r == 0) {
                r = s;
            }
        } else if (c == cc) {
            r = s;
        }
        s++;
    } while (ch != 0);
    return r;
}
