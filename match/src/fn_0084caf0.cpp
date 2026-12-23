#include "match.h"

struct T {
    void fn_0084caf0();
};

void T::fn_0084caf0()
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 40);
    if (v1 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)v1 + 8))(v1);
    }
    *(s32 *)(self + 40) = 0;
}
