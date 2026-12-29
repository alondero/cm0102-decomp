#include "game.h"
struct Eache_fn_0068d040 { u8 body[0xe]; ~Eache_fn_0068d040(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_008bbe20 { u8 gap_0[0x18]; Eache_fn_0068d040 m_18[150]; u8 gap_84c[0x1]; Blank m_84d; u8 gap_84e[0x24]; List m_872; u8 gap_880[0xac]; List m_92c; ~fn_008bbe20(); };
#pragma pack(pop)
struct T {
    void fn_008e5710();
};

fn_008bbe20::~fn_008bbe20()
{
    TransferManager *self = (TransferManager *)this;
    u8 frame[4];
    char *work_permits;
    char **entry;
    char *future_transfers;
    char *bonus_clauses;
    char *appearance_clauses;
    char *next_sale_clauses;
    char *text;
    char *person_flags;
    ShortlistManager *player_search;
    char *past_transfers;
    char *other_offer;
    char *offer;
    if (self->field_0 != 0) {
        for (s32 i = 0; i < self->offer_total; i++) {
            offer = (char *)((s32 *)self->field_0)[i];
            if (offer != 0) {
                ((T *)offer)->fn_008e5710();
                delete_object((s32)offer);
            }
        }
        free_memory((s32)self->field_0);
    }
    if (self->offers != 0) {
        for (s32 j = 0; j < self->field_10; j++) {
            other_offer = (char *)((s32 *)self->offers)[j];
            if (other_offer != 0) {
                ((T *)other_offer)->fn_008e5710();
                delete_object((s32)other_offer);
            }
        }
        free_memory(self->offers);
    }
    past_transfers = self->past_transfers;
    if (past_transfers != 0) {
        free_memory((s32)past_transfers);
    }
    player_search = self->player_search;
    if (player_search != 0) {
        player_search->free_tables();
        delete_object((s32)player_search);
    }
    person_flags = self->person_flags;
    if (person_flags != 0) {
        free_memory((s32)person_flags);
    }
    text = self->field_91c;
    if (text != 0) {
        free_memory((s32)text);
    }
    next_sale_clauses = self->next_sale_clauses;
    if (next_sale_clauses != 0) {
        free_memory((s32)next_sale_clauses);
    }
    appearance_clauses = self->appearance_clauses;
    if (appearance_clauses != 0) {
        free_memory((s32)appearance_clauses);
    }
    bonus_clauses = self->bonus_clauses;
    if (bonus_clauses != 0) {
        free_memory((s32)bonus_clauses);
    }
    future_transfers = self->future_transfers;
    if (future_transfers != 0) {
        free_memory((s32)future_transfers);
    }
    entry = (char **)((s32)self + 2220);
    for (s32 left = 28; left != 0; left--) {
        TransferOffer *list = (TransferOffer *)(s32)*entry;
        if (list != 0) {
            list->destroy_transfer_rules();
            delete_object((s32)list);
        }
        entry++;
    }
    s32 rule_dates = self->rule_dates;
    if (rule_dates != 0) {
        free_memory(rule_dates);
    }
    work_permits = self->work_permits;
    if (work_permits != 0) {
        free_memory((s32)work_permits);
    }
    s32 rival_list = (s32)self->rival_list;
    if (rival_list != 0) {
        ((CompScreens *)rival_list)->delete_all_items();
        delete_object(rival_list);
    }
}
