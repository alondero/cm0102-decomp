#include "game.h"
struct T {
    s32 get_selected_player(s32, s8, s32);  // fn_008968f0
};
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };

void HumanManager::set_match_option(s8 index, s32 value, s32 person)
{
    char unused[256];
    char unused_2[256];
    Formation *club_formation;
    Person *selected_player;
    if (person == 0) {
        person = *(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 1980);
            return;
        }
    }
    s32 n = *(s32 *)person - person_count + 16;
    if (n < 0 || n > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 1992);
        return;
    }
    *(s8 *)((s32)&((Tab *)(s32)this)->r[n].a[0x9b23] + index) = value;
    if (index == 3 && value != 0 && *(s32 *)(person + 57) != 0) {
        club_formation = (Formation *)tactics_manager->get_club_formation((Club *)*(s32 *)(person + 57), 0);
        for (s8 i = 0; i < 16; i++) {
            selected_player = (Person *)((T *)tactics_manager)->get_selected_player(*(s32 *)(person + 57), i, 0);
            if (selected_player != 0) {
                *(s32 *)((s32)&((Tab *)(s32)this)->r[n].a[0x9b28] + i * 8) = *(s32 *)selected_player;
                if (i < 11) {
                    *(s32 *)((s32)&((Tab *)(s32)this)->r[n].a[0x9b2c] + i * 8) = club_formation->get_slot_player(i, 0);
                } else {
                    *(s32 *)((s32)&((Tab *)(s32)this)->r[n].a[0x9b2c] + i * 8) = -1;
                }
            } else {
                *(s32 *)((s32)&((Tab *)(s32)this)->r[n].a[0x9b28] + i * 8) = -1;
                *(s32 *)((s32)&((Tab *)(s32)this)->r[n].a[0x9b2c] + i * 8) = -1;
            }
        }
        return;
    }
}
