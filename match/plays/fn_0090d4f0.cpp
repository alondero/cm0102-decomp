#include "game.h"

void VirtualStaff::register_club_virtual_squad(Club *club)
{
    u8 out_person_id[8];
    s32 club_address;
    s32 slot;
    s32 slot_index;
    s8 found_virtual;
    s8 k;
    Person *player;
    s32 first_virtual_id;
    s32 j;
    s32 entry;
    LinkedList *list;
    Person *old_club;
    Preferences *fixture;
    s8 has_virtual;
    s8 i;
    Person *person;
    s32 match_info;
    match_info = *(s32 *)((u32)page_managers + current_page * 768);
    first_virtual_id = person_count;
    if (match_info == 0) {
        *(s32 *)&out_person_id[4] = 16;
    } else {
        *(s32 *)&out_person_id[4] = (u16)(first_virtual_id - *(s16 *)match_info) - 1;
    }
    slot_index = *(s16 *)&out_person_id[4];
    club_address = (s32)club;
    slot = (s32)&this->field_18[slot_index];
    if (this->field_18[slot_index] == club_address) {
        has_virtual = 0;
        i = 0;
        while (1) {
            person = (Person *)*(s32 *)(club_address + i * 4 + 215);
            if (person != 0 && *(s32 *)person >= first_virtual_id) {
                if ((s32)person->club != club_address && (s32)person->national_job_nation != club_address) {
                    break;
                }
                has_virtual = 1;
            }
            i++;
            if (i >= 50) {
                if (has_virtual == 0) {
                    break;
                }
                return;
            }
        }
    }
    if (*(s32 *)slot != 0) {
        list = (LinkedList *)((s32)this + 92);
        list->field_a = this->field_5e;
        entry = list->next_item();
        if (entry != 0) {
            do {
                fixture = (Preferences *)*(s32 *)entry;
                old_club = (Person *)*(s32 *)slot;
                if (fixture->favourite_staff[0] == old_club || fixture->favourite_staff[1] == old_club) {
                    get_virtual_id_range(*(s16 *)(entry + 4), 1, *(s32 *)(*(s32 *)entry + 28) == *(s32 *)slot, (u32)out_person_id, (u32)&club);
                    move_virtual_players((Club *)*(s32 *)slot, *(s32 *)out_person_id, (s32)club);
                    goto L25_l;
                }
                entry = list->next_item();
            } while (entry != 0);
        }
        j = 0;
        while ((s16)j < 16) {
            if ((s16)j != *(s16 *)&out_person_id[4] && this->field_18[(s16)j] == *(s32 *)slot) {
                get_virtual_id_range(j, 0, 0, (u32)out_person_id, (u32)&club);
                move_virtual_players((Club *)*(s32 *)slot, *(s32 *)out_person_id, (s32)club);
                goto L25_l;
            }
            j++;
        }
        remove_virtual_players((u32 *)*(s32 *)slot, 0);
    L25_l:;
        ;
        first_virtual_id = person_count;
    }
    found_virtual = 0;
    k = 0;
    while (k < 50) {
        player = (Person *)*(s32 *)(club_address + k * 4 + 215);
        if (player != 0 && *(s32 *)player >= first_virtual_id) {
            if ((s32)player->club != club_address && (s32)player->national_job_nation != club_address) {
                goto L34_l;
            }
            found_virtual = 1;
        }
        k++;
    }
    if (found_virtual != 0) {
        goto L35_l;
    }
L34_l:;
    ;
    get_virtual_id_range(*(s32 *)&out_person_id[4], 0, 0, (u32)out_person_id, (u32)&club);
    create_missing_players((Club *)club_address, *(s32 *)out_person_id, (s32)club, 0, 0);
L35_l:;
    ;
    *(s32 *)slot = club_address;
}
