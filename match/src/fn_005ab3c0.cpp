#include "game.h"
extern "C" u8 g_00b63d28[];
struct T {
    Date fn_0054c8e0(s32);
};

void FixMan::check_fixture_injury(s32 fixture)
{
    s32 value = *(s32 *)(fixture + 24);
    if (value != 0) {
        s32 value_2 = *(s32 *)(value + 56);
        if (value_2 != 0) {
            s32 value_3 = *(s32 *)(value_2 + 31);
            if (value_3 != 0 && *(s8 *)(value_3 + 126) == 3) {
                s32 value_4 = *(s32 *)(fixture + 28);
                if (value_4 != 0 && *(s32 *)(value_4 + 83) != value_3) {
                    Date date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->fn_0054c8e0(1));
                    ((Injury *)*(s32 *)g_00b63d28)->add_injury_outbreak(&date, 3, *(s32 *)(fixture + 12), *(s32 *)(*(s32 *)(*(s32 *)(fixture + 24) + 56) + 31));
                }
                s32 value_5 = *(s32 *)(fixture + 32);
                if (value_5 != 0 && *(s32 *)(value_5 + 83) != *(s32 *)(*(s32 *)(*(s32 *)(fixture + 24) + 56) + 31)) {
                    Date date_2(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                    ((ClubRecords2 *)&date_2)->copy_date(&((T *)&date_2)->fn_0054c8e0(1));
                    ((Injury *)*(s32 *)g_00b63d28)->add_injury_outbreak(&date_2, 3, *(s32 *)(fixture + 16), *(s32 *)(*(s32 *)(*(s32 *)(fixture + 24) + 56) + 31));
                }
            }
        }
    }
}
