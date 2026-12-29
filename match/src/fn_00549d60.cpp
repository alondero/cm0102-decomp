#include "game.h"

void remove_person_link(Person *person, s32 reason)
{
    if (person != 0 && *(s32 *)person < person_count) {
        if (*(s32 *)((s32)person_contract_index + *(s32 *)person * 79 + 55) == reason) {
            *(s32 *)((s32)person_contract_index + *(s32 *)person * 79 + 39) = -1;
            *(s32 *)(*(s32 *)person * 79 + (s32)person_contract_index + 55) = -1;
            return;
        }
        if (*(s32 *)((s32)person_contract_index + *(s32 *)person * 79 + 75) == reason) {
            *(s32 *)((s32)person_contract_index + *(s32 *)person * 79 + 59) = -1;
            *(s32 *)(*(s32 *)person * 79 + (s32)person_contract_index + 75) = -1;
        }
    }
}
