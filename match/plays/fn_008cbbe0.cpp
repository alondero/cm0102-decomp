#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void TransferManager::complete_future_transfers()
{
    struct Frame {
        s32 reason;
        u8 unused[516];
    } frame;
    s32 *self = (s32 *)this;
    s32 done;
    s32 j;
    s32 target_offset;
    s32 source_offset;
    s32 zero;
    s32 processed;
    s32 i;
    TransferOffer *offer;
    s32 unused_2;
    Person *contract;
    Club *selling_club;
    s32 unused_3;
    s32 unused_4;
    s32 reason_2;
    target_offset = 0;
    done = 0;
    frame.reason = 0;
    if (self[586] > 0) {
        i = 0;
        do {
            if (((T *)(done * 12 + self[584]))->fn_00456740(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                break;
            }
            offer = (TransferOffer *)((s32 *)*self)[*(s32 *)(done * 12 + self[584] + 8)];
            if (offer == 0) {
                REPORT_ERROR(transfer_manager_source, 0x2846);
            } else if (((TransferManager *)self)->check_offer_work_permits(offer, 1) != 0) {
                if (((TransferManager *)self)->check_offer_progress(offer, &clubs[(s32)offer->buying_club_id], (u32)&frame.reason, 0) != 0) {
                    reason_2 = frame.reason;
                    if ((s16)reason_2 != 9) {
                        ((TransferManager *)self)->reject_broken_offer(offer, &clubs[(s32)offer->buying_club_id], reason_2, 0);
                        goto L24_l;
                    }
                }
                if (club_unless_5((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110)) != 0) {
                    selling_club = club_unless_5((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
                    if (((TransferManager *)self)->check_offer_progress(offer, selling_club, (u32)&frame.reason, 0) != 0 && *(s16 *)&frame.reason != 9) {
                        contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
                        found_contract = contract;
                        if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
                            ((TransferManager *)self)->reject_broken_offer(offer, &clubs[(s32)contract->first_name], frame.reason, 0);
                            goto L24_l;
                        }
                        ((TransferManager *)self)->reject_broken_offer(offer, 0, frame.reason, 0);
                        goto L24_l;
                    }
                }
                ((TransferManager *)self)->post_signing_news(offer);
                ((TransferManager *)self)->complete_transfer(offer);
                offer->status = 20;
                ((TransferManager *)self)->schedule_offer(offer, 10, 0);
            }
        L24_l:;
            ;
            done++;
            i++;
        } while (i < self[586]);
        zero = 0;
        processed = done;
        if (done < 0) {
            REPORT_ERROR(transfer_manager_source, 0x288a);
            zero = 0;
            processed = done;
        }
        if (processed != zero) {
            if (done < self[586]) {
                source_offset = done * 12;
                j = done;
                do {
                    ((ClubRecords2 *)(target_offset + self[584]))->copy_future_transfer((u8 *)(source_offset + self[584]));
                    j++;
                    source_offset += 12;
                    target_offset += 12;
                } while (j < self[586]);
            }
            self[586] -= done;
        }
    }
}
