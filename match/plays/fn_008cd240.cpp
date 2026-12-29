#include "game.h"
struct T {
    s32 fn_00867b50();
    u32 fn_008cd240(Money, u32, s32);
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
#pragma optimize("p", on)
void before() {}

u32 T::fn_008cd240(Money money, u32 value, s32 value_2)
{
    s32 result;
    s32 reason_out;
    s32 out_reason;
    Club *wage;
    TransferOffer *other_offer;
    s32 offered;
    s32 minimum;
    Club *selling_club;
    s32 unused;
    TransferOffer *offer;
    Person *person;
    Club *buying_club;
    s32 reason_ptr;
    s8 is_enough;
    s64 wanted;
    s32 contract;
    offer = (TransferOffer *)*(s32 *)&money;
    buying_club = &clubs[(s32)offer->buying_club_id];
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    selling_club = club_unless_5(person);
    if (selling_club != 0) {
        contract = (s32)contract_manager_2->find_contract(person);
        if (((T *)contract)->fn_00867b50() != 0 && offer->exchange_list == 0 && offer->instalments == 0) {
            {
            Money money_2((s32)offer->fee);
            *(s32 *)&money = *(s32 *)(contract + 33);
            wanted = ((Cash *)&money)->get_converted_amount(4);
            if (((Cash *)&money_2)->get_converted_amount(4) >= wanted) {
                is_enough = 1;
            } else {
                is_enough = 0;
            }
            }
            if (is_enough != 0) {
                reason_ptr = *(s32 *)((u8 *)&money + 8);
                if (reason_ptr != 0) {
                    *(s16 *)reason_ptr = 27;
                }
                result = 1;
                return result;
            }
        }
        if (*(s8 *)(((Finance *)(T *)g_00ae2a38)->get_club_finances(selling_club) + 357) == 1) {
            wage = contract_manager_2->calculate_asking_price(selling_club, buying_club, person, 0, 1, 1);
            offered = offer->get_perceived_value(0, 0, 1, 0, 1);
            minimum = selling_club->reputation * 20;
            if (minimum < 0x4e20) {
                minimum = 0x4e20;
            }
            if ((s32)wage >= minimum && offered * 2 > (s32)wage && offered > 0xc350) {
                other_offer = (TransferOffer *)*(s32 *)((u8 *)&money + 4);
                if (other_offer != 0) {
                    *(s32 *)&money = other_offer->get_perceived_value(0, 0, 1, 0, 1);
                    if ((double)*(s32 *)&money * 1.3 > (double)(s32)wage) {
                        out_reason = *(s32 *)((u8 *)&money + 8);
                        if (out_reason != 0) {
                            *(s16 *)out_reason = 28;
                            result = 1;
                            return result;
                        }
                    } else {
                        goto L29_l;
                    }
                } else {
                    reason_out = *(s32 *)((u8 *)&money + 8);
                    if (reason_out != 0) {
                        *(s16 *)reason_out = 28;
                    }
                }
                result = 1;
                return result;
            }
        }
    L29_l:;
        ;
        result = 0;
        return result;
    }
    result = 1;
    return result;
}
