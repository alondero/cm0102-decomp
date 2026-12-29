#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 WorldCupAwards2::create_awards(char *load_file)
{
    u8 frame[4];
    TeamAward *result;
    s32 flag = 0;
    s32 database = this->field_13;
    this->field_8 = 2;
    s32 memory = allocate(8);
    this->field_4 = memory;
    if (memory == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00ad58c4, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 93);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->field_4 = (s32)new fn_0092fe80((flag = 1, database), 0, WORLD_CUP_GOLDEN_BOOT, 0x2328, 0x1b58, FIFA_WORLD_CUP, 0, 0, 1, (s32)load_file, 1);
        result = (TeamAward *)new fn_008af520(database, flag, WORLD_CUP_DREAM_TEAM, 0x2134, 0x1a5e, FIFA_WORLD_CUP, 0, 0, (s32)load_file, 1);
        *(s32 *)(this->field_4 + 4) = (s32)result;
    }
    return (s32)result;
}
