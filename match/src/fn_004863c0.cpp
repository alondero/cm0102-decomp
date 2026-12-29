#include "game.h"
struct T {
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
extern "C" u8 g_00b63d28[];
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_fitness(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *player;
    Person *player_2;
    player = (Person *)*(s32 *)first;
    player_2 = (Person *)*(s32 *)second;
    if (player == 0) {
        return 1;
    }
    if (player_2 == 0) {
        return -1;
    }
    s32 result = ((T *)*(s32 *)g_00b63d28)->get_injury_state((s32)player) - ((T *)*(s32 *)g_00b63d28)->get_injury_state((s32)player_2);
    if (result == 0) {
        s32 result_2 = ((T *)*(s32 *)g_00b63d28)->get_match_fitness((s32)player_2, 1) - ((T *)*(s32 *)g_00b63d28)->get_match_fitness((s32)player, 1);
        if (result_2 != 0) {
            return result_2;
        }
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        return compare_text_folded(first_2, second_2, 1, 0);
    }
    return result;
}
