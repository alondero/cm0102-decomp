#include "game.h"

s32 handle_award_page_click(s32 row)
{
    char unused[256];
    char unused_2[256];
    s32 unset32;
    s32 page_value = screens.get_page_value(0);
    s32 value = row_first_or_usual((u32)&screens, (s16)row);
    if (value == 1) {
        s32 value_2 = row_second((u32)&screens, (s16)row);
        s32 value_3 = *(s32 *)(value_2 + 5);
        if (value_3 == 0) {
            REPORT_ERROR(award_screens_source, 90);
            return -4;
        }
        if (screens.open_page((u32)draw_award_page, (char *)(u32)handle_award_page_click, 0, 0, 0) != 0) {
            s32 award = award_manager->find_award_by_name(value_3);
            screens.set_page_value(0, award, 0);
            screens.set_page_value(1, 0, 0);
        }
        return -4;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_4 == 2) {
        screens.set_page_value(0, row_second((u32)&screens, (s16)row), 0);
        return -11;
    }
    s32 value_5 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_5 == 3) {
        open_award_nominations((void *)page_value);
        return -4;
    }
    s8 value_6 = *(s8 *)(page_value + 4);
    if (value_6 == 1 || value_6 == 2) {
        unset32 = 0;
    } else if (value_6 == 0) {
        unset32 = 0;
        s32 page_value_2 = screens.get_page_value(1);
        s32 value_7 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_7 == 4) {
            screens.set_page_value(1, page_value_2 + 1, 0);
            unset32 = -11;
        } else {
            s32 value_8 = row_first_or_usual((u32)&screens, (s16)row);
            if (value_8 == 5) {
                screens.set_page_value(1, page_value_2 - 1, 0);
                unset32 = -11;
            }
        }
    }
    if (unset32 == 0) {
        unset32 = run_menubar_action(row);
    }
    if (unset32 == 0) {
        unset32 = follow_screen_link(row);
    }
    return unset32;
}
