#include "game.h"
struct T {
    Date add_days_to_date(u32);  // fn_0054c5b0
};
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(3, Vc_0, void, ());

void NationAwards::update_month_ratings(Date *argument)
{
    u8 *self = (u8 *)this;
    MonthRatings *current;
    Date o_scratch = ((T *)argument)->add_days_to_date(1u);
    current = (MonthRatings *)*(u32 *)(self + 10);
    if (current != 0) {
        u8 stored = *(u8 *)&current->field_c;
        u8 converted = (u8)((DbFiles *)&o_scratch)->month_index();
        if (stored == converted) {
            current = (MonthRatings *)*(u32 *)(self + 10);
            if ((s32)current->field_d == (s32)(*(u32 *)&o_scratch.year & 0xffffu)) {
                return;
            }
        }
        ((Vc_0 *)self)->call();
        s16 previous = *(u32 *)&o_scratch.year & 0xffffu;
        ((MonthRatings *)(u8 *)*(u32 *)(self + 10))->reset_for_month((u8)((DbFiles *)&o_scratch)->month_index(), (u16)previous);
    }
}
