#include "match.h"

extern "C" u8 g_00ae2350[];
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0058cf20();
};

void T::fn_0058cf20()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)self != 0) {
        v1 = 0;
        if (*(s32 *)g_00ae2350 > 0) {
            do {
                v2 = *(s32 *)(v1 * 44 + *(s32 *)self + 4);
                if (v2 != 0) {
                    fn_009452ca(v2);
                }
                v1 = v1 + 1;
            } while (v1 < *(s32 *)g_00ae2350);
        }
        fn_009452ca(*(s32 *)self);
    }
}
