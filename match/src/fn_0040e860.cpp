#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0040e860_0040ea40 : fn_00682200_00682300 { fn_0040e860_0040ea40(s16, s32); virtual ~fn_0040e860_0040ea40(); virtual void fn_00685d30(); virtual void fn_0040f720(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00410170(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0040f810(); virtual void fn_0048ce70(); virtual void fn_0040f590(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0040eb00(); virtual void fn_00686670(); virtual void fn_0040f5a0(); virtual void fn_0040f130(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_004103a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00410560(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0040f4c0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0040e860_0040ea40::fn_0040e860_0040ea40(s16 year, s32 id)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *compstats;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = id;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = -1;
    *(s8 *)(self + 80) = 0;
    if ((year - 1996) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 1996) % 4 != 0);
    }
    *(s8 *)(self + 81) = 15;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s16 *)(self + 217) = 40;
        *(s32 *)(self + 69) = 0;
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 3;
        *(s32 *)(self + 12) = allocate(12);
        if (((AsiaNations *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(asia_nations_source, 83);
        } else {
            compstats = (CompStats *)(u32)(new fn_0049ee70(self));
            *(s32 *)(self + 8) = (s32)compstats;
            if (compstats == 0) REPORT_ERROR(asia_nations_source, 90);
        }
    }
}
