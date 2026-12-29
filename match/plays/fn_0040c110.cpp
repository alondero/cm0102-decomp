#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void AsiaClubChamp::create_group_stages()
{
    s32 whole_frame[272];
    u8 frame[4];
    League *league;
    League *left_button_down_2;
    League *league_2;
    s32 *count;
    s32 *count_2;
    left_button_down_2 = 0;
    s32 winner_count = 0;
    s16 team_count = this->entrant_count;
    s16 count_3 = 0;
    *(s8 *)&whole_frame[1] = 2;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 0;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    left_button_down_2 = 0;
    winner_count = 0;
    if (team_count > 0) {
        count_2 = (s32 *)(*(u8 (*)[20])(s32)&whole_frame[4] + 4);
        while (1) {
            if (winner_count < 4) {
                s32 value = this->group_entries + count_3 * 6;
                if (*(s8 *)(value + 5) == 1) {
                    winner_count++;
                    *count_2 = *(s32 *)value;
                    count_2++;
                }
                count_3++;
                if (count_3 >= team_count) {
                    left_button_down_2 = 0;
                    break;
                }
                left_button_down_2 = 0;
            } else {
                break;
            }
        }
    }
    s16 place = 0;
    if (team_count > (s16)(s32)left_button_down_2) {
        count = (s32 *)((u32)(*(u8 (*)[20])(s32)&whole_frame[4] + 4) + winner_count * 4);
        while (1) {
            if (winner_count < 8) {
                s32 value_2 = (s32)((Cup *)*(s32 *)this->stages)->entrants + place * 6;
                if (*(s8 *)(value_2 + 5) == 1) {
                    winner_count++;
                    *count = *(s32 *)value_2;
                    count++;
                }
                place++;
                if (place >= team_count) {
                    left_button_down_2 = 0;
                    break;
                }
                left_button_down_2 = 0;
            } else {
                break;
            }
        }
    }
    s32 fixtures_a = ((V3c_0 *)this)->call(1, (u32)&whole_frame[3], (u32)&whole_frame[2], (s32)left_button_down_2);
    League *value_3 = (League *)new fn_0068b100((s32)this, 4, (u32)(*(u8 (*)[20])(s32)&whole_frame[4] + 4), 1, (s32)this->competition, fixtures_a, whole_frame[3], 3, 1, 8, (u32)whole_frame, (u32)&whole_frame[1], this->year, 1, whole_frame[2], this->field_51, 2, (s32)left_button_down_2, 40, -1, (s32)left_button_down_2, 2);
    *(s32 *)(this->stages + 4) = (s32)value_3;
    free_memory(fixtures_a);
    league_2 = (League *)*(s32 *)(this->stages + 4);
    if (league_2 == left_button_down_2) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_club_champ_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 926);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
        return;
    }
    league_2->send_group_draw_news();
    s32 fixtures_b = ((V3c_0 *)this)->call(2, (u32)&whole_frame[3], (u32)&whole_frame[2], (s32)left_button_down_2);
    League *value_4 = (League *)new fn_0068b100((s32)this, 4, (u32)*(u8 (*)[16])(s32)&whole_frame[9], 1, (s32)this->competition, fixtures_b, whole_frame[3], 3, 1, 8, (u32)whole_frame, (u32)&whole_frame[1], this->year, 2, whole_frame[2], this->field_51, 1, (s32)left_button_down_2, 40, -1, (s32)left_button_down_2, 2);
    *(s32 *)(this->stages + 8) = (s32)value_4;
    free_memory(fixtures_b);
    league = (League *)*(s32 *)(this->stages + 8);
    if (league == left_button_down_2) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(asia_club_champ_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 948);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
        return;
    }
    league->send_group_draw_news();
    this->stage_index = 2;
}
