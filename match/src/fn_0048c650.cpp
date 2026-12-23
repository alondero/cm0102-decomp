#include "match.h"

extern "C" u8 g_009689e8[];
extern "C" s32 fn_009452ca(s32);
struct T {
    s32 fn_0048c650();
};

s32 T::fn_0048c650()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 20);
    *(s32 *)self = (u32)g_009689e8;
    if (v3 != 0) {
        fn_009452ca(v3);
    }
    v2 = *(s32 *)(self + 24);
    if (v2 != 0) {
        v1 = fn_009452ca(v2);
        *(s32 *)(self + 24) = 0;
        return v1;
    }
    return v2;
}
