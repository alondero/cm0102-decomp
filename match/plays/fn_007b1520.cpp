#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 PlayerSearch::prune_results(s32 reset_dates)
{
    struct Frame {
        char text[8];
        char text_2[8];
        char text_3[8];
    } frame;
    s32 result_count;
    s32 i;
    s32 value;
    char *results;
    s32 value_2;
    s32 entry;
    s32 offset;
    ClubRecords2 *club_records2;
    Date *date;
    s32 value_3;
    s32 count;
    Person *person;
    s32 unused;
    s8 club_job;
    s8 search_type;
    Person *person_2;
    s32 person_id;
    s8 club_job_2;
    s8 search_type_2;
    s32 result_count_2;
    result_count_2 = this->result_count;
    if (result_count_2 != 0) {
        if (result_count_2 > 0) {
            offset = 0;
            i = 0;
            do {
                entry = offset + (s32)this->results;
                if (reset_dates != 0) {
                    ((T *)(entry + 24))->copy_date((u32)frame.text, (u32)&game_date);
                }
                person_id = *(s32 *)(entry + 12);
                if (person_id >= 0 && person_id < person_count - 16) {
                    person_2 = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
                    if (person_2 != 0) {
                        if (matches_person_identity(person_2, (Club *)*(s32 *)entry, (Club *)*(s32 *)(entry + 4), (char *)*(s32 *)(entry + 8), (CompStats *)(entry + 16)) != 0) {
                            search_type_2 = this->search_type;
                            if (search_type_2 != 3) {
                                if (person_2->player != 0) {
                                    if (search_type_2 != 3) {
                                        goto L16_l;
                                    }
                                } else {
                                    goto L17_l;
                                }
                            }
                            if (person_2->non_player != 0) {
                                club_job_2 = person_2->club_job;
                                if (club_job_2 == 1 || club_job_2 == 2 || club_job_2 == 3) {
                                    goto L17_l;
                                }
                            } else {
                                goto L17_l;
                            }
                        L16_l:;
                            ;
                            if (player_regen->get_retirement_flags(person_2) != 2) {
                                goto L35_l;
                            }
                        }
                    L17_l:;
                        ;
                    }
                }
                if (reset_dates != 0) {
                    count = 0;
                    value_3 = 0;
                    if (person_count > 0) {
                        do {
                            if (value_3 != 0) {
                                goto L36_l;
                            }
                            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + count * 110), (Club *)*(s32 *)entry, (Club *)*(s32 *)(entry + 4), (char *)*(s32 *)(entry + 8), (CompStats *)(entry + 16)) != 0) {
                                search_type = this->search_type;
                                person = (Person *)*(s32 *)g_00ae23bc;
                                if (search_type == 3 || person[count].player != 0) {
                                    if (search_type == 3) {
                                        if (person[count].non_player != 0) {
                                            club_job = person[count].club_job;
                                            if (club_job == 1 || club_job == 2 || club_job == 3) {
                                                goto L32_l;
                                            }
                                        } else {
                                            goto L32_l;
                                        }
                                    }
                                    if (player_regen->get_retirement_flags(&person[count]) != 2) {
                                        *(s32 *)(entry + 12) = count;
                                        value_3 = 1;
                                    }
                                }
                            }
                        L32_l:;
                            ;
                            count++;
                        } while (count < person_count);
                        if (value_3 != 0) {
                            goto L36_l;
                        }
                    }
                }
                results = this->results;
                value_2 = this->result_count * 45;
                value = value_2 + (s32)results - 45;
                *(s32 *)entry = *(s32 *)(value_2 + (s32)results - 45);
                *(s32 *)(entry + 4) = *(s32 *)(value + 4);
                *(s32 *)(entry + 8) = *(s32 *)(value + 8);
                date = (Date *)(value + 16);
                club_records2 = (ClubRecords2 *)(entry + 16);
                *(s32 *)(entry + 12) = *(s32 *)(value + 12);
                ((T *)club_records2)->copy_date((u32)frame.text_2, (s32)date);
                ((T *)(entry + 24))->copy_date((u32)frame.text_3, value + 24);
                *(s8 *)(entry + 32) = *(s8 *)(value + 32);
                *(s32 *)(entry + 33) = *(s32 *)(value + 33);
                *(s32 *)(entry + 37) = *(s32 *)(value + 37);
                *(s8 *)(entry + 41) = *(s8 *)(value + 41);
                *(s8 *)(entry + 42) = *(s8 *)(value + 42);
                *(s8 *)(entry + 43) = *(s8 *)(value + 43);
                *(s8 *)(entry + 44) = *(s8 *)(value + 44);
                i--;
                offset -= 45;
                this->result_count--;
            L35_l:;
                ;
            L36_l:;
                ;
                i++;
                offset += 45;
            } while (i < this->result_count);
        }
        result_count = this->result_count;
        if (result_count != 0) {
            here::fn_00945333((s32)this->results, result_count, 45, (u32)compare_entry_ids);
            return 1;
        }
        free_memory((s32)this->results);
        this->results = 0;
        this->result_capacity = 0;
    }
    return 1;
}
