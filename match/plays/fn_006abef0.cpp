#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    void reduce_ban(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00557000
    void post_ban_news(s32, s32, s32, s32, s32);  // fn_006ac060
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;

void ManagerManager::apply_due_hearings()
{
    u8 whole_frame[512];
    Person *person;
    s8 *match_slot;
    this->hearings->field_a = this->hearings->field_2;
    for (s32 i = 0; i < *(s16 *)this->hearings; i++) {
        s32 entry = this->hearings->next_item();
        if (entry == 0) {
            REPORT_ERROR(manager_manager_source, 0x57f5);
            return;
        }
        if (((T *)(entry + 5))->fn_00456740(*(s32 *)&game_date, (s32)g_00ae2c94) == 0) {
            person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110);
            if (*(s8 *)(entry + 4) != 0) {
                match_slot = (s8 *)(entry + 13);
                s32 value = -entry - 13;
                do {
                    s8 offence = *match_slot;
                    if (offence > -1) {
                        ((T *)g_00ae28f0)->reduce_ban(*(s32 *)person, offence, *(s8 *)(entry + 17), *(s8 *)(entry + 18), *(s16 *)(entry + 19), *(s8 *)(entry + 21), *(s16 *)(entry + 22), *(s8 *)(entry + 24));
                    }
                    match_slot++;
                } while (value + (s32)match_slot < 4);
            }
            ((T *)this)->post_ban_news((s32)person, *(s8 *)(entry + 4), *(s8 *)(entry + 21), *(s16 *)(entry + 22), *(s8 *)(entry + 24));
            this->hearings->remove_matching_item((char *)entry);
        }
    }
}
