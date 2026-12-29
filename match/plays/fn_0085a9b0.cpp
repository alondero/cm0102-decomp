#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
SLOT(22, V58_0, s16, (s32, s32));
struct T {
    s32 fn_007875e0(s32);
};

u32 SquadManager::select_continental_squads(s32 phase)
{
    s32 self = (s32)this;
    Club *club;
    Person *person;
    Person *people;
    s32 count = 0;
    s32 value = 0;
    if ((s8)phase == 1) {
        *(s16 *)self = game_year;
        people = (Person *)*(s32 *)g_00ae23bc;
        person = people;
        for (s32 i = 0; i < person_count; i = i + 1, person = person + 1) {
            if (person->squad_selected_for != 0) {
                person->squad_selected_for = 0;
            }
        }
    }
    s32 pass = 0;
    s32 competition_id = phase;
    for (s32 left = 3; left != 0; left--) {
        s32 value_2 = pass - count;
        switch (value_2) {
        case 2:
            competition_id = INTER_TOTO_CUP;
            break;
        case 1:
            competition_id = UEFA_CUP;
            break;
        case 0:
            competition_id = EUROPEAN_CHAMPIONS_CUP;
            break;
        }
        s32 competition = *(s32 *)(g_00adadfc + competition_id * 4);
        if (competition != count) {
            s16 club_total = ((V58_0 *)competition)->call((u32)&value, phase);
            if (club_total > count) {
                do {
                    club = (Club *)((s32 *)value)[count];
                    if (club != 0 && club->euro_flag == competition_id) {
                        if (((T *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
                            ((SquadManager *)self)->post_registration_news(club, competition_id, phase);
                        } else {
                            squad_numbers->pick_registration_squad(club, phase, 0);
                        }
                    }
                    count++;
                } while (count < club_total);
            }
            s32 value_3 = value;
            count = 0;
            count = 0;
            if (value_3 != 0) {
                free_memory(value_3);
                value = 0;
            }
        }
        pass++;
    }
    return pass;
}
