#include "game.h"

void HumanManager::choose_active_profile(s32 flag, Club *club, Person *person)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 value_2;
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            return;
        }
    }
    if (club == 0) {
        club = person->club;
    }
    value_2 = person->id;
    value = value_2 - person_count;
    value += 16;
    if (value < 0 || value > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 359);
    } else {
        if (club != 0 && is_youth_national_team(club) != 0) {
            *(s8 *)(this->field_0 + value * 0xa6ef + 0x9a69) = 4;
            return;
        }
        if (flag != 0) {
            if (club == 0) {
                goto L16_l;
            }
            if (is_human_club(club) != 0) {
                *(s8 *)(this->field_0 + value * 0xa6ef + 0x9a69) = 3;
                return;
            }
        }
        if (club != 0 && is_human_club(club) != 0) {
            *(s8 *)(this->field_0 + value * 0xa6ef + 0x9a69) = 2;
            return;
        }
    L16_l:;
        ;
        if (flag != 0) {
            *(s8 *)(this->field_0 + value * 0xa6ef + 0x9a69) = 1;
            return;
        }
        *(s8 *)(this->field_0 + value * 0xa6ef + 0x9a69) = 0;
        return;
    }
}
