#include "match.h"
#pragma optimize("s", on)

extern "C" s32 g_00de441c;
extern "C" u8 g_00de4520[];
extern "C" u8 *fn_00951ce0(u8 *, u32);

extern "C" u8 *fn_0094e0f9(u8 *s, u32 c)
{
    u8 *r = 0;
    u32 cc;
    u8 ch;
    if (g_00de441c == 0) {
        return fn_00951ce0(s, c);
    }
    do {
        ch = *s;
        cc = ch;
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
