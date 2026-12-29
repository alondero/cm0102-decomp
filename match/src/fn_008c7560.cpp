#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 TransferManager::is_work_permit_needed(Person *person, Club *club, s32 ignore_existing)
{
    s32 values[4];
    char unused[256];
    char unused_2[256];
    Person *contract;
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            if (person == 0) {
                REPORT_ERROR(transfer_manager_source, 0x1c23);
            } else {
                if (nation->actual_region == 14 && is_eu_person(person, 0) == 0) {
                    if (ignore_existing != 0) {
                        return 1;
                    }
                    contract = contract_manager_2->find_contract(person);
                    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field == 2) {
                        s32 person_id = *(s32 *)person;
                        if (person_id < person_count && (s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 32) != 0) {
                            values[0] = person_id;
                            if (here::fn_00946464((u32)values, (s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last) != 0) {
                                return 0;
                            }
                        }
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
