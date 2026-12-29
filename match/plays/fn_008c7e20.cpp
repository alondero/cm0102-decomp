#include "game.h"
struct T {
    Date fn_0054c770(s32);
    void add_work_permit(s32, s32, s32, s32, s32);  // fn_008c7070
};
extern "C" s32 g_00ae23a8;
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}

void TransferManager::update_work_permit(Person *person, Club *club)
{
    s32 values[2];
    s32 values_2[4];
    Nation *club_nation;
    Nation *permit_nation;
    if (club != 0) {
        if (is_work_permit_needed(person, club, 1) != 0) {
            if (person == 0 || *(s32 *)person < *(s32 *)(u8 *)&person_count) {
                s32 person_id = *(s32 *)person;
                if ((s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 32) != 0) {
                    s32 count = this->work_permit_count;
                    values[0] = person_id;
                    s32 permit = here::fn_00946464((u32)values, (s32)this->work_permits, count, 14, (u32)compare_ids_empty_last);
                    if (permit != 0) {
                        permit_nation = (Nation *)(g_00ae23a8 + *(s32 *)(permit + 10) * 290);
                        club_nation = club->nation;
                        if (club_nation == 0) {
                            REPORT_ERROR(transfer_manager_source, 0x1dc2);
                            return;
                        }
                        if (permit_nation != club_nation && (permit_nation->actual_region != 14 || club_nation->actual_region != 14)) {
                            *(s16 *)(permit + 8) = game_year;
                        }
                        *(s16 *)(permit + 4) = 0;
                        *(s16 *)(permit + 6) = 0;
                        *(s32 *)(permit + 10) = *(s32 *)club->nation;
                        return;
                    }
                }
            }
            Date unused = ((T *)(u8 *)&game_date)->fn_0054c770(52);
            ((T *)this)->add_work_permit((s32)person, (s32)club->nation, game_year, 0, 1);
            return;
        }
        if (is_work_permit_needed(person, club, 1) != 0) {
            return;
        }
    }
    if (person == 0 || *(s32 *)person < *(s32 *)(u8 *)&person_count) {
        s32 id = *(s32 *)person;
        if ((s8)(*(s8 *)((s32)this->person_flags + id * 8) & 32) != 0) {
            s32 total = this->work_permit_count;
            values_2[0] = id;
            s32 record = here::fn_00946464((u32)values_2, (s32)this->work_permits, total, 14, (u32)compare_ids_empty_last);
            if (record != 0) {
                *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) & 223;
                s32 last = (s32)this->work_permits + this->work_permit_count * 14 - 14;
                *(s32 *)record = *(s32 *)last;
                *(s32 *)(record + 4) = *(s32 *)(last + 4);
                *(s32 *)(record + 8) = *(s32 *)(last + 8);
                *(s16 *)(record + 12) = *(s16 *)(last + 12);
                s32 left = this->work_permit_count -= 1;
                here::fn_00945333((s32)this->work_permits, left, 14, (u32)compare_ids_empty_last);
            }
        }
    }
}
