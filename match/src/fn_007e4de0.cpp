#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};

s32 write_match_record(s32 record, NewsObject *news, s32 index)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 352);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(record_utils_source, 360);
        return 0;
    }
    s16 day = *(s16 *)record;
    ((T *)news)->set_value((*(s8 *)index)++, day);
    u16 year = *(u16 *)(record + 2);
    ((T *)news)->set_value((*(s8 *)index)++, year);
    ((T *)news)->set_value((*(s8 *)index)++, *(s32 *)(record + 8));
    ((T *)news)->set_value((*(s8 *)index)++, *(s16 *)(record + 12));
    ((T *)news)->set_value((*(s8 *)index)++, *(s16 *)(record + 14));
    ((T *)news)->set_value((*(s8 *)index)++, *(s8 *)(record + 16));
    ((T *)news)->set_value((*(s8 *)index)++, *(s32 *)(record + 17));
    ((T *)news)->set_value((*(s8 *)index)++, *(s32 *)(record + 21));
    ((T *)news)->set_value((*(s8 *)index)++, *(s8 *)(record + 25));
    ((T *)news)->set_value((*(s8 *)index)++, *(s8 *)(record + 26));
    ((T *)news)->set_value((*(s8 *)index)++, *(s32 *)(record + 27));
    return 1;
}
