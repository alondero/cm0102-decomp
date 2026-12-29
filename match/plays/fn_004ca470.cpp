#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

u8 ContractManager::get_player_happiness_level(Person *person, StaffContracts *contract)
{
    s8 happiness;
    Player *player;
    s8 happiness_2;
    s8 year_of_birth;
    s8 happiness_3;
    s8 year_of_birth_2;
    s8 year_of_birth_3;
    s8 happiness_4;
    s8 year_of_birth_4;
    s8 happiness_5;
    u32 value;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            if (contract == 0) {
                return 4;
            }
            if ((s8)(contract->contract_type & 63) == 5) {
                return 8;
            }
            value = (s8)((Bits4_4 *)(s32)&contract->squad_status)->field;
            switch ((s32)value) {
            case 1:
                happiness_5 = contract->happiness;
                return happiness_5 > 45 ? 1 : happiness_5 <= 25 ? 3 : 2;
            case 2:
                happiness_4 = contract->happiness;
                if (happiness_4 > 75 && person->ambition * 25 + player->world_reputation - person->loyalty * 10 > 0x186a) {
                    year_of_birth_4 = *(s8 *)&person->year_of_birth;
                    if (year_of_birth_4 > 23 && year_of_birth_4 < 34) {
                        return 1;
                    }
                }
                if (happiness_4 > 25) {
                    return 2;
                }
                break;
            case 3:
                happiness_4 = contract->happiness;
                if (happiness_4 > 55) {
                    year_of_birth_3 = *(s8 *)&person->year_of_birth;
                    if (year_of_birth_3 > 23 && year_of_birth_3 < 34) {
                        return 2;
                    }
                }
                break;
            case 4:
                happiness_3 = contract->happiness;
                if (happiness_3 > 65) {
                    year_of_birth_2 = *(s8 *)&person->year_of_birth;
                    if (year_of_birth_2 > 23) {
                        return year_of_birth_2 < 34 ? 3 : 2;
                    }
                }
                if (happiness_3 > -30) {
                    return 4;
                }
                if (*(s8 *)&person->year_of_birth < 24) {
                    return 5;
                }
                return 7;
            case 5:
                year_of_birth = *(s8 *)&person->year_of_birth;
                if (year_of_birth > 24) {
                    if (year_of_birth > 34) {
                        return 4;
                    }
                    happiness = contract->happiness;
                    if (happiness > 75) {
                        return 2;
                    }
                    if (happiness > 0) {
                        return 3;
                    }
                    goto L36_l;
                }
                return person->ambition > 5 && player->current_reputation > 1250 ? 5 : 6;
            case 6:
                if (*(s8 *)&person->year_of_birth > 23) {
                    happiness_2 = contract->happiness;
                    return happiness_2 > 75 ? 1 : happiness_2 > 30 ? 2 : happiness_2 > 0 ? 3 : happiness_2 > -50 ? 4 : 7;
                }
                return player->current_reputation > 1250 && person->ambition > 15 ? 5 : 6;
            case 0:
                happiness = contract->happiness;
                if (*(s8 *)&person->year_of_birth > 21) {
                    if (happiness > 75) {
                        return 1;
                    }
                    if (happiness >= 40) {
                        return 2;
                    }
                    if (happiness >= 10) {
                        return 3;
                    }
                    goto L36_l;
                }
                if (happiness <= 0) {
                    if (happiness <= -30 && person->ambition <= 5) {
                        return 7;
                    }
                    return 6;
                }
                return 5;
            default:
                return 7;
            }
            if (happiness_4 > 0) {
                return 3;
            }
            return 4;
        L36_l:;
            ;
            if (happiness > -30) {
                return 4;
            }
            return 7;
        }
    }
    return 7;
}
