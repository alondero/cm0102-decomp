#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(4, V10_0, s8, (s32, s32));

s8 Comp::has_finished_all_stages()
{
    if (this->field_1c > -1) {
        return 0;
    }
    if (((V10_0 *)(s32)this)->call(1, 1) == 0) {
        ;
        return 0;
    }
    s32 next_index = this->field_20;
    while (next_index >= 0) {
        s32 next_comp = ((s32 *)*(s32 *)g_00adadfc)[next_index];
        if (((V10_0 *)next_comp)->call(1, 1) == 0) {
            return 0;
        }
        next_index = *(s32 *)(next_comp + 32);
    }
    return 1;
}
