#include "game.h"

u32 click_average_points_view(s16 row)
{
    s32 value = row_first_or_usual((u32)&screens, row);
    if (value == 5) {
        s32 value_2 = row_second((u32)&screens, row);
        s32 stage_index = value_2 / 1000 - 1;
        if (stage_index != screens.get_page_value(42)) {
            screens.set_page_value(42, stage_index, 0);
            return -11;
        }
    }
    return 0;
}
