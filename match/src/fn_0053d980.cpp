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
        if (nation->id == ENGLAND || nation->id == SCOTLAND || nation->id == WALES || nation->id == NORTHERN_IRELAND || nation->id == REPUBLIC_OF_IRELAND) {
            if (person->nation->id == ENGLAND || person->nation->id == SCOTLAND || person->nation->id == WALES || person->nation->id == REPUBLIC_OF_IRELAND || person->nation->id == NORTHERN_IRELAND || person->second_nation != 0 && (person->second_nation->id == ENGLAND || person->second_nation->id == SCOTLAND || person->second_nation->id == WALES || person->second_nation->id == REPUBLIC_OF_IRELAND || person->second_nation->id == NORTHERN_IRELAND)) {
                return 0;
            }
        }
        if ((person->nation == 0 || nation->id != AUSTRALIA && nation->id != NEW_ZEALAND || person->nation->id != AUSTRALIA && person->nation->id != NEW_ZEALAND) && (nation->id != ITALY || person->nation == 0 || person->nation->id != UKRAINE)) {
            if (nation->id == PORTUGAL && is_eu_person(person, 0) == 0) {
                contract = contract_manager_2->find_contract(person);
                if (contract != 0) {
                    *(Words2 *)text = *(Words2 *)&Date(1, 0, 1998, -1);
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
