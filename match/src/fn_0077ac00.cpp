#include "match.h"

struct T {
    void fn_0077ac00(s16);
    void fn_008ae340(s16);
};

void T::fn_0077ac00(s16 a1)
{
    s32 self = (s32)this;
    if (a1 > 0 && a1 <= 16) {
        ((T *)self)->fn_008ae340(*(s16 *)(self + a1 * 2 + 1208));
    }
}
