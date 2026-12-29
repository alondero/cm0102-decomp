#include "game.h"
struct T {
    void remove_manager(s32, s8, s8, s32);  // fn_0069b790
};

void ManagerManager::carry_out_sackings()
{
    char file_type[256];
    char file_name[256];
    LinkedList *pending_sackings;
    LinkedList *pending_sackings_2;
    Person *manager;
    Club *club;
    pending_sackings = this->pending_sackings;
    if (pending_sackings != 0) {
        s32 count = 0;
        pending_sackings->field_a = pending_sackings->field_2;
        pending_sackings_2 = this->pending_sackings;
        if (pending_sackings_2->field_0 > 0) {
            do {
                s32 item = pending_sackings_2->next_item();
                if (item != 0) {
                    club = &clubs[*(s32 *)(item + 2)];
                    manager = club->manager;
                    if (manager == 0) {
                        this->pending_sackings->remove_matching_item((char *)item);
                    } else {
                        ((T *)this)->remove_manager((s32)club, *(s8 *)item, *(s8 *)(item + 1), 0);
                        if (is_in_running_competition(club) != 0) {
                            open_manager_vacancy(club, manager);
                        }
                        this->pending_sackings->remove_matching_item((char *)item);
                    }
                } else {
                    split_path(manager_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2b70);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                pending_sackings_2 = this->pending_sackings;
                count++;
            } while (count < pending_sackings_2->field_0);
            return;
        }
    }
    return;
}
