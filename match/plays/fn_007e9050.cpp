#include "game.h"
struct T {
    void set_ban_slot(s32, s32, s32, s32);  // fn_0055cb20
};
extern "C" s32 g_00ae28f0;

void RuleBook::compact_player_records()
{
    u8 whole_frame[512];
    char *records;
    ListNode *kept;
    ListNode *person_ban;
    s32 source = (s32)this->records;
    s32 i = 0;
    s32 target = source;
    if ((s32)this->record_count > 0) {
        kept = 0;
        do {
            if (*(s32 *)source != -1) {
                if (source != target) {
                    *(s32 *)target = *(s32 *)source;
                    *(s32 *)(target + 4) = *(s32 *)(source + 4);
                    *(s32 *)(target + 8) = *(s32 *)(source + 8);
                    *(s16 *)(target + 12) = *(s16 *)(source + 12);
                    person_ban = ((Discipline *)(T *)g_00ae28f0)->find_parked_ban((char *)*(s32 *)source, this->field_4);
                    if (person_ban != 0 && *(s8 *)((s32)person_ban + 5) == this->field_5) {
                        person_ban->field_6 = kept;
                    } else {
                        ((T *)g_00ae28f0)->set_ban_slot(*(s32 *)source, this->field_4, this->field_5, (s32)kept);
                    }
                }
                target += 14;
                kept = (ListNode *)((s32)kept + 1);
            }
            i++;
            source += 14;
        } while (i < (s32)this->record_count);
    } else {
        kept = 0;
    }
    s32 capacity = (s32)kept + 100;
    this->record_count = kept;
    this->record_capacity = (ListNode *)capacity;
    records = (char *)fn_00945667((s32)this->records, capacity * 14);
    this->records = records;
    if (records == 0) REPORT_ERROR(ruling_body_source, 1428);
}
