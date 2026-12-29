#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00404250_004044b0 : fn_00682200_00682300 { fn_00404250_004044b0(s16, s32); virtual ~fn_00404250_004044b0(); virtual void fn_00405c50(); virtual void fn_00405720(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00405ca0(); virtual void fn_00406570(); virtual void fn_0048cab0(); virtual void fn_00404570(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_00406aa0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00406b80(); virtual void fn_00583470(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00405670(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_00404480(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_004067f0(); };
#pragma pack(pop)

fn_00404250_004044b0::fn_00404250_004044b0(s16 year, s32 id)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = id;
    *(s8 *)(self + 80) = 3;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s8 *)(self + 81) = 15;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 2;
        *(s32 *)(self + 12) = allocate(8);
        if (((ArgPrm *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(arg_prm_source, 78);
        } else {
            if (((League *)self)->pick_league_clubs() == 0) {
                REPORT_ERROR(arg_prm_source, 85);
            } else {
                if (((League *)self)->make_fixture_list() == 0) {
                    REPORT_ERROR(arg_prm_source, 91);
                } else {
                    s32 compstats = (u32)(new fn_0049ee70(self));
                    *(s32 *)(self + 8) = compstats;
                    if (compstats == 0) {
                        REPORT_ERROR(arg_prm_source, 98);
                    } else {
                        ((League *)self)->create_stages();
                        if (((League *)self)->clear_table(0) == 0) {
                            REPORT_ERROR(arg_prm_source, 108);
                        } else {
                            ((ArgPrm *)self)->build_average_table();
                            ((League *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
