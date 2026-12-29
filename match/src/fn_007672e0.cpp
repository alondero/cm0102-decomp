#include "game.h"
struct T {
    void start_new_year(s16);  // fn_007672e0
};

void T::start_new_year(s16 year)
{
    if (*(s8 *)((s32)this + 161) > 0 && year != *(s16 *)((s32)this + 38)) {
        for (s32 i = 0; i < *(s8 *)((s32)this + 161); i++) {
            *(s16 *)((s32)this + i * 11 + 38) += 1;
            *(s32 *)((s32)this + i * 11 + 29) = -1;
            *(s32 *)((s32)this + i * 11 + 33) = -1;
        }
    }
}
