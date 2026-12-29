#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
#pragma pack(1)
struct T {
    s32 fn_0054cab0(s32, s32);
};

u32 StaffRecords::find_manager_of_month(s32 competition_id)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    League *league;
    Person *person;
    s32 value = 0;
    league = (League *)*(s32 *)(g_00adadfc + competition_id * 4);
    if (league->stage_type != 2) {
        REPORT_ERROR(staff_records_source, 0x104e);
        return 0;
    }
    s32 best = 0;
    if (league->team_count > 0) {
        best = 0;
        s32 offset = 0;
        s32 best_points = 0;
        while (1) {
            s32 club = *(s32 *)(offset * 59 + (s32)league->table_entries);
            s32 manager = *(s32 *)(club + 207);
            if (manager != value && *(s32 *)(manager + 57) != value) {
                s32 value_2 = ((T *)&game_date)->fn_0054cab0((u32)frame.text_2, 2);
                person = (Person *)*(s32 *)(club + 207);
                *(Words2 *)(s32)frame.text = *(Words2 *)value_2;
                if (date_earlier((u32)frame.text, (s32)&person->joined_club) == 0) {
                    s32 record = get_staff_record(person, 1);
                    if (record != 0) {
                        s32 points = *(s32 *)(record + 206);
                        if (points > best_points) {
                            best = *(s32 *)(club + 207);
                            best_points = points;
                        }
                    }
                }
            }
            offset++;
            if (offset >= league->team_count) {
                break;
            }
            value = 0;
        }
    }
    return best;
}
