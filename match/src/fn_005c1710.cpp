#include "game.h"
struct T {
    Date get_date_in_year(s16);  // fn_0040a7d0
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00de1f54[];

void FranceRules::reset_nation_transfer_counts(s32 record)
{
    s32 value;
    s8 *pointer;
    Club *clubs_2;
    s16 early_1 = *(s16 *)(record + 2);
    s32 transfer_windows = this->transfer_windows;
    ;
    *(Words2 *)&value = *(Words2 *)&((T *)&((T *)(transfer_windows + 12))->get_date_in_year(early_1))->fn_0054c8e0(1);
    if (*(s16 *)((u8 *)&value + 2) == *(s16 *)(record + 2) && (s16)value == *(s16 *)record) {
        clubs_2 = clubs;
        for (s32 i = 0; i < club_count; i = i + 1, clubs_2 = clubs_2 + 1) {
            if (clubs_2->nation == this->field_a) {
                pointer = (s8 *)(*(s32 *)clubs_2 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332));
                *pointer = 0;
                pointer[1] = 0;
            }
        }
    }
}
