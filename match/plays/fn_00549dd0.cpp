#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *get_linked_person(Person *person, s32 reason)
{
    CompStats *links;
    if (person != 0) {
        s32 value = *(s32 *)person;
        if (value < person_count) {
            links = (CompStats *)((s32)person_contract_index + value * 79);
            if (links->field_37 == reason) {
                s32 value_2 = links->field_27;
                if (value_2 != -1) {
                    return (Person *)(*(s32 *)g_00ae23bc + value_2 * 110);
                }
            }
            if (links->field_4b == reason) {
                if (links->field_27 != -1) {
                    return (Person *)(*(s32 *)g_00ae23bc + links->field_3b * 110);
                }
            }
            return 0;
        }
    }
    return 0;
}
