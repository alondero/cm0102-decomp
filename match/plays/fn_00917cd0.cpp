#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    u32 fn_00917cd0(s32);
};

u32 T::fn_00917cd0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    fn_00945ce6(self + 186, 1, 1, a1);
    fn_00945ce6(self + 187, 1, 1, a1);
    fn_00945ce6(self + 188, 1, 1, a1);
    v2 = self + 182;
    fn_00945ce6(v2, 4, 1, a1);
    for (v8 = 0; v8 < *(s32 *)v2; v8 = v8 + 1) {
        v10 = *(s32 *)(self + 178);
        v11 = *(s32 *)(v10 + v8 * 4);
        v9 = v10 + v8 * 4;
        if (v11 != 0) {
            *(s32 *)v9 = *(s32 *)v11;
        } else {
            *(s32 *)v9 = -1;
        }
    }
    fn_00945ce6(*(s32 *)(self + 178), 4, *(s32 *)v2, a1);
    v3 = *(s32 *)v2;
    v4 = 0;
    if (v3 > 0) {
        do {
            v6 = *(s32 *)(self + 178);
            v7 = *(s32 *)(v6 + v4 * 4);
            v5 = v6 + v4 * 4;
            if (v7 != -1) {
                *(s32 *)v5 = *(s32 *)g_00ae23b4 + v7 * 581;
            } else {
                *(s32 *)v5 = 0;
            }
            v1 = *(s32 *)v2;
            v4 = v4 + 1;
        } while (v4 < v1);
        return v1;
    }
    return v3;
}
