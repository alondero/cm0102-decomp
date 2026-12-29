#include "game.h"

Person *HumanManager::get_holiday_value(Person *person)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 999);
            return 0;
        }
    }
    s32 value = *(s32 *)person - person_count + 16;
    if (value >= 0 && value <= this->manager_count - 1) {
        return (Person *)*(s32 *)(value * 0xa6ef + *(s32 *)this + 0x9a01);
    }
    return 0;
}
