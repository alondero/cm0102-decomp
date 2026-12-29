#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0042be40_0042c080 : fn_00682200_00682300 { fn_0042be40_0042c080(s16, s32); virtual ~fn_0042be40_0042c080(); virtual void fn_00685d30(); virtual void fn_0042cc10(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0042cdd0(); virtual void fn_0048ce70(); virtual void fn_00408eb0(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0042c140(); virtual void fn_00686670(); virtual void fn_0042d040(); virtual void fn_0042d0d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0042d260(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0042cb70(); virtual void fn_0043c4a0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0042be40_0042c080::fn_0042be40_0042c080(s16 year, s32 competition)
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
        if (((BraNatSecond *)self)->set_league_rules() == 0) {
            REPORT_ERROR(bra_nat_second_source, 80);
        } else {
            if (self->fill_entrant_clubs_bra_nat_second() == 0) {
                REPORT_ERROR(bra_nat_second_source, 87);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_nat_second_source, 94);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(bra_nat_second_source, 103);
                    } else {
                        new_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_nat_second_source, 110);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
