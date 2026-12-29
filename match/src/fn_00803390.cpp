#include "game.h"
struct T {
    void fn_005621f0(s32, s32);
};

void Scrman::set_display_pair(s32 first, s32 second)
{
    ((T *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->fn_005621f0(first, second);
}
