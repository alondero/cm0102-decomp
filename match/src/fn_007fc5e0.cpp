#include "match.h"

void fn_0090ba90(s32, s32, s32);
struct T {
    void fn_007fc5e0();
    void fn_007fef10();
};

void T::fn_007fc5e0()
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    v1 = 0;
    do {
        v2 = 0;
        if (*(s16 *)(self + v1 * 2 + 0x380a) > 0) {
            do {
                *(s16 *)(self + 0x382a) = v1;
                if (v2 != 0) {
                    fn_0090ba90(v2 * 48 + v1 * 768 + self + 2004, self + v1 * 768 + 2004, 48);
                }
                if (*(s32 *)(self + v1 * 768 + 2018) != 0 && *(s32 *)(*(s32 *)(self + v1 * 768 + 2018) + 4) != 0) {
                    ((void (*)())*(s32 *)(*(s32 *)(self + v1 * 768 + 2018) + 4))();
                }
                ((T *)self)->fn_007fef10();
                v2 = v2 + 1;
            } while (v2 < *(s16 *)(self + v1 * 2 + 0x380a));
        }
        v1 = v1 + 1;
    } while (v1 < 16);
}
