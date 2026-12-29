#include "game.h"
extern "C" u8 g_00b63d28[];

u8 TacticsScreens::get_shirt_condition(s32 shirt, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    s32 player;
    MatchEng *match;
    if ((s8)shirt < 0 || (s8)shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1cf0);
    } else {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s32)match + (s8)shirt * 446 + this->field_dea * 0x22d8 + 0x4796;
                } else {
                    player = (s32)this + (s8)shirt * 446 + 0x2735;
                }
                if (*(s8 *)(player + 25) != -5) {
                    return (s32)(*(float *)(player + 77) * 0.01);
                }
            } else {
                if ((s32)this->field_10 == -1) {
                    if (opponent != 0) {
                        person = (Person *)this->shirt_people[(s8)shirt];
                    } else {
                        person = tactics_manager->get_selected_player((Club *)*(s32 *)this, shirt, this->field_8);
                    }
                    if (person != 0) {
                        if (((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) == 2) {
                            return -1;
                        }
                        return ((Injury *)*(s32 *)g_00b63d28)->get_match_fitness(person, 1);
                    }
                }
            }
        }
    }
    return 0;
}
