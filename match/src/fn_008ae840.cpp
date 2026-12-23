#include "match.h"

void __stdcall fn_00944c3a(s32);
s32 __stdcall fn_00944c40(s32, s32, s32);
struct T {
    u16 fn_008ae840();
};

u16 T::fn_008ae840()
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    v1 = -1;
    if (*(s32 *)self != 0) {
        v4 = 0;
        while (v4 < 20) {
            v6 = *(s32 *)(self + v4 * 4 + 728);
            if (v6 != -1) {
                v3 = fn_00944c40(v6, 0, 0);
                if (v3 != -1) {
                    v2 = 0;
                    for (v2 = 0; v2 < *(s16 *)(self + 4); v2 = v2 + 1) {
                        if (v1 != -1) {
                            break;
                        }
                        if (*(s32 *)(*(s32 *)self + v2 * 4) == -1) {
                            v1 = v2;
                        }
                    }
                    if (v2 < *(s16 *)(self + 4)) {
                        *(s32 *)(*(s32 *)self + v1 * 4) = v3;
                        return v1;
                    }
                    fn_00944c3a(v3);
                }
            }
            v4 = v4 + 1;
        }
    }
    return -1;
}
