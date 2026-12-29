#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0063acd0_0063aea0 : fn_00682200_00682300 { fn_0063acd0_0063aea0(s16, s32); virtual ~fn_0063acd0_0063aea0(); virtual void fn_00685d30(); virtual void fn_0063b550(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0063b300(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0063af60(); virtual void fn_00686670(); virtual void fn_0048c6c0(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0063b4c0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
void before() {}

fn_0063acd0_0063aea0::fn_0063acd0_0063aea0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    char unused[264];
    u8 frame[4];
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_49 = 7;
    self->field_4a = 5;
    self->field_50 = 16;
    if (self->load_stored_league(1) == 0) {
        self->field_c4 = 2;
        self->field_c7 = 2;
        self->points_for_win = 3;
        self->field_c8 = 3;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        self->times_played = 1;
        self->points_for_draw = 1;
        self->field_42 = 1;
        self->sort_rules = 4;
        self->field_c6 = 1;
        self->field_be = 0;
        self->field_bf = 0;
        self->field_c0 = 0;
        self->field_c1 = 0;
        self->field_1c = -1;
        self->field_20 = -1;
        self->fixture_list = (char *)(((V3c_0 *)(s32)self)->call(-1, (s32)&self->round_count, (s32)&self->competition_name_id, 0));
        self->team_count = 0;
        self->table_entries = 0;
        self->is_stage_created = 0;
        comp_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
        self->stats = comp_stats;
        if (comp_stats == 0) REPORT_ERROR(ire_super_cup_source, 81);
    }
}
