#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct T {
    s32 fn_00424eb0(s32, s32, s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_008e8800(s32, s32, s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 call(s32, s32, s32, s32, s32); };

s32 T::fn_00424eb0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v3 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v3);
    *(s32 *)g_00ae1080 = v5;
    if (v5 != 0 && ((Bits0_6 *)(v5 + 53))->field != 5) {
        v4 = *(s32 *)(v5 + 4) * 581 + *(s32 *)g_00ae23b4;
    } else {
        v4 = 0;
    }
    v1 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    if (a2 == v1) {
        return ((V10_0 *)self)->call(v1, v3, v4, a3, a4);
    }
    if (*(s32 *)(a1 + 4) != 0) {
        return ((V10_0 *)self)->call(v4, v3, v1, a3, a4);
    }
    return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
}
