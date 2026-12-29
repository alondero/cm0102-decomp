#include "game.h"

void TransferOffer::save(char *file)
{
    s16 count;
    char unused[256];
    char unused_2[256];
    s32 value;
    char *exchange_item;
    LinkedList *exchange_list;
    LinkedList *exchange_list_2;
    char *item;
    LinkedList *linked_list;
    LinkedList *list;
    if (write_buffered((char *)this, 65, 1, file) != 1) {
        value = 0;
        REPORT_ERROR(transfer_offer_source, 238);
        return;
    }
    list = (LinkedList *)*(s32 *)this;
    value = 0;
    if (list != 0) {
        count = (u16)*(s16 *)list;
    } else {
        count = 0;
    }
    if (write_buffered((char *)&count, 2, 1, file) != 1) {
        REPORT_ERROR(transfer_offer_source, 258);
        return;
    }
    linked_list = (LinkedList *)*(s32 *)this;
    if (linked_list != 0) {
        linked_list->field_a = linked_list->field_2;
        while ((item = (char *)((LinkedList *)*(s32 *)this)->next_item()) != 0) {
            if (write_buffered(item, 4, 1, file) != 1) {
                REPORT_ERROR(transfer_offer_source, 272);
                return;
            }
        }
    }
    exchange_list_2 = this->exchange_list;
    if (exchange_list_2 != 0) {
        count = *(s16 *)exchange_list_2;
    } else {
        count = 0;
    }
    if (write_buffered((char *)&count, 2, 1, file) != 1) {
        REPORT_ERROR(transfer_offer_source, 293);
        return;
    }
    exchange_list = this->exchange_list;
    if (exchange_list != 0) {
        exchange_list->field_a = exchange_list->field_2;
        while ((exchange_item = (char *)this->exchange_list->next_item()) != 0) {
            if (write_buffered(exchange_item, 7, 1, file) != 1) {
                REPORT_ERROR(transfer_offer_source, 307);
                return;
            }
        }
    }
}
