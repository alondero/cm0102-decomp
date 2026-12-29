#include "game.h"

char *Notes::set_draft_text(Person *manager, char *text)
{
    char *result;
    s32 manager_slot = person_count - *(s32 *)manager - 1;
    if (manager_slot >= 0) {
        if (manager_slot < 16) {
            result = fn_009466d0((char *)(manager_slot * 255 + (s32)this + 128), text, 255);
            *(s8 *)(manager_slot * 255 + (s32)this + 382) = 0;
            return result;
        }
    }
    return (char *)manager_slot;
}
