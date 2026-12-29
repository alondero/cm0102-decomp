#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct fn_005d7ad0 { u8 body[0x31b]; fn_005d7ad0(u8 *); };

void open_game_settings_screen(s32 mode)
{
    u32 eax_result = 0;
    if (screens.open_page((u32)draw_game_settings, (char *)(u32)run_game_settings_input, 1, 0, 0) != 0) {
        GameConfig *result = (GameConfig *)new fn_005d7ad0((u8 *)game_settings);
        screens.set_page_value(0, (s32)result, 0);
        eax_result = screens.set_page_value(1, (s32)mode, 0);
    }
    eax_result;
}
