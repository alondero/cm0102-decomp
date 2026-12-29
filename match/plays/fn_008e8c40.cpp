#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};
void before() {}

u32 ItalyRules::is_date_in_window(Date *date, s32 window)
{
    char text[8];
    s32 value = (s32)&date->year;
    if (*(s8 *)(window + 4) > *(s8 *)(window + 10)) {
        s32 value_2 = (((((((*(Words2 *)(s32)text = *(Words2 *)&((ArgentinaRules *)window)->get_date_in_year(*(s16 *)value))))))), date_earlier((u32)text, (u32)&((T *)date)->add_days_to_date(1)));
        if (value_2 != 0) {
            return 1;
        }
        *(Words2 *)(s32)text = *(Words2 *)&((ArgentinaRules *)(window + 6))->get_date_in_year(date->year);
        if (date_later((u32)text, (u32)&((T *)date)->fn_0054c8e0(1)) != 0) {
            return 1;
        }
    } else {
        s32 value_3 = (((((((*(Words2 *)(s32)text = *(Words2 *)&((ArgentinaRules *)window)->get_date_in_year(*(s16 *)value))))))), date_earlier((u32)text, (u32)&((T *)date)->add_days_to_date(1)));
        if (value_3 != 0) {
            *(Words2 *)(s32)text = *(Words2 *)&((ArgentinaRules *)(window + 6))->get_date_in_year(date->year);
            if (date_later((u32)text, (u32)&((T *)date)->fn_0054c8e0(1)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
