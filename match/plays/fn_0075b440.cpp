#include "game.h"
extern "C" s32 g_00b6b7c8;
struct T {

};

void Media::apply_plea_response(Person *person, Club *club, s8 response)
{
    s8 mood;
    StaffContracts *contract;
    s32 value;
    s32 result;
    s8 mood_2;
    s32 value_2;
    s8 loyalty;
    s8 mood_3;
    s32 value_3;
    s32 value_4;
    s8 mood_4;
    s32 value_5;
    s32 value_6;
    s8 work_rate;
    s8 pressure;
    s8 pressure_2;
    Club *club_2;
    if (person != 0) {
        club_2 = person->club;
        if (club_2 != 0 && person->player != 0 && club != 0 && club->manager != 0) {
            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club_2);
            if (contract != 0) {
                if (response == 2) {
                    pressure_2 = person->pressure;
                    if (pressure_2 > 1 && random_below(pressure_2) != 0) {
                        person->pressure--;
                        mood_4 = contract->mood;
                        value_5 = mood_4 - 25;
                        if (value_5 > 100) {
                            contract->mood = 100;
                            return;
                        }
                    } else {
                        pressure = person->pressure;
                        if (pressure < 20) {
                            person->pressure = pressure + 1;
                            work_rate = person->player->work_rate;
                            if (work_rate < 20 && random_below(work_rate) == 0) {
                                person->player->work_rate++;
                            }
                            mood = contract->mood;
                            value_6 = mood - 5;
                            if (value_6 > 100) {
                                contract->mood = 100;
                                return;
                            }
                            if (value_6 < -100) {
                                contract->mood = -100;
                                return;
                            }
                            goto L52_l;
                        }
                        return;
                    }
                } else if (response == 1) {
                    if (has_contract_status_flags(person, 0) != 0) {
                        mood_4 = contract->mood;
                        value_5 = mood_4 - 25;
                        if (value_5 > 100) {
                            contract->mood = 100;
                            return;
                        }
                    } else {
                        if (contract->field_3e > 1) {
                            if (this->entry_count > 0) {
                                value_4 = (s32)this->field_0;
                                if (*(s32 *)(value_4 + 19) == 3048 && *(s16 *)(value_4 + 17) == club->id && *(s32 *)(value_4 + 8) == 0) {
                                    goto L36_l;
                                }
                            }
                            contract->add_complaint(0x8000000, 0);
                            ((Media *)(T *)g_00b6b7c8)->add_player_plea_news(person, 2);
                            mood_3 = contract->mood;
                            value_3 = mood_3 - 15;
                            if (value_3 > 100) {
                                contract->mood = 100;
                                return;
                            }
                            if (value_3 < -100) {
                                contract->mood = -100;
                                return;
                            }
                            contract->mood = mood_3 - 15;
                            return;
                        }
                    L36_l:;
                        ;
                        loyalty = person->loyalty;
                        if (loyalty > 5 && random_below(loyalty) != 0) {
                            ((Media *)(T *)g_00b6b7c8)->add_player_plea_news(person, 1);
                            if ((contract->get_concerns() & 512) != 0) {
                                contract->clear_concern(512);
                            }
                        }
                        mood_2 = contract->mood;
                        value_2 = mood_2 + 15;
                        if (value_2 > 100) {
                            contract->mood = 100;
                            return;
                        }
                        if (value_2 < -100) {
                            contract->mood = -100;
                            return;
                        }
                        contract->mood = mood_2 + 15;
                        return;
                    }
                } else {
                    if (response == 3) {
                        result = random_below(person->temperament);
                        if (random_below(person->pressure) < result) {
                            contract->add_concern(128);
                        }
                        mood = contract->mood;
                        value = mood - 5;
                        if (value > 100) {
                            contract->mood = 100;
                            return;
                        }
                        if (value < -100) {
                            contract->mood = -100;
                            return;
                        }
                        goto L52_l;
                    }
                    return;
                }
                if (value_5 < -100) {
                    contract->mood = -100;
                    return;
                }
                contract->mood = mood_4 - 25;
                return;
            L52_l:;
                ;
                contract->mood = mood - 5;
            }
        }
    }
}
