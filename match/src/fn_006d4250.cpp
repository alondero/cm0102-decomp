#include "game.h"

u32 MatchEng::is_extra_time_allowed()
{
    s16 period_end_clock = this->period_end_clock;
    if (period_end_clock != 495) {
        if (period_end_clock != 990) {
            if ((s8)(*(s8 *)((s32)this->fixture + 56) & 128) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
