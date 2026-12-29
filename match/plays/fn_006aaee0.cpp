#include "game.h"
struct T {
    s8 get_player_match_rating_sign(s32, s32);  // fn_006ab670
};
extern "C" s32 g_00adadfc;
#pragma pack(1)

void ManagerManager::find_blamed_and_praised_players(Preferences *derby_data, Club *club, s32 out_ids, Club *other_club, s32 is_win, s32 out_streak, s32 out_position, s32 out_form_a, s32 out_form_b, s32 out_same_division)
{
    struct Frame {
        u8 unused[5];
        s8 value;
        u8 unused_2[6];
        s32 list_c[3];
        s32 values[50];
    } frame;
    Person *person;
    Club *club_2;
    Person *contract;
    Person *person_2;
    Person *person_3;
    Club *club_3;
    Person *contract_2;
    Person *person_4;
    CompStats *comp_stats;
    Competition *division;
    Person *chairman;
    s8 blame_count = 0;
    s8 praise_count = 0;
    if (out_ids != 0) {
        *(s32 *)out_ids = -1;
        *(s32 *)(out_ids + 4) = -1;
        *(s32 *)(out_ids + 8) = -1;
    }
    if (club != 0) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0 && is_human_club(club) == 0) {
            s32 result = random_below(club->chairman->non_player->interference);
            if (result >= random_below(10)) {
                *(s8 *)out_same_division = 0;
                *(s8 *)out_streak = 0;
                *(s8 *)out_position = 0;
                *(s8 *)out_form_a = 0;
                *(s8 *)out_form_b = 0;
                Competition *disliked_club = (Competition *)derby_data->disliked_clubs[1];
                if (disliked_club != 0 && club->division == disliked_club) {
                    *(s8 *)out_same_division = 1;
                    division = club->division;
                    if (division != 0) {
                        s32 value_2 = *(s32 *)(g_00adadfc + division->id * 4);
                        if (value_2 != 0) {
                            comp_stats = (CompStats *)*(s32 *)(value_2 + 8);
                            if (comp_stats != 0) {
                                s32 club_record = (s32)comp_stats->find_club_record(club);
                                if (club_record != 0 && *(u8 *)(club_record + 4) > 8) {
                                    *(s8 *)out_form_b = *(s8 *)(club_record + 116);
                                    *(s8 *)out_form_a = *(s8 *)(club_record + 115);
                                    *(s8 *)out_position = *(s8 *)(club->id * 73 + (s32)this->club_records + 44);
                                    if (*(s32 *)(club_record + 25) == 2) {
                                        *(s8 *)out_streak = 2;
                                    } else if (*(s32 *)(club_record + 45) == 2) {
                                        *(s8 *)out_streak = -2;
                                    }
                                }
                            }
                        }
                    }
                }
                s32 value_3 = (s32)&club->chairman;
                if (*(s8 *)is_win == 0) {
                    {
                        list_disliked_people((Person *)*(s32 *)value_3, (u32)frame.values, (u32)&frame.value);
                        for (s8 i = 0; i < frame.value; i++) {
                            person_4 = (Person *)frame.values[i];
                            s32 value_4 = (s32)&frame.values[i];
                            if (person_4 != 0 && person_4->player != 0 && person_4->club_job == 11) {
                                contract_2 = contract_manager_2->find_contract(person_4);
                                found_contract = contract_2;
                                if (contract_2 != 0) {
                                    club_3 = &clubs[(s32)contract_2->first_name];
                                    if (club_3 != 0 && club_3 == club) {
                                        person_3 = (Person *)*(s32 *)value_4;
                                        if (person_3->player->current_reputation < club->reputation && ((T *)this)->get_player_match_rating_sign((s32)person_3, (s32)other_club) == -1) {
                                            frame.list_c[praise_count++] = *(s32 *)value_4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    {
                        Person *person_5[50];
                        list_favourite_people((Person *)*(s32 *)value_3, (u32)person_5, (u32)&frame.value);
                        for (s8 j = 0; j < frame.value; j++) {
                            person_2 = person_5[j];
                            s32 value_5 = (s32)&person_5[j];
                            if (person_2 != 0 && person_2->player != 0 && person_2->club_job == 11) {
                                contract = contract_manager_2->find_contract(person_2);
                                found_contract = contract;
                                if (contract != 0) {
                                    club_2 = &clubs[(s32)contract->first_name];
                                    if (club_2 != 0 && club_2 == club) {
                                        person = (Person *)*(s32 *)value_5;
                                        if (*(s8 *)&person->year_of_birth < 36 && person->player->current_reputation > club->reputation - 750 && ((T *)this)->get_player_match_rating_sign((s32)person, (s32)other_club) == -1) {
                                            frame.list_c[blame_count++] = *(s32 *)value_5;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (out_ids != 0) {
                    s32 value_6 = blame_count;
                    s32 value_7 = 0;
                    if (value_6 > 0) {
                        s32 value_8 = out_ids;
                        s32 count = value_6;
                        do {
                            s32 value_9 = value_8 + 4;
                            count--;
                            *(s32 *)value_8 = *(s32 *)*(s32 *)((u32)frame.list_c + value_8 - out_ids);
                            value_8 = value_9;
                            value_7 = value_6;
                        } while (count != 0);
                    }
                    s32 count_2 = praise_count;
                    if (count_2 > 0) {
                        s32 value_10 = out_ids + value_7 * 4;
                        s32 list_c = (u32)frame.list_c;
                        do {
                            s32 value_11 = list_c + 4;
                            s32 value_12 = value_10 + 4;
                            count_2--;
                            *(s32 *)value_10 = *(s32 *)*(s32 *)list_c;
                            list_c = value_11;
                            value_10 = value_12;
                        } while (count_2 != 0);
                    }
                }
                if (blame_count != 0) {
                    *(s16 *)(club->id * 73 + (s32)this->club_records + 6) += club->chairman->ambition * 10;
                    return;
                }
                if (praise_count != 0) {
                    *(s16 *)(club->id * 73 + (s32)this->club_records + 6) += -(club->chairman->ambition * 10);
                }
                return;
            }
        }
    }
}
