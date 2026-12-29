#include "game.h"

u32 StaffRecords::get_person_history(Person *person, s32 filter)
{
    char file_type[256];
    char file_name[256];
    s32 list;
    char *entry;
    u8 kind_3;
    u8 kind_2;
    u8 kind;
    if (person == 0) {
        split_path(staff_records_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2676);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    list = (s32)((FileLlist2 *)*(s32 *)this)->read_file_records((Club *)*(s32 *)((s32)this->person_history + *(s32 *)person * 8), (Club *)*(s32 *)((s32)this->person_history + *(s32 *)person * 8 + 4));
    if (filter != 0 && list != 0) {
        *(s32 *)(list + 10) = *(s32 *)(list + 2);
        entry = (char *)((LinkedList *)list)->next_item();
        if (entry != 0) {
            do {
                if ((filter & 1) == 0 || *(u8 *)(entry + 12) > 49) {
                    if ((s8)(filter & 2) != 0) {
                        kind = *(u8 *)(entry + 12);
                        if (kind >= 50 && kind <= 99) {
                            goto L18_l;
                        }
                    }
                    if ((s8)(filter & 4) != 0) {
                        kind_2 = *(u8 *)(entry + 12);
                        if (kind_2 >= 100 && kind_2 <= 149) {
                            goto L18_l;
                        }
                    }
                    if ((s8)(filter & 8) != 0) {
                        kind_3 = *(u8 *)(entry + 12);
                        if (kind_3 >= 150 && kind_3 <= 199) {
                            goto L18_l;
                        }
                    }
                    ((LinkedList *)list)->remove_matching_item(entry);
                }
            L18_l:;
                ;
                entry = (char *)((LinkedList *)list)->next_item();
            } while (entry != 0);
        }
    }
    return list;
}
