#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};

s32 write_spell_record(s32 record, NewsObject *news, s32 index)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 524);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 532);
        return 0;
    }
    ((T *)news)->set_value((*(s8 *)index)++, *(s32 *)record);
    s16 start_day = *(s16 *)(record + 4);
    ((T *)news)->set_value((*(s8 *)index)++, start_day);
    u16 start_year = *(u16 *)(record + 6);
    ((T *)news)->set_value((*(s8 *)index)++, start_year);
    s16 end_day = *(s16 *)(record + 12);
    ((T *)news)->set_value((*(s8 *)index)++, end_day);
    u16 end_year = *(u16 *)(record + 14);
    ((T *)news)->set_value((*(s8 *)index)++, end_year);
    return 1;
}
