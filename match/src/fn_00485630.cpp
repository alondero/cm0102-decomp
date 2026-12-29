#include "game.h"
extern "C" u8 g_00b63c98[];

s32 compare_by_manager_pick(s32 first, s32 second)
{
    Person *person;
    Person *person_2;
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) return -1;
    {
        s8 first_slot = ((HumanManager *)*(s32 *)g_00b63c98)->find_squad_order_slot(person_2, 0);
        s8 second_slot = ((HumanManager *)*(s32 *)g_00b63c98)->find_squad_order_slot(person, 0);
        if (first_slot != -1 && second_slot != -1) return first_slot - second_slot;
        if (first_slot == -1) return second_slot != -1;
    }
    return -1;
}
