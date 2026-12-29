#include "game.h"
struct T {
    void remove_ban(s32, s32);  // fn_00556d00
    void set_ban_slot(s32, s32, s32, s32);  // fn_0055cb20
};
extern "C" s32 g_00ae28f0;

void RuleBook::expire_old_records()
{
    Discipline *discipline;
    ListNode *person_ban;
    s32 record = (s32)this->records;
    for (s32 i = 0; i < (s32)this->record_count; i = i + 1, record = record + 14) {
        s32 person_id = *(s32 *)record;
        if (person_id != -1) {
            s16 ban_index = *(s16 *)(record + 6);
            if (ban_index == -1) {
                person_ban = ((Discipline *)(T *)g_00ae28f0)->find_parked_ban((char *)person_id, this->field_4);
            } else {
                discipline = (Discipline *)(g_00ae28f0);
                s8 years = 2;
                s32 ban = (s32)discipline->ban_records + ban_index * 20;
                if (this->field_17 == -1) {
                    years = 2;
                    if (this->field_1b == -1) {
                        years = 4;
                    }
                }
                if (*(u16 *)&game_year - *(u16 *)(ban + 6) >= years) {
                    ((T *)discipline)->remove_ban(person_id, ban_index);
                    person_ban = ((Discipline *)(T *)g_00ae28f0)->find_parked_ban((char *)*(s32 *)record, this->field_4);
                } else {
                    *(s8 *)(record + 4) = 0;
                    s8 value = *(s8 *)(record + 13) & 192;
                    *(s8 *)(record + 5) = 0;
                    *(s16 *)(record + 8) = 0;
                    *(s8 *)(record + 13) = value;
                    continue;
                }
            }
            if (person_ban != 0 && *(s8 *)((s32)person_ban + 5) == this->field_5) {
                person_ban->field_6 = (ListNode *)-1;
                *(s32 *)record = -1;
            } else {
                ((T *)g_00ae28f0)->set_ban_slot(*(s32 *)record, this->field_4, this->field_5, -1);
                *(s32 *)record = -1;
            }
        }
    }
    compact_player_records();
}
