#include "match.h"

extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00683410();
struct T {
    void fn_006471a0(s16);
    void fn_00682b30(s32);
};

void T::fn_006471a0(s16 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    v3 = 0;
    v2 = 0;
    ((T *)self)->fn_00682b30(*(s32 *)(self + 177));
    v6 = *(s16 *)(self + 62);
    if (v6 > 0) {
        v4 = *(s32 *)(self + 177);
        v5 = v6;
        v2 = 0;
        v3 = 0;
        do {
            if (*(s16 *)(v4 + 25) == a1) {
                if (v3 == 0) {
                    v3 = v4;
                }
                v2 = v2 + 1;
            }
            v4 = v4 + 59;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    fn_00945333(v3, v2, 59, (u32)fn_00683410);
    v1 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            *(s8 *)(v1 * 59 + *(s32 *)(self + 177) + 4) = v1;
            v1 = v1 + 1;
        } while (v1 < *(s16 *)(self + 62));
    }
}
