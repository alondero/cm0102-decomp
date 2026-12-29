#include "game.h"
struct T {
    s8 fn_0085a760(s32, s32);
    void set_squad_number(s32, s32, s32);  // fn_0085a850
};
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void SquadManager::assign_club_squad_numbers(Club *club, s32 reassign_clashes)
{
    struct Frame {
        s16 values[20];
        s32 values_2[20];
        char text[116];
        s32 part_ec;
        char text_2[200];
        s32 values_3[50];
    } frame;
    s8 count;
    Person *person;
    Person **person_2;
    s8 i;
    Person *person_3;
    Person **person_4;
    s8 count_2;
    Person **person_5;
    s8 value;
    Club *contract;
    Person *person_6;
    s8 count_3;
    s32 highest;
    s32 value_2;
    s32 count_4;
    s32 preferred;
    Person *person_7;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s8 value_6;
    Club *contract_2;
    Person *player;
    s8 count_5;
    s32 *count_6;
    s32 value_7;
    s8 count_7;
    s32 sort_width;
    s32 count_8;
    s8 count_9;
    s32 value_8;
    s32 *count_10;
    s8 fill;
    s8 count_11;
    s8 count_12;
    Person *person_8;
    Club *linked_club;
    s32 person_count_2;
    s32 left;
    s32 value_9;
    s32 *squad;
    s32 person_count_3;
    count_9 = 0;
    person_count_3 = person_count;
    memset((s32 *)frame.text_2, 0, 200);
    memset(frame.values_2, 0, 200);
    fill = 0;
    highest = 255;
    squad = (s32 *)club->squad;
    for (left = 50; left != 0; left--) {
        value_9 = *squad;
        if (value_9 != 0 && *(s32 *)value_9 < person_count_3) {
            frame.values_3[count_9++] = value_9;
        }
        squad++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        person_count_2 = person_count;
        count_12 = 0;
        while (count_12 < 50) {
            if (count_9 >= 50) {
                break;
            }
            person_8 = linked_club->squad[count_12];
            if (person_8 != 0 && *(s32 *)person_8 < person_count_2) {
                frame.values_3[count_9++] = (s32)person_8;
            }
            count_12++;
        }
    }
    frame.values[4] = 516;
    frame.values[5] = 516;
    frame.values[0] = 1;
    frame.values[8] = 576;
    frame.values[9] = 576;
    frame.values[12] = 1;
    frame.values[3] = 528;
    frame.values[7] = 528;
    frame.values[14] = 64;
    frame.values[15] = 64;
    frame.values[18] = 64;
    frame.values[11] = 16;
    frame.values[16] = 16;
    sort_width = 4;
    frame.values[1] = 2052;
    frame.values[2] = 132;
    frame.values[6] = 2064;
    frame.values[10] = 144;
    frame.values[13] = 4;
    frame.values[17] = 4;
    frame.values[19] = 4;
    assign_players_to_positions((u32)frame.values_3, count_9, (u32)frame.values, 11, 9, (u32)frame.values_2, 0x5840, club, 0, 0, 0, 0, 0, 0, 0);
    if (count_9 > 0) {
        count_8 = count_9;
        count_10 = frame.values_3;
        do {
            value_8 = *count_10;
            count_11 = 0;
            while (count_11 < 20) {
                if (frame.values_2[count_11] == value_8) {
                    goto L23_l;
                }
                count_11++;
            }
            if (fill < 50) {
                do {
                    if (frame.values_2[fill] == 0) {
                        frame.values_2[fill] = value_8;
                        break;
                    }
                    fill++;
                } while (fill < 50);
            }
        L23_l:;
            ;
            count_10++;
            count_8--;
        } while (count_8 != 0);
        sort_width = 4;
    }
    here::fn_00945333((u32)frame.text, 30, sort_width, (u32)compare_people_by_age);
    count_7 = 0;
    count_5 = 0;
    count_6 = frame.values_2;
    do {
        value_7 = *count_6;
        if (value_7 != 0 && count_5 > count_7) {
            do {
                if (frame.values_2[count_7] == 0) {
                    if (count_7 < count_5) {
                        frame.values_2[count_7++] = value_7;
                        *count_6 = 0;
                        break;
                    }
                    break;
                }
                count_7++;
            } while (count_7 < count_5);
        }
        count_5++;
        count_6++;
    } while (count_5 < 50);
    count_3 = -1;
    value_3 = 0;
    count_4 = 1;
    while (count_3 > -51) {
        player = (Person *)*(s32 *)((u32)frame.values_2 + value_3);
        if (player != 0) {
            if (count_3 < -21) {
                contract_2 = (Club *)contract_manager_2->find_contract_with_club(player, club);
                if (contract_2 != 0) {
                    value_6 = contract_2->short_name[23] & 240;
                    if (value_6 != 96 && value_6 != 112) {
                        goto L41_l;
                    }
                }
                ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, 0);
                goto L57_l;
            }
        L41_l:;
            ;
            preferred = abs(((T *)this)->fn_0085a760(*(s32 *)((u32)frame.values_2 + value_3), (s32)club));
            if ((s8)preferred != 0) {
                value_5 = (s8)preferred;
                value_4 = (s32)&(&frame.part_ec)[value_5];
                if ((&frame.part_ec)[value_5] != 0) {
                    ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, 0);
                } else {
                    if (reassign_clashes == 0) {
                        if ((s8)preferred < 12) {
                            if (count_3 < -11) {
                                ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, 0);
                                goto L57_l;
                            }
                        } else if (count_3 > -12) {
                            ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, 0);
                            goto L57_l;
                        }
                    } else {
                        ((T *)this)->set_squad_number(*(s32 *)((u32)frame.values_2 + value_3), (s32)club, (s8)-preferred);
                    }
                    if ((s8)preferred > 0) {
                        *(s32 *)value_4 = *(s32 *)((u32)frame.values_2 + value_3);
                        if ((s8)preferred > (s8)highest) {
                            highest = (u8)preferred;
                        }
                    }
                }
            } else if (*(s32 *)((u32)frame.text_2 + value_3) == 0) {
                person_7 = (Person *)*(s32 *)((u32)frame.values_2 + value_3);
                *(s32 *)((u32)frame.text_2 + value_3) = (s32)person_7;
                ((T *)this)->set_squad_number((s32)person_7, (s32)club, count_3);
                value_2 = (u8)count_4;
                if (count_4 <= (s8)highest) {
                    highest = (u8)highest;
                } else {
                    highest = value_2;
                }
            }
        }
    L57_l:;
        ;
        count_3--;
        value_3 += 4;
        count_4++;
    }
    count_2 = 0;
    person_5 = (Person **)frame.values_2;
    do {
        person_6 = *person_5;
        if (person_6 != 0 && count_2 < 40) {
            contract = (Club *)contract_manager_2->find_contract_with_club(person_6, club);
            if (contract != 0) {
                value = contract->short_name[23] & 240;
                if (value != 96 && value != 112 && ((T *)this)->fn_0085a760((s32)*person_5, (s32)club) == 0) {
                    give_free_squad_number(club, *person_5);
                }
            }
        }
        count_2++;
        person_5++;
    } while (count_2 < 50);
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        i = 0;
        person_4 = (Person **)frame.text_2;
        do {
            person_3 = *person_4;
            if (person_3 != 0) {
                ((T *)this)->set_squad_number((s32)person_3, (s32)club, (s8)(i + 1));
            }
            i++;
            person_4++;
        } while (i < 50);
        return;
    }
    count = -1;
    person_2 = (Person **)frame.text_2;
    do {
        person = *person_2;
        if (person != 0) {
            ((T *)this)->set_squad_number((s32)person, (s32)club, count);
        }
        count--;
        person_2++;
    } while (count > -51);
}
