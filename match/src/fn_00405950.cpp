#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_stages()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Club *clubs_2;
    Competition *division;
    s16 picked = 0;
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(arg_prm_source, 673);
                return;
            }
        }
    } else {
        clubs_2 = clubs;
        for (s32 club_index = 0; club_index < club_count; club_index++) {
            division = clubs_2[club_index].division;
            if (division != 0 && *(s32 *)division == ARGENTINE_PREMIER_DIVISION) {
                ((s32 *)club_list)[picked++] = (s32)&clubs_2[club_index];
                if (picked == this->team_count) {
                    break;
                }
            }
        }
        s32 fixtures_a = ((V3c_0 *)(s32)this)->call(0, (u32)&value, (u32)&value_2, 0);
        *(s32 *)this->child_stages = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, club_list, this->times_played, (s32)this->competition, fixtures_a, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 0, value_2, this->field_51, 1, 0, this->field_d9, -1, (s32)this->prize_pool, this->field_e1));
        free_memory(fixtures_a);
        if (*(s32 *)this->child_stages == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(arg_prm_source, 706);
                    return;
                }
            }
        } else {
            s32 fixtures_b = ((V3c_0 *)(s32)this)->call(1, (u32)&value, (u32)&value_2, 0);
            *(s32 *)(this->child_stages + 4) = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, club_list, 2, (s32)this->competition, fixtures_b, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 1, value_2, this->field_51, 1, 0, 0, -1, 0, this->field_e1));
            free_memory(fixtures_b);
            if (*(s32 *)(this->child_stages + 4) == 0) {
                REPORT_ERROR(arg_prm_source, 722);
                return;
            } else {
                free_memory(club_list);
                this->current_stage = (Club *)1;
                return;
            }
        }
    }
}
