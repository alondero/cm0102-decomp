#include "game.h"
struct fn_005d72c0 { u8 body[0x31b]; fn_005d72c0(); };
struct fn_005ef0b0 { u8 body[0x52080]; fn_005ef0b0(); };
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

u32 init_game_objects(char *config_path)
{
    u8 frame[4];
    char *text;
    if (config_path == 0) {
        config_path = empty_text;
    }
    strcpy(g_00ae2c98, config_path);
    fn_009532a6(g_00ae2c98);
    game_settings = (GameConfig *)(s32)(u32)(new fn_005d72c0());
    hall_of_fame = (HallOfFame *)(s32)(u32)(new fn_005ef0b0());
    is_game_running = 1;
    if ((u32)g_00ae2c98 != 0 && g_00ae2c98[0] != 0) {
        text = (char *)here::fn_00945a60((u32)g_00ae2c98, (u32)g_009cd238);
        if (text == 0) {
            g_009cd1fc = text;
        }
    }
    return 1;
}
