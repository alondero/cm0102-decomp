#include "match.h"

extern "C" u8 g_00ae291c[];
extern "C" u8 g_00ae2920[];
void fn_005e42b0(s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void fn_005eef00();
};

void T::fn_005eef00()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 76);
    if (v3 != 0) {
        fn_005e42b0(v3);
        *(s32 *)(self + 76) = 0;
    }
    v1 = *(s32 *)(self + 92);
    if (v1 != 0) {
        v2 = strcmp((s8 *)g_00ae2920, (s8 *)(self + 128));
        if (v2 != 0) {
            fn_005e42b0(v1);
            *(s32 *)(self + 92) = 0;
            return;
        }
        *(s16 *)g_00ae291c -= 1;
        *(s32 *)(self + 92) = 0;
    }
}
