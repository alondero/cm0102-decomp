#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 get_value(s8);  // fn_00785830
};

s32 read_spell_record(NewsObject *news, s32 index, s32 record)
{
    char text[16];
    char unused[256];
    char unused_2[256];
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 564);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 572);
        return 0;
    }
    *(s32 *)record = ((T *)news)->get_value((*(s8 *)index)++);
    s16 start_day = ((T *)news)->get_value((*(s8 *)index)++);
    ((T *)(record + 4))->copy_date((u32)text, ((Date *)&text[8])->init_year_day(start_day, (s16)((T *)news)->get_value((*(s8 *)index)++)));
    s16 end_day = ((T *)news)->get_value((*(s8 *)index)++);
    ((T *)(record + 12))->copy_date((u32)&text[8], ((Date *)text)->init_year_day(end_day, (s16)((T *)news)->get_value((*(s8 *)index)++)));
    return 1;
}
