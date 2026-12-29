#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_007c8a80_007c8d50 : fn_00682200_00682300 { fn_007c8a80_007c8d50(s16, s32); virtual ~fn_007c8a80_007c8d50(); virtual void fn_00685d30(); virtual void fn_007c9740(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_007c9ad0(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007c8df0(); virtual void fn_00686670(); virtual void fn_007ca2a0(); virtual void fn_007ca320(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_007ca1e0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_007ca3f0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007c9690(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_007ca490(); };
#pragma pack(pop)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

fn_007c8a80_007c8d50::fn_007c8a80_007c8d50(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    char unused[264];
    u8 frame[4];
    CompStats *results;
    self->year = year;
    self->competition = (Competition *)competition;
    self->entry_list = 0;
    self->field_50 = 31;
    if (self->load_stored_league(1) != 0) {
        if ((s32)self->current_stage >= 1) {
            *(s32 *)(*(s32 *)(self->child_stages + 4) + 163) = (u32)compare_top_division_first;
        }
    } else {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((PolFirst *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(pol_first_source, 82);
            return;
        }
        if (self->pick_league_teams() == 0) {
            REPORT_ERROR(pol_first_source, 89);
            return;
        }
        if (self->make_fixture_list() == 0) {
            REPORT_ERROR(pol_first_source, 96);
            return;
        }
        if (self->clear_table(0) == 0) {
            REPORT_ERROR(pol_first_source, 105);
            return;
        }
        results = (CompStats *)(u32)(new fn_0049ee70((s32)self));
        self->stats = results;
        if (results == 0) {
            REPORT_ERROR(pol_first_source, 112);
            return;
        }
        self->create_championship_group();
        if (self->stats == 0) {
            REPORT_ERROR(pol_first_source, 838);
            return;
        }
        here::fn_00945333((s32)self->entry_list, 16, 4, (u32)compare_club_reputation_nulls_last);
        for (s16 i = 0; i < 16; i++) {
            self->stats->add_club_result((Club *)((s32 *)self->entry_list)[i], i);
        }
    }
}
