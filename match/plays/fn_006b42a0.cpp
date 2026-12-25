#include "match.h"

extern "C" s32 g_00b67a48;
extern "C" u8 g_00b74450[];
void fn_00717cc0(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_006b42a0();
    void fn_007fc7e0();
};

u32 T::fn_006b42a0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = 0;
    if (*(s32 *)(self + 43) == 0) {
        return 0;
    }
    v3 = 0;
    v1 = 0;
    v3 = 0;
    if (*(s32 *)(self + 21) > 0) {
        v1 = 0;
        v7 = 0;
        do {
            memset((s32 *)(v7 * 84 + *(s32 *)(self + 13) + 20), 0, 64);
            v5 = *(s32 *)(self + 13);
            v4 = v7 * 84 + v5;
            if (*(s32 *)(v7 * 84 + v5 + 16) != 0) {
                if (v3 == 0 || *(s32 *)(v3 + 16) == 0) {
                    v3 = v4;
                }
                v1 = 1;
            } else if (*(s32 *)(v4 + 12) != 0 && v3 == 0) {
                v3 = v4;
            }
            v7 = v7 + 1;
        } while (v7 < *(s32 *)(self + 21));
        v2 = 0;
    }
    g_00b67a48 = 1;
    fn_00717cc0(v2, v3);
    ((T *)(u32)g_00b74450)->fn_007fc7e0();
    g_00b67a48 = v2;
    return v1;
}
