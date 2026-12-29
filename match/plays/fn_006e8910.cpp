#include "game.h"
#pragma pack(1)

void enforce_team_selection_rules(Club *club, Person *staff, s32 rule, s32 flags, s8 slot_count, s8 extra_count, s8 reserve_count, s32 selected, s32 extras, char *reserves, s32 squad, s32 positions, s32 fixed_slots, s32 fixed_flags, s32 roles, MatchMan *manager)
{
    struct Frame {
        char text[52];
        char text_2[52];
        s16 values[50];
        s16 list_cc[50];
        s32 values_2[50];
        s32 values_3[50];
        s32 value;
        char text_3[396];
    } frame;
    s8 count;
    s8 value_2;
    s32 value_3;
    s32 count_2;
    s8 i;
    s32 unused;
    s32 value_4;
    s32 count_3;
    s8 value_5;
    s8 value_6;
    s32 value_7;
    s32 result;
    s32 result_2;
    Person *person;
    Person **person_2;
    Person *person_3;
    s8 value_8;
    s8 count_4;
    s8 count_5;
    s8 j;
    s32 unused_2;
    s8 k;
    s16 *pointer;
    Person *person_4;
    Person **person_5;
    s32 value_9;
    s8 count_6;
    s32 count_7;
    s32 value_10;
    s32 *count_8;
    s32 count_9;
    s32 value_11;
    s8 value_12;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 count_10;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s32 count_11;
    s32 count_12;
    Person **person_6;
    Person *person_7;
    s32 value_19;
    s8 m;
    s32 unused_3;
    s32 count_13;
    s8 count_14;
    s32 value_20;
    s32 result_3;
    s32 result_4;
    s32 tactic_flags;
    s32 *pointer_2;
    Person *person_8;
    Person **person_9;
    Person *person_10;
    s8 value_21;
    s8 count_15;
    s8 count_16;
    s32 count_17;
    Person *person_11;
    Person **person_12;
    s32 value_22;
    s8 n;
    s8 value_23;
    s8 *pointer_3;
    s32 value_24;
    s32 *pointer_4;
    s32 value_25;
    s16 value_26;
    s16 *pointer_5;
    s16 list_cc;
    Person *person_13;
    s32 value_27;
    s8 index;
    Person *person_14;
    s32 value_28;
    value_13 = 0;
    tactic_flags = 0;
    if (*(s8 *)rule != 0 && *(s8 *)(rule + 4) > *(s8 *)(rule + 5)) {
        if (manager != 0) {
            tactic_flags = manager->field_2b->tactic_flags;
        }
        for (index = 0; index < reserve_count; index++) {
            if (reserves == 0) {
                break;
            }
            value_28 = *(s8 *)rule;
            person_14 = (Person *)((s32 *)reserves)[index];
            switch (value_28) {
            case 3:
                if (person_14 == 0 || *(s8 *)&person_14->year_of_birth <= *(s8 *)(rule + 1)) {
                    goto L21_l;
                }
                break;
            case 2:
                if (person_14 == 0 || is_foreign_player(person_14, club->nation, 1) == 0) {
                    goto L21_l;
                }
                break;
            case 1:
                if (person_14 == 0 || is_foreign_player(person_14, club->nation, 1) == 0 || is_eu_person(person_14, club->nation) != 0) {
                    goto L21_l;
                }
                break;
            default:
                goto L21_l;
            }
            if (index < reserve_count - 1) {
                ((s32 *)reserves)[index] = ((s32 *)reserves)[reserve_count - 1];
                ((s32 *)reserves)[reserve_count - 1] = 0;
                reserve_count--;
                index--;
            } else {
                ((s32 *)reserves)[index] = 0;
                reserve_count--;
            }
        L21_l:;
            ;
        }
        value_16 = *(s8 *)(rule + 2);
        value_2 = *(s8 *)(rule + 5);
        if (value_16 <= value_2) {
            count = *(s8 *)(rule + 4) - value_2;
        } else {
            count_10 = value_16 - value_2;
            count = *(s8 *)(rule + 3);
            if (count_10 != 0) {
                count_14 = 0;
                count_14 = 0;
                pointer_5 = (s16 *)fixed_slots;
                pointer_4 = (s32 *)fixed_flags;
                pointer_3 = (s8 *)roles;
                for (n = 0; n < slot_count; n = n + 1, pointer_5 = pointer_5 + 1, pointer_4 = pointer_4 + 2, pointer_3 = pointer_3 + 1) {
                    value_27 = *(s8 *)rule;
                    person_13 = (Person *)*(s32 *)selected;
                    switch (value_27) {
                    case 3:
                        if (person_13 == 0 || *(s8 *)&person_13->year_of_birth <= *(s8 *)(rule + 1)) {
                            goto L49_l;
                        }
                        break;
                    case 2:
                        if (person_13 == 0 || is_foreign_player(person_13, club->nation, 1) == 0) {
                            goto L49_l;
                        }
                        break;
                    case 1:
                        if (person_13 == 0 || is_foreign_player(person_13, club->nation, 1) == 0 || is_eu_person(person_13, club->nation) != 0) {
                            goto L49_l;
                        }
                        break;
                    default:
                        goto L49_l;
                    }
                    list_cc = *(s16 *)(positions + (s32)pointer_5 - fixed_slots);
                    *(s8 *)((u32)frame.text + count_14) = n;
                    frame.list_cc[count_14] = list_cc;
                    if (fixed_slots != 0) {
                        value_26 = *pointer_5;
                    } else {
                        value_26 = 0;
                    }
                    frame.values[count_14] = value_26;
                    if (fixed_flags != 0) {
                        value_25 = *pointer_4;
                        value_24 = pointer_4[1];
                    } else {
                        value_25 = 0;
                        value_24 = 0;
                    }
                    *(s32 *)((u32)&frame.value + count_14 * 8) = value_25;
                    *(s32 *)((u32)frame.text_3 + count_14 * 8) = value_24;
                    if (roles != 0) {
                        value_23 = *pointer_3;
                    } else {
                        value_23 = 0;
                    }
                    *(s8 *)((u32)frame.text_2 + count_14) = value_23;
                    count_14++;
                L49_l:;
                    ;
                    selected += 4;
                }
                count_15 = 0;
                count_15 = 0;
                if (extra_count > 0) {
                    count_17 = extra_count;
                    person_12 = (Person **)extras;
                    do {
                        person_11 = *person_12;
                        if (person_11 != 0) {
                            value_22 = *(s8 *)rule;
                            switch (value_22) {
                            case 3:
                                if (*(s8 *)&person_11->year_of_birth > *(s8 *)(rule + 1)) {
                                    goto L63_l;
                                }
                                break;
                            case 2:
                                if (is_foreign_player(person_11, club->nation, 1) != 0) {
                                    goto L63_l;
                                }
                                break;
                            case 1:
                                if (is_foreign_player(person_11, club->nation, 1) != 0 && is_eu_person(person_11, club->nation) == 0) {
                                    goto L63_l;
                                }
                                break;
                            }
                            frame.values_3[count_15++] = (s32)person_11;
                        }
                    L63_l:;
                        ;
                        person_12++;
                        count_17--;
                    } while (count_17 != 0);
                }
                count_16 = 0;
                if (reserve_count > 0) {
                    do {
                        if (reserves == 0) {
                            break;
                        }
                        frame.values_3[count_15++] = ((s32 *)reserves)[count_16++];
                    } while (count_16 < reserve_count);
                }
                if (count_15 != 0) {
                    {
                        assign_players_to_positions((u32)frame.values_3, count_15, (u32)frame.list_cc, count_14, 0, (u32)frame.values_2, flags, club, manager, staff, 0, (char *)&frame.value, frame.text_2, tactic_flags, (char *)frame.values);
                        value_20 = 0;
                        while (1) {
                            value_14 = value_13;
                            value_15 = value_13;
                            value_12 = value_13;
                            if (count_14 != 0) {
                                value_18 = -1;
                                value_12 = value_15;
                                if (count_14 > 0) {
                                    count_13 = count_14;
                                    count_11 = 0;
                                    pointer_2 = &frame.value;
                                    person_9 = (Person **)frame.values_2;
                                    do {
                                        value_21 = *(s8 *)((u32)frame.text + count_11);
                                        if (value_21 != -1) {
                                            person_10 = (Person *)((s32 *)squad)[value_21];
                                            if (person_10 != 0) {
                                                result_4 = rate_player_for_position(person_10, person_10->player, 0, frame.list_cc[count_11], flags, club, manager, staff, -1, *pointer_2, pointer_2[1], *(s8 *)((u32)frame.text_2 + count_11), tactic_flags, frame.values[count_11], 0);
                                                person_8 = *person_9;
                                                if (person_8 == 0) {
                                                    result_3 = -0xf4240;
                                                } else {
                                                    result_3 = rate_player_for_position(person_8, person_8->player, 0, frame.list_cc[count_11], flags, club, manager, staff, -1, *pointer_2, pointer_2[1], *(s8 *)((u32)frame.text_2 + count_11), tactic_flags, frame.values[count_11], 0);
                                                }
                                                if (value_18 == -1 || result_4 - result_3 < value_20) {
                                                    value_20 = result_4 - result_3;
                                                    value_18 = count_11;
                                                }
                                            }
                                        }
                                        count_11++;
                                        person_9++;
                                        pointer_2 += 2;
                                        count_13--;
                                    } while (count_13 != 0);
                                    value_12 = value_14;
                                    if (value_18 > -1) {
                                        value_17 = (u32)frame.text + value_18;
                                        value_19 = (s32)&frame.values_2[value_18];
                                        ((s32 *)squad)[*(s8 *)value_17] = frame.values_2[value_18];
                                        for (m = 0; m < reserve_count; m++) {
                                            if (((s32 *)reserves)[m] == *(s32 *)value_19) {
                                                if (m < reserve_count - 1) {
                                                    ((s32 *)reserves)[m] = ((s32 *)reserves)[reserve_count - 1];
                                                    ((s32 *)reserves)[reserve_count - 1] = 0;
                                                } else {
                                                    ((s32 *)reserves)[m] = 0;
                                                }
                                                reserve_count--;
                                                break;
                                            }
                                        }
                                        if (extra_count > 0) {
                                            person_7 = (Person *)*(s32 *)value_19;
                                            count_12 = extra_count;
                                            person_6 = (Person **)extras;
                                            do {
                                                if (person_7 != 0 && *person_6 == person_7) {
                                                    value_13 = 1;
                                                    *person_6 = 0;
                                                }
                                                person_6++;
                                                count_12--;
                                            } while (count_12 != 0);
                                        }
                                        value_12 = value_13;
                                        *(s8 *)value_17 = -1;
                                        count_10--;
                                        if (count_10 == 0) {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        if (value_12 != 0) {
                            count_6 = 0;
                            count_6 = 0;
                            if (extra_count > 0) {
                                count_9 = extra_count;
                                do {
                                    value_11 = *(s32 *)extras;
                                    if (value_11 != 0) {
                                        frame.values_2[count_6++] = value_11;
                                    }
                                    extras += 4;
                                    count_9--;
                                } while (count_9 != 0);
                            }
                            if (reserve_count > 0) {
                                count_7 = reserve_count;
                                count_8 = (s32 *)reserves;
                                do {
                                    value_10 = *count_8;
                                    if (value_10 != 0) {
                                        frame.values_2[count_6++] = value_10;
                                    }
                                    count_8++;
                                    count_7--;
                                } while (count_7 != 0);
                            }
                            if (count_6 != 0) {
                                assign_players_to_positions((u32)frame.values_2, count_6, positions + slot_count * 2, extra_count, 0, squad + slot_count * 4, flags, club, manager, staff, 0, 0, 0, 0, (char *)(fixed_slots + slot_count * 2));
                            }
                        }
                    }
                }
            }
        }
        if (count != 0) {
            value_5 = 0;
            value_5 = 0;
            pointer = (s16 *)(fixed_slots + slot_count * 2);
            person_5 = (Person **)(squad + slot_count * 4);
            for (k = 0; k < extra_count; k = k + 1, person_5 = person_5 + 1, pointer = pointer + 1) {
                person_4 = *person_5;
                value_9 = *(s8 *)rule;
                switch (value_9) {
                case 3:
                    if (person_4 == 0 || *(s8 *)&person_4->year_of_birth <= *(s8 *)(rule + 1)) {
                        goto L132_l;
                    }
                    break;
                case 2:
                    if (person_4 == 0 || is_foreign_player(person_4, club->nation, 1) == 0) {
                        goto L132_l;
                    }
                    break;
                case 1:
                    if (person_4 == 0 || is_foreign_player(person_4, club->nation, 1) == 0 || is_eu_person(person_4, club->nation) != 0) {
                        goto L132_l;
                    }
                    break;
                default:
                    goto L132_l;
                }
                value_6 = value_5 + 1;
                frame.list_cc[value_5] = *(s16 *)((s32)pointer + positions - fixed_slots);
                frame.values[value_5] = *pointer;
                *(s8 *)((u32)frame.text + value_5) = k;
                value_5 = value_6;
            L132_l:;
                ;
            }
            count_5 = 0;
            count_4 = 0;
            if (reserve_count > 0) {
                do {
                    if (reserves == 0) {
                        break;
                    }
                    for (j = 0; j < extra_count; j++) {
                        if (((s32 *)reserves)[count_5] == *(s32 *)(squad + j * 4 + slot_count * 4)) {
                            goto L143_l;
                        }
                    }
                    frame.values_3[count_4++] = ((s32 *)reserves)[count_5];
                L143_l:;
                    ;
                    count_5++;
                } while (count_5 < reserve_count);
                if (count_4 != 0) {
                    {
                        char text_4[200];
                        assign_players_to_positions((u32)frame.values_3, count_4, (u32)frame.list_cc, value_5, 0, (u32)text_4, flags, club, manager, staff, 0, 0, 0, 0, (char *)frame.values);
                        value_7 = 0;
                        while (1) {
                            if (value_5 != 0) {
                                value_3 = -1;
                                if (value_5 > 0) {
                                    count_2 = 0;
                                    count_3 = value_5;
                                    person_2 = (Person **)text_4;
                                    do {
                                        value_8 = *(s8 *)((u32)frame.text + count_2);
                                        if (value_8 != -1) {
                                            person_3 = (Person *)*(s32 *)(squad + value_8 * 4 + slot_count * 4);
                                            if (person_3 != 0) {
                                                result_2 = rate_player_for_position(person_3, person_3->player, 0, frame.list_cc[count_2], flags, club, manager, staff, -1, 0, 0, 0, 0, frame.values[count_2], 0);
                                                person = *person_2;
                                                if (person == 0) {
                                                    result = -0xf4240;
                                                } else {
                                                    result = rate_player_for_position(person, person->player, 0, frame.list_cc[count_2], flags, club, manager, staff, -1, 0, 0, 0, 0, frame.values[count_2], 0);
                                                }
                                                if (value_3 == -1 || result_2 - result < value_7) {
                                                    value_7 = result_2 - result;
                                                    value_3 = count_2;
                                                }
                                            }
                                        }
                                        count_2++;
                                        person_2++;
                                        count_3--;
                                    } while (count_3 != 0);
                                    if (value_3 > -1) {
                                        value_4 = (u32)text_4 + value_3 * 4;
                                        *(s32 *)(squad + *(s8 *)((u32)frame.text + value_3) * 4 + slot_count * 4) = *(s32 *)value_4;
                                        for (i = 0; i < reserve_count; i++) {
                                            if (((s32 *)reserves)[i] == *(s32 *)value_4) {
                                                if (i < reserve_count - 1) {
                                                    ((s32 *)reserves)[i] = ((s32 *)reserves)[reserve_count - 1];
                                                    ((s32 *)reserves)[reserve_count - 1] = 0;
                                                } else {
                                                    ((s32 *)reserves)[i] = 0;
                                                }
                                                reserve_count--;
                                                break;
                                            }
                                        }
                                        *(s8 *)((u32)frame.text + value_3) = -1;
                                        count--;
                                        if (count == 0) {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}
