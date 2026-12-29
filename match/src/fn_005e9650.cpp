#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_qualifying_group_gre_cup(s32 group)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 result;
    League *league;
    s32 *count;
    s32 left_button_down_2 = 0;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 teams = ((V3c_0 *)self)->call(group, (u32)&value_3, (u32)&value_2, 0);
    s32 members = allocate(16);
    if (members == 0) {
        REPORT_ERROR(gre_cup_source, 625);
        result = 0;
        return result;
    } else {
        s32 count_2 = 4;
        count = (s32 *)members;
        s32 value_4 = group * 4 + 4;
        do {
            value_4 += 44;
            count_2--;
            *count = *(s32 *)(value_4 + *(s32 *)(self + 238) - 44);
            count++;
        } while (count_2 != 0);
        left_button_down_2 = 0;
        ((s32 *)*(s32 *)(self + 12))[group] = (s32)(u32)(new fn_0068b100(self, 4, members, 1, *(s32 *)(self + 4), teams, value_3, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&value, *(s16 *)(self + 64), group, value_2, *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2));
        free_memory(members);
        free_memory(teams);
        league = (League *)((s32 *)*(s32 *)(self + 12))[group];
        if (league == 0) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(gre_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 646);
                show_message(error_title, message_text, left_button_down_2);
                left_button_down = left_button_down_2;
            }
            result = 0;
            return result;
        } else {
            league->send_group_draw_news();
            *(s32 *)(self + 48) = group;
            result = 1;
            return result;
        }
    }
    return result;
}
