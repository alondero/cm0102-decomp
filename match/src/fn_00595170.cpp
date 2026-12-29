#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00595170_00595420 : fn_00682200_00682300 { fn_00595170_00595420(s16, s32); virtual ~fn_00595170_00595420(); virtual void fn_00685d30(); virtual void fn_00595d40(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005954b0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00596020(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00595c90(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00596110(); };
#pragma pack(pop)

fn_00595170_00595420::fn_00595170_00595420(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *comp_stats;
    Club *club;
    Competition *division;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 10;
    if (self->load_stored_league(1) == 0) {
        club = clubs;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division = club->division;
            if (division != 0) {
                s32 value = *(s32 *)division;
                if (value == FINNISH_FIRST_DIVISION_NORTH || value == FINNISH_FIRST_DIVISION_SOUTH) {
                    club->reserve_division = club->division;
                    club->division = &competitions[FINNISH_FIRST_DIVISION];
                }
            }
        }
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((FinPrm *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(fin_prm_source, 89);
            return;
        }
        if (self->select_league_clubs_fin_prm() == 0) {
            REPORT_ERROR(fin_prm_source, 96);
            return;
        }
        if (self->make_fixture_list() == 0) {
            REPORT_ERROR(fin_prm_source, 103);
            return;
        }
        if (self->clear_table(0) == 0) {
            REPORT_ERROR(fin_prm_source, 112);
            return;
        }
        comp_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
        self->stats = comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(fin_prm_source, 119);
            return;
        }
        self->rank_entrants();
    }
}
