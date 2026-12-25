#include "match.h"

extern "C" void fn_00944c94(s32);
struct T {
    void fn_0068d010();
    void fn_0068d080();
};

void T::fn_0068d080()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)(self + 2) != 0) {
        do {
            v2 = *(s32 *)(self + 2);
            v1 = *(s32 *)(v2 + 6);
            if (v2 != 0) {
                ((T *)v2)->fn_0068d010();
                fn_00944c94(v2);
            }
            *(s32 *)(self + 2) = v1;
        } while (v1 != 0);
    }
    *(s16 *)self = 0;
    *(s32 *)(self + 2) = 0;
    *(s32 *)(self + 6) = 0;
    *(s32 *)(self + 10) = 0;
}
