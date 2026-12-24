#include "match.h"

extern "C" u8 g_009cf684[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];
struct T {
    s8 fn_0043f210(s32, s32);
    s32 fn_004a4a30(s32);
    s32 fn_005c6710(s32);
    s8 fn_008e8a60(s32, s32);
};

s8 T::fn_0043f210(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 part_1;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(a2 + 20);
    if (v3 != 0 && *(s32 *)(a1 + 97) != 0 && *(s32 *)v3 != *(s32 *)g_009cf684 && ((T *)*(s32 *)g_00ae2c74)->fn_005c6710(v3) == 0) {
        part_1 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(a2 + 20) * 4);
        v2 = ((T *)*(s32 *)(part_1 + 8))->fn_004a4a30(*(s32 *)(a1 + 97));
        if (v2 != 0) {
            v1 = *(s32 *)(a1 + 57);
            if (v1 != 0 && *(s32 *)(v2 + 8) != *(s32 *)v1) {
                return 4;
            }
        }
        return ((T *)self)->fn_008e8a60(a1, a2);
    }
    return 0;
}
