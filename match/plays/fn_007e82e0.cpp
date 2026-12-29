#include "game.h"
struct T {
    s32 get_slot_ban_date(s32, s32, s32);  // fn_0055cae0
    void set_ban_slot(s32, s32, s32, s32);  // fn_0055cb20
};
extern "C" s32 g_00ae28f0;

u32 RuleBook::get_player_record(char *person_id, s32 create)
{
    u8 whole_frame[512];
    char *grown;
    ListNode *capacity;
    char *records;
    s32 index = ((T *)g_00ae28f0)->get_slot_ban_date((s32)person_id, this->field_4, this->field_5);
    if (index == -1) {
        if (create != 0) {
            s32 person_ban = (s32)((Discipline *)(T *)g_00ae28f0)->find_parked_ban(person_id, this->field_4);
            if (person_ban != 0 && *(s8 *)(person_ban + 5) == this->field_5) {
                REPORT_ERROR(ruling_body_source, 661);
            }
            capacity = this->record_capacity;
            if (this->record_count == capacity) {
                records = this->records;
                s32 new_capacity = (s32)capacity + 100;
                this->record_capacity = (ListNode *)new_capacity;
                if (records != 0) {
                    grown = (char *)fn_00945667((s32)records, new_capacity * 14);
                } else {
                    grown = (char *)allocate(new_capacity * 14);
                }
                this->records = grown;
                if (grown == 0) {
                    REPORT_ERROR(ruling_body_source, 688);
                    return 0;
                }
            }
            s32 record = (s32)this->records + (s32)this->record_count * 14;
            *(s32 *)record = 0;
            *(s32 *)(record + 4) = 0;
            *(s32 *)(record + 8) = 0;
            *(s16 *)(record + 12) = 0;
            *(s16 *)((s32)this->records + (s32)this->record_count * 14 + 6) = -1;
            *(s32 *)((s32)this->records + (s32)this->record_count * 14) = (s32)person_id;
            index = (s32)this->record_count;
            this->record_count = (ListNode *)(index + 1);
            ((T *)g_00ae28f0)->set_ban_slot((s32)person_id, this->field_4, this->field_5, index);
        } else {
            return 0;
        }
    }
    if (index < (s32)this->record_capacity && index >= 0) {
        return (s32)this->records + index * 14;
    }
    ((T *)g_00ae28f0)->set_ban_slot((s32)person_id, this->field_4, this->field_5, -1);
    return 0;
}
