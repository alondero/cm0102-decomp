#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00662b30_00662d70 : fn_00682200_00682300 { fn_00662b30_00662d70(s16, s32); virtual ~fn_00662b30_00662d70(); virtual void fn_00663940(); virtual void fn_006636d0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_006639c0(); virtual void fn_0048ce70(); virtual void fn_00664390(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00662e30(); virtual void fn_00686670(); virtual void fn_00663db0(); virtual void fn_006640a0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00664400(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00663620(); virtual void fn_0066d770(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00662b30_00662d70::fn_00662b30_00662d70(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 19;
    if (self->load_stored_league(1) == 0) {
        self->field_51 = 15;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)3;
        self->child_stages = (char *)allocate(12);
        if (((JapJ1 *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(jap_j1_source, 75);
        } else {
            if (self->collect_division_clubs_jap_j1() == 0) {
                REPORT_ERROR(jap_j1_source, 82);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(jap_j1_source, 89);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(jap_j1_source, 98);
                    } else {
                        comp_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(jap_j1_source, 105);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
