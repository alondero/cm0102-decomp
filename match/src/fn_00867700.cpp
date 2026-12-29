#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
namespace here {
    s32 fn_00549cf0(s32, s32, s32);
}

Person *StaffContracts::add_complaint(s32 complaint, Person *report)
{
    s32 unused;
    s32 unused_2;
    Club *club;
    s32 unused_3;
    Person *manager;
    Person *person;
    Person *person_2;
    Person *assistant;
    Person *manager_2;
    s8 job;
    club = &clubs[(s32)this->club_index];
    job = *(s8 *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110 + 61);
    if (job != 11 && job != 15 && job != 13) {
        return this->field_0;
    }
    this->field_45 = this->field_45 | complaint;
    manager_2 = club->manager;
    if (manager_2 == 0 || (s32)this->field_0 != manager_2->id) {
        assistant = club->assistant_manager;
        if ((assistant == 0 || (s32)this->field_0 != assistant->id) && (this->mood & 0x10000) == 0 && this->field_49 == 0 && wants_to_leave() != 0 && ((TransferManager *)*(s32 *)g_00de1f54)->get_agreed_future_move((Person *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110), 0) == 0 && (s8)(this->flags & 9) == 0 && ((TransferManager *)*(s32 *)g_00de1f54)->is_player_listed((Person *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110)) == 0) {
            person_2 = (Person *)*(s32 *)g_00ae23bc;
            person = &person_2[(s32)this->field_0];
            if (*(s8 *)&person->year_of_birth > 20 || person->player->current_reputation > 0x109a) {
                contract_manager_2->check_contract_request(this);
            }
        }
    }
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        if ((complaint & 0x16288) != 0 && club->manager->loyalty > 1 && random_below(5) == 0) {
            club->manager->loyalty--;
        }
    } else if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && (complaint & 0x16288) != 0) {
        manager = club->manager;
        if (manager != 0 && manager->non_player != 0) {
            if (random_below(manager->temperament) != 0) {
                if (random_below(club->manager->non_player->discipline) <= random_below(this->mood / 15 + 10)) {
                    goto L28_l;
                }
            }
            add_disliked_person(club->manager, (Person *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110), 1);
        }
    }
L28_l:;
    ;
    if ((complaint & 0x20001) != 0) {
        if (club->chairman != 0 && club->chairman->non_player != 0 && club->chairman->non_player->interference > random_below(30)) {
            add_disliked_person(club->chairman, (Person *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110), 1);
        }
    }
    if (report != 0) {
        if ((complaint & 0xe0000000u) != 0) {
            return (Person *)here::fn_00549cf0(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110, (s32)report, complaint);
        }
    }
    return report;
}
