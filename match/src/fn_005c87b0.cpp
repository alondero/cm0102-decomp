#include "game.h"
struct T {
    s32 find_friendly_entry(u16, u16, s32, s32);  // fn_005c6740
};

u32 Friendly::remove_friendly_record(Date *date, s32 clear_matches)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    LinkedList *list;
    if (date == 0 || this->friendly_records == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(friendly_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1165);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    list = this->friendly_list;
    if (list != 0) {
        list->field_a = list->field_2;
        s32 item = this->friendly_list->next_item();
        if (item != 0) {
            do {
                if ((s32)date == *(s32 *)item) {
                    this->friendly_list->remove_matching_item((char *)item);
                    this->friendly_list->field_a = this->friendly_list->field_2;
                }
                item = this->friendly_list->next_item();
            } while (item != 0);
        }
        this->friendly_list->field_a = this->friendly_list->field_2;
    }
    if (clear_matches != 0) {
        s16 year = date->year;
        s16 day = (*date).day;
        s32 entry = ((T *)this)->find_friendly_entry(day, year, *(s32 *)((s32)date + 20), *(s32 *)(date + 2));
        if (entry != 0) {
            *(s32 *)(entry + 16) = 0;
            *(s8 *)(entry + 24) = 0;
        }
    }
    return this->friendly_records->remove_matching_item((char *)date);
}
