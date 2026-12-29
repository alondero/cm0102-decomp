#include "game.h"
struct T {
    void fn_007ed500();
};

char *ScoFaCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    u32 keep = self;
    ((T *)(void *)keep)->fn_007ed500();
    if (flags & 1) {
        delete_object((s32)(void *)keep);
    }
    return (char *)keep;
}
