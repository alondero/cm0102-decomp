#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    u32 fn_006f44a0();
};

u32 T::fn_006f44a0()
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v16 = fn_0090cfc0((s16)(s32)(*(float *)(self + 77) * 0.0025f) + *(s8 *)(self + 270) - 25);
    v15 = v16;
    v17 = fn_0090cfc0((s16)(s32)(*(float *)(self + 77) * 0.0025f) + *(s8 *)(self + 270) - 25);
    v14 = v17;
    if (v17 <= v16) {
        v14 = v15;
    }
    *(s8 *)(self + 260) = v14;
    v12 = fn_0090cfc0(*(s8 *)(self + 272));
    v11 = v12;
    v13 = fn_0090cfc0(*(s8 *)(self + 272));
    v10 = v13;
    if (v13 <= v12) {
        v10 = v11;
    }
    *(s8 *)(self + 266) = v10;
    *(s8 *)(self + 263) = fn_0090cfc0(*(s8 *)(self + 273));
    *(s8 *)(self + 264) = fn_0090cfc0(*(s8 *)(self + 274));
    *(s8 *)(self + 265) = fn_0090cfc0(*(s8 *)(self + 275));
    v8 = fn_0090cfc0(*(s8 *)(self + 276));
    v7 = v8;
    v9 = fn_0090cfc0(*(s8 *)(self + 276));
    v6 = v9;
    if (v9 <= v8) {
        v6 = v7;
    }
    *(s8 *)(self + 267) = v6;
    v4 = fn_0090cfc0(*(s8 *)(self + 271));
    v3 = v4;
    v5 = fn_0090cfc0(*(s8 *)(self + 271));
    v2 = v5;
    if (v5 <= v4) {
        v2 = v3;
    }
    *(s8 *)(self + 262) = v2;
    *(s8 *)(self + 261) = fn_0090cfc0(*(s8 *)(self + 277));
    *(s8 *)(self + 269) = fn_0090cfc0(*(s8 *)(self + 278));
    v1 = fn_0090cfc0(*(s8 *)(self + 279));
    *(s8 *)(self + 268) = v1;
    return v1;
}
