#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
struct T {
    Date fn_0054cab0(s32);
};

u8 StaffRecords::pick_top_managers(s32 clubs_2, s16 club_total)
{
    Person *manager;
    s8 picked = 0;
    picked = 0;
    Date date = ((T *)&game_date)->fn_0054cab0(28);
    here::fn_00945333(clubs_2, club_total, 4, (u32)compare_staff_record_values);
    for (s32 i = 0; i < club_total && picked < 3; i++) {
        manager = (Person *)*(s32 *)(((s32 *)clubs_2)[i] + 207);
        if (manager != 0 && date_later((u32)&date, (s32)&manager->joined_club) != 0) {
            s32 record = get_staff_record(manager, 1);
            if (record != 0 && *(s16 *)(record + 142) != 0) {
                ((s32 *)clubs_2)[picked++] = ((s32 *)clubs_2)[i];
            }
        }
    }
    return picked;
}
