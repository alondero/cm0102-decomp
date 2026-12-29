#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 Tactics::copy_club_record_out(Club *club, s32 out_record, s32 reserve)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(tactics_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1912);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    memcpy((s32 *)out_record, (s32 *)((s32)this->club_tactics + slot * 145), 145);
    return 1;
}
