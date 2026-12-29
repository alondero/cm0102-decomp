#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0041f030_0041f280 : fn_00682200_00682300 { fn_0041f030_0041f280(s16, s32); virtual ~fn_0041f030_0041f280(); virtual void fn_00420110(); virtual void fn_0041ff50(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00420e30(); virtual void fn_00420e90(); virtual void fn_004201a0(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0041f340(); virtual void fn_00686670(); virtual void fn_00420790(); virtual void fn_004209c0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00420d40(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0041fea0(); virtual void fn_0068aad0(); virtual void fn_00420680(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0041f030_0041f280::fn_0041f030_0041f280(s16 year, s32 id)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->field_49 = 4;
    self->field_4a = 3;
    self->field_50 = 4;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        if (((BelSecond *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(bel_second_source, 77);
        } else {
            if (self->pick_league_clubs_bel_second() == 0) {
                REPORT_ERROR(bel_second_source, 84);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bel_second_source, 91);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(bel_second_source, 100);
                    } else {
                        compstats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(bel_second_source, 107);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
