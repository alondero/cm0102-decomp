#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0057ce10_0057d0a0 : fn_00682200_00682300 { fn_0057ce10_0057d0a0(s16, s32); virtual ~fn_0057ce10_0057d0a0(); virtual void fn_0057ffd0(); virtual void fn_0057eb20(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0057fd60(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00580130(); virtual void fn_00580410(); virtual void fn_0057ec60(); virtual void fn_0057eb10(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_0057e9d0(); virtual void fn_0057d190(); virtual void fn_00686670(); virtual void fn_0057d5b0(); virtual void fn_0057d700(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005806d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00580980(); virtual void fn_00583470_27(); virtual void fn_00580b50(); virtual void fn_00580b80(); virtual void fn_0057d060(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_0057e8f0(); virtual void fn_0068aad0(); virtual void fn_00580010(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0057ce10_0057d0a0::fn_0057ce10_0057d0a0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 frame[4];
    CompStats *comp_stats;
    *(s32 *)(self + 4) = competition;
    s16 value = year - 1;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = -1;
    *(s32 *)(self + 69) = 0;
    *(s32 *)(self + 247) = 0;
    *(s32 *)(self + 238) = 0;
    *(s32 *)(self + 242) = 0;
    *(s32 *)(self + 251) = 0;
    *(s8 *)(self + 246) = 1;
    *(s8 *)(self + 80) = 0;
    *(s8 *)(self + 255) = 7;
    *(s8 *)(self + 256) = 8;
    *(s8 *)(self + 257) = 9;
    *(s16 *)(self + 64) = value;
    if ((value - 1990) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 1990) % 4 != 0);
    }
    *(s16 *)(self + 217) = 36;
    *(s32 *)(self + 16) = (s32)(u32)(new fn_0068d020());
    *(s8 *)(self + 81) = 15;
    if (((League *)self)->load_stored_league(1) == 0) {
        if (((EuroChampQual *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(euro_champ_qual_source, 94);
            return;
        }
        comp_stats = (CompStats *)(u32)(new fn_0049ee70(self));
        *(s32 *)(self + 8) = (s32)comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(euro_champ_qual_source, 102);
            return;
        }
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 10;
        *(s32 *)(self + 12) = allocate(40);
        if (year > *(s16 *)(self + 64)) {
            ((EuroChampQual *)self)->add_historic_qualifying_results();
        }
        if (*(s16 *)(self + 64) - year > 2) {
            *(s32 *)(self + 69) = 0;
        }
    }
}
