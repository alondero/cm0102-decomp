#include "match.h"

struct T {
    void fn_00905c60(u32, u32, u32);
};

void T::fn_00905c60(u32 key, u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 cursor;
    s32 index;
    index = 0;
    *(u8 *)second = 1;
    *(u8 *)first = 1;
    if (*(s8 *)(self + 0x438u) <= 0) {
        return;
    }
    cursor = self + 0xcu;
    do {
        if (*(u32 *)(cursor - 8u) == key) {
            *(u8 *)first = *(u8 *)cursor;
            *(u8 *)second = *(u8 *)(cursor + 1u);
        }
        ++index;
        cursor += 0x12u;
    } while (index < *(s8 *)(self + 0x438u));
}
