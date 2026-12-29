#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
};

u32 Friendly::find_friendly_record(s32 date, Club *club)
{
    CompStats *record;
    CompStats *fallback;
    fallback = 0;
    if (this->friendly_records == 0) {
        return (u32)this->friendly_records;
    }
    this->friendly_records->field_a = this->friendly_records->field_2;
    for (record = (CompStats *)this->friendly_records->next_item(); record != 0; record = (CompStats *)this->friendly_records->next_item()) {
            if (date != 0) {
                if (((T *)record)->fn_004a7f20(*(s32 *)date, *(s32 *)(date + 4)) != 0 && (s32)record->club_records == (s32)club) {
                    if (fallback != 0 || record->club_record_capacity != 0 && record->club_record_count != 0) {
                        return (u32)record;
                    }
                    fallback = record;
                }
            } else {
                if ((s32)record->club_records == (s32)club && (record->club_record_capacity == 0 || record->club_record_count == 0) && record->field_8 != 0) {
                    return (u32)record;
                }
            }
    }
    return (u32)fallback;
}
