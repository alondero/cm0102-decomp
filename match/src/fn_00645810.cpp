#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00645810_00645a60 : fn_00682200_00682300 { fn_00645810_00645a60(s16, s32); virtual ~fn_00645810_00645a60(); virtual void fn_00685d30(); virtual void fn_00646960(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00647050(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005152f0(); virtual void fn_007ec1f0(); virtual void fn_00646b20(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00645af0(); virtual void fn_00686670(); virtual void fn_00646e70(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006468a0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00645810_00645a60::fn_00645810_00645a60(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *stats;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 80) = 17;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s8 *)(self + 238) = 0;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 0;
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 76) = 1;
        if (((ItaSerB *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(ita_ser_b_source, 75);
        } else {
            if (((League *)self)->pick_division_clubs_ita_ser_b() == 0) {
                REPORT_ERROR(ita_ser_b_source, 82);
            } else {
                ((ItaSerB *)self)->load_real_fixtures();
                if (((League *)self)->make_fixture_list() == 0) {
                    REPORT_ERROR(ita_ser_b_source, 92);
                } else {
                    if (((League *)self)->clear_table(0) == 0) {
                        REPORT_ERROR(ita_ser_b_source, 101);
                    } else {
                        stats = (CompStats *)(u32)(new fn_0049ee70(self));
                        *(s32 *)(self + 8) = (s32)stats;
                        if (stats == 0) {
                            REPORT_ERROR(ita_ser_b_source, 108);
                        } else {
                            ((League *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
