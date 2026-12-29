#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0088fb10_0088fe20 : fn_00682200_00682300 { fn_0088fb10_0088fe20(s16, s32); virtual ~fn_0088fb10_0088fe20(); virtual void fn_00685d30(); virtual void fn_008905f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0088feb0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_008916b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00890550(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_008907f0(); };
#pragma pack(pop)
void before() {}

fn_0088fb10_0088fe20::fn_0088fb10_0088fe20(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    char unused[264];
    u8 frame[4];
    CompStats *stats;
    s32 new_division;
    Club *club;
    Club *first_club;
    Competition *division;
    Nation *nation;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 28;
    if (self->load_stored_league(1) == 0) {
        first_club = clubs;
        club = first_club;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division = club->division;
            if (division != 0) {
                s32 division_id = *(s32 *)division;
                if (division_id != SWEDISH_SECOND_DIVISION_NORTH && division_id != SWEDISH_SECOND_DIVISION_EAST_SVEALAND && division_id != SWEDISH_SECOND_DIVISION_WEST_SVEALAND && division_id != SWEDISH_SECOND_DIVISION_EAST_GOTALAND && division_id != SWEDISH_SECOND_DIVISION_WEST_GOTALAND && division_id != SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                    nation = club->nation;
                    if (nation != 0 && *(s32 *)nation == SWEDEN && division_id != SWEDISH_PREMIER_DIVISION && division_id != SWEDISH_FIRST_DIVISION && division_id != SWEDISH_SECOND_DIVISION) {
                        new_division = SWEDISH_LOWER_DIVISION;
                    } else {
                        continue;
                    }
                } else {
                    club->reserve_division = club->division;
                    new_division = SWEDISH_SECOND_DIVISION;
                }
                club->division = &competitions[new_division];
            }
        }
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((SwePrm *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(swe_prm_source, 130);
            return;
        }
        if (self->add_division_teams_swe_prm() == 0) {
            REPORT_ERROR(swe_prm_source, 137);
            return;
        }
        if (self->make_fixture_list() == 0) {
            REPORT_ERROR(swe_prm_source, 144);
            return;
        }
        if (self->clear_table(0) == 0) {
            REPORT_ERROR(swe_prm_source, 152);
            return;
        }
        stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
        self->stats = stats;
        if (stats == 0) {
            REPORT_ERROR(swe_prm_source, 159);
            return;
        }
        self->rank_entrants();
    }
}
