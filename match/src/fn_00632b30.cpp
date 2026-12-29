#include "game.h"
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 InternationalAwards::create_awards(char *save_file)
{
    u8 frame[4];
    u8 text[16];
    MonthAward *result;
    s32 nation_key = this->field_13;
    s32 award_id = 0;
    this->field_8 = 6;
    s32 allocate_2 = allocate(24);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009e9dd4, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 99);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s8 *)text = 5;
        *(s32 *)&text[1] = -1;
        *(s32 *)&text[5] = -1;
        *(s32 *)&text[9] = -1;
        *(s8 *)&text[13] = 10;
        *(s32 *)this->awards = (s32)new fn_0092fe80(nation_key, award_id++, FIFA_WORLD_PLAYER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, (u32)text, 0, (s32)save_file, 1);
        *(s32 *)(this->awards + 4) = (s32)new fn_0092fe80(nation_key, award_id++, WORLD_FOOTBALLER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->awards + 8) = (s32)new fn_0092fe80(nation_key, award_id++, AFRICAN_FOOTBALLER_OF_THE_YEAR, 0x1b58, 0x1482, -1, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->awards + 12) = (s32)new fn_0092fe80(nation_key, award_id++, EUROPEAN_FOOTBALLER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->awards + 16) = (s32)new fn_0092fe80(nation_key, award_id++, SOUTH_AMERICAN_FOOTBALLER_OF_THE_YEAR, 0x1b58, 0x1770, -1, 1, 0, 0, (s32)save_file, 1);
        result = (MonthAward *)new fn_0092fe80(nation_key, award_id, OCEANIA_PLAYER_OF_THE_YEAR, 0x1388, 3000, -1, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->awards + 20) = (s32)result;
    }
    return (s32)result;
}
