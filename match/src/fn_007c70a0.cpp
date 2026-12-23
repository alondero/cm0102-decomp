#include "match.h"

extern "C" void fn_009452ca(s32);
struct T {
    void fn_007c70a0();
};

void T::fn_007c70a0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (*(s32 *)self != 0) {
        v1 = 0;
        if (*(s32 *)(self + 24) > 0) {
            do {
                v3 = *(s32 *)(v1 * 18 + *(s32 *)self);
                if (v3 != 0) {
                    fn_009452ca(v3);
                }
                v2 = *(s32 *)(v1 * 18 + *(s32 *)self + 14);
                if (v2 != 0) {
                    fn_009452ca(v2);
                }
                v1 = v1 + 1;
            } while (v1 < *(s32 *)(self + 24));
        }
        fn_009452ca(*(s32 *)self);
    }
}
