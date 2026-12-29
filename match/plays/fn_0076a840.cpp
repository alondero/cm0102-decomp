#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];

void NationalTeams::set_up_nation_squads()
{
    u8 whole_frame[512];
    s32 k;
    s32 unused;
    s32 unused_2;
    Nation *nation_entry;
    Nation *nation_table;
    char *youth_list;
    s32 player_total;
    u8 low_byte;
    Person *record_table;
    s32 unused_3;
    char *senior_list;
    s32 n;
    s32 youth_record;
    u8 youth_size;
    s32 youth_count;
    s16 people;
    Person *youth_table;
    s32 youth_row;
    s32 youth_total;
    s32 row;
    s32 capped_count;
    s16 people_count;
    s32 record;
    s32 i;
    Person *person;
    Nation *nation;
    char *nation_records;
    player_total = 0;
    nation_records = (char *)allocate_zeroed(nation_count, 110);
    this->nation_records = (s32)nation_records;
    if (nation_records == 0) {
        REPORT_ERROR(national_teams_source, 217);
        return;
    }
    this->nation_competitions = (char *)allocate(nation_count * 4);
    this->field_36 = (char *)allocate_zeroed(1, nation_count);
    person = (Person *)*(s32 *)g_00ae23bc;
    for (i = 0; i < person_count; i = i + 1, person = person + 1) {
        nation = person->nation;
        if (nation != 0) {
            *(s16 *)(this->nation_records + *(s32 *)nation * 110) += 1;
        }
        if (person->national_job_nation != 0 && is_player_job(person->national_job) != 0) {
            remove_person_from_club((Club *)person->national_job_nation, person, 0, 1, 0);
        }
    }
    n = 0;
    if (nation_count > 0) {
        youth_total = 0;
        do {
            *(s32 *)(n * 110 + this->nation_records + 4) = -1;
            ((s32 *)this->nation_competitions)[n] = -1;
            *(s32 *)(n * 110 + this->nation_records + 8) = player_total;
            record = this->nation_records + n * 110;
            people_count = *(s16 *)record;
            if (people_count < 100) {
                if (people_count < 10) {
                    capped_count = 10;
                    goto L16_l;
                }
                capped_count = people_count;
                if (people_count < 100) {
                    goto L16_l;
                }
            }
            capped_count = 100;
        L16_l:;
            ;
            *(s8 *)(record + 12) = capped_count;
            record_table = (Person *)this->nation_records;
            row = (s32)&record_table[n];
            low_byte = *(u8 *)&record_table[n].common_name;
            player_total += low_byte;
            if (low_byte < 100) {
                *(s8 *)(row + 14) = low_byte;
            } else {
                *(s8 *)(row + 14) = 10;
                *(s8 *)(n * 110 + this->nation_records + 18) = 30;
                *(s8 *)(n * 110 + this->nation_records + 22) = 30;
                *(s8 *)(n * 110 + this->nation_records + 26) = 30;
            }
            *(s32 *)(n * 110 + this->nation_records + 29) = youth_total;
            youth_table = (Person *)this->nation_records;
            youth_row = (s32)&youth_table[n];
            people = *(s16 *)&youth_table[n];
            if (people < 50) {
                if (people < 10) {
                    youth_count = 10;
                    goto L24_l;
                }
                youth_count = people;
                if (people < 50) {
                    goto L24_l;
                }
            }
            youth_count = 50;
        L24_l:;
            ;
            *(s8 *)(youth_row + 33) = youth_count;
            youth_record = this->nation_records + n * 110;
            youth_size = *(u8 *)(youth_record + 33);
            youth_total += youth_size;
            if (youth_size < 50) {
                *(s8 *)(youth_record + 35) = *(s8 *)(youth_record + 12);
            } else {
                *(s8 *)(youth_record + 35) = 5;
                *(s8 *)(n * 110 + this->nation_records + 39) = 15;
                *(s8 *)(n * 110 + this->nation_records + 43) = 15;
                *(s8 *)(n * 110 + this->nation_records + 47) = 15;
            }
            n++;
        } while (n < nation_count);
    }
    this->field_14 = player_total;
    senior_list = (char *)allocate_zeroed(player_total, 4);
    this->senior_candidates = senior_list;
    if (senior_list == 0) {
        REPORT_ERROR(national_teams_source, 300);
        return;
    }
    this->field_18 = player_total;
    youth_list = (char *)allocate_zeroed(player_total, 4);
    this->youth_candidates = youth_list;
    if (youth_list == 0) {
        REPORT_ERROR(national_teams_source, 311);
        return;
    }
    rank_national_candidates();
    for (k = 1; k < nation_count; k++) {
        nation_table = (Nation *)(g_00ae23a8);
        nation_entry = &nation_table[k];
        if (nation_table[k].continent != 0) {
            select_national_squad(nation_entry, 0, &game_date, 0, 0);
            select_national_squad((Nation *)(g_00ae23a8 + k * 290), 2, &game_date, 0, 0);
            *(s8 *)(k * 110 + this->nation_records + 67) = 0;
            *(s8 *)(k * 110 + this->nation_records + 107) = 0;
            *(s8 *)(k * 110 + this->nation_records + 86) = 24;
            *(s8 *)(k * 110 + this->nation_records + 87) = 0;
        }
    }
}
