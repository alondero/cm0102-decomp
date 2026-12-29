#include "game.h"

s8 get_stage_title_gender(s32 competition, s16 stage_id, s16 round_id, s8 style)
{
    if (round_id != 0) {
        return get_stage_name_gender(round_id, 0);
    }
    if (stage_id != 0) {
        return get_stage_name_gender(stage_id, 0);
    }
    if (style == 1) {
        if (competition != 0) {
            return *(s8 *)(competition + 55);
        }
    } else {
        if (competition != 0) {
            return *(s8 *)(competition + 82);
        }
    }
    return 1;
}
