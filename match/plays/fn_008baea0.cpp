#include "game.h"

s32 on_coaches_click(s32 click)
{
    TrainingEditSession *session;
    session = (TrainingEditSession *)screens.get_page_value(0);
    s32 coaches = screens.get_page_value(1);
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value != 3) {
        s32 value_2 = row_first_or_usual((u32)&screens, (s16)click);
        if (value_2 != 4) {
            s32 value_3 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_3 != 5) {
                s32 value_4 = row_first_or_usual((u32)&screens, (s16)click);
                if (value_4 != 6) {
                    s32 value_5 = row_first_or_usual((u32)&screens, (s16)click);
                    if (value_5 != 7) {
                        s32 value_6 = row_first_or_usual((u32)&screens, (s16)click);
                        if (value_6 != 8) {
                            s32 value_7 = row_first_or_usual((u32)&screens, (s16)click);
                            if (value_7 == 1) {
                                free_memory(coaches);
                                return -9;
                            }
                            s16 row_value = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                            if (row_value == 0) {
                                row_value = g_00dd6bde;
                            }
                            if (row_value == 2) {
                                session->set_coach_assignments(coaches);
                                free_memory(coaches);
                                return -9;
                            }
                            return follow_screen_link(click);
                        }
                    }
                }
            }
        }
    }
    s8 value_8 = row_first_or_usual((u32)&screens, (s16)click);
    s32 value_9 = row_second((u32)&screens, (s16)click);
    *(s8 *)((s8)value_9 + coaches + (s8)(value_8 - 3) * 9 + 4) = *(s8 *)((s8)value_9 + coaches + (s8)(value_8 - 3) * 9 + 4) == 0;
    return -11;
}
