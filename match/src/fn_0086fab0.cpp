#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2c90[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00870220();
struct T {
    Date fn_0054cab0(s32);
    s32 fn_0086f5b0(s32, s32);
    u8 fn_0086fab0(s32, s16);
};

u8 T::fn_0086fab0(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 0;
    v1 = 0;
    Date o_frame = ((T *)(u32)g_00ae2c90)->fn_0054cab0(28);
    fn_00945333(a1, a2, 4, (u32)fn_00870220);
    for (v2 = 0; v2 < a2 && v1 < 3; v2 = v2 + 1) {
        v4 = *(s32 *)(*(s32 *)(a1 + v2 * 4) + 207);
        if (v4 != 0 && date_later((u32)(u8 *)&o_frame, v4 + 62) != 0) {
            v3 = ((T *)self)->fn_0086f5b0(v4, 1);
            if (v3 != 0 && *(s16 *)(v3 + 142) != 0) {
                *(s32 *)(a1 + v1++ * 4) = *(s32 *)(a1 + v2 * 4);
            }
        }
    }
    return v1;
}
