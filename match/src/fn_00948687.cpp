#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00de4410[];
extern "C" s32 *memset(s32 *, s32, u32);

extern "C" void fn_00948687()
{
    memset((s32 *)g_00de4520, 0, 257);
    multibyte_codepage = 0;
    is_multibyte_codepage = 0;
    multibyte_locale = 0;
    memset((s32 *)g_00de4410, 0, 12);
}
