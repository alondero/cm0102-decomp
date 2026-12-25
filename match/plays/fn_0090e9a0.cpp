#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23c4;
extern "C" s32 g_00de1d08;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005335f0(s32);
    void fn_00896c60(s32, s32, s32, s32);
    u32 fn_0090e9a0(s32, s32, s32);
};

u32 T::fn_0090e9a0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v3 = a1 + 215;
    v5 = a2 * 110;
    v1 = 0;
    v4 = a3 * 70;
    v7 = a2;
    while (v1 < 50) {
        v2 = *(s32 *)v3;
        if (v2 != 0) {
            v8 = *(s32 *)v2;
            if (v8 >= *(s32 *)g_00ae2364) {
                if (v8 - a2 >= 25) {
                    ((T *)g_00de1d08)->fn_00896c60(a1, v2, 1, 1);
                    ((T *)g_00de1d08)->fn_00896c60(a1, *(s32 *)v3, 0, 1);
                    ((T *)(*(s32 *)g_00ae23bc + v5))->fn_005335f0(*(s32 *)v3);
                    *(s32 *)(*(s32 *)g_00ae23bc + v5) = a2;
                    v6 = *(s32 *)g_00ae23bc + v5;
                    v5 = v5 + 110;
                    *(s32 *)v3 = v6;
                    memcpy((s32 *)(v4 + g_00ae23c4), (s32 *)*(s32 *)(v6 + 97), 70);
                    a2 = v7 + 1;
                    *(s32 *)(v4 + g_00ae23c4) = a3;
                    v2 = a3 + 1;
                    *(s32 *)(*(s32 *)g_00ae23bc + v5 - 13) = v4 + g_00ae23c4;
                    v4 = v4 + 70;
                    v7 = a2;
                    a3 = v2;
                } else {
                    return v2;
                }
            }
        }
        v3 = v3 + 4;
        v1 = v1 + 1;
    }
    return (u8)v1;
}
