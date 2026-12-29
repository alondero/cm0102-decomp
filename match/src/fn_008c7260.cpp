#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 TransferManager::find_work_permit(Person *person)
{
    s32 values[4];
    if (person != 0 && *(s32 *)person >= person_count) {
        return 0;
    }
    s32 person_id = *(s32 *)person;
    if ((s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 32) == 0) {
        return 0;
    }
    values[0] = person_id;
    return here::fn_00946464((u32)values, (s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last);
}
