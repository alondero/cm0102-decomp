#include "match.h"

extern "C" void fn_00944c94(s32);
extern "C" s32 memcmp(s32 *, s32 *, u32);
struct T {
    void fn_0068d010();
    u32 fn_0068d1f0(s32);
};

u32 T::fn_0068d1f0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = *(s32 *)(self + 2);
    v1 = v2;
    if (v2 != 0) {
        do {
            if (memcmp((s32 *)*(s32 *)v1, (s32 *)a1, *(s16 *)(v1 + 4)) == 0) {
                if (v1 == v2) {
                    *(s32 *)(self + 2) = *(s32 *)(v1 + 6);
                } else {
                    *(s32 *)(*(s32 *)(v1 + 10) + 6) = *(s32 *)(v1 + 6);
                }
                if (v1 == *(s32 *)(self + 6)) {
                    *(s32 *)(self + 6) = *(s32 *)(v1 + 10);
                } else {
                    *(s32 *)(*(s32 *)(v1 + 6) + 10) = *(s32 *)(v1 + 10);
                }
                v3 = *(s32 *)(self + 10);
                *(s16 *)self -= 1;
                if (v1 == v3) {
                    *(s32 *)(self + 10) = *(s32 *)(v3 + 6);
                }
                if (v1 != 0) {
                    ((T *)v1)->fn_0068d010();
                    fn_00944c94(v1);
                }
                return 1;
            }
            v1 = *(s32 *)(v1 + 6);
        } while (v1 != 0);
    }
    return 0;
}
