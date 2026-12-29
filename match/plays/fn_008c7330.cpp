#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 TransferManager::prune_work_permits()
{
    TransferManager *self = this;
    s32 last;
    s32 i;
    s32 count;
    s32 entry;
    s32 total;
    s32 changed;
    s32 unused;
    Person *person;
    s32 record;
    s32 flag_ptr;
    changed = 0;
    count = self->work_permit_count;
    if (count > 0) {
        i = 0;
        do {
            person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(i * 14 + (s32)self->work_permits) * 110);
            flag_ptr = (s32)self->person_flags + person->id * 8;
            if ((s8)(*(s8 *)flag_ptr & 32) == 0) {
                *(s8 *)flag_ptr = 0;
            }
            record = (s32)self->work_permits + i * 14;
            if ((u16)game_year - *(u16 *)(record + 8) > 4) {
                person->second_nation = (Nation *)(g_00ae23a8 + *(s32 *)(record + 10) * 290);
                *(s8 *)((s32)self->person_flags + person->id * 8) = *(s8 *)((s32)self->person_flags + person->id * 8) & 223;
                *(s32 *)(i * 14 + (s32)self->work_permits) = -1;
            } else if (person->player == 0) {
                *(s8 *)((s32)self->person_flags + person->id * 8) = *(s8 *)((s32)self->person_flags + person->id * 8) & 223;
                *(s32 *)(i * 14 + (s32)self->work_permits) = -1;
            } else {
                goto L9_l;
            }
            changed = 1;
        L9_l:;
            ;
            total = self->work_permit_count;
            i++;
        } while (i < total);
        if (changed != 0) {
            here::fn_00945333((s32)self->work_permits, total, 14, (u32)compare_ids_empty_last);
            last = self->work_permit_count - 1;
            if (last >= 0) {
                entry = (s32)self->work_permits + last * 14;
                do {
                    if (*(s32 *)entry != -1) {
                        return last;
                    }
                    entry -= 14;
                    last--;
                    self->work_permit_count -= 1;
                } while (last >= 0);
            }
            return last;
        }
        return i;
    }
    return count;
}
