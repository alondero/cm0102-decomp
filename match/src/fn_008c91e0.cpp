#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::pay_offer_clauses(TransferOffer *rec)
{
    u32 self = (u32)this;
    Person *base;
    LinkedList *elem;
    ListNode *copied;
    u32 idx = (u32)rec->person_id;
    base = (Person *)(*(u32 *)g_00ae23bc + idx * 110u);
    if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 8) != 0) {
        ((TransferManager *)(s32)self)->pay_next_sale_clause(base, rec);
        ((TransferManager *)(void *)self)->remove_next_sale_clause(base);
    }
    idx = (u32)rec->person_id;
    if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 2) != 0) {
        ((TransferManager *)(s32)self)->pay_bonus_clause((Person *)(u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 2u, rec);
        ((TransferManager *)(void *)self)->remove_appearance_clause(base);
    }
    idx = (u32)rec->person_id;
    if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 4) != 0) {
        ((TransferManager *)(s32)self)->pay_bonus_clause((Person *)(u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 5u, rec);
        ((TransferManager *)(void *)self)->remove_appearance_clause_2(base);
    }
    elem = rec->exchange_list;
    if (elem == 0) {
        return;
    }
    copied = elem->field_2;
    elem->field_a = copied;
    u32 ptr = rec->exchange_list->next_item();
    if (ptr == 0) {
        return;
    }
    do {
        idx = *(u32 *)ptr;
        if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 8) != 0) {
            ((TransferManager *)(s32)self)->pay_next_sale_clause((Person *)(s32 *)(*(u32 *)g_00ae23bc + idx * 110u), rec);
            ((TransferManager *)(void *)self)->remove_next_sale_clause(base);
        }
        idx = *(u32 *)ptr;
        if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 2) != 0) {
            ((TransferManager *)(s32)self)->pay_bonus_clause((Person *)(u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 2u, rec);
            idx = *(u32 *)ptr;
            ((TransferManager *)(void *)self)->remove_appearance_clause((Person *)(u32 *)(*(u32 *)g_00ae23bc + idx * 110u));
        }
        idx = *(u32 *)ptr;
        if ((*(u8 *)(*(u32 *)(self + 0x86e) + idx * 8u) & 4) != 0) {
            ((TransferManager *)(s32)self)->pay_bonus_clause((Person *)(u32 *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 5u, rec);
            idx = *(u32 *)ptr;
            ((TransferManager *)(void *)self)->remove_appearance_clause_2((Person *)(u32 *)(*(u32 *)g_00ae23bc + idx * 110u));
        }
        ptr = rec->exchange_list->next_item();
    } while (ptr != 0);
}
