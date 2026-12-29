#include "game.h"
struct T {
    void send_scout_report_news(s32, s32);  // fn_007f9a60
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void ScoutManager::send_scout_reports(LinkedList *list)
{
    u8 whole_frame[512];
    Person *person;
    Club *club;
    s16 count = *(s16 *)list;
    if (count != 0) {
        s32 reports = allocate(count * 103);
        if (reports == 0 && count != 0) {
            REPORT_ERROR(scout_manager_source, 2013);
            return;
        }
        list->field_a = list->field_2;
        s32 item = list->next_item();
        if (item != 0) {
            s32 out = reports;
            while (1) {
                s32 value = out + 103;
                memcpy((s32 *)out, (s32 *)item, 103);
                item = list->next_item();
                if (item == 0) {
                    break;
                }
                out = value;
            }
        }
        here::fn_00945333(reports, count, 103, (u32)compare_scout_reports);
        s32 i = 0;
        if (count > 0) {
            do {
                s32 first = i + reports;
                s8 group_count = 1;
                s32 value_2 = i * 102 + first;
                club = &clubs[*(s32 *)(value_2 + 80)];
                person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(value_2 + 43) * 110);
                s32 next = i + 1;
                group_count = 1;
                s32 last = i;
                if (next < count) {
                    s32 club_id = *(s32 *)club;
                    s32 entry = next * 103 + reports + 43;
                    last = i;
                    do {
                        if (*(s32 *)(entry + 37) != club_id || *(s32 *)entry != *(s32 *)person) {
                            break;
                        }
                        entry += 103;
                        group_count++;
                        next++;
                        last++;
                    } while (next < count);
                }
                ((T *)this)->send_scout_report_news(i * 103 + reports, group_count);
                i = last + 1;
            } while (i < count);
        }
        free_memory(reports);
    }
}
