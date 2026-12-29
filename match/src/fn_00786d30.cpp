#include "game.h"
inline s32 days_left(s32 a) { return *(s32 *)a - *(s32 *)person_count + 16; }

u32 NewsObject::set_news_value(Person *person, s32 news_id, s32 slot_2, s32 value, s32 item)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        REPORT_ERROR(news_source, 0x22b1);
        return 0;
    }
    if (news_id == 0) {
        REPORT_ERROR(news_source, 0x22b9);
        return 0;
    }
    if (slot_2 < 0 || slot_2 >= 50) {
        REPORT_ERROR(news_source, 0x22c1);
        return 0;
    }
    if (item != 0) {
        if (((NewsObject2 *)item)->news_id == news_id) {
        if ((s8)slot_2 >= 0 && (s8)slot_2 < 50) {
            *(s32 *)(item + (s8)slot_2 * 4 + 5) = value;
        } else REPORT_ERROR(news_source, 0x1e5d);
            } else {
            REPORT_ERROR(news_source, 0x22d0);
            return 0;
                }
    }
    s32 left = person->id - person_count;
    left += 16;
    if (left < 0) {
        REPORT_ERROR(news_source, 0x22dc);
        return 0;
    }
    s32 *slot = (s32 *)((s32)this->human_news + left * 12);
    if (*slot != -1) {
        s32 i = 0;
        s32 scan = *slot * 223 + (s32)this->field_0;
        while (i < 100) {
            if (*(s32 *)(scan + 214) == news_id) {
                *(s32 *)(scan + slot_2 * 4 + 5) = value;
                return 1;
            }
            i++;
            scan += 223;
        }
        REPORT_ERROR(news_source, 0x22f7);
        return 0;
    }
    return 0;
}
