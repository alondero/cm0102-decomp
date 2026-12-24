#include "match.h"

extern "C" u8 g_009cf578[];
extern "C" u8 g_009cf580[];
struct T {
    u32 fn_0064f920();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_0064f920()
{
    s32 self = (s32)this;
    *(s16 *)(self + 60) = 2;
    *(s8 *)(self + 196) = 2;
    *(s8 *)(self + 198) = 2;
    *(s8 *)(self + 194) = 3;
    *(s8 *)(self + 195) = 1;
    *(s16 *)(self + 171) = 0;
    *(s16 *)(self + 219) = 0;
    *(s8 *)(self + 66) = 1;
    *(s8 *)(self + 197) = 1;
    *(s8 *)(self + 199) = 0;
    *(s8 *)(self + 190) = 1;
    *(s8 *)(self + 191) = 4;
    *(s8 *)(self + 192) = 4;
    *(s8 *)(self + 193) = 1;
    *(s32 *)(self + 28) = *(s32 *)g_009cf578;
    if ((s8)(*(s8 *)(*(s32 *)(*(s32 *)(self + 4) + 93) + 284) & 4) != 0) {
        *(s32 *)(self + 32) = *(s32 *)g_009cf580;
    } else {
        *(s32 *)(self + 32) = -1;
    }
    *(u16 *)(self + 217) |= 64;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 73) = 7;
    *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-1, self + 169, self + 58, 0);
    return 1;
}
