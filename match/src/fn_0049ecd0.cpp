#include "game.h"
extern "C" u8 g_00adadfc[];
struct T {
    s32 fn_007e6f20(s32);
};

u32 find_match_table_entries(s32 match, s32 out_stage, s32 out_home, s32 out_away)
{
    char file_type[256];
    char file_name[256];
    if (match != 0 && out_stage != 0 && out_home != 0 && out_away != 0) {
        *(s32 *)out_stage = 0;
        *(s32 *)out_home = 0;
        *(s32 *)out_away = 0;
        s32 value = *(s32 *)match;
        if (value > -1) {
            WcAsiaLeague *value_2 = (WcAsiaLeague *)((s32 *)*(s32 *)g_00adadfc)[value];
            if (value_2 != 0 && ((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(match + 20)) == 0) {
                s8 value_3 = *(s8 *)(match + 66);
                if (value_3 > -1) {
                    *(s32 *)out_stage = ((s32 *)value_2->stages)[value_3];
                } else {
                    *(s32 *)out_stage = (s32)value_2;
                }
                WcAsiaLeague *value_4 = (WcAsiaLeague *)*(s32 *)out_stage;
                if (value_4 != 0 && *(s8 *)((s32)value_4 + 67) == 2) {
                    s8 count = 0;
                    if (value_4->team_count > 0) {
                        do {
                            s32 team_entry = value_4->get_team_entry(count);
                            if (*(s32 *)team_entry == *(s32 *)(match + 28)) {
                                *(s32 *)out_home = team_entry;
                            }
                            if (*(s32 *)team_entry == *(s32 *)(match + 32)) {
                                *(s32 *)out_away = team_entry;
                            }
                            value_4 = (WcAsiaLeague *)*(s32 *)out_stage;
                            count++;
                        } while (count < value_4->team_count);
                    }
                    if (*(s32 *)out_home != 0 && *(s32 *)out_away != 0) {
                        return 1;
                    }
                }
            }
        }
    } else {
        split_path(comp_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2342);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
