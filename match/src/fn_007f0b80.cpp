#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_007f0b80_007f0df0 : fn_00682200_00682300 { fn_007f0b80_007f0df0(s16, s32); virtual ~fn_007f0b80_007f0df0(); virtual void fn_00685d30(); virtual void fn_007f2a70(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_007f2d20(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007f0e80(); virtual void fn_00686670(); virtual void fn_007f3010(); virtual void fn_007f3080(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_007f31c0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007f2970(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_007f0b80_007f0df0::fn_007f0b80_007f0df0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_e2 = 0x2710;
    self->field_e4 = 0x2710;
    self->field_50 = 24;
    if (self->load_stored_league(1) != 0) {
        if (self->times_played == 4 && self->year != 1999) {
            self->field_a3 = (u32)compare_split_group;
        }
    } else {
        self->group_index = -1;
        self->stage = 0;
        self->current_stage = (Club *)-1;
        self->child_stages = 0;
        if (((ScoPrm *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(sco_prm_source, 83);
            return;
        } else {
            if (self->pick_scottish_premier_clubs() == 0) {
                REPORT_ERROR(sco_prm_source, 90);
                return;
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(sco_prm_source, 97);
                    return;
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(sco_prm_source, 104);
                        return;
                    } else {
                        stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(sco_prm_source, 111);
                            return;
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
