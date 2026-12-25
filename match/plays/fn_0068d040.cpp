#include "match.h"

extern "C" s32 fn_00944c94(s32);
struct T {
    void fn_0068d010();
    u32 fn_0068d040();
};

u32 T::fn_0068d040()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = *(s32 *)(self + 2);
    if (v2 != 0) {
        do {
            v1 = *(s32 *)(self + 2);
            v3 = *(s32 *)(v1 + 6);
            if (v1 != 0) {
                ((T *)v1)->fn_0068d010();
                v1 = fn_00944c94(v1);
            }
            *(s32 *)(self + 2) = v3;
        } while (v3 != 0);
        return v1;
    }
    return v2;
}
