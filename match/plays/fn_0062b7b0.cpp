#include "game.h"
struct T {
    s32 fn_00456770(s32, s32);
    s16 weekday();  // fn_0054a3f0
    s8 pick_injury_type(s32, s32, s32);  // fn_0062d140
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae23bc[];

void Injury::update_injuries_daily()
{
    s32 value;
    s32 value_2;
    s32 attempt;
    s32 value_3;
    s32 index;
    s8 injury_type;
    Person *person;
    Person *person_2;
    s8 agility;
    s8 agility_2;
    Player *player;
    Player *player_2;
    Player *player_3;
    s8 type;
    s32 value_4;
    s8 value_5;
    s8 acceleration;
    Player *player_4;
    Player *player_5;
    s8 value_6;
    s8 value_7;
    u32 value_8;
    Person *person_3;
    s32 result;
    s8 *pointer;
    char *text;
    s8 *pointer_2;
    TransferRules *transfer_rules;
    s32 result_2;
    s8 club_job;
    s32 i;
    Person *person_4;
    s32 j;
    s16 *pointer_3;
    char *injury_records;
    s32 match_knocks;
    match_knocks = (s32)this->match_knocks;
    if (match_knocks != 0) {
        ((CompScreens *)match_knocks)->delete_all_items();
        delete_object(match_knocks);
        this->match_knocks = 0;
    }
    injury_records = this->injury_records;
    pointer_3 = (s16 *)injury_records;
    for (j = 0; j < this->injury_record_count; j = j + 1, pointer_3 = pointer_3 + 24) {
        pointer_3[22]--;
        pointer_3[23]--;
    }
    if (((T *)&game_date)->fn_00456770(*(s32 *)&g_00dd6ec8, (s32)g_00dd6ecc) != 0 && game_date.day == 180) {
        person_4 = (Person *)*(s32 *)g_00ae23bc;
        for (i = 0; i < person_count; i = i + 1, person_4 = person_4 + 1) {
            update_player_fitness(person_4);
        }
    }
    if (((T *)&game_date)->weekday() != 6 && ((T *)&game_date)->weekday() != 5) {
        value_2 = person_count / 150;
        if ((s16)value_2 < 10) {
            value_2 = 10;
        }
        value = (s16)value_2;
        for (attempt = 0; attempt < (s16)value_2; attempt++) {
            index = random_below(person_count);
            person_2 = (Person *)*(s32 *)g_00ae23bc;
            value_3 = index * 110;
            person = (Person *)(value_3 + (s32)person_2);
            if (*(s32 *)(value_3 + (s32)person_2 + 97) == 0) {
                attempt--;
            } else {
                club_job = person->club_job;
                if ((club_job == 11 || club_job == 15 || club_job == 13) && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) == 0) {
                    if (person->player->goalkeeper == 20) {
                        result_2 = random_below(5);
                        if (result_2 > random_below(2)) {
                            continue;
                        }
                    }
                    value_4 = index * 31;
                    transfer_rules = (TransferRules *)((s32)this->field_0 + value_4);
                    if (transfer_rules->field_e == -1) {
                        if (transfer_rules->field_12 > -1) {
                            pointer_2 = (s8 *)((s32)this->field_0 + value_4);
                            if (random_below(100) <= person->player->injury_proneness * 10 + pointer_2[30] * 2 + pointer_2[19] * 2 - 30) {
                            } else {
                                continue;
                            }
                        } else if (random_below(160) > person->player->injury_proneness * 10 + *(s8 *)((s32)this->field_0 + value_4 + 30) * 2 - 30) {
                            continue;
                        }
                        if (random_below(3) == 0) {
                            text = this->field_0;
                            pointer = (s8 *)((s32)text + value_4);
                            if (*(s8 *)((s32)text + value_4 + 30) >= 20) {
                                if (pointer[18] > -1) {
                                    result = random_below(pointer[19] + 2);
                                    if (result > random_below(3)) {
                                        type = *(s8 *)((u32)injury_categories + *(s8 *)((s32)this->field_0 + value_4 + 18) * 13);
                                        goto L35_l;
                                    }
                                }
                                do {
                                    type = random_below(12);
                                } while (type == 0 && random_below(100) != 0 || random_below(*(s8 *)((u32)g_009e7f06 + type * 3) - *(s8 *)((u32)g_009e7f05 + type * 3) + 2) == 0);
                            L35_l:;
                                ;
                                if (person->player->goalkeeper < 15 && type == 7) {
                                    attempt--;
                                } else if (is_protected_from_injury(person) == 0) {
                                    person_3 = (Person *)*(s32 *)g_00ae23bc;
                                    if (attempt < (s16)(value / 14)) {
                                        injury_type = ((T *)this)->pick_injury_type(type, -1, value_3 + (s32)person_3);
                                    } else {
                                        injury_type = ((T *)this)->pick_injury_type(type, 0, value_3 + (s32)person_3);
                                    }
                                    value_8 = injury_type - 12;
                                    switch ((s32)value_8) {
                                    case 16:
                                        value_7 = *(s8 *)((s32)this->field_0 + value_4 + 18);
                                        if (value_7 <= -1 || *(s8 *)((u32)injury_categories + value_7 * 13) != type || person->player->acceleration != 20) {
                                            goto L79_l;
                                        }
                                        break;
                                    case 0:
                                    case 11:
                                    case 14:
                                    case 15:
                                    case 19:
                                        acceleration = person->player->acceleration;
                                        if (acceleration == 20) {
                                            value_6 = *(s8 *)((s32)this->field_0 + value_4 + 18);
                                            if (value_6 > -1 && *(s8 *)((u32)injury_categories + value_6 * 13) == type) {
                                                player_5 = person->player;
                                                player_5->acceleration += -1 - random_below(3);
                                            } else if (random_below(3) != 0) {
                                                player_4 = person->player;
                                                player_4->acceleration += -1 - random_below(2);
                                            }
                                        } else if (acceleration > 15 && random_below(3) == 0) {
                                            person->player->acceleration--;
                                        }
                                        player_2 = person->player;
                                        if (player_2->pace == 20) {
                                            value_5 = *(s8 *)((s32)this->field_0 + value_4 + 18);
                                            if (value_5 > -1 && *(s8 *)((u32)injury_categories + value_5 * 13) == type) {
                                                player_3 = person->player;
                                                player_3->pace += -1 - random_below(3);
                                                goto L79_l;
                                            }
                                            if (random_below(3) != 0) {
                                                person->player->pace--;
                                            }
                                            goto L79_l;
                                        }
                                        if (player_2->acceleration <= 17) {
                                            goto L79_l;
                                        }
                                        break;
                                    case 33:
                                        player = person->player;
                                        agility_2 = player->agility;
                                        if (agility_2 == 20) {
                                            player->agility = 19;
                                            goto L79_l;
                                        }
                                        if (agility_2 > 15 && random_below(3) == 0) {
                                            goto L78_l;
                                        }
                                        goto L79_l;
                                    case 47:
                                    case 48:
                                        agility = person->player->agility;
                                        if (agility == 20) {
                                            if (random_below(3) != 0) {
                                                goto L78_l;
                                            }
                                            goto L79_l;
                                        }
                                        if (agility > 15 && random_below(3) == 0) {
                                            goto L78_l;
                                        }
                                        goto L79_l;
                                    default:
                                        goto L79_l;
                                    case 8:
                                        goto L80_l;
                                    }
                                    if (random_below(3) == 0) {
                                        person->player->acceleration--;
                                    }
                                    goto L79_l;
                                L78_l:;
                                    ;
                                    person->player->agility--;
                                L79_l:;
                                    ;
                                    ((T *)this)->fn_0062d250(injury_type, 0, value_3 + *(s32 *)g_00ae23bc, 0, 1, -1, 0, 0);
                                }
                            L80_l:;
                                ;
                            }
                        }
                    }
                }
            }
        }
    }
    process_injury_returns();
    apply_injury_outbreaks();
}
