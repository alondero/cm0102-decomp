#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005e88a0_005e8b10 : fn_00682200_00682300 { fn_005e88a0_005e8b10(s16, s32); virtual ~fn_005e88a0_005e8b10(); virtual void fn_00685d30(); virtual void fn_005e93f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005e9df0(); virtual void fn_005e9fb0(); virtual void fn_005e95c0(); virtual void fn_0048ce70(); virtual void fn_005e93e0(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005e8bf0(); virtual void fn_00686670(); virtual void fn_005e9ca0(); virtual void fn_005e9140(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005ea060(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_005ea2d0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_005ea3d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005e9350(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005e88a0_005e8b10::fn_005e88a0_005e8b10(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *comp_stats;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 80) = 32;
    *(s8 *)(self + 81) = 12;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s16 *)(self + 217) = 40;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 11;
        *(s32 *)(self + 12) = allocate(44);
        ((League *)self)->choose_entrant_clubs();
        comp_stats = (CompStats *)(u32)(new fn_0049ee70(self));
        *(s32 *)(self + 8) = (s32)comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(gre_cup_source, 86);
        } else {
            ((GreCup *)self)->rank_entrants();
            if (((GreCup *)self)->set_up_rules_2() == 0) {
                REPORT_ERROR(gre_cup_source, 96);
            } else {
                if (((League *)self)->add_listed_teams_gre_cup() == 0) {
                    REPORT_ERROR(gre_cup_source, 103);
                } else {
                    if (((League *)self)->make_fixture_list() == 0) {
                        REPORT_ERROR(gre_cup_source, 109);
                    } else {
                        if (((League *)self)->clear_table(0) == 0) {
                            REPORT_ERROR(gre_cup_source, 116);
                        } else {
                            for (s32 i = 0; i < 10; i++) {
                                ((League *)self)->create_qualifying_group_gre_cup(i);
                            }
                        }
                    }
                }
            }
        }
    }
}
