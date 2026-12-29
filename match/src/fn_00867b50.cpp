#include "game.h"
struct T {
    u32 fn_00867b50();
};

u32 T::fn_00867b50()
{
    if (*(s8 *)((s32)this + 28) != 2) {
        if (*(s8 *)((s32)this + 29) != 1) {
            if (*(s8 *)((s32)this + 31) != 2) {
                return 0;
            }
        }
    }
    return 1;
}
