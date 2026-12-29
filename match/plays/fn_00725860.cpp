#include "game.h"
namespace here {
    u32 fn_0090c510();
}

u32 click_latest_scores(s16 row)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s8 page = screens.get_page_value(17);
    s32 held = screens.get_page_value(18);
    s8 page_count = screens.get_page_value(19);
    s32 last_turn = screens.get_page_value(20);
    if (here::fn_0090c510() >= (u32)(last_turn + 0x1388)) {
        if (page_count > 1 && held == 0) {
            if (page == page_count) {
                value_3 = 1;
            } else {
                value_3 = page + 1;
            }
            screens.set_page_value(17, value_3, 0);
        }
        if (g_00b6b7b0 == 0) {
            update_latest_scores();
            g_00b6b7a8 = 1;
        }
    }
    if (row != -1) {
        s32 value_4 = row * 396;
        s32 value_5 = *(s32 *)((u32)page_displays + current_page * 768);
        s32 value_6 = value_5 + value_4;
        s32 value_7 = *(s32 *)(value_5 + value_4 + 0xba966);
        s16 value_8 = value_7;
        if ((s16)value_7 == 0) {
            value_8 = g_00dd6bde;
        }
        if (value_8 == 5) {
            screens.set_page_value(14, *(s32 *)(value_6 + 0xba9a6), 0);
            screens.set_page_value(17, 1, 0);
            g_00b6b7b0 = 1;
        }
        s32 value_9 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_4 + 0xba966);
        s16 value_10 = value_9;
        if ((s16)value_9 == 0) {
            value_10 = g_00dd6bde;
        }
        if (value_10 == 6) {
            if (page == 1) {
                value_2 = page_count;
            } else {
                value_2 = page - 1;
            }
            screens.set_page_value(17, value_2, 0);
            g_00b6b7b0 = 1;
        }
        s32 value_11 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_4 + 0xba966);
        s16 value_12 = value_11;
        if ((s16)value_11 == 0) {
            value_12 = g_00dd6bde;
        }
        if (value_12 == 7) {
            screens.set_page_value(18, held == 0, 0);
            g_00b6b7b0 = 1;
        }
        s32 value_13 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_4 + 0xba966);
        s16 value_14 = value_13;
        if ((s16)value_13 == 0) {
            value_14 = g_00dd6bde;
        }
        if (value_14 == 8) {
            if (page == page_count) {
                value = 1;
            } else {
                value = page + 1;
            }
            screens.set_page_value(17, value, 0);
            g_00b6b7b0 = 1;
        }
    }
    return 0;
}
