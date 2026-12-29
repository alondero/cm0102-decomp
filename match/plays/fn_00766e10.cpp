#include "game.h"
struct fn_00412e40_00412ef0 { virtual ~fn_00412e40_00412ef0(); fn_00412e40_00412ef0(s32, s32, s32, s32, s32, s32, s32, s32); };
#pragma pack(push, 1)
struct fn_00766e10_00766f40 : fn_00412e40_00412ef0 { fn_00766e10_00766f40(s32, s32, s32, s32, s32, s32, s8, u16, s8, u16, s32, s32); virtual ~fn_00766e10_00766f40(); virtual void fn_00767070(); virtual void fn_005a53c0(); virtual void fn_00767580(); };
#pragma pack(pop)
void before() {}

fn_00766e10_00766f40::fn_00766e10_00766f40(s32 first_setting, s32 second_setting, s32 third_setting, s32 fourth_setting, s32 fifth_setting, s32 sixth_setting, s8 start_month, u16 start_year, s8 end_month, u16 end_year, s32 file, s32 last_setting)
    : fn_00412e40_00412ef0(first_setting, second_setting, third_setting, fourth_setting, fifth_setting, sixth_setting, file, last_setting)
{
    MonthAward *self = (MonthAward *)this;
    u8 frame[4];
    s8 next_count;
    self->field_4 = 2;
    self->field_a1 = 0;
    do {
        *(s8 *)(self->field_a1 * 11 + (s32)self + 37) = start_month;
        *(s16 *)(self->field_a1 * 11 + (s32)self + 38) = start_year;
        *(s32 *)(self->field_a1 * 11 + (s32)self + 29) = -1;
        *(s32 *)(self->field_a1 * 11 + (s32)self + 33) = -1;
        next_count = self->field_a1 + 1;
        start_month++;
        self->field_a1 = next_count;
        if (start_month > 11) {
            start_month = 0;
            start_year++;
        }
        if (start_year == end_year) {
            if (start_month <= end_month) {
                if (start_year > end_year) {
                    break;
                }
            } else {
                break;
            }
        } else if (start_year > end_year) {
            break;
        }
    } while (next_count < 12);
    if (file != 0) {
        self->load_winners((char *)file);
    }
}
