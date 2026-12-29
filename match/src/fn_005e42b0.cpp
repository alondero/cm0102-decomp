#include "game.h"

void free_image(char *object)
{
    if (object == 0) {
        return;
    }
    u32 field = *(u32 *)(object + 12);
    if (field != 0) {
        free_memory(field);
        *(u32 *)(object + 12) = 0;
    }
    free_memory((s32)object);
}
