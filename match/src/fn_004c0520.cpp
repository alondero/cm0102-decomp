#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 sort_fixture_list(LinkedList *list)
{
    if (list == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_util_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2782);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count = list->field_0;
    if (count == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(comp_util_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x278d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 array = allocate(count * 79);
    if (array == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(comp_util_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x2796);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    list->field_a = list->field_2;
    s32 value = 0;
    if (count > 0) {
        s32 value_2 = array;
        s32 count_2 = count;
        do {
            memcpy((s32 *)value_2, (s32 *)list->next_item(), 79);
            value_2 += 79;
            count_2--;
        } while (count_2 != 0);
        value = 0;
    }
    here::fn_00945333(array, count, 79, (u32)compare_fixtures);
    list->clear_list();
    if (count > value) {
        s32 value_3 = array;
        do {
            list->append_item(value_3, 79);
            value_3 += 79;
            count--;
        } while (count != 0);
    }
    free_memory(array);
    return 1;
}
