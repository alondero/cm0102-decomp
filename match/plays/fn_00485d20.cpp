#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

s32 compare_by_contract_note(s32 first, s32 second)
{
    struct Frame {
        s32 value;
        char text[28];
        s32 value_2;
        char text_2[28];
        char out[200];
        char out_2[200];
    } frame;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s32 value_3 = *(s32 *)g_0098e8c8;
    frame.value_2 = value_3;
    memset((s32 *)frame.text_2, 0, 26);
    frame.value = value_3;
    memset((s32 *)frame.text, 0, 26);
    s8 result = -1;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s32 result_2 = 255;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    s32 contract = (s32)contract_manager_2->find_contract(person_4);
    s32 contract_2 = (s32)contract_manager_2->find_contract(person_3);
    if (contract != 0) {
        result_2 = ((StaffContracts *)contract)->format_release_clauses((char *)&frame.value_2, 30);
    }
    if (contract_2 != 0) {
        result = ((StaffContracts *)contract_2)->format_release_clauses((char *)&frame.value, 30);
    }
    s8 result_3 = result - result_2;
    if (result_3 != 0) {
        return result_3;
    }
    s32 result_4 = strcmp((char *)&frame.value_2, (char *)&frame.value);
    if ((s8)result_4 != 0) {
        return (s8)result_4;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    format_person_name(person_2, frame.out_2, 200, name_style);
    format_person_name(person, frame.out, 200, name_style);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}
