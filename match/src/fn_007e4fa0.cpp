#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 get_value(s8);  // fn_00785830
};

s32 read_match_record(s32 news, s32 index, s32 record)
{
    char text[8];
    char text_2[8];
    char unused[256];
    char unused_2[256];
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 398);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 406);
        return 0;
    }
    s16 day = ((T *)news)->get_value((*(s8 *)index)++);
    ((T *)record)->copy_date((u32)text, ((Date *)text_2)->init_year_day(day, (s16)((T *)news)->get_value((*(s8 *)index)++)));
    *(s32 *)(record + 8) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s16 *)(record + 12) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s16 *)(record + 14) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s8 *)(record + 16) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s32 *)(record + 17) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s32 *)(record + 21) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s8 *)(record + 25) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s8 *)(record + 26) = ((T *)news)->get_value((*(s8 *)index)++);
    *(s32 *)(record + 27) = ((T *)news)->get_value((*(s8 *)index)++);
    return 1;
}
