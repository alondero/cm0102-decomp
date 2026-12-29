#include "game.h"

u32 get_last_glyph_index(Preferences *self)
{
    u32 first = (u32)self->disliked_clubs[0];
    u32 result = *(u16 *)(first + 8u);
    if (self->disliked_clubs[1] != 0) {
        u32 count = *(u32 *)&self->disliked_clubs[1]->name[4];
        if ((s32)count <= (s32)result) {
            result = count - 1u;
        }
    }
    return result;
}
