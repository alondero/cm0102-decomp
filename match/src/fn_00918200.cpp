#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00918200_009184c0 : fn_00682200_00682300 { fn_00918200_009184c0(s16, s32); virtual ~fn_00918200_009184c0(); virtual void fn_0057ffd0(); virtual void fn_00919430(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0091a500(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0091a9f0(); virtual void fn_0091ae80(); virtual void fn_00919620(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_009192c0(); virtual void fn_009185c0(); virtual void fn_00686670(); virtual void fn_00918980(); virtual void fn_00918b00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0091b1b0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0091b510(); virtual void fn_00583470_27(); virtual void fn_0091b6e0(); virtual void fn_0091b710(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_009191e0(); virtual void fn_0068aad0(); virtual void fn_0091a7b0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00918200_009184c0::fn_00918200_009184c0(s16 year, s32 id)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *compstats;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = id;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    *(s32 *)(self + 32) = -1;
    *(s32 *)(self + 247) = 0;
    *(s32 *)(self + 238) = 0;
    *(s32 *)(self + 242) = 0;
    *(s32 *)(self + 251) = 0;
    *(s8 *)(self + 246) = 1;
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
    *(s32 *)(self + 16) = (s32)(u32)(new fn_0068d020());
    *(s8 *)(self + 81) = 15;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s16 *)(self + 217) = 36;
        ((League *)self)->collect_entrants_wc_europe_league();
        s8 host_count = *(s8 *)(self + 246);
        if (host_count == 0) {
            *(s32 *)(self + 44) = 11;
        } else {
            if (host_count == 1) {
                *(s32 *)(self + 44) = 10;
            } else {
                if (host_count == 2) {
                    *(s32 *)(self + 44) = 10;
                } else {
                    if (host_count == 3) {
                        *(s32 *)(self + 44) = 9;
                    }
                }
            }
        }
        s32 stage_total = *(s32 *)(self + 44);
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        if (stage_total > 0) {
            *(s32 *)(self + 12) = allocate(stage_total * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s32 *)(self + 69) = 0;
        if (((WcEuropeLeague *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(wc_europe_league_source, 127);
        } else {
            compstats = (CompStats *)(u32)(new fn_0049ee70(self));
            *(s32 *)(self + 8) = (s32)compstats;
            if (compstats == 0) {
                REPORT_ERROR(wc_europe_league_source, 135);
            } else {
                if (year >= *(s16 *)(self + 64)) {
                    ((League *)self)->add_preset_fixtures();
                }
            }
        }
    }
}
