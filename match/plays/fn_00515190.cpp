#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00b7431c;
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void League::split_clubs_into_divisions()
{
    Club *club[36];
    Competition *competition;
    Competition *second_division;
    Competition *competitions_2;
    Competition *first_division;
    Club *club_2;
    s8 found_count;
    Club *club_3;
    Competition *division;
    competitions_2 = competitions;
    s32 club_count_2 = club_count;
    first_division = &competitions_2[CROATIAN_A2_A_DIVISION];
    club_3 = clubs;
    second_division = &competitions_2[CROATIAN_A2_B_DIVISION];
    s32 count = 0;
    if (club_count_2 > 0) {
        found_count = 0;
        do {
            division = club_3->division;
            if (division == first_division || division == second_division) {
                club[found_count++] = club_3;
                if (found_count == 32) {
                    break;
                }
            }
            count++;
            club_3++;
        } while (count < club_count_2);
    } else {
        found_count = 0;
    }
    here::fn_00945333((u32)club, found_count, 4, (u32)compare_clubs_by_latitude);
    s32 place = 0;
    s32 value = (u32)club;
    do {
        competition = first_division;
        if (place >= 16) {
            competition = second_division;
        }
        club_2 = (Club *)*(s32 *)value;
        if (club_2->division != competition && ((T *)g_00b7431c)->fn_007875e0((s32)club_2) != 0) {
            Message message(19, 0);
            ((NewsObject *)&message)->set_value(0, ((Club *)*(s32 *)value)->id);
            ((NewsObject *)&message)->set_value(1, competition->id);
            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)value);
        }
        place++;
        s32 value_2 = value + 4;
        ((Club *)*(s32 *)value)->division = competition;
        value = value_2;
    } while (place < 32);
}
