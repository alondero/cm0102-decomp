#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 TeamAward::give_team_award()
{
    Club *club;
    Person *person;
    award_manager->get_team_award((char *)&this->position_masks[20], (u32)&this->field_254, (u32)&this->field_258);
    s32 entry = (s32)&this->position_masks[28];
    for (s32 left = 11; left != 0; left--) {
        s32 person_id = *(s32 *)(entry - 16);
        if (person_id >= 0) {
            person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
            s32 value = *(s32 *)entry;
            if (value > 0) {
                club = &clubs[value];
            } else {
                club = 0;
            }
            if (person != 0) {
                raise_person_reputation(person, club, this->field_15, this->field_17, this->field_19);
            }
            staff_records->record_manager_signing(person, club, this->field_5, this->field_244, this->field_25);
        }
        entry += 25;
    }
    send_team_award_news();
    s32 slot = (s32)&this->position_masks[22];
    for (s32 j = 20; j != 0; j--) {
        *(s32 *)(slot - 4) = -1;
        *(s32 *)slot = -1;
        *(s32 *)(slot + 4) = -1;
        *(s32 *)(slot + 8) = -1;
        *(s32 *)(slot + 12) = -1;
        *(s32 *)(slot + 17) = 0;
        slot += 25;
    }
    this->field_252 = 0;
    return slot;
}
