#include "game.h"
struct Words2 {
    u32 at[2];
};

u32 is_foreign_player(Person *person, Nation *nation, s32 apply_exemptions)
{
    char text[8];
    char unused[8];
    Person *contract;
    if (nation == 0) {
        return 1;
    }
    if (person->nation != nation && person->second_nation != nation) {
        if (apply_exemptions == 0) {
            return 1;
        }
        if (*(s32 *)nation == ENGLAND || *(s32 *)nation == SCOTLAND || *(s32 *)nation == WALES || *(s32 *)nation == NORTHERN_IRELAND || *(s32 *)nation == REPUBLIC_OF_IRELAND) {
            if (*(s32 *)person->nation == ENGLAND || *(s32 *)person->nation == SCOTLAND || *(s32 *)person->nation == WALES || *(s32 *)person->nation == REPUBLIC_OF_IRELAND || *(s32 *)person->nation == NORTHERN_IRELAND || person->second_nation != 0 && (*(s32 *)person->second_nation == ENGLAND || *(s32 *)person->second_nation == SCOTLAND || *(s32 *)person->second_nation == WALES || *(s32 *)person->second_nation == REPUBLIC_OF_IRELAND || *(s32 *)person->second_nation == NORTHERN_IRELAND)) {
                return 0;
            }
        }
        if ((person->nation == 0 || *(s32 *)nation != AUSTRALIA && *(s32 *)nation != NEW_ZEALAND || *(s32 *)person->nation != AUSTRALIA && *(s32 *)person->nation != NEW_ZEALAND) && (*(s32 *)nation != ITALY || person->nation == 0 || *(s32 *)person->nation != UKRAINE)) {
            if (*(s32 *)nation == PORTUGAL && is_eu_person(person, 0) == 0) {
                contract = contract_manager_2->find_contract(person);
                if (contract != 0) {
                    *(Words2 *)(s32)text = *(Words2 *)&Date(1, 0, 1998, -1);
                    if (date_later((u32)text, (s32)contract + 37) != 0) {
                        return 0;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
