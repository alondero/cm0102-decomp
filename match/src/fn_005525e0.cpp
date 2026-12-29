#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005525e0_00552870 : fn_00682200_00682300 { fn_005525e0_00552870(s16, s32); virtual ~fn_005525e0_00552870(); virtual void fn_00685d30(); virtual void fn_00553aa0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00552900(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00553a00(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005525e0_00552870::fn_005525e0_00552870(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    Club *clubs_2;
    Club *club;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 8;
    s32 count = 0;
    if (club_count > 0) {
        clubs_2 = clubs;
        club = 0;
        do {
            s32 value = *(s32 *)((s32)club + (s32)clubs_2 + 87);
            if (value != 0 && *(s32 *)value == DANISH_KVALIFIKATIONSRAKKEN) {
                *(s32 *)((s32)club + (s32)clubs_2 + 87) = (s32)&competitions[A_LOWER_DIVISION];
                clubs_2 = clubs;
            }
            count++;
            club++;
        } while (count < club_count);
    }
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((DenPrm *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(den_prm_source, 80);
        } else {
            if (self->pick_league_clubs_den_prm() == 0) {
                REPORT_ERROR(den_prm_source, 87);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(den_prm_source, 94);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(den_prm_source, 103);
                    } else {
                        comp_stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(den_prm_source, 110);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
