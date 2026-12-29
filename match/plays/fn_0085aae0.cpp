#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 SquadManager::pick_registration_squad(Club *club, s8 phase, s32 second_list)
{
    struct Frame {
        u8 unused[4];
        s16 values[26];
        s32 values_2[50];
        s32 values_3[50];
        char out_players[200];
    } frame;
    s8 result;
    s32 registered;
    s8 value;
    s8 value_2;
    s32 value_3;
    s8 count;
    s8 size;
    s32 total;
    s32 player;
    s8 value_4;
    s8 count_2;
    s8 i;
    s32 value_5;
    s8 count_3;
    s8 dropped;
    s32 left;
    Person *person;
    Person **entry;
    s8 squad_selected_for;
    s32 unused_2;
    registered = 0;
    dropped = 0;
    count_2 = 0;
    get_combined_squad(club, (u32)frame.out_players, 0);
    if (phase == 1) {
        size = second_list != 0 ? 14 : 9;
    } else {
        size = 14;
    }
    memset(frame.values_2, 0, 200);
    entry = (Person **)frame.out_players;
    for (left = 50; left != 0; left--) {
        person = *entry;
        if (person != 0 && *(s32 *)person < person_count) {
            if (club_is_5(person) == 0 && contract_manager_2->find_second_contract(person) == 0 && (s8)(person->squad_selected_for & 24) == 0) {
                frame.values_3[count_2++] = (s32)person;
                squad_selected_for = person->squad_selected_for;
                if (squad_selected_for != 0 && phase != 1) {
                    if (squad_selected_for == 1) {
                        person->squad_selected_for = 0;
                    } else if (squad_selected_for == 4) {
                        person->squad_selected_for = 2;
                    }
                    if (person->squad_selected_for == 2) {
                        registered = (u8)(registered + 1);
                    }
                }
            }
        }
        value_2 = registered;
        result = registered;
        entry++;
    }
    frame.values[4] = 516;
    frame.values[5] = 516;
    frame.values[8] = 576;
    frame.values[9] = 576;
    frame.values[0] = 1;
    frame.values[3] = 528;
    frame.values[7] = 528;
    frame.values[12] = 1;
    frame.values[19] = 1;
    frame.values[14] = 64;
    frame.values[15] = 64;
    frame.values[18] = 64;
    frame.values[21] = 64;
    frame.values[22] = 64;
    frame.values[11] = 16;
    frame.values[16] = 16;
    frame.values[23] = 16;
    frame.values[1] = 2052;
    frame.values[2] = 132;
    frame.values[6] = 2064;
    frame.values[10] = 144;
    frame.values[13] = 4;
    frame.values[17] = 4;
    frame.values[20] = 4;
    frame.values[24] = 4;
    assign_players_to_positions((u32)frame.values_3, count_2, (u32)frame.values, 11, size, (u32)frame.values_2, 0x5840, club, 0, 0, 0, 0, 0, 0, 0);
    if (phase == 3) {
        result = value_2;
        for (i = 0; i < count_2; i++) {
            result = registered;
            if (dropped >= 2) {
                break;
            }
            value_5 = frame.values_3[i];
            if (value_5 != 0 && *(s8 *)(value_5 + 109) == 2) {
                count_3 = 0;
                while (1) {
                    if (frame.values_2[count_3] != value_5) {
                        count_3++;
                        if (count_3 >= 25) {
                            *(s8 *)(value_5 + 109) = second_list != 0 ? 4 : 0;
                            dropped++;
                            value = registered - 1;
                            registered = (u8)value;
                            if (value <= 21) {
                                registered = 21;
                                break;
                            }
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            result = registered;
        }
    }
    value_3 = size;
    count = 0;
    total = value_3 + 11;
    if (total > 0) {
        value_3 = 0;
        do {
            player = frame.values_2[value_3];
            if (player != 0) {
                if (phase == 1) {
                    if (second_list != 0) {
                        *(s8 *)(player + 109) = 1;
                    } else {
                        *(s8 *)(player + 109) = 2;
                    }
                } else {
                    value_4 = *(s8 *)(player + 109);
                    if (value_4 != 2 && (s8)(value_4 & 8) == 0 && result < total) {
                        *(s8 *)(player + 109) = second_list == 0 ? 2 : 1;
                    } else {
                        goto L42_l;
                    }
                }
                result++;
            }
        L42_l:;
            ;
            count++;
            value_3 = count;
        } while (value_3 < total);
    }
    return (u8)result;
}
