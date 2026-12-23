#include "match.h"

extern "C" u8 g_0096da10[];
extern "C" s32 fn_00944c94(s32);
extern "C" s32 fn_009452ca(s32);
struct T {
    void fn_0058e330();
    u32 fn_007682b0();
};
struct V0_0 {  virtual void call(s32); };

u32 T::fn_007682b0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    v4 = 0;
    v6 = *(s16 *)(self + 8);
    *(s32 *)self = (u32)g_0096da10;
    if (v6 > 0) {
        do {
            v5 = *(s32 *)(*(s32 *)(self + 4) + v4 * 4);
            if (v5 != 0) {
                ((V0_0 *)v5)->call(1);
            }
            v4 = v4 + 1;
        } while (v4 < *(s16 *)(self + 8));
    }
    v2 = *(s32 *)(self + 4);
    if (v2 != 0) {
        v2 = fn_009452ca(v2);
    }
    v3 = *(s32 *)(self + 10);
    if (v3 != 0) {
        ((T *)v3)->fn_0058e330();
        v1 = fn_00944c94(v3);
        return v1;
    }
    return v2;
}
