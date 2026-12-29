#include "game.h"

void clear_person_links(Person *person)
{
    if (person != 0 && *(s32 *)person < person_count) {
        s32 count = 0;
        do {
            *(s32 *)(*(s32 *)person * 79 + count * 20 + (s32)person_contract_index + 39) = -1;
            *(s32 *)(*(s32 *)person * 79 + count++ * 20 + (s32)person_contract_index + 55) = -1;
        } while (count < 2);
    }
}
