#include "game.h"
namespace here {
    u32 fn_0090c510();
}

u8 MatchEvents::is_commentary_finished(s32 widgets)
{
    s8 is_waiting;
    u32 now = here::fn_0090c510();
    s16 i = 0;
    while (1) {
        if (((s32 *)widgets)[i] != 0) {
            u32 value = *(u32 *)&this->field_2d6c[i];
            if (now <= this->field_2dac + value && now >= value) {
                is_waiting = 0;
            } else {
                is_waiting = 1;
            }
            s8 value_2 = *(s8 *)(i + (s32)this + 16);
            if (value_2 != -1) {
                if (value_2 != -2 && screens.get_progress_value(value_2) == 0) {
                    screens.close_progress_bar(*(s8 *)(i + (s32)this + 16));
                    *(s8 *)(i + (s32)this + 16) = -1;
                } else {
                    break;
                }
            }
            if (is_waiting == 0) {
                break;
            }
        }
        i++;
        if (i >= 16) {
            return 1;
        }
    }
    return 0;
}
