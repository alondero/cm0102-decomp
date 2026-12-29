#include "game.h"
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
struct R105 { u8 a[105]; };

u32 MatchDay::prepare_next_background_match()
{
    Preferences *fixture;
    Person *ignore_absence;
    Person *engine;
    s32 background_index = this->background_index;
    if (background_index != -2) {
        if (background_index > -1) {
            ignore_absence = 0;
            if (*(s32 *)(background_index * 105 + this->matches + 87) != 0) {
                REPORT_ERROR(match_day_source, 1677);
                return 0;
            }
        } else {
            ignore_absence = 0;
        }
        while (1) {
            s32 index = this->background_index + 1;
            if (index < (s32)this->match_count) {
                do {
                    s32 match = index * 105 + this->matches;
                    if (*(s8 *)(match + 71) != -2 && (this->field_33 != 1 || *(s32 *)(*(s32 *)(match + 99) + 16) != (s32)ignore_absence) && is_managed_by_human((Club *)*(s32 *)(match + 32), (s32)ignore_absence, *(s8 *)(match + 68), ignore_absence, (s32)ignore_absence) == 0 && is_managed_by_human((Club *)*(s32 *)(match + 36), (s32)ignore_absence, *(s8 *)(match + 69), ignore_absence, (s32)ignore_absence) == 0 && *(s8 *)(match + 71) == -1 && *(s32 *)(match + 87) == (s32)ignore_absence && *(s32 *)(match + 83) == (s32)ignore_absence) {
                        ((VirtualStaff *)virtual_staff)->fill_fixture_squads((Preferences *)(match + 4), -3, (s32)ignore_absence);
                        engine = (Person *)(u32)(new fn_006b7e50());
                        *(s32 *)(match + 87) = (s32)engine;
                        if (engine == ignore_absence) {
                            REPORT_ERROR(match_day_source, 1714);
                        } else {
                            fixture = (Preferences *)(match + 4);
                            ((MatchEng *)*(s32 *)(match + 87))->set_up_match(fixture, is_match_simulated_quickly(fixture), 0, 0);
                            this->background_index = index;
                            return 1;
                        }
                    }
                    index++;
                } while (index < (s32)this->match_count);
            }
            if (this->field_33 != 1) {
                this->background_index = -2;
                return 0;
            }
            this->field_33 = 2;
            this->background_index = -1;
        }
    }
    return 0;
}
