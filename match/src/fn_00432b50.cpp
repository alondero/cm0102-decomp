#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00432b50_00432d90 : fn_00682200_00682300 { fn_00432b50_00432d90(s16, s32); virtual ~fn_00432b50_00432d90(); virtual void fn_00685d30(); virtual void fn_004336f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_004338a0(); virtual void fn_0048ce70(); virtual void fn_00432970(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00432e50(); virtual void fn_00686670(); virtual void fn_004314e0(); virtual void fn_00432770(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00433b40(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00433cf0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00433640(); virtual void fn_0043c4a0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00432b50_00432d90::fn_00432b50_00432d90(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 80) = 7;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s8 *)(self + 81) = 15;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 1;
        *(s32 *)(self + 12) = allocate(4);
        if (((BraRegGoias *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(bra_reg_goias_source, 76);
        } else {
            if (((League *)self)->fill_entrant_clubs_bra_reg_goias() == 0) {
                REPORT_ERROR(bra_reg_goias_source, 83);
            } else {
                if (((League *)self)->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_reg_goias_source, 89);
                } else {
                    if (((League *)self)->clear_table(0) == 0) {
                        REPORT_ERROR(bra_reg_goias_source, 96);
                    } else {
                        CompStats *new_stats = (CompStats *)new fn_0049ee70(self);
                        *(s32 *)(self + 8) = (s32)new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_reg_goias_source, 103);
                        } else {
                            ((BraRegGoias *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
