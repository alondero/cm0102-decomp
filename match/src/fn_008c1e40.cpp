#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_004cc490(s32, s32, s32, u8, s32, s32, s32);
    s32 fn_004cda70(s32, s32, s32, s32, s32, s32, s32);
    void fn_00843e10(s32, s32, s32, s8);
    s32 fn_00849ce0(s32, s32, s32, s32);
    s32 fn_008bfcb0(s32, s32, s32);
    u32 fn_008c1e40(s32, s32, u32);
    s32 fn_008c41c0(s32, s32, s32, s32);
};

u32 T::fn_008c1e40(s32 a1, s32 a2, u32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    Search o_frame;
    if (((T *)*(s32 *)g_00ae1050)->fn_004cda70(a2, a1, (u32)(u8 *)&o_frame, *(s32 *)(*(s32 *)&a3 + 32), 0, 0x3ff00000, 2) == 0) {
        v1 = *(s32 *)&a3;
        if (*(s32 *)a2 == *(s32 *)(v1 + 12)) {
            v2 = ((T *)*(s32 *)(self + 2134))->fn_00849ce0(a1, a2, *(s8 *)(v1 + 17) != 11, 0);
            if (v2 != 0) {
                ((T *)*(s32 *)(self + 2134))->fn_00843e10(a2, a1, 1, (s8)(*(s8 *)v2 != 11));
            }
            return ((T *)self)->fn_008bfcb0((u32)&a3, 0, 22);
        }
        *(s32 *)(v1 + 27) += *(s32 *)(a2 + 82);
        return ((T *)*(s32 *)g_00de1f54)->fn_008c41c0(a2, *(s32 *)&a3, 1, 22);
    }
    return ((T *)*(s32 *)g_00ae1050)->fn_004cc490((u32)(u8 *)&o_frame, *(s32 *)(*(s32 *)&a3 + 32), *(s32 *)(*(s32 *)&a3 + 36), 11, 0, 1, 0);
}
