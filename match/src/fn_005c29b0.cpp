#include "game.h"
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};

s32 Friendly2::is_club_free_on_date(s32 club, s32 date)
{
    char text[8];
    Date *date_b;
    if (club != this->field_4 && *(s32 *)club < competition_count_2 - 127) {
        return 1;
    }
    s32 offset = (s8)(*(s8 *)club - this->field_af) * 105 + (s32)this;
    if (*(s32 *)(offset + 177) != 0) {
        date_b = (Date *)(offset + 181);
        *(Words2 *)(s32)text = *(Words2 *)date;
        if (date_later((u32)text, (u32)&((T *)date_b)->fn_0054c8e0(7)) != 0 && (((((((*(Words2 *)(s32)text = *(Words2 *)date)))))), date_earlier((u32)text, (u32)&((T *)date_b)->add_days_to_date(7)) != 0)) {
            return 1;
        }
    }
    return 0;
}
