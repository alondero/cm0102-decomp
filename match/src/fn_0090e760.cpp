#include "game.h"
struct T {
    void get_virtual_id_range(s16, s32, s32, s32, s32);  // fn_0090e760
};

void T::get_virtual_id_range(s16 slot, s32 is_match, s32 is_home, s32 out_person_id, s32 out_player_id)
{
    char file_type[256];
    char file_name[256];
    if (is_match != 0) {
        if (is_home != 0) {
            if (slot >= 0) {
                *(s32 *)out_person_id = slot * 50 + person_count;
                *(s32 *)out_player_id = slot * 50 + player_count;
                return;
            }
            if (slot == -2) {
                *(s32 *)out_person_id = person_count + 800;
                *(s32 *)out_player_id = player_count + 800;
                return;
            }
            if (slot == -3) {
                *(s32 *)out_person_id = person_count + 850;
                *(s32 *)out_player_id = player_count + 850;
                return;
            }
        } else {
            if (slot > -1) {
                *(s32 *)out_person_id = slot * 50 + person_count + 25;
                *(s32 *)out_player_id = slot * 50 + player_count + 25;
                return;
            }
            if (slot == -2) {
                *(s32 *)out_person_id = person_count + 825;
                *(s32 *)out_player_id = player_count + 825;
                return;
            }
            if (slot == -3) {
                *(s32 *)out_person_id = person_count + 875;
                *(s32 *)out_player_id = player_count + 875;
                return;
            }
        }
    } else {
        if (slot < 0) {
            split_path(virtual_staff_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1510);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        *(s32 *)out_person_id = slot * 25 + person_count + 900;
        *(s32 *)out_player_id = slot * 25 + player_count + 900;
    }
}
