#include "game.h"
#pragma optimize("s", on)
extern "C" void *memset(void *, s32, u32);

extern "C" u8 *fn_00948851(u8 *dst, u8 *src, u32 n)
{
    u8 *start = dst;
    if (is_multibyte_codepage == 0) {
        return (u8 *)fn_009466d0((char *)dst, (char *)src, n);
    }
    while (n != 0) {
        n--;
        if (g_00de4520[*src + 1] & 4) {
            *dst++ = *src++;
            if (n == 0) {
                dst[-1] = 0;
                break;
            }
            n--;
            if ((*dst++ = *src++) == 0) {
                dst[-2] = 0;
                break;
            }
        } else if ((*dst++ = *src++) == 0) {
            break;
        }
    }
    while (n--) {
        *dst++ = 0;
    }
    return start;
}
