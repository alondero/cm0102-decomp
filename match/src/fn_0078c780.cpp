#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0078c780_0078c9f0 : fn_00682200_00682300 { fn_0078c780_0078c9f0(s16, s32); virtual ~fn_0078c780_0078c9f0(); virtual void fn_00685d30(); virtual void fn_0078d160(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0078db10(); virtual void fn_005e9fb0(); virtual void fn_0078d330(); virtual void fn_0048ce70(); virtual void fn_00401b90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0078cad0(); virtual void fn_00686670(); virtual void fn_0078d9c0(); virtual void fn_0078ceb0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0078dcd0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0078df40(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0078d0d0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0078c780_0078c9f0::fn_0078c780_0078c9f0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *stats;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 73) = 5;
    *(s8 *)(self + 80) = 36;
    *(s8 *)(self + 81) = 12;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s16 *)(self + 217) = 40;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 4;
        *(s32 *)(self + 12) = allocate(16);
        ((League *)self)->fill_group_slots();
        stats = (CompStats *)(u32)(new fn_0049ee70(self));
        *(s32 *)(self + 8) = (s32)stats;
        if (stats == 0) {
            REPORT_ERROR(nir_lge_cup_source, 79);
        } else {
            ((NirLgeCup *)self)->rank_entrants();
            if (((NirLgeCup *)self)->set_up_rules_2() == 0) {
                REPORT_ERROR(nir_lge_cup_source, 89);
            } else {
                if (((League *)self)->add_listed_teams_nir_lge_cup() == 0) {
                    REPORT_ERROR(nir_lge_cup_source, 96);
                } else {
                    if (((League *)self)->make_fixture_list() == 0) {
                        REPORT_ERROR(nir_lge_cup_source, 102);
                    } else {
                        if (((League *)self)->clear_table(0) == 0) {
                            REPORT_ERROR(nir_lge_cup_source, 109);
                        } else {
                            for (s32 group = 0; group < 3; group++) {
                                ((League *)self)->create_group_nir_lge_cup(group);
                            }
                        }
                    }
                }
            }
        }
    }
}
