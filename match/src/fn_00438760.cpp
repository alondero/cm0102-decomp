#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, u16, s32, u8); };
#pragma pack(push, 1)
struct R59 { s32 id; u8 rest[55]; };
#pragma pack(pop)
namespace here {
    s32 fn_009452ca(s32) throw();
}

u32 League::create_stage_league_bra_reg_parana(s8 stage)
{
    s32 value;
    s32 result;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 entrants = allocate(this->team_count * 4);
    if (entrants == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_parana_source, (char *)entrants, (char *)entrants, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 981);
            result = show_message(error_title, message_text, entrants);
            left_button_down = entrants;
        }
    } else {
        for (s16 index = 0; index < this->team_count; index++) {
            ((s32 *)entrants)[index] = (*(R59 **)(s32)&this->table_entries)[index].id;
        }
        s32 title = stage != 0 ? 1082 : 1081;
        ((s32 *)this->child_stages)[stage] = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, entrants, 1, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, stage, title, 0, 1, 0, 8, 11, 0, 2));
        this->current_stage = (Club *)stage;
        result = here::fn_009452ca(entrants);
    }
    return result;
}
