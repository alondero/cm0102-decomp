#include "game.h"

u32 NewsObject::answer_all_news(Person *person, Club *value)
{
    u32 *self = (u32 *)this;
    char work[512];
    u8 *name;
    u8 *extension;
    u32 *row;
    u32 next;
    if (person == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(news_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2460u);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return 0;
    }
    u32 index = *(u32 *)person - *(u32 *)&person_count + 16u;
    if ((s32)index < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(news_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x246bu);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return 0;
    }
    row = (u32 *)(self[2] + index * 12u);
    u32 first = *row;
    if (first == 0xffffffffu) {
        return 1;
    }
    u32 cursor = row[1] - 1u;
    do {
        first = *row;
        if ((s32)cursor < (s32)first) {
            cursor = first + 99u;
        }
        if (*(u32 *)(*self + cursor * 223u + 0xd6u) == 0) {
            break;
        }
        ((NewsObject2 *)(void *)(*self + cursor * 223u))->answer_news_automatically(person, (s32)value);
        next = row[1];
        --cursor;
        --next;
    } while (cursor != next);
    return 1;
}
