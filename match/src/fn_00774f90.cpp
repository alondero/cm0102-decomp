#include "match.h"

extern "C" u8 g_00ae2c90[];
struct T {
    s32 fn_0054c5b0(s32, s32);
    s32 fn_0068d1b0();
    void fn_00774f90(s32, s32);
};

void T::fn_00774f90(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    v2 = *(s32 *)self;
    if (v2 != 0) {
        *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
        v1 = ((T *)*(s32 *)self)->fn_0068d1b0();
        if (v1 != 0) {
            do {
                if (*(s32 *)(v1 + 4) == *(s32 *)a2 && *(s32 *)v1 == *(s32 *)a1) {
                    *(s16 *)(v1 + 16) = *(s16 *)((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)local_8, 1);
                }
                v1 = ((T *)*(s32 *)self)->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
}
