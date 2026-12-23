#include "match.h"

extern "C" void fn_00944c94(s32);
struct T {
    void fn_0066ea10();
};

void T::fn_0066ea10()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)self;
    if (v3 != 0) {
        fn_00944c94(v3);
    }
    v2 = *(s32 *)(self + 4);
    if (v2 != 0) {
        fn_00944c94(v2);
    }
    v1 = *(s32 *)(self + 8);
    if (v1 != 0) {
        fn_00944c94(v1);
    }
}
