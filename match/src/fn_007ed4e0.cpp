#include "game.h"
struct T {
    void fn_007ed500();
};

char *ScoFaCup::delete_this(u8 flags)
{
    ScoFaCup *self = this;
    ScoFaCup *keep = self;
    ((T *)keep)->fn_007ed500();
    if (flags & 1) {
        delete_object((s32)keep);
    }
    return (char *)keep;
}
