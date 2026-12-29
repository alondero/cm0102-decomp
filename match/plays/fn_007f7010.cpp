#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 ScoutManager::filter_live_competitions(LinkedList *list)
{
    struct Frame {
        s32 value;
        char text[8];
        u8 unused[596];
    } frame;
    char text_2[16];
    s32 result;
    s32 item;
    s8 keep;
    s32 before_2;
    s32 end_part;
    s32 *end_date;
    s32 dates;
    Comp *competition;
    s32 competition_id;
    Date &date = *(new (text_2) Date);
    Date date_2;
    result = 1;
    if (list == 0) {
        REPORT_ERROR(scout_manager_source, 374);
        result = 0;
    } else {
        list->clear_list();
        competition_manager->add_listed_nations(list);
        list->field_a = list->field_2;
        item = list->next_item();
        if (item != 0) {
            do {
                competition_id = *(s32 *)item;
                if (competition_id > -1) {
                    competition = (Comp *)*(s32 *)(g_00adadfc + competition_id * 4);
                    if (competition != 0) {
                        dates = competition->collect_match_dates((u32)&frame.value);
                        ((ClubRecords2 *)(u8 *)&date)->copy_date((Date *)(u32)&Date(*(s16 *)(dates + 12), *(s16 *)(dates + 14)));
                        ((ClubRecords2 *)&date_2)->copy_date((Date *)(u32)&Date(*(s16 *)(dates + frame.value * 20 - 8), *(s16 *)(dates + frame.value * 20 - 6)));
                        free_memory(dates);
                        *(Words2 *)(s32)frame.text = *(Words2 *)&((T *)(u8 *)&date)->fn_0054c8e0(7);
                        if (date_later((u32)frame.text, (u32)&game_date) == 0) {
                            Date date_3 = ((T *)&date_2)->fn_0054c8e0(7);
                            end_date = (s32 *)&date_3;
                            end_part = end_date[1];
                            *(s32 *)(u8 (*)[8])(s32)&text_2[8] = *end_date;
                            *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_2[8] + 4) = end_part;
                            before_2 = date_earlier((u32)(u8 *)(u8 (*)[8])(s32)&text_2[8], (u32)&game_date);
                            if (before_2 == 0) {
                                keep = 1;
                                goto L17_l;
                            }
                        }
                        keep = 0;
                    L17_l:;
                        ;
                        if (keep != 0) {
                            goto L19_l;
                        }
                    }
                }
                list->remove_matching_item((char *)item);
            L19_l:;
                ;
                item = list->next_item();
            } while (item != 0);
        }
    }
    return result;
}
