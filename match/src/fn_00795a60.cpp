#include "game.h"

u32 Notes::clear_draft_text(Person *entry)
{
    u32 self = (u32)this;
    u32 count = *(u32 *)&person_count;
    u32 index = *(u32 *)entry;
    u32 result = count - index - 1u;
    if ((s32)result >= 0 && (s32)result < 16) {
        *(u8 *)(self + result * 255u + 0x80u) = 0;
    }
    return result;
}
