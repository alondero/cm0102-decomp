#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0092bf50_0092c1d0 : fn_00682200_00682300 { fn_0092bf50_0092c1d0(s16, s32); virtual ~fn_0092bf50_0092c1d0(); virtual void fn_00685d30(); virtual void fn_0092d330(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_0092f1a0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0092f000(); virtual void fn_0092f150(); virtual void fn_0092d4b0(); virtual void fn_0048ce70(); virtual void fn_0092d310(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0092c290(); virtual void fn_00686670(); virtual void fn_0092ccf0(); virtual void fn_0092cea0(); virtual void fn_0048dfa0(); virtual void fn_004110b0(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0092f680(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0092f9e0(); virtual void fn_00583470_27(); virtual void fn_0092fae0(); virtual void fn_0092fb40(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_00404480(); virtual void fn_0092d200(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0092bf50_0092c1d0::fn_0092bf50_0092c1d0(s16 year, s32 id)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    CompStats *compstats;
    char *memory;
    *(s32 *)(self + 4) = id;
    s16 next_year = year + 1;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = -1;
    *(s8 *)(self + 75) = 1;
    *(s8 *)(self + 80) = 0;
    *(s16 *)(self + 64) = next_year;
    if ((next_year - 1994) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 1994) % 4 != 0);
    }
    *(s8 *)(self + 81) = 15;
    *(s16 *)(self + 54) = 0;
    *(s16 *)(self + 56) = 32;
    memory = (char *)allocate_zeroed(32, 6);
    *(s32 *)(self + 20) = (s32)memory;
    if (memory == 0) {
        REPORT_ERROR(world_cup_source, 88);
    } else {
        if (((League *)self)->load_stored_league(1) == 0) {
            *(s16 *)(self + 217) = 40;
            *(s8 *)(self + 68) = -1;
            *(s32 *)(self + 48) = -1;
            *(s32 *)(self + 44) = 8;
            *(s32 *)(self + 12) = allocate(32);
            ((League *)self)->collect_entrants_world_cup();
            if (((WorldCup *)self)->set_up_rules_2() == 0) {
                REPORT_ERROR(world_cup_source, 114);
            } else {
                compstats = (CompStats *)(u32)(new fn_0049ee70(self));
                *(s32 *)(self + 8) = (s32)compstats;
                if (compstats == 0) {
                    REPORT_ERROR(world_cup_source, 122);
                }
                if (*(s16 *)(self + 64) == year) {
                    *(s16 *)(self + 54) = 32;
                } else {
                    *(s32 *)(self + 69) = 0;
                }
                *(s32 *)(self + 177) = 0;
                *(s16 *)(self + 62) = 0;
            }
        }
    }
}
