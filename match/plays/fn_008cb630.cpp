#include "game.h"

s32 TransferManager::remove_appearance_clause_2(Person *person)
{
    s32 next_record;
    s32 flag_ptr = (s32)this->person_flags + *(s32 *)person * 8;
    s8 flags = *(s8 *)flag_ptr;
    if ((s8)(flags & 4) != 0) {
        *(s8 *)flag_ptr = flags - 4;
    }
    s32 count = this->bonus_clause_count;
    s32 record = (s32)this->bonus_clauses;
    for (s32 i = 0; i < count; i++) {
        if (*(s32 *)record == *(s32 *)person) {
            s32 next = i + 1;
            if (next < count) {
                do {
                    s32 source = next * 13 + (s32)this->bonus_clauses;
                    next++;
                    next_record = record + 13;
                    *(s32 *)record = *(s32 *)source;
                    *(s32 *)(record + 4) = *(s32 *)(source + 4);
                    *(s32 *)(record + 8) = *(s32 *)(source + 8);
                    *(s8 *)(record + 12) = *(s8 *)(source + 12);
                    record = next_record;
                } while (next < this->bonus_clause_count);
                record = next_record;
            }
            this->bonus_clause_count--;
            return record;
        }
        record += 13;
    }
    return record;
}
