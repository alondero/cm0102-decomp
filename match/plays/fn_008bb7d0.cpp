#include "game.h"
#pragma pack(1)
struct T {
    s8 fn_004cc2d0(s32);
};

s32 compare_by_contract_status_transfer_manager(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *name_person;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    s8 first_status = ((T *)contract_manager_2)->fn_004cc2d0((s32)person);
    s32 difference = ((T *)contract_manager_2)->fn_004cc2d0(*(s32 *)second) - first_status;
    if (difference == 0) {
        name_person = (Person *)*(s32 *)first;
        if (name_person == 0) {
            return 1;
        }
        if (*(s32 *)second == 0) {
            return -1;
        }
        format_person_name(name_person, frame.out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, frame.out, 200, 3);
        return compare_text_folded(frame.out_2, frame.out, 1, 0);
    }
    return difference;
}
