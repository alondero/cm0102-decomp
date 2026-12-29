#include "game.h"
struct T {

};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
namespace here {
    s32 fn_00600a50(s32, s32, s32, s32, s32);
}

u32 MatchDay::mark_human_matches()
{
    s32 self = (s32)this;
    s32 i;
    s32 *competition_entry;
    s32 unused;
    s32 nation_index;
    s32 *nation_entry;
    s32 unused_2;
    s32 match_index;
    s32 value;
    s32 match;
    s32 unused_3;
    s32 fixture;
    Person *person;
    s32 value_2;
    s32 value_3;
    s32 count;
    Comp *comp;
    s32 value_4;
    s32 national_job_nation;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    Club *club;
    s32 value_5;
    s32 value_6;
    ((HumanManager *)(T *)g_00b63c98)->clear_stale_pending_fixtures();
    value_6 = 0;
    *(s8 *)(self + 41) = 0;
    *(s8 *)(self + 42) = 0;
    *(s32 *)(self + 43) = 0;
    if (*(s32 *)(self + 9) > 0) {
        i = 0;
        while (1) {
            competition_entry = (s32 *)(*(s32 *)(self + 1) + i * 24);
            value_5 = (s32)(competition_entry + 2);
            competition_entry[5] = value_6;
            nation_index = competition_entry[1];
            if (nation_index <= *(s32 *)value_5) {
                do {
                    nation_entry = (s32 *)(nation_index * 84 + *(s32 *)(self + 13));
                    count = 0;
                    value_4 = *nation_entry;
                    nation_entry[3] = 0;
                    nation_entry[4] = 0;
                    if (value_4 > -1) {
                        comp = (Comp *)*(s32 *)(g_00adadfc + value_4 * 4);
                        do {
                            person_4 = (Person *)*(s32 *)g_00ae23bc;
                            person_3 = &person_4[person_count + count - 16];
                            person_2 = person_3;
                            club = person_3->club;
                            if (club == 0 || comp->can_club_play_in(club) == 0) {
                                national_job_nation = (s32)person_2->national_job_nation;
                                if (national_job_nation == 0 || comp->can_club_play_in((Club *)national_job_nation) == 0) {
                                    goto L12_l;
                                }
                            }
                            nation_entry[3] = 1;
                            *(s32 *)(self + 43) = 1;
                        L12_l:;
                            ;
                            count++;
                        } while (count < 16);
                    }
                    match_index = nation_entry[1];
                    if (match_index <= nation_entry[2]) {
                        do {
                            match = match_index * 105 + *(s32 *)(self + 25);
                            value_2 = match + 68;
                            value_3 = match + 32;
                            *(s32 *)(match + 83) = 0;
                            person = (Person *)here::fn_00600a50(*(s32 *)value_3, 0, *(s8 *)value_2, 0, 0);
                            if (person == 0 && here::fn_00600a50(*(s32 *)(match + 36), 0, *(s8 *)(match + 69), (s32)person, (s32)person) == 0) {
                                fixture = match + 4;
                                if (((HumanManager *)(T *)g_00b63c98)->is_pending_for_any_manager(fixture) == 0) {
                                    if (is_match_relevant_to_humans(fixture) != 0) {
                                        value = 1;
                                        goto L25_l;
                                    }
                                    goto L26_l;
                                }
                            }
                            value = 1;
                            *(s32 *)(match + 83) = 1;
                            if (competition_entry[5] == 0) {
                                *(s8 *)(self + 41) += 1;
                            }
                            if (nation_entry[4] == 0) {
                                *(s8 *)(self + 42) += 1;
                            }
                            competition_entry[5] = 1;
                            nation_entry[4] = 1;
                        L25_l:;
                            ;
                            nation_entry[3] = value;
                            *(s32 *)(self + 43) = value;
                        L26_l:;
                            ;
                            match_index++;
                        } while (match_index <= nation_entry[2]);
                    }
                    nation_index++;
                } while (nation_index <= competition_entry[2]);
            }
            i++;
            if (i >= *(s32 *)(self + 9)) {
                break;
            }
            value_6 = 0;
        }
    }
    return 1;
}
