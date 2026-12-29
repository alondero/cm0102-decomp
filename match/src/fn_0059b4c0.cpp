#include "game.h"

u32 Finance::get_budget_review_days(Club *club, s32 is_due)
{
    char file_type[256];
    char file_name[256];
    u16 game_year_2;
    *(s32 *)is_due = 0;
    s8 club_nation_slot = get_club_nation_slot(club);
    if (club_nation_slot < 0) {
        split_path(finance_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1185);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)((u32)g_00b63d77 + club_nation_slot * 72) != 0) {
        game_year_2 = 2002;
    } else {
        game_year_2 = g_00dd6eca + 1;
    }
    if (*(u16 *)&game_year >= game_year_2) {
        *(s32 *)is_due = 1;
    }
    s8 value = *(s8 *)((u32)g_00b63d94 + club_nation_slot * 72);
    s16 game_year_3 = *(s16 *)((u32)g_00b63d8c + club_nation_slot * 72);
    s8 result = ((DbFiles *)&game_date)->month_index();
    if (value < 2) {
        if (game_year_3 != game_year) {
            if (result < value) {
                s32 days_since = ((DbFiles *)((u32)&g_00b63d8a + club_nation_slot * 72))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
                if (days_since > 0) {
                    return days_since;
                }
            }
        } else {
            if (result > -value + 12) {
                s32 days_since_2 = ((DbFiles *)((u32)&g_00b63d8a + club_nation_slot * 72))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
                if (days_since_2 > 0) {
                    return days_since_2;
                }
            }
        }
    } else {
        if ((s8)(value - result) <= 2 && (s8)(value - result) >= 0) {
            s32 days_since_3 = ((DbFiles *)((u32)&g_00b63d8a + club_nation_slot * 72))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
            if (days_since_3 > 0) {
                return days_since_3;
            }
        }
    }
    return 0;
}
