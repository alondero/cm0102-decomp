#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    u32 fn_006e9470(s32, s32);
};

u32 T::fn_006e9470(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s32 *)self = a1;
    *(s32 *)(self + 4) = a2;
    if (a2 != 0) {
        v5 = fn_0090cfc0(350);
        if (*(s16 *)(a2 + 30) > v5) {
            *(s16 *)(self + 8) = 0x1e46;
            return v5;
        }
        v4 = fn_0090cfc0(300);
        if (*(s16 *)(a2 + 30) > v4) {
            *(s16 *)(self + 8) = 0x1c52;
            return v4;
        }
        v3 = fn_0090cfc0(250);
        if (*(s16 *)(a2 + 30) > v3) {
            *(s16 *)(self + 8) = 0x1a5e;
            return v3;
        }
        v2 = fn_0090cfc0(200);
        if (*(s16 *)(a2 + 30) > v2) {
            *(s16 *)(self + 8) = 0x186a;
            return v2;
        }
        v1 = fn_0090cfc0(150);
        if (*(s16 *)(a2 + 30) > v1) {
            *(s16 *)(self + 8) = 0x1676;
            return v1;
        }
        *(s16 *)(self + 8) = 0x1482;
        return v1;
    }
    *(s16 *)(self + 8) = 0x1388;
    return a1;
}
