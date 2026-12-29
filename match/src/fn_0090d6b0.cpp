#include "game.h"

u32 VirtualStaff::remove_fixture_squads(Preferences *fixture)
{
    s32 local_c;
    LinkedList *list;
    Preferences *match;
    Person **away_entry;
    Person *away_player;
    Person **home_entry;
    Person *home_player;
    s32 *slot;
    match = fixture;
    s32 slot_index = 0;
    s32 home_done = 0;
    s32 away_done = 0;
    slot = this->field_18;
    do {
        if (home_done == 0 && *slot == (s32)match->favourite_staff[0]) {
            get_virtual_id_range(slot_index, 0, 0, (u32)&local_c, (u32)&fixture);
            move_virtual_players((Club *)*slot, local_c, (s32)fixture);
            home_done = 1;
        } else {
            if (away_done == 0 && *slot == (s32)match->favourite_staff[1]) {
                get_virtual_id_range(slot_index, 0, 0, (u32)&local_c, (u32)&fixture);
                move_virtual_players((Club *)*slot, local_c, (s32)fixture);
                away_done = 1;
            }
        }
        slot_index++;
        slot++;
    } while ((s16)slot_index < 17);
    if (home_done == 0) {
        home_entry = (Person **)((s32)match->favourite_staff[0] + 215);
        for (s32 home_left = 50; home_left != 0; home_left--) {
            home_player = *home_entry;
            if (home_player != 0 && *(s32 *)home_player >= person_count) {
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[0], home_player, 1, 1);
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[0], *home_entry, 0, 1);
                *home_entry = 0;
            }
            home_entry++;
        }
    }
    if (away_done == 0) {
        away_entry = (Person **)((s32)match->favourite_staff[1] + 215);
        for (s32 away_left = 50; away_left != 0; away_left--) {
            away_player = *away_entry;
            if (away_player != 0 && *(s32 *)away_player >= person_count) {
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[1], away_player, 1, 1);
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[1], *away_entry, 0, 1);
                *away_entry = 0;
            }
            away_entry++;
        }
    }
    list = (LinkedList *)((s32)this + 92);
    list->field_a = this->field_5e;
    s32 entry = list->next_item();
    if (entry != 0) {
        while (1) {
            if (*(s32 *)entry != (s32)match) {
                entry = list->next_item();
                if (entry == 0) {
                    break;
                }
            } else {
                s32 result = list->remove_matching_item((char *)entry);
                return result;
            }
        }
    }
    return entry;
}
