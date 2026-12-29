#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" s32 g_00de1f54;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Record_10 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
void before() {}

void ContractManager::add_contract_offer(s32 offer, s32 transfer_id, s32 offer_value, s8 job, u32 value, s32 add_dated_entry, s32 is_renewal)
{
    Person *person;
    Person *offer_slot;
    LinkedList *linked_list;
    s32 item;
    s8 value_2;
    s8 *count;
    s32 value_3;
    s32 left;
    s32 *count_2;
    s32 unused;
    LinkedList *offer_list;
    s8 value_4;
    Club *club;
    s32 value_5;
    LinkedList *offer_list_2;
    ((T *)&game_date)->add_days_to_date(14);
    Record_10 record_10;
    value_5 = *(s32 *)offer;
    if (*(s8 *)(value_5 * 79 + (s32)person_contract_index + 8) != 0) {
        offer_list_2 = this->offer_list;
        club = (Club *)*(s32 *)(offer + 4);
        if (offer_list_2 != 0) {
            offer_list_2->field_a = offer_list_2->field_2;
            item = this->offer_list->next_item();
            if (item != 0) {
                do {
                    if (*(s32 *)item == value_5 && *(s32 *)(item + 4) == (s32)club) {
                        if (item != 0) {
                            *(s32 *)item = *(s32 *)offer;
                            *(s32 *)(item + 4) = *(s32 *)(offer + 4);
                            *(s32 *)(item + 8) = *(s32 *)(offer + 8);
                            *(s32 *)(item + 12) = *(s32 *)(offer + 12);
                            count_2 = (s32 *)(item + 16);
                            value_3 = offer - item;
                            for (left = 3; left != 0; left--) {
                                *count_2 = *(s32 *)(value_3 + (s32)count_2);
                                count_2++;
                            }
                            count = (s8 *)(item + 28);
                            do {
                                *count = *(s8 *)((s32)count + value_3);
                                count++;
                            } while ((u32)((s32)count - item - 28) < 5);
                            *(s32 *)(item + 33) = *(s32 *)(offer + 33);
                            ((ClubRecords2 *)(item + 37))->copy_date((Date *)(offer + 37));
                            ((ClubRecords2 *)(item + 45))->copy_date((Date *)(offer + 45));
                            ((SBits0_6 *)(item + 53))->field = ((SBits0_6 *)(offer + 53))->field;
                            ((SBits6_1 *)(item + 53))->field = ((SBits6_1 *)(offer + 53))->field;
                            ((Bits7_1 *)(item + 53))->field = ((Bits7_1 *)(offer + 53))->field;
                            *(s32 *)(item + 54) = *(s32 *)(offer + 54);
                            *(s8 *)(item + 58) = *(s8 *)(offer + 58);
                            *(s16 *)(item + 59) = *(s16 *)(offer + 59);
                            *(s8 *)(item + 61) = *(s8 *)(offer + 61);
                            *(s8 *)(item + 62) = *(s8 *)(offer + 62);
                            *(s8 *)(item + 63) = *(s8 *)(offer + 63);
                            *(s32 *)(item + 64) = *(s32 *)(offer + 64);
                            *(s8 *)(item + 68) = *(s8 *)(offer + 68);
                            *(s32 *)(item + 69) = *(s32 *)(offer + 69);
                            *(s8 *)(item + 73) = *(s8 *)(offer + 73);
                            *(s32 *)(item + 74) = *(s32 *)(offer + 74);
                            *(s8 *)(item + 78) = *(s8 *)(offer + 78);
                            ((Bits0_4 *)(item + 79))->field = ((Bits0_4 *)(offer + 79))->field;
                            ((Bits4_4 *)(item + 79))->field = ((Bits4_4 *)(offer + 79))->field;
                            if (is_renewal != 0) {
                                *(s8 *)(item + 80) = 2;
                            } else {
                                *(s8 *)(item + 80) = 0;
                            }
                            ((ClubRecords2 *)(item + 81))->copy_date(&game_date);
                            *(s32 *)(item + 89) = transfer_id;
                            *(s32 *)(item + 93) = offer_value;
                            *(s8 *)(item + 97) = job;
                            value_2 = *(s8 *)(offer + 53);
                            *(s32 *)((u8 *)&record_10.at_59 + 10) = -1;
                            if ((s8)(value_2 & 63) == 6) {
                                *(s8 *)(item + 98) = 0;
                                goto L24_l;
                            }
                            *(s8 *)(item + 98) = 1;
                            goto L24_l;
                        }
                        break;
                    }
                    item = this->offer_list->next_item();
                } while (item != 0);
            }
        }
    }
    ((ContractManager *)&record_10)->copy_contract((StaffContracts *)offer);
    *(s8 *)((u8 *)&record_10.at_4f + 1) = 0;
    ((ClubRecords2 *)(u8 *)&record_10.at_51)->copy_date(&game_date);
    value_4 = ((Bits0_6 *)(offer + 53))->field;
    *(s32 *)((u8 *)&record_10.at_59 + 4) = offer_value;
    offer_list = this->offer_list;
    *(s32 *)&record_10.at_59 = transfer_id;
    *(s8 *)((u8 *)&record_10.at_59 + 8) = job;
    *(s32 *)((u8 *)&record_10.at_59 + 10) = -1;
    *(s8 *)((u8 *)&record_10.at_59 + 9) = value_4 != 6;
    if (offer_list == 0) {
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
        this->offer_list = linked_list;
    }
    this->offer_list->append_item((u32)&record_10, 111);
    *(s8 *)(*(s32 *)offer * 79 + (s32)person_contract_index + 8) += 1;
L24_l:;
    ;
    if (transfer_id != -1) {
        offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)transfer_id);
        person = (Person *)*(s32 *)offer;
        if (*(s32 *)(*(s32 *)offer_slot + 12) == (s32)person) {
            ((TransferManager *)(T *)g_00de1f54)->read_offer(transfer_id);
        } else {
            ((TransferManager *)(T *)g_00de1f54)->mark_exchange_player_agreed(transfer_id, person);
        }
    }
    if (add_dated_entry != 0) {
        schedule_offer_decision((Person *)*(s32 *)offer, transfer_id);
    }
}
