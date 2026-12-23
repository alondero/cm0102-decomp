#include "match.h"

extern "C" u8 g_009cf8c0[];
extern "C" u8 g_009cf8c4[];
extern "C" u8 g_009cf8c8[];
extern "C" u8 g_00adadfc[];
struct T {
    s32 fn_004a4a30(s32);
    s8 fn_007937f0(s32, s32);
    s8 fn_008e8a60(s32, s32);
};

s8 T::fn_007937f0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v4 = *(s32 *)(a2 + 20);
    if (v4 != 0) {
        v3 = *(s32 *)v4;
        if (v3 == *(s32 *)g_009cf8c0 || v3 == *(s32 *)g_009cf8c8 || v3 == *(s32 *)g_009cf8c4) {
            v5 = *(s32 *)(a1 + 97);
            if (v5 != 0) {
                v2 = ((T *)*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + v3 * 4) + 8))->fn_004a4a30(v5);
                if (v2 != 0) {
                    v1 = *(s32 *)(a1 + 57);
                    if (v1 != 0 && *(s32 *)(v2 + 8) != *(s32 *)v1) {
                        return 1;
                    }
                }
            }
        }
    }
    return ((T *)self)->fn_008e8a60(a1, a2);
}
