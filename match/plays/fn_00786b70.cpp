#include "game.h"

u32 NewsObject::find_news(Person *person, s32 news_id, NewsObject2 *found_item)
{
    u8 whole_frame[512];
    s32 scan;
    s32 item_count;
    s32 j;
    NewsObject2 *item;
    s32 first_slot;
    s32 human_index;
    s32 i;
    i = 0;
    if (news_id == 0) {
        REPORT_ERROR(news_source, 0x2252);
        return 0;
    }
    if (found_item == 0) {
        REPORT_ERROR(news_source, 0x225a);
        return 0;
    }
    if (person != 0) {
        human_index = *(s32 *)person - person_count + 16;
        if (human_index < 0) {
            REPORT_ERROR(news_source, 0x2268);
            return 0;
        }
        first_slot = *(s32 *)((s32)this->human_news + human_index * 12);
        if (first_slot != -1) {
            item = (NewsObject2 *)(first_slot * 223 + *(s32 *)this);
            do {
                if (item->news_id == news_id) {
                    found_item->copy_from(item);
                    return 1;
                }
                i++;
                item = (NewsObject2 *)((s32)item + 223);
            } while (i < 100);
            return 0;
        }
        goto L11_l;
    }
    item_count = this->field_4;
    j = 0;
    if (item_count > 0) {
        scan = *(s32 *)this;
        do {
            if (*(s32 *)(scan + 214) == news_id) {
                found_item->copy_from((NewsObject2 *)scan);
                return 1;
            }
            j++;
            scan += 223;
        } while (j < item_count);
        return 0;
    }
    goto L11_l;
L11_l:;
    ;
    return 0;
}
