#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00911bf0_00911e10 : fn_00682200_00682300 { fn_00911bf0_00911e10(s16, s32); virtual ~fn_00911bf0_00911e10(); virtual void fn_00685d30(); virtual void fn_00913360(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00913140(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00914200(); virtual void fn_00914410(); virtual void fn_00913490(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00912f80(); virtual void fn_00911f00(); virtual void fn_00686670(); virtual void fn_00912500(); virtual void fn_00912780(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_009144d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00914730(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00920260(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_00912eb0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00911bf0_00911e10::fn_00911bf0_00911e10(s16 year, s32 id)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *compstats;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = id;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    *(s32 *)(self + 32) = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 74) = 3;
    *(s32 *)(self + 247) = 0;
    *(s8 *)(self + 80) = 0;
    if ((year - 2000) % 4 == 1) {
        *(s16 *)(self + 64) = year - 1;
    }
    if ((*(s16 *)(self + 64) - 2000) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 2000) % 4 != 0);
    }
    if (*(s16 *)(self + 64) < 2004) {
        *(s16 *)(self + 64) = 2004;
    }
    *(s8 *)(self + 81) = 10;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s16 *)(self + 217) = 40;
        *(s32 *)(self + 69) = 0;
        ((League *)self)->collect_entrants();
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 44) = 13;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 12) = allocate(52);
        if (((WcAsiaLeague *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(wc_asia_league_source, 111);
        } else {
            compstats = (CompStats *)(u32)(new fn_0049ee70(self));
            *(s32 *)(self + 8) = (s32)compstats;
            if (compstats == 0) REPORT_ERROR(wc_asia_league_source, 119);
        }
    }
}
