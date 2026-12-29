#include "game.h"
extern "C" s32 g_00ae2a38;
#pragma optimize("p", on)
struct T {

};

void TransferManager::pay_monthly_instalments()
{
    char *received_marks;
    char *paid_marks;
    s32 i;
    s32 balance;
    s8 was_received;
    char *mark;
    s8 was_paid;
    s32 unused;
    s32 unused_2;
    s32 entry;
    LinkedList *list;
    double amount;
    s32 receiver;
    s32 payer;
    s8 months;
    paid_marks = (char *)allocate_zeroed(club_count, 1);
    received_marks = (char *)allocate_zeroed(club_count, 1);
    list = (LinkedList *)&this->field_872;
    list->field_a = this->field_874;
    entry = list->next_item();
    if (entry != 0) {
        do {
            receiver = ((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs[*(s32 *)(entry + 8)]);
            payer = ((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs[*(s32 *)(entry + 4)]);
            ((Finance2 *)payer)->add_large_expense(*(s32 *)entry);
            ((Finance2 *)receiver)->add_large_income(*(s32 *)entry);
            months = *(s8 *)(entry + 12) -= 1;
            if (months < 4) {
                *(s32 *)(payer + 28) += (s32)((double)*(s32 *)entry * 0.2);
                amount = (double)*(s32 *)entry * -0.2;
            } else if (months < 8) {
                *(s32 *)(payer + 28) += (s32)((double)*(s32 *)entry * 0.1);
                amount = (double)*(s32 *)entry * -0.1;
            } else {
                goto L6_l;
            }
            *(s32 *)(receiver + 28) += (s32)amount;
        L6_l:;
            ;
            if (*(s8 *)(entry + 12) == 0) {
                list->remove_matching_item((char *)entry);
            } else {
                *(s8 *)(*(s32 *)&clubs[*(s32 *)(entry + 8)] + (s32)paid_marks) = 1;
                *(s8 *)(*(s32 *)&clubs[*(s32 *)(entry + 4)] + (s32)received_marks) = 1;
            }
            entry = list->next_item();
        } while (entry != 0);
    }
    mark = received_marks;
    for (i = 0; i < club_count; i++) {
        balance = ((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs[i]);
        if (balance != 0) {
            was_paid = *(s8 *)((s32)paid_marks - (s32)received_marks + (s32)mark);
            if (was_paid != 0 || *mark != 0) {
                was_received = *mark;
                if (was_received != 0) {
                    if (was_paid == 0) {
                        if (*(s32 *)(balance + 28) > 0) {
                            goto L23_l;
                        }
                        goto L24_l;
                    }
                } else if (was_paid == 0) {
                    goto L24_l;
                }
                if (was_received != 0 || *(s32 *)(balance + 28) >= 0) {
                    goto L24_l;
                }
            }
        L23_l:;
            ;
            *(s32 *)(balance + 28) = 0;
        }
    L24_l:;
        ;
        mark++;
    }
    if (paid_marks != 0) {
        free_memory((s32)paid_marks);
    }
    if (received_marks != 0) {
        free_memory((s32)received_marks);
    }
}
