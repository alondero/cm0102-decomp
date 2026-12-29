#include "game.h"
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};

s32 Friendly::has_friendly_on_date(s32 club, s32 date)
{
    s32 value;
    s16 *entry;
    Date date_2 = ((T *)date)->fn_0054c8e0(1);
    Date result = ((T *)date)->add_days_to_date(1);
    LinkedList *list = (LinkedList *)*(s32 *)(club + 18);
    if (list != 0) {
        list->field_a = list->field_2;
        entry = (s16 *)((LinkedList *)*(s32 *)(club + 18))->next_item();
        if (entry != 0) {
            do {
                *(Words2 *)&value = *(Words2 *)date;
                if (*(s16 *)((u8 *)&value + 2) == entry[1] && (s16)value == *entry || date_2.year == entry[1] && date_2.day == *entry || result.year == entry[1] && result.day == *entry) {
                    return 1;
                }
                entry = (s16 *)((LinkedList *)*(s32 *)(club + 18))->next_item();
            } while (entry != 0);
        }
    }
    return 0;
}
