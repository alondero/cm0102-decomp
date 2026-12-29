#include "game.h"
struct T {
    void add_large_income(s32, s32);  // fn_00599800
    void add_large_expense(s32, s32);  // fn_00599890
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
#pragma optimize("p", on)

void TransferManager::pay_transfer_fee(TransferOffer *offer)
{
    u8 record[16];
    Club *selling_club;
    Club *player_id;
    Club *buying_club;
    Finance *finance;
    Finance2 *seller_balance;
    Finance2 *buyer_balance;
    buying_club = &clubs[(s32)offer->buying_club_id];
    selling_club = club_unless_5((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
    buyer_balance = (Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(buying_club);
    if (selling_club != 0) {
        seller_balance = (Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(selling_club);
    }
    s8 instalments = offer->instalments;
    s32 fee = (s32)offer->fee;
    if (instalments > 0) {
        *(s64 *)record = fee / instalments;
    } else {
        *(s64 *)record = fee;
    }
    club_records->add_transfer_totals(fee, buying_club, selling_club);
    ((T *)buyer_balance)->add_large_expense(*(s32 *)record, *(s32 *)&record[4]);
    if (seller_balance != 0) {
        ((T *)seller_balance)->add_large_income(*(s32 *)record, *(s32 *)&record[4]);
    }
    s8 payments = offer->instalments;
    if (payments > 0) {
        s32 total = (s32)offer->fee;
        s32 club_id = *(s32 *)buying_club;
        *(s8 *)&record[12] = payments - 1;
        finance = (Finance *)(g_00ae2a38);
        *(s32 *)&record[4] = club_id;
        *(s32 *)record = total / payments;
        *(s32 *)&record[8] = *(s32 *)selling_club;
        s32 buyer_account = finance->get_club_finances(buying_club);
        s32 seller_account = ((Finance *)(T *)g_00ae2a38)->get_club_finances(selling_club);
        if (buyer_account != 0) {
            *(s32 *)(buyer_account + 28) += (s32)((double)*(s32 *)record * -0.23809523809523808);
        }
        if (seller_account != 0) {
            *(s32 *)(seller_account + 28) += (s32)((double)*(s32 *)record * 0.23809523809523808);
        }
        ((LinkedList *)&this->field_872)->append_item((u32)record, 13);
    }
    s8 sell_on = offer->field_3f;
    if (sell_on > 0) {
        player_id = offer->person_id;
        *(s32 *)&record[1] = *(s32 *)buying_club;
        *(s8 *)record = sell_on;
        s32 seller_id = *(s32 *)selling_club;
        *(s32 *)&record[9] = (s32)player_id;
        *(s32 *)&record[5] = seller_id;
        add_next_sale_clause((u32)record);
        *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) = *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) | 8;
    }
    s32 appearance_fee = offer->appearance_fee;
    if (appearance_fee > 0) {
        s32 club_id_b = *(s32 *)selling_club;
        *(s32 *)record = (s32)offer->person_id;
        *(s32 *)&record[4] = appearance_fee;
        s8 appearances = offer->field_39;
        *(s32 *)&record[9] = club_id_b;
        *(s8 *)&record[8] = appearances;
        add_next_sale_clause_2((u32)record);
        *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) = *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) | 2;
    }
    s32 goal_fee = offer->field_3a;
    if (goal_fee > 0) {
        s32 club_id_c = *(s32 *)selling_club;
        *(s32 *)record = (s32)offer->person_id;
        *(s32 *)&record[4] = goal_fee;
        s8 goals = offer->field_3e;
        *(s32 *)&record[9] = club_id_c;
        *(s8 *)&record[8] = goals;
        add_next_sale_clause_3((u32)record);
        *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) = *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) | 4;
    }
}
