#include "match.h"

struct T {
    u32 fn_00468b40(s16);
};

u32 T::fn_00468b40(s16 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v1 = row_first_or_usual(self, a1);
    return v1;
}
