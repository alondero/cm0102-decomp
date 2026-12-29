#include "game.h"
struct T {
    void fill_fixture_squads(s32, s32, s8);  // fn_0090d2f0
};
#pragma pack(1)

void T::fill_fixture_squads(s32 fixture, s32 slot, s8 is_retry)
{
    struct Frame {
        s32 first_person_id;
        s32 first_player_id;
        char text[8];
        u8 unused[512];
    } frame;
    s32 self = (s32)this;
    s32 found_person;
    s8 away_count;
    s8 home_count;
    s32 i;
    s32 *away_entry;
    s32 *home_entry;
    LinkedList *list;
    s32 entry;
    list = (LinkedList *)(self + 92);
    list->field_a = (ListNode *)*(s32 *)(self + 94);
    entry = list->next_item();
    if (entry != 0) {
        do {
            if (fixture == *(s32 *)entry) {
                return;
            }
            entry = list->next_item();
        } while (entry != 0);
    }
    if ((s16)slot == -1) {
        if (is_managed_by_human((Club *)*(s32 *)(fixture + 28), 0, 1, 0, 0) != 0) {
            found_person = (s32)get_acting_manager((Club *)*(s32 *)(fixture + 28));
        } else if (is_managed_by_human((Club *)*(s32 *)(fixture + 32), 0, 1, 0, 0) != 0) {
            found_person = (s32)get_acting_manager((Club *)*(s32 *)(fixture + 32));
        } else {
            slot = -2;
            goto L12_l;
        }
        *(s16 *)&slot = *(s16 *)&person_count - *(s16 *)found_person;
        slot--;
    }
L12_l:;
    ;
    ((VirtualStaff *)self)->get_virtual_id_range(slot, 1, 1, (u32)&frame.first_person_id, (u32)&frame.first_player_id);
    ((VirtualStaff *)self)->create_missing_players((Club *)*(s32 *)(fixture + 28), frame.first_person_id, frame.first_player_id, fixture, *(s8 *)(fixture + 64) == 0);
    ((VirtualStaff *)self)->get_virtual_id_range(slot, 1, 0, (u32)&frame.first_person_id, (u32)&frame.first_player_id);
    ((VirtualStaff *)self)->create_missing_players((Club *)*(s32 *)(fixture + 32), frame.first_person_id, frame.first_player_id, fixture, *(s8 *)(fixture + 65) == 0);
    *(s32 *)frame.text = fixture;
    *(s16 *)&frame.text[4] = slot;
    list->append_item((u32)frame.text, 6);
    home_count = 0;
    away_count = 0;
    if (is_retry == 0) {
        away_entry = (s32 *)(*(s32 *)(fixture + 32) + 215);
        home_entry = (s32 *)(*(s32 *)(fixture + 28) + 215);
        for (i = 50; i != 0; i--) {
            if (*home_entry != 0) {
                home_count++;
            }
            if (*away_entry != 0) {
                away_count++;
            }
            home_entry++;
            away_entry++;
        }
        if (home_count < 15 || away_count < 15) {
            REPORT_ERROR(virtual_staff_source, 195);
            ((VirtualStaff *)self)->remove_fixture_squads((Preferences *)fixture);
            ((T *)self)->fill_fixture_squads(fixture, slot, 1);
        }
    }
}
