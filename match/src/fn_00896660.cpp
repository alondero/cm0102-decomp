#include "game.h"
extern "C" u8 g_00b63c98[];

u32 Tactics::get_club_formation(Club *club, s32 reserve)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(tactics_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 639);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && (((HumanManager *)*(s32 *)g_00b63c98)->get_holiday_value(club->manager) == 0 || ((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(2, club->manager) != 0)) {
        ((HumanManager *)*(s32 *)g_00b63c98)->choose_active_profile(reserve, club, club->manager);
        return ((HumanManager *)*(s32 *)g_00b63c98)->get_current_tactics(club->manager);
    }
    if (*(s16 *)(*(s32 *)club * 145 + (s32)this->club_tactics) < this->user_formation_count) {
        return *(s16 *)(*(s32 *)club * 145 + (s32)this->club_tactics) * 0x18e3 + this->field_5f9;
    }
    return *(s16 *)(*(s32 *)club * 145 + (s32)this->club_tactics) * 0x18e3 + this->field_5f1 - this->user_formation_count * 0x18e3;
}
