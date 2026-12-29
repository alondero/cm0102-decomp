#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00851020 { u8 body[0xee]; fn_00851020(u16); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0084e130_0084e3b0 : fn_00682200_00682300 { fn_0084e130_0084e3b0(s16, s32); virtual ~fn_0084e130_0084e3b0(); virtual void fn_00685d30(); virtual void fn_0084feb0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_008508c0(); virtual void fn_00850950(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0084e450(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00850880(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0084fdf0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00850700(); };
#pragma pack(pop)

fn_0084e130_0084e3b0::fn_0084e130_0084e3b0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 26;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((SpaFirst *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(spa_first_source, 71);
        } else {
            if (self->pick_league_teams_spa_first() == 0) {
                REPORT_ERROR(spa_first_source, 78);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(spa_first_source, 85);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(spa_first_source, 92);
                    } else {
                        comp_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(spa_first_source, 99);
                        } else {
                            self->rank_entrants();
                            if ((s8)(self->competition->nation->league_selected & 4) == 0) {
                                self->entry_list = (char *)(u32)(new fn_00851020(self->year));
                            } else {
                                self->entry_list = 0;
                            }
                        }
                    }
                }
            }
        }
    }
}
