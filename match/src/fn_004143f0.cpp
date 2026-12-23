#include "match.h"

struct T {
    u32 fn_004143f0(s32, s32, s32, s32, s32);
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 call(s32, s32, s32); };

u32 T::fn_004143f0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    return ((Vc_0 *)*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 8) + a1 * 4) + 4) + a2 * 4))->call(a3, a4, a5);
}
