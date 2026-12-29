#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 HumanManager::is_pending_for_any_manager(s32 fixture)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Person *person_2;
    if (fixture == 0) {
        REPORT_ERROR(human_manager_source, 1701);
        return 0;
    }
    s8 count = 0;
    while (count < 16) {
        person_2 = (Person *)*(s32 *)g_00ae23bc;
        person = &person_2[count + person_count - 16];
        if (person->classification != 0 && is_same_as_pending_fixture(fixture, person) != 0) {
            return 1;
        }
        count++;
    }
    return 0;
}
