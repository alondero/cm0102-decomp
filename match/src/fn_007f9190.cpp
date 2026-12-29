#include "game.h"
extern "C" u8 g_00ae2a38[];

u32 ScoutManager::can_club_afford_scouting(Nation *nation, Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
        if (club == 0) {
            split_path(scout_manager_source, (char *)club, (char *)club, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1723);
            show_message(error_title, message_text, (s32)club);
            left_button_down = (s32)club;
            return 0;
        }
    }
    s32 balance = ((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(club);
    if (balance != 0) {
        s32 high_part = *(s32 *)(balance + 4);
        if (high_part <= 0 && (high_part < 0 || *(u32 *)balance < 0xf4240) && club->reputation < 0x1388 && club->nation->actual_region != nation->actual_region) {
            return 0;
        }
    }
    return 1;
}
