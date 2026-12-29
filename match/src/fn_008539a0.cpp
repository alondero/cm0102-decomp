#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_008539a0_00853bd0 : fn_00682200_00682300 { fn_008539a0_00853bd0(s16, s32); virtual ~fn_008539a0_00853bd0(); virtual void fn_00685d30(); virtual void fn_00855d80(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00853c90(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00855cc0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_008539a0_00853bd0::fn_008539a0_00853bd0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 26;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((SpaSecond *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(spa_second_source, 70);
        } else {
            if (self->enter_division_clubs_spa_second() == 0) {
                REPORT_ERROR(spa_second_source, 77);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(spa_second_source, 84);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(spa_second_source, 91);
                    } else {
                        stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(spa_second_source, 98);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
