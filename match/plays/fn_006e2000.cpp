#include "game.h"
struct T {

};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00b63c98;
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 fn_006e2f20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_009452ca(s32) throw();
}

s32 assign_players_to_positions(s32 persons, s8 person_count_2, s32 positions, s8 slot_count, s8 extra_count, s32 selected, s32 flags, s32 club, s32 manager, s32 staff, s32 value, s32 fixed_slots, s32 fixed_flags, s32 style, s32 roles)
{
    s32 values[50];
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    char *result;
    char *result_2;
    s32 count;
    s8 value_8;
    s32 value_9;
    s8 i;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s8 count_2;
    Person *person;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    Club *saved_lineup;
    MatchPl *match_pl;
    Person *person_2;
    MatchPl *match_pl_2;
    Person *person_3;
    Player *player;
    s8 count_3;
    Player *player_2;
    s8 count_4;
    s8 count_5;
    s32 count_6;
    char *count_7;
    s8 count_8;
    s32 count_9;
    char *text;
    char *count_10;
    Person *person_4;
    Person *person_5;
    Person *person_6;
    MatchPl **match_pl_3;
    s32 value_16;
    s32 value_17;
    s8 count_11;
    s8 value_18;
    s32 value_19;
    s32 value_20;
    u8 value_21;
    s8 count_12;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    char *count_13;
    Player *player_3;
    Person *person_7;
    MatchPl **match_pl_4;
    s32 count_14;
    s32 count_15;
    Person *person_8;
    Person *person_9;
    s32 value_26;
    MatchPl **match_pl_5;
    Person **person_10;
    s8 value_27;
    s32 value_28;
    s8 value_29;
    s8 count_16;
    s32 value_30;
    s32 value_31;
    s16 *count_17;
    char *count_18;
    s32 *pointer;
    Player *player_4;
    s32 count_19;
    s32 *count_20;
    s32 count_21;
    char *count_22;
    s32 *count_23;
    s32 value_32;
    s32 count_24;
    char *count_25;
    s32 *count_26;
    s32 value_33;
    s32 count_27;
    char *count_28;
    Person *person_11;
    s32 value_34;
    MatchPl **match_pl_6;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s8 count_29;
    s32 count_30;
    char *count_31;
    Person **person_12;
    s32 value_38;
    s16 *count_32;
    s32 value_39;
    char *count_33;
    s32 *pointer_2;
    Person *person_13;
    Person **person_14;
    s32 value_40;
    Player *player_5;
    s32 count_34;
    s8 count_35;
    Person *person_15;
    s32 person_count_3;
    s32 value_41;
    s32 count_36;
    MatchPl *match_pl_7;
    MatchPl **match_pl_8;
    s8 count_37;
    Person *person_16;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    value_22 = 0x2710;
    count_8 = 0;
    value_7 = 0;
    value_5 = 0;
    value_3 = 0;
    if (fixed_slots == 0) {
        value_50 = slot_count + extra_count;
        if (value_50 != 0) {
            fixed_slots = allocate_zeroed(value_50, 8);
        } else {
            fixed_slots = 0;
        }
        value_5 = 1;
    }
    if (fixed_flags == 0) {
        value_49 = extra_count + slot_count;
        if (value_49 != 0) {
            fixed_flags = allocate_zeroed(value_49, 1);
        } else {
            fixed_flags = 0;
        }
        value_7 = 1;
    }
    if (roles == 0) {
        value_48 = slot_count + extra_count;
        if (value_48 != 0) {
            roles = allocate_zeroed(value_48, 2);
        } else {
            roles = 0;
        }
        value_3 = 1;
    }
    if (person_count_2 < 1) {
        value_46 = slot_count;
        value_47 = extra_count + value_46;
        if (value_47 != 0) {
            value_46 = 0;
            memset((s32 *)selected, 0, value_47 * 4);
        }
        value_45 = (u8)value_7;
        if ((s8)value_7 != 0 && fixed_flags != 0) {
            value_45 = here::fn_009452ca(fixed_flags);
        }
        value_44 = (u8)value_5;
        if ((s8)value_5 != 0 && fixed_slots != 0) {
            value_44 = here::fn_009452ca(fixed_slots);
        }
        value_43 = (u8)value_3;
        if ((s8)value_3 != 0) {
            value_43 = roles;
            if (roles != 0) {
                value_43 = here::fn_009452ca(roles);
            }
        }
        return 0;
    }
    count_6 = person_count_2;
    result = (char *)allocate_zeroed(count_6, 4);
    if (manager != 0 && person_count_2 > 0) {
        value_42 = persons - (s32)result;
        match_pl_8 = (MatchPl **)result;
        count_36 = count_6;
        do {
            match_pl_7 = (MatchPl *)*(s32 *)(manager + 35);
            person_16 = (Person *)*(s32 *)(value_42 + (s32)match_pl_8);
            count_37 = 0;
            while (count_37 < 20) {
                if (match_pl_7->person == person_16) {
                    goto L35_l;
                }
                count_37++;
                match_pl_7 = (MatchPl *)&match_pl_7->field_1ae[4];
            }
            match_pl_7 = 0;
        L35_l:;
            ;
            *match_pl_8 = match_pl_7;
            match_pl_8++;
            count_36--;
        } while (count_36 != 0);
    }
    saved_lineup = 0;
    if ((flags & 0x400000) != 0) {
        saved_lineup = 0;
        if (club != 0) {
            person_15 = (Person *)*(s32 *)(club + 207);
            saved_lineup = 0;
            if (person_15 != 0) {
                person_count_3 = person_count;
                value_41 = *(s32 *)person_15;
                saved_lineup = 0;
                if (value_41 >= person_count_3 - 16) {
                    saved_lineup = 0;
                    if (value_41 < person_count_3) {
                        saved_lineup = 0;
                        if (person_15->classification != 0) {
                            saved_lineup = ((HumanManager *)(T *)g_00b63c98)->get_saved_lineup(person_15);
                        }
                    }
                }
            }
        }
    }
    result_2 = (char *)allocate_zeroed(count_6, 1);
    value_11 = slot_count;
    value_10 = extra_count + value_11;
    if (value_10 != 0) {
        memset((s32 *)selected, 0, value_10 * 4);
    }
    if (slot_count == 0 && extra_count == 0) {
        here::fn_009452ca((s32)result_2);
        if ((s8)value_7 != 0 && fixed_flags != 0) {
            here::fn_009452ca(fixed_flags);
        }
        if ((s8)value_5 != 0 && fixed_slots != 0) {
            here::fn_009452ca(fixed_slots);
        }
        if ((s8)value_3 != 0 && roles != 0) {
            here::fn_009452ca(roles);
        }
        here::fn_009452ca((s32)result);
        return 0;
    }
    count_34 = 0;
    count_35 = 0;
    value_40 = 0;
    if (person_count_2 < slot_count) {
        while (1) {
            if (count_35 < person_count_2 && count_34 < 0x2710) {
                count_34++;
                if (person_count_2 > 0) {
                    value_34 = persons - (s32)result;
                    match_pl_6 = (MatchPl **)result;
                    count_28 = result_2;
                    count_27 = count_6;
                    do {
                        if (*count_28 == 0) {
                            value_37 = 255;
                            person_11 = (Person *)*(s32 *)((s32)match_pl_6 + value_34);
                            if (person_11 != 0) {
                                player_5 = person_11->player;
                                if (player_5 != 0) {
                                    count_29 = 0;
                                    if (slot_count > 0) {
                                        value_39 = roles - positions;
                                        count_32 = (s16 *)positions;
                                        count_33 = (char *)fixed_flags;
                                        person_14 = (Person **)selected;
                                        pointer_2 = (s32 *)fixed_slots;
                                        do {
                                            value_38 = here::fn_006e2f20((s32)person_11, (s32)player_5, (s32)*match_pl_6, *count_32, flags, club, manager, staff, -1, *pointer_2, pointer_2[1], *count_33, style, *(s16 *)(value_39 + (s32)count_32), (s32)saved_lineup);
                                            if ((s8)value_37 == -1 || value_38 > value_40) {
                                                person_13 = *person_14;
                                                if (person_13 == 0 || here::fn_006e2f20((s32)person_13, (s32)person_13->player, (s32)*match_pl_6, *count_32, flags, club, manager, staff, -1, *pointer_2, pointer_2[1], *count_33, style, *(s16 *)(value_39 + (s32)count_32), (s32)saved_lineup) < value_38) {
                                                    value_37 = (u8)count_29;
                                                    value_40 = value_38;
                                                }
                                            }
                                            count_29++;
                                            count_33++;
                                            pointer_2 += 2;
                                            count_32++;
                                            person_14++;
                                        } while (count_29 < slot_count);
                                        if ((s8)value_37 > -1) {
                                            value_36 = (s8)value_37;
                                            value_35 = selected + value_36 * 4;
                                            if (((s32 *)selected)[value_36] != 0) {
                                                count_31 = result_2;
                                                person_12 = (Person **)persons;
                                                count_30 = count_6;
                                                do {
                                                    if ((s32)*person_12 == *(s32 *)value_35) {
                                                        *count_31 = 0;
                                                        count_35--;
                                                    }
                                                    person_12++;
                                                    count_31++;
                                                    count_30--;
                                                } while (count_30 != 0);
                                            }
                                            *(s32 *)value_35 = (s32)person_11;
                                            count_35++;
                                            *count_28 = 1;
                                        }
                                    }
                                }
                            }
                        }
                        match_pl_6++;
                        count_28++;
                        count_27--;
                    } while (count_27 != 0);
                }
            } else {
                break;
            }
        }
        if (slot_count > 0) {
            count_20 = (s32 *)selected;
            value_33 = positions;
            count_19 = value_11;
            do {
                value_32 = *count_20;
                if (value_32 != 0) {
                    if (((Bits0_1 *)value_33)->field != 0) {
                        if (*(s8 *)(*(s32 *)(value_32 + 97) + 15) < 10) {
                            if (person_count_2 > 0) {
                                count_25 = result_2;
                                count_26 = (s32 *)persons;
                                count_24 = count_6;
                                do {
                                    if (*count_26 == *count_20) {
                                        *count_25 = 0;
                                    }
                                    count_26++;
                                    count_25++;
                                    count_24--;
                                } while (count_24 != 0);
                            }
                        } else {
                            goto L101_l;
                        }
                    } else if (*(s8 *)(*(s32 *)(value_32 + 97) + 15) == 20) {
                        if (person_count_2 > 0) {
                            count_22 = result_2;
                            count_23 = (s32 *)persons;
                            count_21 = count_6;
                            do {
                                if (*count_23 == *count_20) {
                                    *count_22 = 0;
                                }
                                count_23++;
                                count_22++;
                                count_21--;
                            } while (count_21 != 0);
                        }
                    } else {
                        goto L101_l;
                    }
                    *count_20 = 0;
                }
            L101_l:;
                ;
                value_33 += 2;
                count_20++;
                count_19--;
            } while (count_19 != 0);
        }
    } else {
        if (slot_count > 0) {
            value_30 = 0;
            person_10 = (Person **)selected;
            count_18 = (char *)fixed_flags;
            pointer = (s32 *)fixed_slots;
            count_15 = value_11;
            count_17 = (s16 *)positions;
            do {
                person_8 = 0;
                count_16 = 0;
                person_8 = 0;
                if (person_count_2 > 0) {
                    value_26 = persons - (s32)result;
                    match_pl_5 = (MatchPl **)result;
                    do {
                        person_9 = (Person *)*(s32 *)((s32)match_pl_5 + value_26);
                        if (person_9 != 0) {
                            player_4 = person_9->player;
                            if (player_4 != 0) {
                                value_31 = here::fn_006e2f20((s32)person_9, (s32)player_4, (s32)*match_pl_5, *count_17, flags, club, manager, staff, -1, *pointer, pointer[1], *count_18, style, *(s16 *)(roles + (s32)count_17 - positions), (s32)saved_lineup);
                                if (person_8 == 0 || value_31 > value_30) {
                                    person_8 = person_9;
                                    value_30 = value_31;
                                    value_29 = count_16;
                                }
                            }
                        }
                        count_16++;
                        match_pl_5++;
                    } while (count_16 < person_count_2);
                    if (person_8 != 0) {
                        value_28 = value_29 + (s32)result_2;
                        value_27 = *(s8 *)value_28 += 1;
                        if (value_27 > 1) {
                            count_8++;
                        }
                    }
                }
                pointer += 2;
                *person_10 = person_8;
                person_10++;
                count_18++;
                count_17++;
                count_15--;
            } while (count_15 != 0);
        }
        count_14 = 0;
        if (count_8 > 0) {
            do {
                if (count_14 >= 0x2710) {
                    break;
                }
                count_14++;
                value_17 = 255;
                value_20 = 255;
                if (person_count_2 > 0) {
                    value_16 = persons - (s32)result;
                    count_10 = result_2;
                    match_pl_4 = (MatchPl **)result;
                    count_9 = count_6;
                    do {
                        person_4 = 0;
                        count_11 = 0;
                        person_7 = (Person *)*(s32 *)(value_16 + (s32)match_pl_4);
                        if (slot_count > 0) {
                            text = count_10;
                            while (1) {
                                if (person_7 != 0 && *text > 1) {
                                    if ((s32)person_7 == ((s32 *)selected)[count_11]) {
                                        value_25 = here::fn_006e2f20((s32)person_7, (s32)person_7->player, (s32)*match_pl_4, ((s16 *)positions)[count_11], flags, club, manager, staff, -1, *(s32 *)(fixed_slots + count_11 * 8), *(s32 *)(fixed_slots + count_11 * 8 + 4), *(s8 *)(count_11 + fixed_flags), style, ((s16 *)roles)[count_11], (s32)saved_lineup);
                                        person_5 = 0;
                                        value_23 = 0;
                                        count_12 = 0;
                                        match_pl_3 = (MatchPl **)result;
                                        count_13 = result_2;
                                        do {
                                            person_6 = (Person *)*(s32 *)(value_16 + (s32)match_pl_3);
                                            if (person_6 != 0) {
                                                player_3 = person_6->player;
                                                if (player_3 != 0 && person_6 != person_7) {
                                                    value_24 = here::fn_006e2f20((s32)person_6, (s32)player_3, (s32)*match_pl_3, ((s16 *)positions)[count_11], flags, club, manager, staff, -1, *(s32 *)(fixed_slots + count_11 * 8), *(s32 *)(fixed_slots + count_11 * 8 + 4), *(s8 *)(count_11 + fixed_flags), style, ((s16 *)roles)[count_11], (s32)saved_lineup);
                                                    if ((person_5 == 0 || value_24 > value_23) && (value_24 < value_25 || *count_13 == 0)) {
                                                        value_23 = value_24;
                                                        person_5 = person_6;
                                                        value_21 = count_12;
                                                    }
                                                }
                                            }
                                            count_12++;
                                            match_pl_3++;
                                            count_13++;
                                        } while (count_12 < person_count_2);
                                        if (person_4 == 0 || value_25 - value_23 < value_22) {
                                            value_17 = (u8)count_11;
                                            value_22 = (s16)(value_25 - value_23);
                                            value_20 = value_21;
                                            person_4 = person_5;
                                        }
                                    }
                                    count_11++;
                                    if (count_11 >= slot_count) {
                                        break;
                                    }
                                    text = count_10;
                                } else {
                                    goto L143_l;
                                }
                            }
                            text = count_10;
                        L143_l:;
                            ;
                            count_10 = text;
                            if (person_4 != 0) {
                                value_19 = (s8)value_20 + (s32)result_2;
                                value_18 = *(s8 *)value_19 += 1;
                                if (value_18 > 1) {
                                    count_8++;
                                }
                                ((s32 *)selected)[(s8)value_17] = (s32)person_4;
                                count_8--;
                                *text -= 1;
                                count_10 = text;
                            }
                        }
                        match_pl_4++;
                        count_10++;
                        count_9--;
                    } while (count_9 != 0);
                }
            } while (count_8 > 0);
        }
    }
    if (extra_count != 0) {
        count_5 = 0;
        memset(values, 0, 200);
        count_5 = 0;
        if (person_count_2 > 0) {
            count_7 = result_2;
            do {
                if (*count_7 == 0) {
                    values[count_5++] = *(s32 *)persons;
                }
                count_7++;
                persons += 4;
                count_6--;
            } while (count_6 != 0);
        }
        assign_players_to_positions((u32)values, count_5, positions + value_11 * 2, extra_count, 0, selected + value_11 * 4, flags | 512, club, manager, staff, 0, fixed_slots, fixed_flags, style, roles + value_11 * 2);
    }
    count = 0;
    do {
        value_9 = 0;
        value_8 = 0;
        for (i = 0; i < slot_count; i++) {
            value_8 = value_9;
            if ((s8)value_9 != 0) {
                break;
            }
            person_3 = (Person *)((s32 *)selected)[i];
            if (person_3 != 0) {
                player_2 = person_3->player;
                if (player_2 != 0) {
                    if (manager != 0) {
                        match_pl_2 = (MatchPl *)*(s32 *)(manager + 35);
                        count_4 = 0;
                        while (count_4 < 20) {
                            if (match_pl_2->person == person_3) {
                                goto L168_l;
                            }
                            count_4++;
                            match_pl_2 = (MatchPl *)&match_pl_2->field_1ae[4];
                        }
                    }
                    match_pl_2 = 0;
                L168_l:;
                    ;
                    value_15 = here::fn_006e2f20((s32)person_3, (s32)player_2, (s32)match_pl_2, ((s16 *)positions)[i], flags, club, manager, staff, -1, *(s32 *)(fixed_slots + i * 8), *(s32 *)(fixed_slots + i * 8 + 4), *(s8 *)(i + fixed_flags), style, ((s16 *)roles)[i], (s32)saved_lineup);
                    count_2 = i + 1;
                    value_12 = count_2;
                    if (value_12 < value_10) {
                        do {
                            if ((s8)value_9 != 0) {
                                break;
                            }
                            person_2 = (Person *)((s32 *)selected)[value_12];
                            if (person_2 != 0) {
                                player = person_2->player;
                                if (player != 0) {
                                    if (manager != 0) {
                                        match_pl = (MatchPl *)*(s32 *)(manager + 35);
                                        count_3 = 0;
                                        while (count_3 < 20) {
                                            if (match_pl->person == person_2) {
                                                goto L177_l;
                                            }
                                            count_3++;
                                            match_pl = (MatchPl *)&match_pl->field_1ae[4];
                                        }
                                    }
                                    match_pl = 0;
                                L177_l:;
                                    ;
                                    value_13 = here::fn_006e2f20((s32)person_2, (s32)player, (s32)match_pl, ((s16 *)positions)[i], flags, club, manager, staff, -1, *(s32 *)(fixed_slots + i * 8), *(s32 *)(fixed_slots + i * 8 + 4), *(s8 *)(i + fixed_flags), style, ((s16 *)roles)[i], (s32)saved_lineup);
                                    if (count_2 >= slot_count) {
                                        if (value_15 < value_13) {
                                        } else {
                                            goto L183_l;
                                        }
                                    } else {
                                        value_14 = here::fn_006e2f20((s32)person_3, (s32)person_3->player, (s32)match_pl_2, ((s16 *)positions)[value_12], flags, club, manager, staff, -1, *(s32 *)(fixed_slots + value_12 * 8), *(s32 *)(fixed_slots + value_12 * 8 + 4), *(s8 *)(value_12 + fixed_flags), style, ((s16 *)roles)[value_12], (s32)saved_lineup);
                                        if (here::fn_006e2f20((s32)person_2, (s32)person_2->player, (s32)match_pl, ((s16 *)positions)[value_12], flags, club, manager, staff, -1, *(s32 *)(fixed_slots + value_12 * 8), *(s32 *)(fixed_slots + value_12 * 8 + 4), *(s8 *)(value_12 + fixed_flags), style, ((s16 *)roles)[value_12], (s32)saved_lineup) + value_15 >= value_14 + value_13) {
                                            goto L183_l;
                                        }
                                    }
                                    value_9 = 1;
                                    person = (Person *)((s32 *)selected)[i];
                                    ((s32 *)selected)[i] = ((s32 *)selected)[value_12];
                                    ((s32 *)selected)[value_12] = (s32)person;
                                }
                            }
                        L183_l:;
                            ;
                            count_2++;
                            value_12 = count_2;
                        } while (value_12 < value_10);
                    }
                }
            }
            value_8 = value_9;
        }
        count++;
    } while (value_8 != 0 && count < 100);
    here::fn_009452ca((s32)result_2);
    here::fn_009452ca((s32)result);
    value_6 = (u8)value_7;
    if ((s8)value_7 != 0) {
        value_6 = fixed_flags;
        if (fixed_flags != 0) {
            value_6 = here::fn_009452ca(fixed_flags);
        }
    }
    value_4 = (u8)value_5;
    if ((s8)value_5 != 0 && fixed_slots != 0) {
        value_4 = here::fn_009452ca(fixed_slots);
    }
    value_2 = (u8)value_3;
    if ((s8)value_3 != 0) {
        value_2 = roles;
        if (roles != 0) {
            value_2 = here::fn_009452ca(roles);
        }
    }
    return 1;
}
