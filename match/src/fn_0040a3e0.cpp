#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 ArgentinaAwards::create_awards(char *record)
{
    u8 frame[4];
    TeamAward *result;
    s32 value = 0;
    s32 nation = this->field_13;
    this->field_8 = 2;
    s32 awards = allocate(8);
    this->field_4 = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00987924, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 91);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->field_4 = (s32)new fn_008af520((value = 1, nation), 0, ARGENTINIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 2000, 0, ARGENTINE_PREMIER_DIVISION, 1, 0, (s32)record, 1);
        result = (TeamAward *)new fn_008af520(nation, value, ARGENTINIAN_SECOND_DIVISION_TEAM_OF_THE_WEEK, 1000, 0, ARGENTINE_SECOND_DIVISION, 1, 0, (s32)record, 1);
        *(s32 *)(this->field_4 + 4) = (s32)result;
    }
    return (s32)result;
}
