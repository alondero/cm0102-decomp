#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, u16, s32, u8); };
#pragma pack(push, 1)
struct R59 { s32 id; u8 rest[55]; };
#pragma pack(pop)
namespace here {
    void fn_00944cff(s32, s32, s32, s32, s32) throw();
    s32 fn_009452ca(s32) throw();
}

u32 League::create_period_table(s8 period)
{
    s32 value;
    s32 result;
    s8 value_2;
    s32 value_3;
    *(s8 *)&value = 0;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            here::fn_00944cff((u32)bel_second_source, club_list, club_list, (s32)file_name, (s32)file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 838);
            result = show_message(error_title, message_text, club_list);
            left_button_down = club_list;
        }
    } else {
        for (s16 index = 0; index < this->team_count; index++) {
            ((s32 *)club_list)[index] = (*(R59 **)(s32)&this->table_entries)[index].id;
        }
        if (period == 0) {
            value_3 = 1081;
            value_2 = 10;
        } else if (period == 1) {
            value_3 = 1082;
            value_2 = 12;
        } else {
            value_3 = 1083;
            value_2 = 12;
        }
        ((s32 *)this->child_stages)[period] = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, club_list, 1, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, period, value_3, 0, 1, 0, 2, value_2, 0, 2));
        this->current_stage = (Club *)period;
        result = here::fn_009452ca(club_list);
    }
    return result;
}
