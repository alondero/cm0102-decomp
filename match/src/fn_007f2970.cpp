#include "match.h"

extern "C" u8 g_009cf5e0[];
struct T {
    u32 fn_007f2970();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_007f2970()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (*(s16 *)(self + 64) == 1999) {
        v3 = 0;
        v1 = 1;
        *(s16 *)(self + 60) = 4;
        *(s8 *)(self + 190) = 0;
        *(s8 *)(self + 191) = 0;
        *(s8 *)(self + 192) = 1;
        *(s8 *)(self + 193) = 0;
        *(s16 *)(self + 167) = -1;
    } else {
        v3 = 0;
        v1 = 1;
        *(s16 *)(self + 60) = 3;
        *(s8 *)(self + 190) = 0;
        *(s8 *)(self + 191) = 0;
        *(s8 *)(self + 192) = 0;
        *(s8 *)(self + 193) = 1;
        *(s16 *)(self + 167) = 38;
    }
    *(s32 *)(self + 163) = v3;
    *(s8 *)(self + 194) = 3;
    *(s8 *)(self + 195) = v1;
    *(s8 *)(self + 196) = 2;
    *(s16 *)(self + 171) = v3;
    *(s16 *)(self + 219) = v3;
    *(s8 *)(self + 66) = v1;
    *(s8 *)(self + 197) = v1;
    *(s8 *)(self + 198) = 2;
    *(s8 *)(self + 199) = 3;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = *(s32 *)g_009cf5e0;
    v2 = self + 169;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 82) = 2;
    *(s8 *)(self + 73) = 5;
    *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-1, v2, self + 58, v3);
    if (*(s16 *)(self + 64) != 1999) {
        *(s16 *)v2 = 33;
    }
    return v1;
}
