#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 click_tournament_setup(s32 item)
{
    char *setup;
    setup = (char *)screens.get_page_value(0);
    s32 is_new = screens.get_page_value(1);
    s32 working_copy = screens.get_page_value(2);
    s32 value = row_first_or_usual((u32)&screens, (s16)item);
    if (value == 1) {
        delete_object(working_copy);
        if (is_new != 0) {
            delete_object((s32)setup);
            return -10;
        }
    } else {
        s32 value_2 = row_first_or_usual((u32)&screens, (s16)item);
        if (value_2 == 2) {
            if (*(s8 *)working_copy == 0) {
                format_text((char *)working_copy, g_00990cb4);
            }
            memcpy((s32 *)setup, (s32 *)working_copy, 209);
            delete_object(working_copy);
        } else {
            s32 value_3 = row_first_or_usual((u32)&screens, (s16)item);
            if (value_3 == 3) {
                *(s8 *)(working_copy + 200) = row_second((u32)&screens, (s16)item);
                return -11;
            }
            s32 value_4 = row_first_or_usual((u32)&screens, (s16)item);
            if (value_4 == 4) {
                *(s8 *)(working_copy + 201) = row_second((u32)&screens, (s16)item);
                return -11;
            }
            s16 row_value = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(item);
            if (row_value == 0) {
                row_value = g_00dd6bde;
            }
            if (row_value == 5) {
                *(s8 *)(working_copy + 202) = row_second((u32)&screens, (s16)item);
                return -11;
            }
            s16 row_value_2 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(item);
            if (row_value_2 == 0) {
                row_value_2 = g_00dd6bde;
            }
            if (row_value_2 == 6) {
                *(s16 *)(working_copy + 203) = (s32)((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(item);
                return -11;
            }
            s16 row_value_3 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(item);
            if (row_value_3 == 0) {
                row_value_3 = g_00dd6bde;
            }
            if (row_value_3 == 7) {
                *(s16 *)(working_copy + 205) = (s32)((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(item);
                return -11;
            }
            if (((ClubScreens *)&screens)->get_row_action(item) == 8) {
                *(s16 *)(working_copy + 207) = (s32)((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(item);
                return -11;
            }
            return 0;
        }
    }
    return -9;
}
