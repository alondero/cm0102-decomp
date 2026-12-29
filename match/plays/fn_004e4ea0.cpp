#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
struct T {
    void fn_008e56a0(s32, s32, s32, s32, s32);
    void fn_008e5710();
};
inline void *operator new(unsigned int, void *place) { return place; }

s32 handle_contract_offer_button(s32 button_row)
{
    char text[12];
    u32 o_frame_0_plain[2];
    char frame__14[68];
    s32 page_value;
    s32 result;
    s32 value;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    StaffContracts *draft_offer;
    s32 item;
    s32 offer_ref;
    TransferOffer *transfer_offer;
    s32 offer_club;
    s32 page_value_2;
    TransferManager *transfer_manager;
    s8 page_value_3;
    s8 value_2;
    s8 value_3;
    s32 value_4;
    s32 unused_4;
    Person *person;
    s32 value_5;
    s8 value_6;
    s8 value_7;
    ContractManager *contract_manager_2_2;
    s8 page_value_4;
    s32 unused_5;
    s8 club_job;
    Club *club;
    s32 unused_6;
    Club *club_2;
    s32 unused_7;
    TransferOffer *offer;
    s32 o_frame_0_plain_2;
    char *text_2;
    s8 status;
    u32 value_8;
    s32 withdraw_flag;
    s32 button_kind;
    s32 unused_8;
    button_kind = row_first_or_usual((u32)&screens, (s16)button_row);
    if (button_kind == 20) {
        page_value_2 = -1;
        offer_club = -1;
        draft_offer = ((HumanManager *)(T *)g_00b63c98)->get_manager_contract(0);
        value_5 = *(s32 *)((u32)page_managers + current_page * 768);
        person = (Person *)(*(s32 *)g_00ae23bc + (s32)draft_offer->field_0 * 110);
        text[8] = screens.get_page_value(4);
        withdraw_flag = screens.get_page_value(5);
        page_value_4 = screens.get_page_value(6);
        page_value = screens.get_page_value(7);
        if (withdraw_flag != 0) {
            contract_manager_2->remove_offer(person, (Club *)*(s32 *)(value_5 + 57));
            return -10;
        }
        offer_ref = screens.get_page_value(0);
        *(s32 *)&o_frame_0_plain = offer_ref;
        if (offer_ref != 0) {
            offer = (TransferOffer *)*(s32 *)offer_ref;
            page_value_2 = screens.get_page_value(1);
            offer_club = screens.get_page_value(2);
            value_8 = (s8)((Bits4_4 *)&draft_offer->squad_status)->field - 2;
            switch ((s32)value_8) {
            case 0:
                draft_offer->happiness = 75;
                break;
            case 1:
                draft_offer->happiness = 50;
                break;
            case 2:
            case 3:
                draft_offer->happiness = 0;
                break;
            }
            if ((s32)offer->field_24 == offer_club) {
                status = offer->status;
                if (status != 3 && status != 2) {
                    offer_ref = *(s32 *)&o_frame_0_plain;
                    goto L52_l;
                }
            }
            o_frame_0_plain_2 = *(s32 *)&o_frame_0_plain;
            text_2 = (char *)*(s32 *)o_frame_0_plain_2;
            if (text_2 != 0) {
                ((T *)text_2)->fn_008e5710();
                delete_object((s32)text_2);
            }
            *(s32 *)o_frame_0_plain_2 = 0;
            open_offer_changed_screen(offer, (Person *)offer_club);
            return -11;
        }
        club_2 = club_unless_5(person);
        club = (Club *)*(s32 *)(value_5 + 57);
        if (club != club_2) {
            Date &date = *(new (text) Date(*&game_date));
            ((T *)&frame__14)->fn_008e56a0((s32)person, (s32)club, 0, -1, 1);
            club_job = person->club_job;
            value_6 = *(s8 *)(u8 (*)[4])(s32)&text[8];
            *(s8 *)((u8 *)&frame__14 + 17) = value_6;
            if (is_player_job(club_job) != 0) {
                if (club_unless_5(person) != 0) {
                    if (page_value != 0 && page_value_4 == 0) {
                        *(s32 *)((u8 *)&frame__14 + 27) = ((TransferManager *)(T *)g_00de1f54)->get_compensation_amount(person, (Club *)*(s32 *)(value_5 + 57), 0);
                        value_7 = *(s8 *)((u8 *)&frame__14 + 48) & 245 | 5;
                        *(s8 *)((u8 *)&frame__14 + 48) = value_7;
                        goto L35_l;
                    }
                    if (((Bits0_6 *)&contract_manager_2->find_contract(person)->nation_contract_expires.leap)->field != 1) {
                        contract_manager_2_2 = contract_manager_2;
                        *(s8 *)((u8 *)&frame__14 + 48) = *(s8 *)((u8 *)&frame__14 + 48) & 243 | 3;
                        ((ClubRecords2 *)(u8 *)&date)->copy_date((Date *)&contract_manager_2_2->find_contract(person)->joined_nation.leap);
                    }
                }
            }
            value_7 = *(s8 *)((u8 *)&frame__14 + 48);
        L35_l:;
            ;
            if (person->player != 0 && (s8)(value_7 & 15) != 5 && (value_6 == 11 || value_6 == 13 || value_6 == 15)) {
                value_4 = (s32)club_unless_5(person);
                if (((TransferManager *)(T *)g_00de1f54)->is_transfer_window_open((Club *)*(s32 *)(value_5 + 57), (Date *)(u8 *)&date, person, value_4, 0, 0) == 0) {
                    value_3 = *(s8 *)((u8 *)&frame__14 + 48);
                    if ((s8)(value_3 & 15) == 0) {
                        value_2 = value_3 & 241 | 1;
                    } else {
                        value_2 = value_3 & 244 | 4;
                    }
                    *(s8 *)((u8 *)&frame__14 + 48) = value_2;
                }
            }
            page_value_3 = screens.get_page_value(3);
            transfer_manager = (TransferManager *)g_00de1f54;
            *(s8 *)((u8 *)&frame__14 + 45) = page_value_3;
            transfer_manager->add_transfer_offer((TransferOffer *)&frame__14, 0);
            page_value_2 = *(s32 *)((u8 *)&frame__14 + 32);
            offer_club = *(s32 *)((u8 *)&frame__14 + 36);
            ((T *)&frame__14)->fn_008e5710();
        }
    L52_l:;
        ;
        contract_manager_2->add_contract_offer((s32)draft_offer, page_value_2, offer_club, *(s32 *)(u8 (*)[4])(s32)&text[8], 0, 1, 0);
        if (offer_ref != 0) {
            transfer_offer = (TransferOffer *)*(s32 *)offer_ref;
            if ((s32)transfer_offer->person_id == (s32)draft_offer->field_0) {
                transfer_offer->field_10 = 1;
                draft_offer->field_0 = (Person *)-1;
                return -10;
            }
            transfer_offer->exchange_list->field_a = transfer_offer->exchange_list->field_2;
            item = ((TransferOffer *)*(s32 *)offer_ref)->exchange_list->next_item();
            if (item != 0) {
                do {
                    if (*(s32 *)item == (s32)draft_offer->field_0) {
                        *(s8 *)(item + 4) = 1;
                    }
                    item = ((TransferOffer *)*(s32 *)offer_ref)->exchange_list->next_item();
                } while (item != 0);
            }
        }
        draft_offer->field_0 = (Person *)-1;
        return -10;
    }
    value = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value == 21) {
        return -9;
    }
    result = run_menubar_action(button_row);
    if (result == 0) {
        result = follow_screen_link(button_row);
    }
    return result;
}
