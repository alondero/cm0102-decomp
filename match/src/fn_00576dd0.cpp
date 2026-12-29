#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00576dd0_00577020 : fn_00682200_00682300 { fn_00576dd0_00577020(s16, s32); virtual ~fn_00576dd0_00577020(); virtual void fn_00685d30(); virtual void fn_00578170(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_00578330(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005770e0(); virtual void fn_00686670(); virtual void fn_00576c50(); virtual void fn_005785b0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00578660(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005780c0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00576dd0_00577020::fn_00576dd0_00577020(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_e2 = 0x1770;
    self->field_e4 = 1000;
    self->field_50 = 9;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((EngThird *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(eng_third_source, 78);
        } else {
            if (self->select_league_clubs_eng_third() == 0) {
                REPORT_ERROR(eng_third_source, 85);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(eng_third_source, 92);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(eng_third_source, 101);
                    } else {
                        comp_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(eng_third_source, 109);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
