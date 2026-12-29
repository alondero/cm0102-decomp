#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::build_playoff()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 fixtures;
    s32 *teams;
    s32 unused;
    s32 unused_2;
    s16 i;
    s32 cup;
    cup = *(s32 *)(this->stages + 44);
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1425);
    } else {
        i = 0;
        if (*(s16 *)(cup + 62) > 0) {
            while (i < *(s16 *)(cup + 62)) {
                if (this->host_count == 1) {
                    if (*(s8 *)(*(s32 *)(cup + 167) + i * 6 + 5) == 2) {
                        goto L9_l;
                    }
                } else {
                    if (*(s8 *)(*(s32 *)(cup + 167) + i * 6 + 5) == 1) {
                        goto L9_l;
                    }
                }
                i++;
            }
            goto L10_l;
        L9_l:;
            ;
            *teams = *(s32 *)(*(s32 *)(cup + 167) + i * 6);
        }
    L10_l:;
        ;
        teams[1] = ((WcOceaniaLeague *)((s32 *)*(s32 *)g_00adadfc)[WORLD_CUP_EUROPEAN_QUALIFYING_SECTION])->find_unqualified_club();
        fixtures = ((V3c_0 *)(s32)this)->call(12, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
        *(s32 *)(this->stages + 48) = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)teams, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 12, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
        free_memory((s32)teams);
        free_memory(fixtures);
        if (*(s32 *)(this->stages + 48) == 0) {
            REPORT_ERROR(wc_asia_league_source, 1470);
        } else {
            ((Cup *)*(s32 *)(this->stages + 48))->advance_to_round(0);
            this->current_stage = 12;
        }
    }
}
