#include "game.h"

u32 ContractManager::get_free_contract_slot(s32 append_only)
{
    s32 *self = (s32 *)this;
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    char *text;
    s32 *pointer;
    if (append_only == 0) {
        s32 count = self[2];
        pointer = (s32 *)*self;
        for (s32 i = 0; i < count; i = i + 1, pointer = pointer + 20) {
            if (*pointer == -1) {
                return i;
            }
        }
    }
    s32 value = self[1];
    if (self[2] == value) {
        text = (char *)*self;
        s32 value_2 = value + 200;
        self[1] = value_2;
        if (text != 0) {
            allocate_2 = (char *)fn_00945667((s32)text, value_2 * 80);
        } else {
            allocate_2 = (char *)allocate(value_2 * 80);
        }
        *self = (s32)allocate_2;
        if (allocate_2 == 0) {
            split_path(contract_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 373, g_009a81c4);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return -1;
        }
    }
    s32 value_3 = ++self[2];
    return value_3 - 1;
}
