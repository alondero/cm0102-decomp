#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63d28[];
struct T {
    s32 fn_00456740(s32, s32);
};

void FinlandAwards::expire_awards()
{
    s32 entry;
    Person *person;
    *(s32 *)(*(s32 *)this + 10) = *(s32 *)(*(s32 *)this + 2);
    for (s32 index = 0; index < *(s16 *)*(s32 *)this; index++) {
        entry = ((LinkedList *)*(s32 *)this)->next_item();
        if (entry == 0) {
            return;
        }
        if (((T *)&game_date)->fn_00456740(*(s32 *)(entry + 6), *(s32 *)(entry + 10)) != 0) {
            ((LinkedList *)*(s32 *)this)->remove_matching_item((char *)entry);
            break;
        }
    }
    this->awards->field_a = this->awards->field_2;
    for (s32 index_b = 0; index_b < *(s16 *)this->awards; index_b++) {
        s32 entry_b = this->awards->next_item();
        if (entry_b == 0) {
            break;
        }
        if (((T *)&game_date)->fn_00456740(*(s32 *)(entry_b + 9), *(s32 *)(entry_b + 13)) != 0) {
            s32 player = *(s32 *)g_00ae23bc + *(s32 *)entry_b * 110;
            person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(entry_b + 4) * 110);
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(player + 62), (Person *)*(s32 *)(player + 66)) > 30 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state((Person *)player) != 2) {
                post_award_news(player, person, *(s8 *)(entry_b + 8));
            }
            this->awards->remove_matching_item((char *)entry);
            break;
        }
    }
}
