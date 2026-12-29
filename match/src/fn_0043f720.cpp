#include "game.h"

u32 Cash::set_from_table(s8 index, s32 table, s16 count)
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    if (table == 0 || index >= count || index < 0) {
        REPORT_ERROR(cash_source, 192);
        return *(s32 *)self;
    } else {
        s32 base_amount = (s32)((double)(s64)((double)((s32 *)table)[index] * g_00ad9da0) / exchange_rate);
        *(s32 *)self = base_amount;
        return base_amount;
    }
}
