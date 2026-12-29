#include "game.h"

u8 MatchPl::has_marker(u32 value)
{
    MatchPl *self = this;
    s8 count = self->field_101;
    for (s8 index = 0; index < count; ++index) {
        if ((u32)self->field_1ae[(u32)index] == value) {
            return 1;
        }
    }
    return 0;
}
