#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00429850_00429a90 : fn_00682200_00682300 { fn_00429850_00429a90(s16, s32); virtual ~fn_00429850_00429a90(); virtual void fn_00685d30(); virtual void fn_0042a640(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0042a950(); virtual void fn_0048ce70(); virtual void fn_00408eb0(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00429b50(); virtual void fn_00686670(); virtual void fn_0042abc0(); virtual void fn_0042ac70(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0042d260(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0042a5a0(); virtual void fn_0043c4a0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_0042ae90(); };
#pragma pack(pop)

fn_00429850_00429a90::fn_00429850_00429a90(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *new_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 6;
    if (self->load_stored_league(1) == 0) {
        self->field_51 = 10;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((BraNatFirst *)self)->set_league_rules() == 0) {
            REPORT_ERROR(bra_nat_first_source, 86);
        } else {
            if (self->fill_entrant_clubs() == 0) {
                REPORT_ERROR(bra_nat_first_source, 93);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_nat_first_source, 100);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(bra_nat_first_source, 109);
                    } else {
                        new_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_nat_first_source, 116);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
