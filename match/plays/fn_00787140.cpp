#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

u32 NewsObject::mark_news_read(Person *person, s32 news_id, s32 include_others)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    Person *other_human;
    Person *people;
    NewsObject2 *item;
    s32 *entry;
    char *human_table;
    s32 i = 0;
    if (person == 0) {
        REPORT_ERROR(news_source, 0x2358);
        return 0;
    }
    if (news_id == 0) {
        REPORT_ERROR(news_source, 0x2360);
        return 0;
    }
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x236b);
        return 0;
    }
    human_table = this->human_news;
    s32 entry_offset = human_index * 12 + (s32)human_table;
    entry = (s32 *)entry_offset;
    if (*(s32 *)entry_offset != -1) {
        do {
            item = (NewsObject2 *)(*entry * 223 + i * 223 + (s32)this->field_0);
            if (item->news_id == news_id && item->is_read == 0) {
                if (item->get_news_action(person, text_buffer, 2000, (u32)&frame.value) != 2) {
                    item->is_read = 1;
                    entry[2]--;
                    break;
                }
            }
            i++;
        } while (i < 100);
        if (item != 0) {
            if (include_others != 0) {
                s16 page = screens.find_person_seat((Person *)*(s32 *)((u32)page_managers + current_page * 768));
                for (s32 j = 0; j < 16; j++) {
                    people = (Person *)*(s32 *)g_00ae23bc;
                    s32 offset = person_count * 110 - j * 110 - 110;
                    other_human = (Person *)(offset + (s32)people);
                    if (*(s8 *)(offset + (s32)people + 95) == 1 && other_human != person && screens.find_person_seat(other_human) == page) {
                        mark_news_read(other_human, news_id, 0);
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
