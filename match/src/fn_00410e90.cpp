#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00410e90_004110e0 : fn_00682200_00682300 { fn_00410e90_004110e0(s16, s32); virtual ~fn_00410e90_004110e0(); virtual void fn_00685d30(); virtual void fn_00411de0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_00411f70(); virtual void fn_0048ce70(); virtual void fn_00411d90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_004111a0(); virtual void fn_00686670(); virtual void fn_00411980(); virtual void fn_00411a30(); virtual void fn_0048dfa0(); virtual void fn_004110b0(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00412380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_004124e0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00411ce0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00410e90_004110e0::fn_00410e90_004110e0(s16 year, s32 id)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->field_50 = 34;
    self->field_51 = 10;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((AusNsl *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(aus_nsl_source, 70);
        } else {
            if (self->pick_league_clubs_aus_nsl() == 0) {
                REPORT_ERROR(aus_nsl_source, 77);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(aus_nsl_source, 83);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(aus_nsl_source, 90);
                    } else {
                        compstats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(aus_nsl_source, 97);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
