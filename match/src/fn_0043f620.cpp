#include "game.h"

u32 Cash::set_from_preset(s8 index)
{
    Cash *self = this;
    if (index >= 0 && index < 7) {
        if (g_0098b1e0 != 0) {
            s32 base_amount = (s32)((double)(s64)((double)((s32 *)g_0098b1e0)[index] * g_00ad9da0) / exchange_rate);
            self->field_0 = base_amount;
            return base_amount;
        }
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(cash_source, 192);
                return self->field_0;
            }
        }
    }
    {
        char unused_3[256];
        {
            char unused_4[256];
            REPORT_ERROR(cash_source, 170);
            return self->field_0;
        }
    }
}
