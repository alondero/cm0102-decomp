#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0078c780_0078c9f0 : fn_00682200_00682300 { fn_0078c780_0078c9f0(s16, s32); virtual ~fn_0078c780_0078c9f0(); virtual void fn_00685d30(); virtual void fn_0078d160(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0078db10(); virtual void fn_005e9fb0(); virtual void fn_0078d330(); virtual void fn_0048ce70(); virtual void fn_00401b90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0078cad0(); virtual void fn_00686670(); virtual void fn_0078d9c0(); virtual void fn_0078ceb0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0078dcd0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0078df40(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0078d0d0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0078c780_0078c9f0::fn_0078c780_0078c9f0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_4a = 3;
    self->field_49 = 5;
    self->field_50 = 36;
    self->field_51 = 12;
    if (self->load_stored_league(1) == 0) {
        self->field_d9 = 40;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        *(s32 *)&self->child_stages = allocate(16);
        self->fill_group_slots();
        stats = (CompStats *)new fn_0049ee70((s32)self);
        self->stats = stats;
        if (stats == 0) {
            REPORT_ERROR(nir_lge_cup_source, 79);
        } else {
            ((NirLgeCup *)self)->rank_entrants();
            if (((NirLgeCup *)self)->set_up_rules_2() == 0) {
                REPORT_ERROR(nir_lge_cup_source, 89);
            } else {
                if (self->add_listed_teams_nir_lge_cup() == 0) {
                    REPORT_ERROR(nir_lge_cup_source, 96);
                } else {
                    if (self->make_fixture_list() == 0) {
                        REPORT_ERROR(nir_lge_cup_source, 102);
                    } else {
                        if (self->clear_table(0) == 0) {
                            REPORT_ERROR(nir_lge_cup_source, 109);
                        } else {
                            for (s32 group = 0; group < 3; group++) {
                                self->create_group_nir_lge_cup(group);
                            }
                        }
                    }
                }
            }
        }
    }
}
