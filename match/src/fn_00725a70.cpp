#include "game.h"

u32 get_continue_button_text(s8 state, s32 match_flags, char *out, s32 size, s32 style)
{
    Person *early_1;
    if (match_flags != 0 && out != 0 && size >= 100) {
        *out = 0;
        *(s32 *)style = 0x1021;
        if (state == 1) {
            format_text(out, g_00a16d8c);
            return 1;
        }
        if (state == 2) {
            format_text(out, g_00a16d7c);
            return 1;
        }
        if (state == 3) {
            format_text(out, g_00a16d6c);
            return 1;
        }
        if (state == 4) {
            if (*(s32 *)(match_flags + current_page * 4 + 197) != 0) {
                format_text(out, g_00a16d5c);
                return 1;
            }
            if (*(s8 *)(match_flags + 264) != 0) {
                format_text(out, g_00a16d54);
                *(s32 *)style = *(s32 *)style | 64;
                return 1;
            }
            format_text(out, g_00a16d48);
            return 1;
        }
        if (state == 5) {
            early_1 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
            if (screens.get_person_ready_flag(early_1) != 0) {
                format_text(out, g_00a16d34);
                *(s32 *)style = *(s32 *)style | 64;
                return 1;
            }
            format_text(out, g_00a16d24);
            return 1;
        }
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(match_screens_source, 0x1d14);
                return 0;
            }
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(match_screens_source, 0x1ce4);
                return 0;
            }
        }
    }
}
