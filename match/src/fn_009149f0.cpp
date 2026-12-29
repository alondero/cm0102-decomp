#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_009149f0_00914cc0 : fn_00518640_00518690 { fn_009149f0_00914cc0(s16, s32); virtual ~fn_009149f0_00914cc0(); virtual void fn_0051a150(); virtual void fn_00915ff0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00915e40(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00917aa0(); virtual void fn_00917cd0(); virtual void fn_00917060(); virtual void fn_00915fe0(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00916af0(); virtual void fn_00914de0(); virtual void fn_00519690(); virtual void fn_00915710(); virtual void fn_009159b0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_00917db0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00918040(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00920260(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_009149f0_00914cc0::fn_009149f0_00914cc0(s16 year, s32 id)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    *(s16 *)(self + 64) = year;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = 7;
    *(s32 *)(self + 4) = id;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = WORLD_CUP_ASIAN_QUALIFYING_SECTION;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 80) = 0;
    *(s8 *)(self + 81) = 10;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        s16 start_year = *(s16 *)(self + 64);
        if ((start_year - 2000) % 4 == 1) {
            *(s16 *)(self + 64) = start_year - 1;
        }
        if ((*(s16 *)(self + 64) - 2000) % 4 != 0) {
            do {
                *(s16 *)(self + 64) += 1;
            } while ((*(s16 *)(self + 64) - 2000) % 4 != 0);
        }
        s32 stage_total = *(s32 *)(self + 44);
        if (stage_total > 0) {
            *(s32 *)(self + 12) = allocate(stage_total * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s8 *)(self + 177) = 0;
        if (((WcConcacafCup *)self)->collect_entrants() == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 94);
            return;
        }
        CompStats *compstats = (CompStats *)new fn_0049ee70(self);
        *(s32 *)(self + 8) = (s32)compstats;
        if (compstats == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 102);
            return;
        }
        ((WcConcacafCup *)self)->rank_entrants();
        if (((WcConcacafCup *)self)->setup_entrant_records() == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 112);
            return;
        }
        *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
        if (*(s16 *)(self + 64) < year) {
            *(s32 *)(self + 69) = 0;
        } else {
            ((WcConcacafCup *)self)->build_first_round_groups();
        }
        if (((Cup *)self)->map_fixture_tree() == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 138);
            return;
        }
    }
}
