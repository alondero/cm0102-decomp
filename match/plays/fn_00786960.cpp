#include "game.h"

NewsObject2 *NewsObject::collect_person_news(Person *person, s32 found_count, s8 category)
{
    u8 whole_frame[512];
    NewsObject2 *found;
    s32 *entry;
    char *human_table;
    NewsObject2 *copy;
    NewsObject2 *item;
    char *items;
    found = 0;
    if (person == 0) {
        REPORT_ERROR(news_source, 0x21fa);
        return 0;
    }
    s32 human_index = *(s32 *)person - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x2205);
        return 0;
    }
    human_table = this->human_news;
    s32 value = human_index * 12 + (s32)human_table;
    entry = (s32 *)value;
    if (*(s32 *)value == -1) {
        return 0;
    }
    s32 slot = entry[1] - 1;
    while (1) {
        s32 first_slot = *entry;
        if (slot < first_slot) {
            slot = first_slot + 99;
        }
        items = (char *)*(s32 *)this;
        s32 offset = slot * 223;
        item = (NewsObject2 *)(offset + (s32)items);
        if (*(s32 *)(offset + (s32)items + 214) != 0) {
            if (category == 0 || item->get_category() == category) {
                if (found == 0) {
                    found = (NewsObject2 *)allocate(0x571c);
                    if (found == 0) {
                        REPORT_ERROR(news_source, 0x222a);
                        return 0;
                    }
                    *(s32 *)found_count = 0;
                }
                s32 count = *(s32 *)found_count;
                copy = (NewsObject2 *)(count * 223 + (s32)found);
                *(s32 *)found_count = count + 1;
                copy->copy_from((NewsObject2 *)(offset + *(s32 *)this));
            }
            slot--;
            if (slot == entry[1] - 1) {
                break;
            }
        } else {
            break;
        }
    }
    return found;
}
