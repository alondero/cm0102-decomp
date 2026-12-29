#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a38[];
struct Words2 { u32 at[2]; };
struct fn_008e5680_008e5710 { u8 body[68]; fn_008e5680_008e5710(); ~fn_008e5680_008e5710(); };
struct T {
    Words2 fn_0054c770(u32);
};

void TransferManager::accept_loan_back_offer(Person *arg)
{
    u32 self = (u32)this;
    char scratch__18[68];
    u32 *rec;
    Club *a;
    Person *b;
    LinkedList *p;
    u32 node = 0;
    rec = (u32 *)*(u32 *)arg;
    b = (Person *)(*(u32 *)g_00ae23bc + rec[3] * 110);
    a = &clubs[rec[2]];
    p = (LinkedList *)*(u32 *)(self + 0x946);
    if (p) {
        p->field_a = p->field_2;
        node = ((LinkedList *)*(u32 *)(self + 0x946))->next_item();
        while (node) {
            if (*(u32 *)b == *(u32 *)node && *(u32 *)a == *(u32 *)(node + 4)) {
                break;
            }
            node = ((LinkedList *)*(u32 *)(self + 0x946))->next_item();
        }
    }
    if (!node) {
        {
            char file_name[256];
            char file_type[256];
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xb11);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        *(u8 *)(*(u32 *)arg + 0x2c) = 0x10;
        ((TransferManager *)self)->schedule_offer((TransferOffer *)*(u32 *)arg, 1, 0);
        return;
    } else {
        if (!contract_manager_2->find_contract(b)) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(transfer_manager_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0xb1a);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            *(u8 *)(*(u32 *)arg + 0x2c) = 0x10;
            ((TransferManager *)self)->schedule_offer((TransferOffer *)*(u32 *)arg, 1, 0);
            return;
        } else {
            s8 pct = (s8)((s32)(*(u32 *)(node + 12) * 100) / (s32)contract_manager_2->find_contract(b)->common_name);
            pct = (s8)(pct / 10 * 10);
            u32 limit = ((Finance *)((Finance *)*(u32 *)g_00ae2a38)->get_club_finances(a))->get_wage_limit_for_person(b, 0xffffffffu);
            while (pct > 0) {
                if ((s32)((u32)contract_manager_2->find_contract(b)->common_name * (s32)pct) / 100 <= (s32)limit) {
                    break;
                }
                pct = (s8)(pct - 10);
            }
            if (pct < 0) {
                pct = 0;
            }
            { Words2 d = *(Words2 *)(s32)&game_date;
            if (date_later((u32)&d, node + 0x2d) || ((DbFiles *)(node + 0x2d))->get_days_since((Club *)*(u32 *)&game_date, g_00ae2c94) < 7) {
                ;
                ;
                ((ClubRecords2 *)(node + 0x2d))->copy_date((Date *)&((T *)&game_date)->fn_0054c770(2));
            }
            }
            u32 x = (u32)(s32)*(s8 *)(node + 0x1d);
            u32 y = (u32)(s32)*(s8 *)(node + 0x1c);
            fn_008e5680_008e5710 offer;
            ((TransferOffer *)&offer)->set_up_loan_offer(b, a);
            {
            Search o_scratch_5c;
            ((StaffContracts *)&o_scratch_5c)->set_loan_contract(b, a, (Date *)(node + 0x2d), (u32)(s32)pct, y, x);
            ((TransferManager *)self)->add_transfer_offer((TransferOffer *)&offer, (StaffContracts *)&o_scratch_5c);
            contract_manager_2->add_contract_offer((u32)&o_scratch_5c, *(u32 *)((u8 *)&offer + 32), *(u32 *)((u8 *)&offer + 36), 11, 0, 1, 0);
            }
            return;
        }
    }
}
