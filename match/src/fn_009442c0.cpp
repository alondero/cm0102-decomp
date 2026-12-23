#include "match.h"

u32 fn_009445d0(u32, u32);

u32 fn_009442c0(u32 self)
{
    u32 cursor;
    u32 result;
    u32 i;
    u32 entry;
    cursor = self + 0x50;
    result = 0;
    for (i = 0; i != 6; ++i) {
        entry = *(u32 *)cursor;
        result = fn_009445d0(self, entry);
        *(u32 *)cursor = 0;
        *(u32 *)(cursor + 0x18) = 0;
        *(u32 *)(cursor + 0x30) = 1;
        cursor += 4;
    }
    return result;
}
