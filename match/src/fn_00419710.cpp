#include "game.h"
extern "C" u8 g_00ae23bc[];

void Awol::end_awol_record(s32 record)
{
    Person *contract;
    if (record != 0 && *(s8 *)((s32)this->person_flags + *(s32 *)record) != 0) {
        contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + *(s32 *)record * 110));
        found_contract = contract;
        if (contract != 0 && &clubs[(s32)contract->first_name] != 0) {
            post_awol_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)record * 110), (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)record * 110 + 57), 0, -1);
        }
        if ((s8)(*(s8 *)((s32)this->person_flags + *(s32 *)record) | 1) != 0) {
            *(s8 *)((s32)this->person_flags + *(s32 *)record) = *(s8 *)((s32)this->person_flags + *(s32 *)record) ^ 1;
        }
        ((LinkedList *)*(s32 *)this)->remove_matching_item((char *)record);
    }
}
