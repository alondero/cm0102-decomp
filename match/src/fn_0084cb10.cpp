#include "match.h"

struct T {
    u32 fn_0084cb10();
};

u32 T::fn_0084cb10()
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    v3 = *(s32 *)(self + 40);
    if (v3 != 0) {
        v2 = 0;
        do {
            v1 = *(s32 *)(self + 40);
            if (v1 != 0 && (s8)v2 >= 0 && (s8)v2 < 10) {
                v1 = *(s32 *)(self + (s8)v2 * 4);
                if (v1 != 0) {
                    ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)v1 + 72))(v1);
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)*(s32 *)(self + (s8)v2 * 4) + 52))(*(s32 *)(self + (s8)v2 * 4), 0);
                    v1 = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)*(s32 *)(self + (s8)v2 * 4) + 8))(*(s32 *)(self + (s8)v2 * 4));
                    *(s32 *)(self + (s8)v2 * 4) = 0;
                }
            }
            v2 = v2 + 1;
        } while (v2 < 10);
        return v1;
    }
    return v3;
}
