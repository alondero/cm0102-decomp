#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}

void ContractManager::post_contract_status_news(StaffContracts *contract, s32 kind)
{
    Club *club;
    Person *person;
    if (contract == 0) {
        REPORT_ERROR(contract_manager_source, 0x2ba6);
    } else {
        Message message(3008, 0);
        club = &clubs[(s32)contract->club_index];
        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110);
        ((NewsObject *)&message)->set_value(0, *(s32 *)club);
        ((NewsObject *)&message)->set_value(2, *(s32 *)person);
        ((NewsObject *)&message)->set_value(3, person->first_name->id);
        ((NewsObject *)&message)->set_value(4, person->second_name->id);
        ((NewsObject *)&message)->set_value(5, person->common_name->id);
        ((NewsObject *)&message)->set_value(6, kind);
        ((NewsObject *)&message)->set_value(7, contract->field_3f > 1);
        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
