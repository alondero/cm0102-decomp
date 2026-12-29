#include "match.h"
#pragma optimize("s", on)

extern "C" u16 *char_type_table;  // g_00ad8fd0
extern "C" s32 fn_0094ed85(s32, void *, s32, u16 *, s32, s32, s32);

extern "C" s32 fn_0094c322(s32 c, s32 mask)
{
    u8 b[4];
    u16 t;
    s32 n;
    if ((u32)(c + 1) <= 0x100) {
        return char_type_table[c] & mask;
    }
    if (char_type_table[(u8)(c >> 8)] & 0x8000) {
        b[0] = (u8)(c >> 8);
        b[1] = (u8)c;
        b[2] = 0;
        n = 2;
    } else {
        b[0] = (u8)c;
        b[1] = 0;
        n = 1;
    }
    if (fn_0094ed85(1, b, n, &t, 0, 0, 1) == 0) {
        return 0;
    }
    return t & mask;
}
