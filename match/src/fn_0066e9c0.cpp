#include "match.h"

extern "C" u8 g_009eb2dc[];
extern "C" u8 g_00b679f0[];
extern "C" void fn_00944c94(s32);
void fn_0066ea10();
struct T {
    void fn_009462bb(s32, s32, s32, s32);
};

void fn_0066e9c0()
{
    s32 v1;
    v1 = *(s32 *)g_00b679f0;
    if (v1 != 0) {
        ((T *)*(s32 *)(v1 - 4))->fn_009462bb(v1, 52, *(s32 *)(v1 - 4), (u32)fn_0066ea10);
        fn_00944c94(v1 - 4);
        *(s32 *)g_00b679f0 = 0;
        *(s32 *)g_009eb2dc = -1;
        return;
    }
    *(s32 *)g_009eb2dc = -1;
}
