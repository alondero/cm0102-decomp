#include "game.h"
struct T {
    s32 fn_00775790(s32);
    s8 fn_0085a760(s32, s32);
    void clear_selected_player(s32, s32, s32);  // fn_00896e90
};

u32 open_registration_if_needed(Menubar *menu)
{
    s32 fixture;
    s8 i;
    Club *club;
    Person *selected_player;
    s32 national_job_nation;
    NationalTeams *competition_manager_2;
    s32 other_division;
    s8 value;
    s32 value_2;
    club = menu->field_e6;
    fixture = *(s32 *)menu->field_e2;
    if ((s32)club == *(s32 *)(fixture + 28)) {
        value = *(s8 *)(fixture + 64);
        value_2 = 0;
    } else {
        value = *(s8 *)(fixture + 65);
        value_2 = 0;
    }
    other_division = (u8)(value == 0);
    if (other_division == 0 && squad_numbers->has_numbered_squad(club, other_division) != 0) {
        for (i = 0; i < (u8)(*(s8 *)(fixture + 77) & 15) + 11; i++) {
            selected_player = tactics_manager->get_selected_player(club, i, 0);
            if (selected_player != 0 && *(s32 *)selected_player < person_count) {
                if (is_human_club(club) != 0) {
                    national_job_nation = (s32)selected_player->national_job_nation;
                } else {
                    competition_manager_2 = competition_manager;
                    if (competition_manager_2 != 0 && ((T *)competition_manager_2)->fn_00775790((s32)club) == 0) {
                        national_job_nation = (s32)selected_player->club;
                    } else {
                        goto L15_l;
                    }
                }
                if (national_job_nation != (s32)club) {
                    ((T *)tactics_manager)->clear_selected_player((s32)club, i, 0);
                    continue;
                }
            L15_l:;
                ;
                if (((T *)squad_numbers)->fn_0085a760((s32)selected_player, (s32)club) >= 0) {
                    if (screens.open_page((u32)draw_squad_registration, (char *)(u32)click_squad_registration, 1, (char *)(u32)free_squad_registration, 0) != 0) {
                        screens.set_page_value(0, *(s32 *)((u32)page_managers + current_page * 768), 0);
                        screens.set_page_value(1, -1, 0);
                        screens.set_page_value(2, 1, 0);
                        screens.set_page_value(3, 1, 0);
                        screens.set_page_value(4, 65, 0);
                        screens.set_page_value(5, 8, 0);
                        screens.set_page_value(6, 6, 0);
                        screens.set_page_value(7, 0, 0);
                        screens.set_page_value(8, 0, 0);
                        screens.set_page_value(9, -1, 0);
                        screens.set_page_value(10, -1, 0);
                        screens.set_page_value(11, 0, 0);
                        screens.set_page_value(12, 0, 0);
                        screens.set_page_value(13, 0, 0);
                        screens.set_page_value(14, 0, 0);
                        screens.set_page_value(15, 0, 0);
                        screens.set_page_value(16, 0, 0);
                        screens.set_page_value(17, 0, 0);
                        screens.set_page_value(18, fixture, 0);
                        return 1;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
