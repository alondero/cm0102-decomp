#include "game.h"
struct fn_00931360 { u8 body[0xe]; fn_00931360(u16, s32); };
inline s16 day_of(const Date *d) { return d->day; }
inline s16 year_day(const Date &d) { return d.day; }

u32 AwardManager2::load_awards(char *save_file)
{
    s32 result;
    char *result_2;
    if (save_file == 0) {
        REPORT_ERROR(award_manager_source, 541);
        return 0;
    } else {
        result_2 = open_zip_entry(save_file, g_00987e18, 0, 22, 4);
        s32 value = (s32)result_2;
        if (result_2 == 0) {
            REPORT_ERROR(award_manager_source, 549);
            return 0;
        } else {
            create_nation_awards(result_2);
            this->field_10 = (char *)(s32)(u32)(new fn_00931360(day_of(&Date(20, 5, 2001, -1)), value));
            this->field_c = (char *)(s32)(u32)(new fn_00931360(364, value));
            flush_buffered((u32)&value);
            return 1;
        }
    }
    return result;
}
