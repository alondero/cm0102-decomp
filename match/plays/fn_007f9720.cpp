#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
struct T {

};

u32 ScoutManager::has_wanted_interest(Preferences *preferences_2)
{
    s32 i;
    Person *person;
    Person *person_2;
    s32 person_id;
    s32 unused;
    Person *person_3;
    char *refused;
    Club *target;
    Club *second_staff;
    s32 first_staff;
    s32 human;
    Nation *nation_job;
    Club *current_club;
    s32 item;
    Club *club;
    second_staff = (Club *)preferences_2->favourite_staff[1];
    first_staff = (s32)preferences_2->favourite_staff[0];
    if (preferences_2->id >= 0) {
        g_00b74442 = g_00b7443a;
        item = report_list.next_item();
        if (item != 0) {
            do {
                club = (Club *)*(s32 *)item;
                if (preferences_2->favourite_clubs[2] == club || preferences_2->disliked_clubs[0] == club) {
                    goto L23_l;
                }
                item = report_list.next_item();
            } while (item != 0);
        }
        if (this->interests != 0) {
            i = 0;
            if (this->interest_count > 0) {
                while (1) {
                    person_id = *(s32 *)((s32)this->interests + i * 17 + 4);
                    if (person_id > -1) {
                        person_3 = (Person *)*(s32 *)g_00ae23bc;
                        person_2 = &person_3[person_id];
                        person = person_2;
                        current_club = person_2->club;
                        target = (Club *)first_staff;
                        if (first_staff != (s32)current_club) {
                            nation_job = person->national_job_nation;
                            target = (Club *)first_staff;
                            if (first_staff != (s32)nation_job) {
                                if (second_staff != current_club && (s32)second_staff != (s32)nation_job) {
                                    goto L20_l;
                                }
                                target = second_staff;
                            }
                        }
                        human = is_human_club(target);
                        if ((human != 0 || ((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(person, target, human) == 0) && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2) {
                            refused = (char *)((Discipline *)(T *)g_00ae28f0)->check_player_suspended(person, (s32)preferences_2->disliked_clubs[1], 1, 0);
                            if (refused == 0 && competition_manager->get_international_duty_team(person, &game_date, target, refused, refused) == 0 && ((TransferManager *)(T *)g_00de1f54)->check_signing_rules(person, preferences_2) == 0) {
                                break;
                            }
                        }
                    L20_l:;
                        ;
                    }
                    i++;
                    if (i >= this->interest_count) {
                        goto L22_l;
                    }
                }
            } else {
                goto L22_l;
            }
        } else {
            goto L22_l;
        }
    L23_l:;
        ;
        return 1;
    }
L22_l:;
    ;
    return 0;
}
