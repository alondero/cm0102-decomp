#include "game.h"

s32 compare_staff_record_values(s32 first, s32 second)
{
    Person *second_person;
    Person *first_person;
    s32 second_item = *(s32 *)second;
    s32 first_record = 0;
    first_person = (Person *)*(s32 *)(*(s32 *)first + 207);
    s32 second_record = 0;
    if (first_person != 0) {
        first_record = staff_records->get_staff_record(first_person, 1);
    }
    second_person = (Person *)*(s32 *)(second_item + 207);
    if (second_person != 0) {
        second_record = staff_records->get_staff_record(second_person, 1);
    }
    if (first_record == 0) {
        if (second_record == 0) {
            return 0;
        }
        return 1;
    }
    if (second_record == 0) {
        return -1;
    }
    return *(s32 *)(second_record + 186) - *(s32 *)(first_record + 186);
}
