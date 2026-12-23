#include "match.h"

struct T {
    void fn_005b27c0();
    s32 fn_005fb720();
};

s32 T::fn_005fb720()
{
    s32 self = (s32)this;
    ((T *)self)->fn_005b27c0();
    return self;
}
