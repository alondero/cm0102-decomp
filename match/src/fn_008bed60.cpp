#include "game.h"
struct fn_008e5680_008e5710 { u8 body[68]; fn_008e5680_008e5710(); ~fn_008e5680_008e5710(); };

u32 TransferManager::make_offer_for_player(Person *person, Club *club, Date *date, s8 years, s32 wage_info, s8 squad_status)
{
    s32 offer_index;
            fn_008e5680_008e5710 obj_frame__0;
    ((TransferOffer *)(u8 *)&obj_frame__0.body)->set_up_loan_offer(person, club);
    {
    Search search;
    ((StaffContracts *)&search)->set_loan_contract(person, club, date, years, wage_info, squad_status);
    add_transfer_offer((TransferOffer *)(u8 *)&obj_frame__0.body, (StaffContracts *)&search);
    contract_manager_2->add_contract_offer((u32)&search, *(s32 *)((u8 *)&obj_frame__0.body + 32), *(s32 *)((u8 *)&obj_frame__0.body + 36), 11, 0, 1, 0);
    offer_index = *(s32 *)((u8 *)&obj_frame__0.body + 32);
    }
    return offer_index;
}
