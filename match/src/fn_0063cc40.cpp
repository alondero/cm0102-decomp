#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0063cc40_0063ceb0 : fn_00682200_00682300 { fn_0063cc40_0063ceb0(s16, s32); virtual ~fn_0063cc40_0063ceb0(); virtual void fn_00685d30(); virtual void fn_0063d780(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0063e3c0(); virtual void fn_005e9fb0(); virtual void fn_0063d950(); virtual void fn_0048ce70(); virtual void fn_0063d770(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0063cf90(); virtual void fn_00686670(); virtual void fn_0063e270(); virtual void fn_0063d4c0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0063e580(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0063e7f0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0063d6e0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0063cc40_0063ceb0::fn_0063cc40_0063ceb0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *comp_stats;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 80) = 18;
    *(s8 *)(self + 81) = 12;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s16 *)(self + 217) = 40;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 16;
        *(s32 *)(self + 12) = allocate(64);
        ((League *)self)->collect_cup_entrants_ita_c_cup();
        comp_stats = (CompStats *)(u32)(new fn_0049ee70(self));
        *(s32 *)(self + 8) = (s32)comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(ita_c_cup_source, 79);
        } else {
            ((ItaCCup *)self)->rank_entrants();
            if (((ItaCCup *)self)->set_up_rules_2() == 0) {
                REPORT_ERROR(ita_c_cup_source, 89);
            } else {
                if (((League *)self)->add_listed_teams_ita_c_cup() == 0) {
                    REPORT_ERROR(ita_c_cup_source, 96);
                } else {
                    if (((League *)self)->make_fixture_list() == 0) {
                        REPORT_ERROR(ita_c_cup_source, 102);
                    } else {
                        if (((League *)self)->clear_table(0) == 0) {
                            REPORT_ERROR(ita_c_cup_source, 109);
                        } else {
                            for (s32 group = 0; group < 15; group++) {
                                ((League *)self)->create_group_ita_c_cup(group);
                            }
                        }
                    }
                }
            }
        }
    }
}
