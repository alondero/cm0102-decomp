#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00906f80_00907210 : fn_00682200_00682300 { fn_00906f80_00907210(s16, s32); virtual ~fn_00906f80_00907210(); virtual void fn_009099d0(); virtual void fn_00908e00(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_00909400(); virtual void fn_0048ce70(); virtual void fn_00401b90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_009072d0(); virtual void fn_00686670(); virtual void fn_00908200(); virtual void fn_00908360(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00909bb0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00909dd0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00908660(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00909a40(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00906f80_00907210::fn_00906f80_00907210(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 30;
    self->field_51 = 10;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        self->points_for_win = 3;
        self->points_for_draw = 1;
        self->field_ab = 194;
        self->field_c4 = 2;
        self->field_c7 = 3;
        self->field_42 = 1;
        self->sort_rules = 1;
        self->field_c6 = 2;
        self->field_c8 = 0;
        self->field_be = 1;
        self->field_bf = 0;
        self->field_c0 = 0;
        self->field_c1 = 0;
        self->field_1c = -1;
        self->field_20 = -1;
        self->field_d9 = 72;
        self->times_played = 4;
        self->matches_per_team = 32;
        if (self->set_up_teams_usa_mls() == 0) {
            REPORT_ERROR(usa_mls_source, 89);
            return;
        } else {
            if (self->create_usa_fixtures() == 0) {
                REPORT_ERROR(usa_mls_source, 95);
                return;
            } else {
                if (self->clear_table(0) == 0) {
                    REPORT_ERROR(usa_mls_source, 102);
                    return;
                } else {
                    stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                    self->stats = stats;
                    if (stats == 0) {
                        REPORT_ERROR(usa_mls_source, 109);
                        return;
                    } else {
                        ((UsaMls2 *)self)->rank_entrants();
                    }
                }
            }
        }
    }
}
