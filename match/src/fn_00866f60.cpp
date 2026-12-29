#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];

u32 StaffContracts::wants_to_leave()
{
    Person *person;
    Player *player;
    Person *assistant_manager;
    Club *club;
    Person *manager;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)this * 110);
    s8 grievances = 0;
    s32 club_index = (s32)this->club_index;
    s32 value = (s32)clubs + club_index;
    club = (Club *)(club_index * 580 + value);
    manager = club->manager;
    if (manager == 0 || person != manager) {
        assistant_manager = club->assistant_manager;
        if (assistant_manager == 0 || person != assistant_manager) {
            s32 complaints = this->field_45;
            if (complaints != 0) {
                s8 professionalism = person->professionalism;
                s8 pressure = person->pressure;
                s8 loyalty = person->loyalty;
                s8 patience = *(s32 *)person % 7 + loyalty + pressure + professionalism;
                if (pressure == 1) {
                    patience -= 2;
                }
                if (loyalty == 1) {
                    patience -= 3;
                } else if (loyalty < 6) {
                    patience--;
                }
                if (professionalism == 1) {
                    patience -= 3;
                } else if (professionalism < 6) {
                    patience--;
                }
                s8 temperament = person->temperament;
                if (temperament == 1) {
                    patience -= 2;
                }
                s8 morale = this->mood;
                if (morale > 75) {
                    patience += 10;
                } else if (morale > 50) {
                    patience += 5;
                } else if (morale > 0) {
                    patience += 2;
                }
                player = person->player;
                if (player != 0) {
                    s16 reputation = player->current_reputation;
                    if (reputation > 0x1c52) {
                        patience -= 5;
                    } else if (reputation > 0x1676) {
                        patience -= 3;
                    }
                }
                if ((complaints & 0x20000) != 0) {
                    grievances = 1;
                }
                if ((complaints & 0x40000) != 0) {
                    grievances++;
                }
                s32 value_2 = complaints & 0x1000002;
                if (value_2 != 0) {
                    grievances++;
                }
                if ((complaints & 0x200600) != 0) {
                    grievances++;
                }
                if ((complaints & 0x2840) != 0) {
                    grievances++;
                }
                if ((s8)(complaints & 20) != 0) {
                    grievances++;
                }
                s32 value_3 = this->concerns & 8;
                if (value_3 != 0 || (complaints & 0x4582208) != 0) {
                    grievances++;
                }
                if (grievances > 1) {
                    patience -= 3;
                    if (professionalism < 6) {
                        patience -= grievances;
                    }
                    if (temperament < 6) {
                        patience -= grievances;
                    }
                    if (loyalty == 1) {
                        patience += grievances * 254;
                    } else if (loyalty < 6) {
                        patience -= grievances;
                    }
                    if (person->pressure < 6) {
                        patience -= grievances;
                    }
                }
                s8 loyalty_2 = person->loyalty;
                if (loyalty_2 < 15 && ((Bits0_1 *)(s32)&this->flags)->field != 0) {
                    return 1;
                }
                if (value_2 != 0 && loyalty_2 < 10 && patience < 25) {
                    return 1;
                }
                if ((complaints & 0x20020) != 0 && patience < 25) {
                    return 1;
                }
                if ((complaints & 512) != 0 && patience < 18) {
                    return 1;
                }
                if ((s8)(complaints & 4) != 0 && person->ambition > 15 && professionalism < 10) {
                    return 1;
                }
                if ((complaints & 0x2808) != 0 && loyalty_2 < 10 && pressure < 6 && patience < 30) {
                    return 1;
                }
                if (((complaints & 0x82200) != 0 || value_3 != 0) && professionalism < 10 && patience < 20) {
                    return 1;
                }
                if ((s8)(complaints & 1) != 0) {
                    return 1;
                }
                if ((s8)(complaints & 16) != 0) {
                    return 1;
                }
                if ((complaints & 256) != 0) {
                    return 1;
                }
                if (morale < -loyalty_2 - 70) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
