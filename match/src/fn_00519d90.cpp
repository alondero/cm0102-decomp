#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};

s32 Cup2::find_tie_match(s32 a1, s32 a2)
{
    s32 local_228;
    s32 v1;
    s16 *v3;
    char *v4;
    if (a1 < 0) {
        REPORT_ERROR(cup_source, 953);
        v1 = 0;
        return v1;
    }
    if (a2 < 0) {
        REPORT_ERROR(cup_source, 961);
        v1 = 0;
        return v1;
    }
    v3 = (s16 *)(((s32 *)this->round_ties)[a1] + a2 * 53);
    v4 = this->entry_records;
    s32 v5 = *(s32 *)((s32)v4 + *v3 * 6);
    s32 v2 = *(s32 *)((s32)v4 + v3[1] * 6);
    s32 local_22c = *(s32 *)&game_date;
    *(s16 *)&local_228 = game_year;
    s8 local_22d = time_of_day;
    v1 = fixture_manager->find_fixture_in_window((u32)&local_228, (u32)&local_22c, (u32)&local_22d, 0, ((Competition *)this->competition)->id, a1, *(s32 *)v5, *(s32 *)v2, -1, -1, -1);
while (v1 != 0) {
            if (*(s8 *)(v1 + 67) != -1) {
                break;
            }
            if (local_22d == 0) {
                Date o_frame_0(local_22c, local_228);
                ((ClubRecords2 *)&o_frame_0)->copy_date(&((T *)&o_frame_0)->fn_0054c8e0(1));
                local_22c = *(s32 *)&o_frame_0;
                local_228 = *(s32 *)&o_frame_0.year;
                local_22d = 2;
            } else {
                local_22d--;
            }
            v1 = fixture_manager->find_fixture_in_window((u32)&local_228, (u32)&local_22c, (u32)&local_22d, 0, ((Competition *)this->competition)->id, a1, *(s32 *)v5, *(s32 *)v2, -1, -1, -1);
    }
    return v1;
    return v1;
}
