#include "game.h"

u32 Notes::get_draft_text(Person *entry)
{
    u32 self = (u32)this;
    u32 count = *(u32 *)&person_count;
    u32 index = *(u32 *)entry;
    u32 result = count - index - 1u;
    if ((s32)result < 0 || (s32)result >= 16) {
        return 0;
    }
    return self + result * 255u + 0x80u;
}
