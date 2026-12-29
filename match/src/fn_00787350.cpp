#include "game.h"
struct T {
    s32 count_unread_news(s32, u8);  // fn_00786fe0
};

u32 NewsObject::has_waiting_news(Person *person, s32 needs_action)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    s32 *entry;
    if (needs_action == 0) {
        return ((T *)this)->count_unread_news((s32)person, 0) > 0;
    }
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x241e);
    } else {
        s32 entry_offset = human_index * 12 + (s32)this->human_news;
        entry = (s32 *)entry_offset;
        if (*(s32 *)entry_offset != -1) {
            s32 slot = entry[1] - 1;
            do {
                s32 first_slot = *entry;
                if (slot < first_slot) {
                    slot = first_slot + 99;
                }
                if (*(s32 *)((slot * 223) + (s32)this->field_0 + 214) == 0) {
                    break;
                }
                if (((NewsObject2 *)((slot * 223) + (s32)this->field_0))->get_news_action(person, text_buffer, 2000, (u32)&value) == 2) {
                    return 1;
                }
                if (*(s8 *)((slot * 223) + (s32)this->field_0 + 4) == 1 && *(s32 *)((slot * 223) + (s32)this->field_0 + 218) == 0) {
                    return 1;
                }
                slot--;
            } while (slot != entry[1] - 1);
            return 0;
            return 1;
        }
    }
    return 0;
}
