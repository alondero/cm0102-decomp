#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void send_ban_news(s32, s32, s32);  // fn_00557280
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae28f0[];

void RuleBook::apply_due_bans(s32 date)
{
    char text[8];
    char text_2[8];
    LinkedList *pending;
    pending = this->pending_bans;
    if (pending != 0) {
        pending->field_a = pending->field_2;
        s32 ban = this->pending_bans->next_item();
        if (ban != 0) {
            do {
                *(Words2 *)(s32)text = *(Words2 *)date;
                if (date_earlier((u32)text, ban + 20) != 0) {
                    break;
                }
                ((T *)(ban + 4))->copy_date((u32)text_2, ban + 20);
                s32 record = get_player_record((char *)*(s32 *)(ban + 28), 0);
                if (record == 0) {
                    this->pending_bans->remove_matching_item((char *)ban);
                    this->pending_bans->field_a = this->pending_bans->field_2;
                } else {
                    ((Discipline *)*(s32 *)g_00ae28f0)->serve_ban_match(*(s32 *)(ban + 28), this->field_5, 0);
                    if (*(s16 *)(record + 6) == -1) {
                        *(s8 *)(ban + 19) = *(s8 *)(ban + 19) & 254;
                        *(s8 *)(ban + 111) = 1;
                        ((Discipline *)*(s32 *)g_00ae28f0)->add_ban((char *)*(s32 *)(ban + 28), ban);
                    } else {
                        *(s8 *)(ban + 19) = *(s8 *)(ban + 19) | 1;
                        s32 ban_slot = *(s32 *)(*(s32 *)g_00ae28f0 + 4) + *(s16 *)(record + 6) * 20;
                        s8 matches = *(s8 *)ban;
                        if (matches != -1) {
                            s8 old_matches = *(s8 *)ban_slot;
                            if (old_matches != -1) {
                                *(s8 *)ban_slot = old_matches + matches;
                            } else {
                                *(s8 *)ban_slot = matches;
                            }
                        } else {
                            s16 old_days = *(s16 *)(ban_slot + 2);
                            if (old_days != -1) {
                                *(s16 *)(ban_slot + 2) = *(s16 *)(ban + 2) + old_days;
                            } else {
                                *(s16 *)(ban_slot + 2) = *(s16 *)(ban + 2);
                            }
                        }
                        *(s8 *)(ban_slot + 19) = *(s8 *)(ban_slot + 19) | 4;
                    }
                    ((T *)*(s32 *)g_00ae28f0)->send_ban_news(*(s32 *)g_00ae23bc + *(s32 *)(ban + 28) * 110, ban, ban + 32);
                    this->pending_bans->remove_matching_item((char *)ban);
                    this->pending_bans->field_a = this->pending_bans->field_2;
                }
                ban = this->pending_bans->next_item();
            } while (ban != 0);
        }
    }
}
