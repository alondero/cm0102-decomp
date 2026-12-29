#include "game.h"
extern "C" s32 g_00ae2a38;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 estimate_club_strength(Club *club)
{
    struct Frame {
        u8 unused[4];
        s16 values[16];
        char text[60];
        char out_players[200];
        s32 values_2[50];
    } frame;
    s16 *count;
    Person *person;
    Person **person_2;
    s32 *count_2;
    Finance *finance;
    s32 money_score = 0;
    if (club == 0) {
        return -10000000;
    }
    finance = (Finance *)(g_00ae2a38);
    if (finance == 0) {
        money_score = club->cash / 400;
    } else {
        s32 club_finances = finance->get_club_finances(club);
        if (club_finances != 0) {
            money_score = (s32)(*(s64 *)club_finances / 300);
        }
    }
    s32 total = money_score + club->reputation * 16;
    memset(frame.values_2, 0, 200);
    memset((s32 *)frame.out_players, 0, 200);
    memset((s32 *)frame.text, 0, 60);
    frame.values[3] = 516;
    frame.values[4] = 516;
    frame.values[5] = 516;
    frame.values[8] = 528;
    frame.values[9] = 528;
    frame.values[10] = 528;
    s8 count_3 = 0;
    frame.values[0] = 1;
    frame.values[1] = 2052;
    frame.values[2] = 132;
    frame.values[6] = 2064;
    frame.values[7] = 144;
    frame.values[11] = 64;
    frame.values[12] = 64;
    frame.values[13] = 64;
    frame.values[14] = 64;
    get_combined_squad(club, (u32)frame.out_players, 0);
    count_2 = (s32 *)frame.out_players;
    for (s32 left = 50; left != 0; left--) {
        s32 value = *count_2;
        if (value != 0 && *(s32 *)(value + 97) != 0) {
            frame.values_2[count_3++] = value;
        }
        count_2++;
    }
    assign_players_to_positions((u32)frame.values_2, count_3, (u32)frame.values, 15, 0, (u32)frame.text, 2112, club, 0, 0, 0, 0, 0, 0, 0);
    person_2 = (Person **)frame.text;
    count = frame.values;
    for (s32 left_2 = 15; left_2 != 0; left_2--) {
        person = *person_2;
        if (person != 0) {
            total += rate_player_for_selection(person, *count, 2112, club, -1, 0);
        }
        count++;
        person_2++;
    }
    return total;
}
