#include "game.h"
extern "C" s32 g_00adadfc;
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void ScoFirst::create_scottish_playoff()
{
    s32 whole_frame[264];
    ScoFirst *self = this;
    u8 frame[4];
    s32 *out;
    *(s8 *)&whole_frame[1] = 2;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 0;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 4;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    s32 clubs_2 = allocate(12);
    s32 left_button_down_2 = 0;
    s32 i = 0;
    if (clubs_2 == 0) {
        REPORT_ERROR(sco_first_source, 734);
        return;
    }
    s32 count = 0;
    if (self->team_count > 0) {
        out = (s32 *)clubs_2;
        do {
            s32 row = self->table + i * 59;
            if (*(s8 *)(row + 55) == 1) {
                count++;
                *out = *(s32 *)row;
                out++;
            }
            i++;
        } while (i < self->team_count);
        if (count == 2) {
            WcAsiaLeague *other_league = (WcAsiaLeague *)*(s32 *)(g_00adadfc + SCOTTISH_PREMIER_DIVISION * 4);
            s32 j = 0;
            if (other_league->team_count > 0) {
                do {
                    if (*(s8 *)(other_league->get_team_entry(j) + 55) == 2) {
                        left_button_down_2 = 0;
                        *(s32 *)(clubs_2 + 8) = *(s32 *)other_league->get_team_entry(j);
                        s32 rounds = ((V3c_0 *)self)->call(0, (u32)&whole_frame[3], (u32)&whole_frame[2], 0);
                        League *playoff = (League *)new fn_0068b100((s32)self, 3, clubs_2, 1, (s32)self->competition, rounds, whole_frame[3], 3, 1, 5, (u32)whole_frame, (u32)&whole_frame[1], self->year, 0, whole_frame[2], 20, 1, 0, 34, -1, 0, 2);
                        *(s32 *)self->stages = (s32)playoff;
                        free_memory(clubs_2);
                        free_memory(rounds);
                        if (*(s32 *)self->stages == 0) {
                            {
                                char file_name_1[256];
                                char file_type_2[256];
                                split_path(sco_first_source, 0, 0, file_name_1, file_type_2);
                                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 782);
                                show_message(error_title, message_text, 0);
                                left_button_down = left_button_down_2;
                            }
                            return;
                        }
                        return;
                    }
                    j++;
                } while (j < other_league->team_count);
            }
            return;
        }
    }
    REPORT_ERROR(sco_first_source, 749);
}
