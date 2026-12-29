#include "game.h"
struct T {
    s32 sign_contract(s32, s32);  // fn_004cf720
    void fn_008e5710();
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;

u32 TransferManager::complete_loan_offer(s32 offer)
{
    u8 frame[68];
    s32 result;
    Club *club;
    Person *person;
    Club *person_id;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)offer * 110);
    club = &clubs[*(s32 *)(offer + 4)];
    if (is_work_permit_needed(person, club, 1) != 0 && is_work_permit_refused(person, club->nation, (Club *)offer, 0, 0) == 0) {
        if (club_is_5(person) != 0) {
            ((TransferOffer *)frame)->clear_offer();
            person_id = (Club *)*(s32 *)person;
            *(s32 *)&frame[8] = *(s32 *)club;
            *(s32 *)&frame[12] = (s32)person_id;
            *(s8 *)&frame[31] = 0;
            post_transfer_collapsed_news((TransferOffer *)frame, club, 19);
            ((T *)frame)->fn_008e5710();
            result = 0;
        } else {
            post_contract_offer_news(person, offer);
            result = 0;
        }
    } else {
        result = ((T *)contract_manager_2)->sign_contract(offer, *(s8 *)(offer + 97));
        if (result != 0) {
            s32 cost = *(s32 *)(offer + 8);
            ((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->add_expense_finance(cost);
            result = 1;
        }
    }
    return result;
}
