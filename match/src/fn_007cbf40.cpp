#include "match.h"

extern "C" u8 g_009cf858[];
struct T {
    s32 fn_007cbf40();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

s32 T::fn_007cbf40()
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    v2 = *(s16 *)(self + 64);
    *(s16 *)(self + 60) = 2;
    *(s8 *)(self + 194) = 3;
    *(s8 *)(self + 195) = 1;
    *(s8 *)(self + 196) = 2;
    *(s16 *)(self + 171) = 0;
    *(s16 *)(self + 219) = 0;
    *(s8 *)(self + 66) = 1;
    *(s8 *)(self + 197) = 4;
    *(s8 *)(self + 198) = 1;
    *(s8 *)(self + 199) = 2;
    *(s8 *)(self + 190) = 2;
    *(s8 *)(self + 191) = 2;
    *(s8 *)(self + 192) = 0;
    if (v2 == 2001) {
        *(s8 *)(self + 193) = 6;
    } else {
        *(s8 *)(self + 193) = 4;
    }
    v1 = *(s32 *)g_009cf858;
    *(s32 *)(self + 28) = v1;
    *(s8 *)(self + 82) = 0;
    *(s8 *)(self + 74) = 3;
    *(s16 *)(self + 217) = 3;
    *(s32 *)(self + 32) = -1;
    *(s8 *)(self + 73) = 7;
    *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-1, self + 169, self + 58, 0);
    return 1;
}
