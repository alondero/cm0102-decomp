#include "game.h"

u32 Notes::get_draft_text(Person *entry)
{
    Notes *self = this;
    u32 count = person_count;
    u32 index = entry->id;
    u32 result = count - index - 1u;
    if ((s32)result < 0 || (s32)result >= 16) {
        return 0;
    }
    return (u32)self + result * 255u + 0x80u;
}
