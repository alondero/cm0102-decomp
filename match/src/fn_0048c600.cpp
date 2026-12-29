#include "game.h"

Comp *Comp::delete_this(s8 free_self)
{
    s32 *self = (s32 *)this;
    s32 buffer_a = self[5];
    *self = (u32)g_009689e8;
    if (buffer_a != 0) {
        free_memory(buffer_a);
    }
    s32 buffer_b = self[6];
    if (buffer_b != 0) {
        free_memory(buffer_b);
        self[6] = 0;
    }
    if ((s8)(free_self & 1) != 0) {
        delete_object((s32)self);
    }
    return (Comp *)self;
}
