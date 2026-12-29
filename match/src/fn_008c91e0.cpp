#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::pay_offer_clauses(TransferOffer *rec)
{
    TransferManager *self = this;
    Person *base;
    LinkedList *elem;
    ListNode *copied;
    u32 idx = (u32)rec->person_id;
    base = (Person *)(*(u32 *)g_00ae23bc + idx * 110u);
    if ((*(u8 *)((u32)self->person_flags + idx * 8u) & 8) != 0) {
        self->pay_next_sale_clause(base, rec);
        self->remove_next_sale_clause(base);
    }
    idx = (u32)rec->person_id;
    if ((*(u8 *)((u32)self->person_flags + idx * 8u) & 2) != 0) {
        self->pay_bonus_clause((Person *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 2u, rec);
        self->remove_appearance_clause(base);
    }
    idx = (u32)rec->person_id;
    if ((*(u8 *)((u32)self->person_flags + idx * 8u) & 4) != 0) {
        self->pay_bonus_clause((Person *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 5u, rec);
        self->remove_appearance_clause_2(base);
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
        if ((*(u8 *)((u32)self->person_flags + idx * 8u) & 8) != 0) {
            self->pay_next_sale_clause((Person *)(*(u32 *)g_00ae23bc + idx * 110u), rec);
            self->remove_next_sale_clause(base);
        }
        idx = *(u32 *)ptr;
        if ((*(u8 *)((u32)self->person_flags + idx * 8u) & 2) != 0) {
            self->pay_bonus_clause((Person *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 2u, rec);
            idx = *(u32 *)ptr;
            self->remove_appearance_clause((Person *)(*(u32 *)g_00ae23bc + idx * 110u));
        }
        idx = *(u32 *)ptr;
        if ((*(u8 *)((u32)self->person_flags + idx * 8u) & 4) != 0) {
            self->pay_bonus_clause((Person *)(*(u32 *)g_00ae23bc + idx * 110u), -1, 5u, rec);
            idx = *(u32 *)ptr;
            self->remove_appearance_clause_2((Person *)(*(u32 *)g_00ae23bc + idx * 110u));
        }
        ptr = rec->exchange_list->next_item();
    } while (ptr != 0);
}
