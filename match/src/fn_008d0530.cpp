#include "match.h"

struct T {
    u32 fn_008d0530(s32, s32, s32, s32, s32);
};
struct V24_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual s32 call(s32, s32, s32, s32, s32); };

u32 T::fn_008d0530(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)(a2 + 57);
    if (v4 != 0) {
        v3 = *(s32 *)(a1 + 83);
        if (v3 == *(s32 *)(v4 + 83)) {
            v2 = 0;
            v1 = self + 2220;
            while (1) {
                if (*(s32 *)(*(s32 *)v1 + 10) != v3) {
                    v2 = v2 + 1;
                    v1 = v1 + 4;
                    if (v2 >= 28) {
                        break;
                    }
                } else {
                    return ((V24_0 *)*(s32 *)v1)->call(a1, a2, a3, a4, a5);
                }
            }
        }
    }
    return 1;
}
