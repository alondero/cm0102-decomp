#include "game.h"
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct T {
    void fn_006b97a0();
};

u32 MatchDay::advance_background_match(s32 run_to_end)
{
    u8 frame[4];
    s32 result;
    char *text;
    char *engine;
    char *record;
    text = 0;
    background_step_count++;
    if (background_step_count > 100) {
        background_step_count = 0;
    }
    if (run_to_end == 0) {
        s32 options = game_settings->options;
        if ((options & 0x40000) != 0) {
            if (background_step_count % 3 > 0) {
                result = 0;
                return result;
            }
            text = 0;
        }
        if ((options & 0x80000) != 0 && background_step_count % 6 > 0) {
            result = 0;
            return result;
        }
    }
    s32 index = this->background_index;
    if (index < (s32)text) {
        result = 0;
    } else {
        s32 match = index * 105 + this->matches;
        MatchEng *value = (MatchEng *)*(s32 *)(match + 87);
        if ((s32)value == (s32)text) {
            result = 0;
        } else {
            if (run_to_end != (s32)text) {
                s8 value_2 = *(s8 *)(match + 103);
                while (value_2 != 2) {
                    if (value_2 == 8) {
                        break;
                    }
                    s8 result_2 = ((MatchEng *)*(s32 *)(match + 87))->play_match_step(-1);
                    *(s8 *)(match + 103) = result_2;
                    if (result_2 == 2 || result_2 == 8) {
                        this->progress_count++;
                    }
                    value_2 = *(s8 *)(match + 103);
                }
            } else {
                s8 result_3 = value->play_match_step(1);
                *(s8 *)(match + 103) = result_3;
                if (result_3 == 2 || result_3 == 8) {
                    this->progress_count++;
                }
            }
            s8 value_3 = *(s8 *)(match + 103);
            if (value_3 != 2 && value_3 != 8) {
                result = 0;
            } else {
                record = (char *)new New0;
                *(s32 *)(match + 95) = (s32)record;
                if (record == text) {
                    REPORT_ERROR(match_day_source, 1811);
                    result = 0;
                } else {
                    ((MatchStats *)match_stats)->store_match_stats((MatchEng *)*(s32 *)(match + 87), record);
                    engine = (char *)*(s32 *)(match + 87);
                    if (engine != text) {
                        ((T *)engine)->fn_006b97a0();
                        delete_object((s32)engine);
                    }
                    *(s32 *)(match + 87) = (s32)text;
                    ((VirtualStaff *)virtual_staff)->remove_fixture_squads((Preferences *)(match + 4));
                    result = 1;
                }
            }
        }
    }
    return result;
}
