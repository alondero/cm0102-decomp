#include "game.h"

u32 Media::has_pending_media_entry(Person *person)
{
    for (s32 i = 0; i < this->entry_count; i++) {
        if (*(s32 *)(*(s32 *)this + i * 23 + 8) == *(s32 *)person && *(s8 *)(*(s32 *)this + i * 23 + 16) == 2) {
            return 1;
        }
    }
    return 0;
}
