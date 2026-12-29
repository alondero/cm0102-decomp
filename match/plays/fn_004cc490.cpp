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
    value_5 = (s32)((StaffContracts *)offer)->field_0;
    if (*(s8 *)(value_5 * 79 + (s32)person_contract_index + 8) != 0) {
        offer_list_2 = this->offer_list;
        club = ((StaffContracts *)offer)->club_index;
        if (offer_list_2 != 0) {
            offer_list_2->field_a = offer_list_2->field_2;
            item = this->offer_list->next_item();
            if (item != 0) {
                do {
                    if (*(s32 *)item == value_5 && *(s32 *)(item + 4) == (s32)club) {
                        if (item != 0) {
                            *(s32 *)item = (s32)((StaffContracts *)offer)->field_0;
                            *(s32 *)(item + 4) = (s32)((StaffContracts *)offer)->club_index;
                            *(s32 *)(item + 8) = ((StaffContracts *)offer)->field_8;
                            *(s32 *)(item + 12) = ((StaffContracts *)offer)->wage;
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
                            *(s32 *)(item + 33) = (s32)((StaffContracts *)offer)->field_21;
                            ((ClubRecords2 *)(item + 37))->copy_date((Date *)&((StaffContracts *)offer)->start_date);
                            ((ClubRecords2 *)(item + 45))->copy_date((Date *)&((StaffContracts *)offer)->expiry_date);
                            ((SBits0_6 *)(item + 53))->field = ((SBits0_6 *)&((StaffContracts *)offer)->contract_type)->field;
                            ((SBits6_1 *)(item + 53))->field = ((SBits6_1 *)&((StaffContracts *)offer)->contract_type)->field;
                            ((Bits7_1 *)(item + 53))->field = ((Bits7_1 *)&((StaffContracts *)offer)->contract_type)->field;
                            *(s32 *)(item + 54) = ((StaffContracts *)offer)->field_36;
                            *(s8 *)(item + 58) = ((StaffContracts *)offer)->field_3a;
                            *(s16 *)(item + 59) = ((StaffContracts *)offer)->field_3b;
                            *(s8 *)(item + 61) = ((StaffContracts *)offer)->happiness;
                            *(s8 *)(item + 62) = ((StaffContracts *)offer)->field_3e;
                            *(s8 *)(item + 63) = ((StaffContracts *)offer)->field_3f;
                            *(s32 *)(item + 64) = ((StaffContracts *)offer)->concerns;
                            *(s8 *)(item + 68) = ((StaffContracts *)offer)->mood;
                            *(s32 *)(item + 69) = ((StaffContracts *)offer)->field_45;
                            *(s8 *)(item + 73) = ((StaffContracts *)offer)->field_49;
                            *(s32 *)(item + 74) = (s32)((StaffContracts *)offer)->field_4a;
                            *(s8 *)(item + 78) = ((StaffContracts *)offer)->flags;
                            ((Bits0_4 *)(item + 79))->field = ((Bits0_4 *)&((StaffContracts *)offer)->squad_status)->field;
                            ((Bits4_4 *)(item + 79))->field = ((Bits4_4 *)&((StaffContracts *)offer)->squad_status)->field;
                            if (is_renewal != 0) {
                                *(s8 *)(item + 80) = 2;
                            } else {
                                *(s8 *)(item + 80) = 0;
                            }
                            ((ClubRecords2 *)(item + 81))->copy_date(&game_date);
                            *(s32 *)(item + 89) = transfer_id;
                            *(s32 *)(item + 93) = offer_value;
                            *(s8 *)(item + 97) = job;
                            value_2 = ((StaffContracts *)offer)->contract_type;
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
    value_4 = ((Bits0_6 *)&((StaffContracts *)offer)->contract_type)->field;
    *(s32 *)((u8 *)&record_10.at_59 + 4) = offer_value;
    offer_list = this->offer_list;
    *(s32 *)&record_10.at_59 = transfer_id;
    *(s8 *)((u8 *)&record_10.at_59 + 8) = job;
    *(s32 *)((u8 *)&record_10.at_59 + 10) = -1;
    *(s8 *)((u8 *)&record_10.at_59 + 9) = value_4 != 6;
    if (offer_list == 0) {
        linked_list = (LinkedList *)new fn_0068d020();
        this->offer_list = linked_list;
    }
    this->offer_list->append_item((u32)&record_10, 111);
    *(s8 *)((s32)((StaffContracts *)offer)->field_0 * 79 + (s32)person_contract_index + 8) += 1;
L24_l:;
    ;
    if (transfer_id != -1) {
        offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)transfer_id);
        person = ((StaffContracts *)offer)->field_0;
        if (*(s32 *)(offer_slot->id + 12) == (s32)person) {
            ((TransferManager *)(T *)g_00de1f54)->read_offer(transfer_id);
        } else {
            ((TransferManager *)(T *)g_00de1f54)->mark_exchange_player_agreed(transfer_id, person);
        }
    }
    if (add_dated_entry != 0) {
        schedule_offer_decision(((StaffContracts *)offer)->field_0, transfer_id);
    }
}
