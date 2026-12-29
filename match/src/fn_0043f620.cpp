#include "game.h"

u32 Cash::set_from_preset(s8 index)
{
    s32 self = (s32)this;
    if (index >= 0 && index < 7) {
        if ((u32)g_0098b1e0 != 0) {
            s32 base_amount = (s32)((double)(s64)((double)((s32 *)g_0098b1e0)[index] * g_00ad9da0) / exchange_rate);
            *(s32 *)self = base_amount;
            return base_amount;
        }
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(cash_source, 192);
                return *(s32 *)self;
            }
        }
    }
    {
        char unused_3[256];
        {
            char unused_4[256];
            REPORT_ERROR(cash_source, 170);
            return *(s32 *)self;
        }
    }
}
