#include "game.h"

u32 NewsObject::count_unread_news(Person *record, u8 kind)
{
    char work_4[256];
    char work_104[256];
    u32 *row;
    void *name;
    void *extension;
    if (record == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(news_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x230e);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return 0;
    }
    s32 index = *(u32 *)record;
    index = index - *(u32 *)&person_count + 16;
    if (index < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(news_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x2319);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return 0;
    }
    row = (u32 *)((u32)this->human_news + index * 12);
    s32 value = row[2];
    if (value < 0) {
        row[2] = 0;
    }
    if (kind == 0) {
        return row[2];
    }
    if (*row == 0xffffffffu) {
        return 0;
    }
    s32 work_0 = 0;
    for (s32 i = 0; i < 100; ++i) {
        s32 address = *(u32 *)this + (*row + i) * 223;
        value = *(u32 *)(address + 0xd6);
        if (value != 0) {
            if ((u8)((NewsObject2 *)address)->get_category() == kind && *(u32 *)(address + 0xda) == 0) {
                value = work_0;
                work_0 = value + 1;
            }
        }
    }
    return work_0;
}
