#include "game.h"

s32 run_network_menu_input(s32 key)
{
    s32 result;
    s32 last_action;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 value;
    s32 unused_4;
    s32 value_2;
    s32 unused_5;
    s32 value_3;
    s32 unused_6;
    s32 action;
    s32 unused_7;
    action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 16) {
        if (screens.open_page((u32)draw_network_game_name, (char *)(u32)run_network_game_name_input, 0, 0, 0) != 0) {
            screens.set_page_value(0, 0, 0);
        } else {
            goto L17_l;
        }
    } else {
        value_3 = row_first_or_usual((u32)&screens, (s16)key);
        if (value_3 == 17) {
            if (screens.open_page((u32)draw_network_game_name, (char *)(u32)run_network_game_name_input, 0, 0, 0) != 0) {
                screens.set_page_value(0, 1, 0);
                screens.set_page_value(1, 1, 0);
                goto L16_l;
            }
            goto L17_l;
        }
        value_2 = row_first_or_usual((u32)&screens, (s16)key);
        if (value_2 == 18) {
            if (screens.open_page((u32)draw_network_game_name, (char *)(u32)run_network_game_name_input, 0, 0, 0) == 0) {
                goto L17_l;
            }
            screens.set_page_value(0, 1, 0);
        } else {
            value = row_first_or_usual((u32)&screens, (s16)key);
            if (value == 19) {
                if (screens.open_page((u32)draw_network_game_list, (char *)(u32)run_network_game_list_input, 0, 0, 0) != 0) {
                    screens.set_page_value(0, 0, 0);
                    goto L16_l;
                }
                goto L17_l;
            }
            last_action = row_first_or_usual((u32)&screens, (s16)key);
            if (last_action == -3) {
                return 0;
            }
            result = run_menubar_action(key);
            if (result == 0) {
                return follow_screen_link(key);
            }
            return result;
        }
    }
    screens.set_page_value(1, 0, 0);
L16_l:;
    ;
    *(s8 *)g_00dd70dc = 0;
L17_l:;
    ;
    return -4;
}
