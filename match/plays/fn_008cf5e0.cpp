#include "match.h"

extern "C" s32 g_00ad9c6c;
s32 fn_0053b900(s32);
struct T {
    s8 fn_00418f60(s32, s32);
    s8 fn_008cf5e0(s32, s32);
    void fn_008d2fa0(s32, s32, s32, s32);
};
struct V18_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s8 call(s32, s32); };

s8 T::fn_008cf5e0(s32 a1, s32 a2)
{
    u8 whole_frame[8];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v2 = *&a2;
    if (v2 != 0) {
        v8 = fn_0053b900(*(s32 *)(v2 + 28));
        if (v8 == 0 && ((T *)g_00ad9c6c)->fn_00418f60(a1, v8) != 0) {
            return 9;
        }
    }
    ((T *)self)->fn_008d2fa0(v2, (u32)&a2, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)));
    v4 = *(s8 *)&a2;
    if (v4 != -1) {
        v6 = *&(*(s32 *)(whole_frame + 4));
        v1 = self + 2220;
        v7 = *&(*(s32 *)(whole_frame + 0));
        v3 = 0;
        while (v3 < 28) {
            if (v4 == 4) {
                break;
            }
            v5 = *(s32 *)v1;
            if (v4 == 2) {
                if (*(s32 *)(v5 + 14) == v7) {
                    if (*(s8 *)(v5 + 18) != 2) {
                    } else {
                        goto L15_l;
                    }
                }
            } else if (*(s32 *)(v5 + 10) == v6 && *(s8 *)(v5 + 18) == v4) {
                goto L15_l;
            }
            v3 = v3 + 1;
            v1 = v1 + 4;
        }
        goto L14_l;
    L15_l:;
        ;
        return ((V18_0 *)*(s32 *)v1)->call(a1, v2);
    }
L14_l:;
    ;
    return 0;
}
