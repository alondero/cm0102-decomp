#include "game.h"
struct T {
    s32 send_person_awol(s32, s32, s32);  // fn_00419840
    s32 process_contract_change(s32, s32, s32);  // fn_005a5980
    s64 get_match_fitness(s32, s32);  // fn_0062c590
};
#include "never_set.h"
struct Held4td { u8 gap[0x4]; Date date; u8 rest[0x1]; Held4td() {} ~Held4td() {} };
extern "C" s32 g_00b63d28;
namespace here {
    s8 fn_00544410(s32, s32);
}
void before() {}

s32 Awol::check_return_fitness(Person *person)
{
    s32 result;
    Club *club;
    Club *result_2;
    Club *result_3;
    Held4td held4td;
    if (person != 0) {
        result = (s32)person->player;
        if (result != 0) {
            result = *(s32 *)person;
            if (result < person_count) {
                result = (s32)contract_manager_2->find_contract(person);
                found_contract = (Person *)result;
                if (result != 0) {
                    result = (s32)&clubs[*(s32 *)(result + 4)];
                    if (result != 0) {
                        s32 value = *(s32 *)person;
                        if ((s8)(*(s8 *)(value + (s32)this->person_flags) & 2) == 0) {
                            s32 contract = (s32)contract_manager_2->find_contract(person);
                            if (contract != 0 && *(s8 *)(contract + 68) <= -100) {
                                if ((*(s32 *)(contract + 69) & 0x2000) != 0 && random_below(person->professionalism + 10) == 0) {
                                    result_3 = (Club *)random_below(person->loyalty + 10);
                                    if (result_3 == 0) {
                                        return ((T *)this)->send_person_awol((s32)person, (s32)result_3, (s32)result_3);
                                    }
                                }
                                if ((*(s32 *)(contract + 69) & 2048) != 0 && random_below(person->professionalism + 10) == 0) {
                                    result_2 = (Club *)random_below(person->loyalty + 10);
                                    if (result_2 == 0) {
                                        return ((T *)this)->send_person_awol((s32)person, (s32)result_2, (s32)result_2);
                                    }
                                }
                            }
                            *(s8 *)(*(s32 *)person + (s32)this->person_flags) = *(s8 *)(*(s32 *)person + (s32)this->person_flags) | 2;
                            club = club_of(person);
                            post_unfit_return_news(person, club);
                            s32 value_2 = *(s32 *)person * 79 + (s32)person_contract_index + 10;
                            *(s8 *)value_2 += random_below(10);
                            s64 match_fitness = ((T *)g_00b63d28)->get_match_fitness((s32)person, 0);
                            s32 limit = -((u16)person->player->natural_fitness * 25) + 525;
                            s32 result_4 = random_below((s16)limit);
                            ((Injury *)(T *)g_00b63d28)->add_player_fatigue(person, (s32)match_fitness - limit - result_4 - 100, 0);
                            NEVER_SET(held4td.rest[0], 0x90);
                            *(s32 *)&held4td = *(s32 *)person;
                            ((ClubRecords2 *)(u32)((u8 *)&held4td + 4))->copy_date(&game_date);
                            this->unfit_list->append_item((u32)&held4td, 13);
                            s32 is_managed_by_human_2 = is_managed_by_human((Club *)result, 0, 1, 0, 0);
                            if (is_managed_by_human_2 == 0) {
                                s32 value_3 = *(s32 *)(result + 207);
                                if (value_3 != 0) {
                                    s32 value_4 = *(s32 *)(value_3 + 105);
                                    if (value_4 != 0) {
                                        s32 result_5 = random_below(*(s8 *)(value_4 + 20));
                                        if (result_5 != 0) {
                                            s32 result_6 = random_below(here::fn_00544410(*(s32 *)(*(s32 *)(result + 207) + 105), *(s8 *)(*(s32 *)(*(s32 *)(result + 207) + 105) + 25)));
                                            if (result_6 > random_below(5)) {
                                                result = ((T *)g_00ae2a3c)->process_contract_change((s32)person, 1, 1);
                                            } else {
                                                result = ((T *)g_00ae2a3c)->process_contract_change((s32)person, 2, 1);
                                            }
                                        } else {
                                            result = result_5;
                                        }
                                    } else {
                                        result = value_4;
                                    }
                                } else {
                                    result = value_3;
                                }
                            } else {
                                result = is_managed_by_human_2;
                            }
                        } else {
                            result = value;
                        }
                    }
                }
            }
        }
    }
    return result;
}
