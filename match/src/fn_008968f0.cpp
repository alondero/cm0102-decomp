#include "game.h"
struct T {
    u32 get_selected_player(s32, s8, s32);  // fn_008968f0
};
extern "C" u8 g_00ae23bc[];

u32 T::get_selected_player(s32 club, s8 shirt, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 721);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt <= 19) {
            s32 slot = ((Tactics *)this)->get_tactics_slot((Club *)club, reserve);
            if (slot != -1) {
                s32 person_id = *(s32 *)((s32)((Tactics *)this)->club_tactics + slot * 145 + shirt * 4 + 2);
                if (person_id > -1) {
                    if (*(s32 *)(*(s32 *)g_00ae23bc + person_id * 110 + 97) == 0) {
                        *(s32 *)((s32)((Tactics *)this)->club_tactics + slot * 145 + shirt * 4 + 2) = -1;
                        return 0;
                    }
                    if (is_human_club((Club *)club) != 0 && (*(s32 *)(*(s32 *)g_00ae23bc + person_id * 110 + 36) == 0 || *(s32 *)(*(s32 *)(*(s32 *)g_00ae23bc + person_id * 110 + 36) + 83) != (s32)((Club *)club)->nation)) {
                        *(s32 *)((s32)((Tactics *)this)->club_tactics + slot * 145 + shirt * 4 + 2) = -1;
                        return 0;
                    }
                    return *(s32 *)g_00ae23bc + person_id * 110;
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 729);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
