#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

void TransferOffer::load(char *file, char *offer_table)
{
    s32 *self = (s32 *)this;
    u8 frame__a[7];
    s32 frame__2;
    s16 frame__0;
    s32 value;
    LinkedList *exchange_list;
    if (read_buffered((char *)self, 65, 1, file) != 1) {
        value = 0;
        REPORT_ERROR(transfer_offer_source, 105);
        return;
    }
    if (read_buffered((char *)&frame__0, 2, 1, file) != 1) {
        value = 0;
        REPORT_ERROR(transfer_offer_source, 112);
        return;
    }
    value = 0;
    if (frame__0 != 0) {
        if (offer_table == 0) {
            REPORT_ERROR(transfer_offer_source, 122);
            return;
        }
        *self = 0;
        s32 list = (u32)(new fn_0068d020());
        for (s16 i = 0; i < frame__0; i++) {
            if (read_buffered((char *)&frame__2, 4, 1, file) != 1) {
                REPORT_ERROR(transfer_offer_source, 141);
                return;
            }
            s32 offer_index = frame__2;
            if (offer_index < self[8]) {
                s32 record = ((s32 *)offer_table)[offer_index];
                if (record == 0) {
                    REPORT_ERROR(transfer_offer_source, 153);
                } else {
                    *self = *(s32 *)record;
                }
            }
            ((LinkedList *)list)->append_item((u32)&frame__2, 4);
        }
        if (*self == 0) {
            *self = list;
        } else {
            ((LinkedList *)list)->clear_list();
            if (list != 0) {
                ((CompScreens *)list)->delete_all_items();
                delete_object(list);
            }
        }
    }
    if (read_buffered((char *)&frame__0, 2, 1, file) != 1) {
        REPORT_ERROR(transfer_offer_source, 190);
        return;
    }
    if (frame__0 != 0) {
        exchange_list = (LinkedList *)(u32)(new fn_0068d020());
        self[1] = (s32)exchange_list;
        for (s16 j = 0; j < frame__0; j++) {
            if (read_buffered((char *)(u8 *)&frame__a, 7, 1, file) != 1) {
                REPORT_ERROR(transfer_offer_source, 208);
                return;
            }
            ((LinkedList *)self[1])->append_item((u32)(u8 *)&frame__a, 7);
        }
        return;
    }
    self[1] = 0;
}
