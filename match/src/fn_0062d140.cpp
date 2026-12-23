#include "match.h"

extern "C" u8 g_009e7ad9[];
extern "C" u8 g_009e7ada[];
extern "C" u8 g_009e7ae4[];
extern "C" u8 g_009e7f05[];
extern "C" u8 g_009e7f06[];
s8 fn_0090cfc0(s32);
#pragma pack(push, 1)
struct R { u8 p[18]; s8 f18; u8 q[12]; };
struct Tab { R *r; };
#pragma pack(pop)
struct T {
    u8 fn_0062d140(s8, s8, s32);
    s32 fn_0062ed70(s32);
};

u8 T::fn_0062d140(s8 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    v5 = 100;
    v1 = -1;
    v7 = -1;
    v4 = ((T *)self)->fn_0062ed70(a3);
    if (v4 != 0) {
        v3 = *(s8 *)v4;
        if (v3 != 0 && v3 != 1 && v3 != 2 && v3 != 3 && v3 != 4 && v3 != 76 && v3 != 77 && v3 != 79 && v3 != 78 && v3 != 80 && v3 != 81) {
            return v3;
        }
    }
    if (a3 != 0) {
        s8 t = ((Tab *)self)->r[*(s32 *)a3].f18;
        if (t != -1 && *(s8 *)((u32)g_009e7ad9 + t * 13) == a1) {
            v7 = t;
        }
    }
    v2 = *(s8 *)((u32)g_009e7f05 + a1 * 3);
    if (v2 <= *(s8 *)((u32)g_009e7f06 + a1 * 3)) {
        do {
            if (a2 != -1) {
                v8 = *(s8 *)((u32)g_009e7ae4 + v2 * 13);
                if (v8 != a2 && v8 != -1) {
                    goto L26_l;
                }
            }
            if (a2 != 3) {
                if (v2 == v7) {
                    v6 = fn_0090cfc0(3) - 1;
                } else {
                    v6 = fn_0090cfc0(*(s8 *)((u32)g_009e7ada + v2 * 13));
                }
                if (v6 < v5) {
                    v5 = v6;
                    v1 = v2;
                }
            }
        L26_l:;
            ;
            v2 = v2 + 1;
        } while (v2 <= *(s8 *)((u32)g_009e7f06 + a1 * 3));
    }
    return v1;
}
