#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad6c44[];
extern "C" u8 g_00de3000[];
extern "C" u8 g_00de3254[];
extern "C" void fn_0094eae4(s32);

extern "C" void fn_0094eaab()
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)g_00de3000;
    if (v2 == 1 || v2 == 0 && *(s32 *)g_00ad6c44 == 1) {
        fn_0094eae4(252);
        v1 = *(s32 *)g_00de3254;
        if (v1 != 0) {
            ((void (*)())v1)();
        }
        fn_0094eae4(255);
    }
}
