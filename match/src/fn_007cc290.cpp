#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

s32 PolSecond::create_playoff()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 *teams;
    teams = (s32 *)allocate_zeroed(4, 4);
    s32 zero = 0;
    if (teams == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(pol_second_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 608);
            result = show_message(error_title, message_text, 0);
            left_button_down = zero;
        }
        return result;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        if (*(s8 *)(this->table + i * 59 + 55) == 1) {
            if (*teams == 0) {
                *teams = *(s32 *)(this->table + i * 59);
            } else {
                teams[2] = *(s32 *)(this->table + i * 59);
            }
        }
    }
    s32 other_league = *(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[POLISH_FIRST_DIVISION] + 12) + 4);
    for (s32 j = 0; j < *(s16 *)(other_league + 62); j++) {
        if (*(s8 *)(((WcAsiaLeague *)other_league)->get_team_entry(j) + 55) == 2) {
            if (teams[1] == 0) {
                teams[1] = *(s32 *)((WcAsiaLeague *)other_league)->get_team_entry(j);
            } else {
                teams[3] = *(s32 *)((WcAsiaLeague *)other_league)->get_team_entry(j);
            }
        }
    }
    s32 rounds = ((V3c_0 *)(s32)this)->call(0, (u32)&value, (u32)&value_2, 0);
    zero = 0;
    *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)teams, value, (s32)this->competition, rounds, this->year, 0, 1, value_2, 20, 0, 0, 0, 0));
    free_memory((s32)teams);
    free_memory(rounds);
    if (*(s32 *)this->stages == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(pol_second_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 651);
            result = show_message(error_title, message_text, 0);
            left_button_down = zero;
        }
        return result;
    }
    result = ((Cup *)*(s32 *)this->stages)->advance_to_round(0);
    return result;
    return result;
}
