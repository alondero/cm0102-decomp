#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0078fd40_0078ff80 : fn_00682200_00682300 { fn_0078fd40_0078ff80(s16, s32); virtual ~fn_0078fd40_0078ff80(); virtual void fn_00685d30(); virtual void fn_00790b90(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_00790d50(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00790040(); virtual void fn_00686670(); virtual void fn_00791080(); virtual void fn_00791270(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_007913f0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00790b00(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0078fd40_0078ff80::fn_0078fd40_0078ff80(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 21;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((NorFirst *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(nor_first_source, 73);
        } else {
            if (self->add_nor_first_teams() == 0) {
                REPORT_ERROR(nor_first_source, 80);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(nor_first_source, 87);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(nor_first_source, 96);
                    } else {
                        stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(nor_first_source, 103);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
