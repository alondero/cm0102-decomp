#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void SweFirst::build_swe_first_playoff()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 *teams;
    s8 *status;
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(swe_first_source, 518);
    } else {
        s32 team_count = this->team_count;
        s32 i = 0;
        if (team_count > 0) {
            s32 entries = this->table;
            status = (s8 *)(entries + 55);
            while (1) {
                if (*status != 1) {
                    i++;
                    status += 59;
                    if (i >= team_count) {
                        break;
                    }
                } else {
                    *teams = *(s32 *)(entries + i * 59);
                    break;
                }
            }
        }
        s32 other_league = ((s32 *)*(s32 *)g_00adadfc)[SWEDISH_PREMIER_DIVISION];
        s32 j = 0;
        if (*(s16 *)(other_league + 62) > 0) {
            while (1) {
                if (*(s8 *)(((WcAsiaLeague *)other_league)->get_team_entry(j) + 55) != 2) {
                    j++;
                    if (j >= *(s16 *)(other_league + 62)) {
                        break;
                    }
                } else {
                    teams[1] = *(s32 *)((WcAsiaLeague *)other_league)->get_team_entry(j);
                    break;
                }
            }
        }
        s32 fixtures = ((V3c_0 *)(s32)this)->call(0, (u32)&value, (u32)&value_2, 0);
        *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)teams, value, (s32)this->competition, fixtures, this->year, 0, 1, value_2, 20, 0, 0, 0, 0));
        free_memory((s32)teams);
        free_memory(fixtures);
        ((Cup *)*(s32 *)this->stages)->advance_to_round(0);
        if (*(s32 *)this->stages == 0) {
            REPORT_ERROR(swe_first_source, 558);
        } else {
            this->current_stage = 0;
        }
    }
}
