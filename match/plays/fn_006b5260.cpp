#include "game.h"
struct T {
    s8 set_up_match(s32, s32, s32, s32);  // fn_006b7f20
    void fn_006b97a0();
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct New1 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New1() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
void before() {}

u32 MatchDay::watch_or_skip_match(s32 match)
{
    char unused[260];
    u8 frame[4];
    char *record;
    Preferences *fixture;
    char *text;
    char *record_2;
    MatchEng *engine;
    s32 result;
    if (match == 0) {
        REPORT_ERROR(match_day_source, 1208);
        result = 0;
        return result;
    }
    s16 current_page_2 = current_page;
    s32 progress = *(s32 *)(match + 91);
    if (*(s32 *)(progress + current_page_2 * 4 + 69) == 0) {
        *(s32 *)(progress + current_page_2 * 4 + 69) = 1;
        *(s8 *)(progress + 262) += 1;
    }
    if (*(s8 *)(progress + 262) == *(s8 *)(progress + 261)) {
        engine = (MatchEng *)(u32)(new fn_006b7e50());
        *(s32 *)(match + 87) = (s32)engine;
        if (engine == 0) {
            REPORT_ERROR(match_day_source, 1232);
            result = 0;
            return result;
        }
        fixture = (Preferences *)(match + 4);
        if (((T *)engine)->set_up_match((s32)fixture, 0, 0, 1) == 0) {
            if (*(s8 *)(match + 103) != 2) {
                do {
                    if (*(s8 *)(match + 103) == 8) {
                        break;
                    }
                    s8 result_2 = ((MatchEng *)*(s32 *)(match + 87))->play_match_step(-1);
                    *(s8 *)(match + 103) = result_2;
                    if (result_2 == 2 || result_2 == 8) {
                        match_day->progress_count++;
                    }
                } while (*(s8 *)(match + 103) != 2);
            }
            record_2 = (char *)(u32)(new New0);
            *(s32 *)(match + 95) = (s32)record_2;
            if (record_2 == 0) {
                REPORT_ERROR(match_day_source, 1258);
                result = 0;
                return result;
            }
            ((MatchStats *)match_stats)->store_match_stats((MatchEng *)*(s32 *)(match + 87), record_2);
            text = (char *)*(s32 *)(match + 87);
            if (text != 0) {
                ((T *)text)->fn_006b97a0();
                delete_object((s32)text);
            }
            *(s32 *)(match + 87) = 0;
            ((VirtualStaff *)virtual_staff)->remove_fixture_squads(fixture);
            *(s32 *)(progress + 281) = 1;
        } else {
            s32 value = *(s32 *)(*(s32 *)(match + 87) + 0x8f7a);
            if (value != 0) {
                *(s8 *)value = 3;
            }
            record = (char *)(u32)(new New1);
            *(s32 *)(match + 95) = (s32)record;
            if (record == 0) {
                REPORT_ERROR(match_day_source, 1297);
                result = 0;
                return result;
            }
            ((MatchStats *)match_stats)->build_match_record((MatchEng *)*(s32 *)(match + 87), record, 1);
            result = 1;
            return result;
        }
    }
    result = 0;
    return result;
}
