#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 VirtualStaff::move_virtual_players(Club *club, s32 person_id, s32 player_id)
{
    Person *person;
    Person **entry;
    Person *new_person;
    entry = club->squad;
    s32 person_offset = person_id * 110;
    s8 i = 0;
    s32 player_offset = player_id * 70;
    s32 next_person_id = person_id;
    while (i < 50) {
        person = *entry;
        if (person != 0) {
            s32 old_id = *(s32 *)person;
            if (old_id >= person_count) {
                if (old_id - person_id >= 25) {
                    tactics_manager->remove_player_from_tactics(club, person, 1, 1);
                    tactics_manager->remove_player_from_tactics(club, *entry, 0, 1);
                    ((Database *)(*(s32 *)g_00ae23bc + person_offset))->copy_person_record((u8 *)*entry);
                    *(s32 *)(*(s32 *)g_00ae23bc + person_offset) = person_id;
                    new_person = (Person *)(*(s32 *)g_00ae23bc + person_offset);
                    person_offset += 110;
                    *entry = new_person;
                    memcpy((s32 *)(player_offset + (s32)players), (s32 *)new_person->player, 70);
                    person_id = next_person_id + 1;
                    *(s32 *)(player_offset + (s32)players) = player_id;
                    person = (Person *)(player_id + 1);
                    *(s32 *)(*(s32 *)g_00ae23bc + person_offset - 13) = player_offset + (s32)players;
                    player_offset += 70;
                    next_person_id = person_id;
                    player_id = (s32)person;
                } else {
                    return (u32)person;
                }
            }
        }
        entry++;
        i++;
    }
    return (u8)i;
}
