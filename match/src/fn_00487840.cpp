#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00b63d28[];

void get_squad_statistics(Club *club, Person *reserve_flag, s32 stats)
{
    char out_players[400];
    s16 value;
    s16 value_2;
    Person **person;
    s32 out_info;
    s32 unused;
    s8 value_3;
    s32 unused_2;
    s32 unused_3;
    s8 picked_count;
    s32 unused_4;
    s32 left;
    Person *person_2;
    s8 international_caps;
    u8 unused_5;
    s8 international_caps_2;
    s32 unused_6;
    s32 contract;
    s32 unused_7;
    Club *main_club;
    s8 year_of_birth;
    Person *person_3;
    s32 unused_8;
    person_3 = 0;
    picked_count = 0;
    value = 0;
    value_2 = 0;
    Date date;
    Date date_2;
    international_caps_2 = 0;
    international_caps = 0;
    main_club = club;
    if (get_linked_club(club, (Person *)&out_info, 1) != 0) {
        main_club = club;
        if (out_info == 0) {
            main_club = get_linked_club(club, 0, 1);
        }
    }
    get_combined_squad(club, (u32)out_players, 1);
    person = (Person **)out_players;
    *(s32 *)(stats + 6) = 0;
    *(s32 *)(stats + 2) = 0;
    *(s8 *)stats = 0;
    *(s8 *)(stats + 1) = 0;
    *(s32 *)(stats + 10) = 0;
    *(s32 *)(stats + 14) = 0;
    *(s32 *)(stats + 18) = 0;
    *(s32 *)(stats + 26) = 0;
    *(s32 *)(stats + 30) = 0;
    *(s32 *)(stats + 34) = 0;
    *(s32 *)(stats + 42) = 0;
    *(s32 *)(stats + 38) = 0;
    *(s32 *)(stats + 46) = 0;
    *(s16 *)(stats + 50) = 0;
    *(s32 *)(stats + 52) = 0;
    *(s32 *)(stats + 56) = 0;
    *(s32 *)(stats + 60) = 0;
    *(s8 *)(stats + 64) = 0;
    *(s8 *)(stats + 65) = 0;
    *(s8 *)(stats + 66) = 0;
    *(s8 *)(stats + 67) = 0;
    *(s8 *)(stats + 68) = 0;
    left = 50;
    while (left != 0) {
        person_2 = *person;
        if (person_2 != person_3 && *(s32 *)person_2 < person_count) {
            if (is_human_club(club) != 0) {
                if (reserve_flag != person_3) {
                    if ((s8)(person_2->playing_squad & 4) != 0) {
                        goto L58_l;
                    }
                } else {
                    if ((s8)(person_2->playing_squad & 8) != 0) {
                        goto L58_l;
                    }
                }
            }
            *(s8 *)stats += 1;
            if (((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person_2) == 2) {
                *(s8 *)(stats + 1) += 1;
            }
            year_of_birth = *(s8 *)&person_2->year_of_birth;
            value_2 += year_of_birth;
            if (tactics_manager->find_shirt_of_player(main_club, person_2, 0) != -1) {
                value += year_of_birth; picked_count++;
            }
            contract = contract_manager_2->find_contract_with_club(person_2, main_club);
            if (contract != 0) {
                *(s32 *)(stats + 10) += *(s32 *)(contract + 12);
                if (tactics_manager->find_shirt_of_player(main_club, person_2, 0) != -1) {
                    *(s32 *)(stats + 14) += *(s32 *)(contract + 12);
                }
                if (*(s32 *)(stats + 34) == 0 || *(s32 *)(contract + 12) > *(s32 *)(stats + 42)) {
                    *(s32 *)(stats + 42) = *(s32 *)(contract + 12);
                    *(s32 *)(stats + 34) = (s32)person_2;
                }
                if (((Bits0_6 *)(contract + 53))->field != 6 && (*(s32 *)(stats + 38) == 0 || *(s32 *)(contract + 12) < *(s32 *)(stats + 46))) {
                    *(s32 *)(stats + 46) = *(s32 *)(contract + 12);
                    *(s32 *)(stats + 38) = (s32)person_2;
                }
            }
            if (*(s32 *)(stats + 26) == 0 || date_later((u32)&date, (s32)&person_2->date_of_birth) != 0) {
                *(s32 *)(stats + 26) = (s32)person_2;
                ((ClubRecords2 *)&date)->copy_date(&person_2->date_of_birth);
            }
            if (*(s32 *)(stats + 30) == 0 || date_earlier((u32)&date_2, (s32)&person_2->date_of_birth) != 0) {
                *(s32 *)(stats + 30) = (s32)person_2;
                ((ClubRecords2 *)&date_2)->copy_date(&person_2->date_of_birth);
            }
            *(s16 *)(stats + 50) += *(u8 *)&person_2->international_caps;
            ;
            if (*(u8 *)&person_2->international_caps > international_caps_2 || *(s32 *)(stats + 52) == 0) {
                *(s32 *)(stats + 52) = (s32)person_2;
                ;
                international_caps_2 = person_2->international_caps;
            }
            if (*(u8 *)&person_2->international_caps < international_caps || *(s32 *)(stats + 56) == 0) {
                *(s32 *)(stats + 56) = (s32)person_2;
                international_caps = person_2->international_caps;
            }
            if (*(s32 *)(stats + 60) == 0 || person_2->value > *(s32 *)(*(s32 *)(stats + 60) + 82)) {
                *(s32 *)(stats + 60) = (s32)person_2;
            }
            if (person_2->national_job_nation != 0 && is_youth_national_team((Club *)person_2->national_job_nation) == 0 && (s8)(person_2->playing_squad & 4) != 0) {
                *(s8 *)(stats + 64) += 1;
            }
            if (person_2->national_job_nation != 0 && is_youth_national_team((Club *)person_2->national_job_nation) != 0) {
                *(s8 *)(stats + 65) += 1;
            }
            if (is_foreign_player(person_2, club->nation, 1) != 0) {
                *(s8 *)(stats + 66) += 1;
            }
            if (is_eu_person(person_2, club->nation) == 0) {
                *(s8 *)(stats + 67) += 1;
            }
            if (person_2->nation == club->nation) {
                *(s8 *)(stats + 68) += 1;
            }
            person_3 = 0;
        }
    L58_l:;
        ;
        left--;
        person++;
    }
    value_3 = *(s8 *)stats;
    if (value_3 != 0) {
        ;
        *(s32 *)(stats + 18) = (s32)((float)*(s32 *)(stats + 10) / (float)value_3);
    }
    if (picked_count != 0) {
        ;
        ;
        ;
        *(s32 *)(stats + 22) = (s32)((float)*(s32 *)(stats + 14) / (float)picked_count);
        *(float *)(stats + 2) = (float)value / (float)picked_count;
    }
    if (value_3 != 0) {
        ;
        ;
        ;
        *(float *)(stats + 6) = (float)value_2 / (float)value_3;
    }
}
