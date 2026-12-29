#include "game.h"
struct T {
    Date get_date_in_year(s16);  // fn_0040a7d0
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00de1f54[];

void ArgentinaRules::reset_counts_on_window(s32 date)
{
    s32 value;
    Club *club;
    s16 early_1 = *(s16 *)(date + 2);
    s32 windows = this->windows;
    ;
    *(Words2 *)&value = *(Words2 *)&((T *)&((T *)(windows + 12))->get_date_in_year(early_1))->fn_0054c8e0(1);
    if (*(s16 *)((u8 *)&value + 2) == *(s16 *)(date + 2) && (s16)value == *(s16 *)date) {
        club = clubs;
        for (s32 index = 0; index < club_count; index = index + 1, club = club + 1) {
            if (club->nation == this->field_a) {
                *(s8 *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) = 0;
            }
        }
    }
}
