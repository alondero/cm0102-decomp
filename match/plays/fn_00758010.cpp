#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b6b7c8;
struct T {

};

void Media::unsettle_teammates(Person *person, Club *club, Club *other_club, u32 response)
{
    Person *teammate;
    Person **squad;
    Competition *division;
    s32 value = 0;
    if (person != 0 && person->player != 0 && club != 0) {
        s8 group_size = count_players_with_position(club, get_position_flags(person));
        if (group_size > 2) {
            division = club->division;
            if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0 && person->player->current_reputation > 0x128e) {
                squad = club->squad;
                for (s32 left = 50; left != 0; left--) {
                    teammate = *squad;
                    if (teammate != 0 && teammate->player != 0 && teammate != person) {
                        s32 contract = contract_manager_2->find_contract_with_club(teammate, club);
                        if (contract != 0 && teammate->player != 0 && *(s8 *)(contract + 61) > 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2 && (*(s32 *)(contract + 69) & 257) == 0 && has_contract_status_flags(teammate, club) == 0 && *(s8 *)&teammate->year_of_birth > 20) {
                            s8 value_2 = *(s8 *)(contract + 79) & 240;
                            if (value_2 == 16 || value_2 == 32 || value_2 == 48) {
                                s32 pressure = teammate->pressure;
                                if (pressure < group_size + 5 && teammate->professionalism < group_size + 10) {
                                    s32 result = random_below(group_size);
                                    if (random_below(pressure) < result) {
                                        s32 position_flags = get_position_flags(person);
                                        if (position_flags == get_position_flags(teammate) && teammate->player->current_reputation > 3750) {
                                            if ((s8)value == 0) {
                                                ((Media *)(T *)g_00b6b7c8)->report_player_grievance(teammate, club, 37, 0, person);
                                                value = 1;
                                            }
                                            if ((((StaffContracts *)contract)->get_concerns() & 2048) == 0) {
                                                ((StaffContracts *)contract)->add_concern(2048);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    squad++;
                }
            }
        }
    }
}
