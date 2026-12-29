#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00b7431c;
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void League::rebalance_two_divisions()
{
    Club *club[36];
    Competition *competition;
    Competition *first_division;
    Competition *competitions_2;
    Competition *second_division;
    Club *club_2;
    s8 club_total;
    Club *clubs_2;
    Competition *division;
    competitions_2 = competitions;
    s32 club_count_2 = club_count;
    first_division = &competitions_2[ITALIAN_SERIE_C1_A];
    clubs_2 = clubs;
    second_division = &competitions_2[ITALIAN_SERIE_C1_B];
    s16 count = 0;
    if (club_count_2 > 0) {
        club_total = 0;
        do {
            division = clubs_2->division;
            if (division == first_division || division == second_division) {
                club[club_total++] = clubs_2;
                if (club_total == 36) {
                    break;
                }
            }
            count++;
            clubs_2++;
        } while (count < club_count_2);
    } else {
        club_total = 0;
    }
    here::fn_00945333((u32)club, club_total, 4, (u32)compare_clubs_by_latitude);
    s16 place = 0;
    s32 value = (u32)club;
    do {
        competition = second_division;
        if (place >= 18) {
            competition = first_division;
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
    } while (place < 36);
}
