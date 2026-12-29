#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0090f210_0090f4f0 : fn_00518640_00518690 { fn_0090f210_0090f4f0(s16, s32); virtual ~fn_0090f210_0090f4f0(); virtual void fn_0051a150(); virtual void fn_00910410(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00910f00(); virtual void fn_00911110(); virtual void fn_00910920(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00910260(); virtual void fn_0090f600(); virtual void fn_00519690(); virtual void fn_0090fbf0(); virtual void fn_0090fe00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_009111d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_009115a0(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00911ba0(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0090f210_0090f4f0::fn_0090f210_0090f4f0(s16 year, s32 competition)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    *(s32 *)(self + 32) = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 80) = 0;
    *(s8 *)(self + 81) = 10;
    if ((year - 2000) % 4 == 1) {
        *(s16 *)(self + 64) = year - 1;
    }
    if ((*(s16 *)(self + 64) - 2000) % 4 != 0) {
        do {
            *(s16 *)(self + 64) += 1;
        } while ((*(s16 *)(self + 64) - 2000) % 4 != 0);
    }
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        if (((WcAfricanCup *)self)->gather_african_entrants() == 0) {
            REPORT_ERROR(wc_african_cup_source, 85);
            return;
        }
        if (*(s8 *)(self + 186) != 0 && *(s8 *)(self + 186) != 3) {
            if (*(s8 *)(self + 186) == 1) {
                *(s32 *)(self + 44) = 4;
            } else {
                *(s32 *)(self + 44) = 7;
            }
        } else {
            *(s32 *)(self + 44) = 5;
        }
        CompStats *seeding = (CompStats *)new fn_0049ee70(self);
        *(s32 *)(self + 8) = (s32)seeding;
        if (seeding == 0) {
            REPORT_ERROR(wc_african_cup_source, 101);
            return;
        }
        if (*(s32 *)(self + 44) > 0) {
            *(s32 *)(self + 12) = allocate(*(s32 *)(self + 44) * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s8 *)(self + 177) = 0;
        *(s16 *)(self + 58) = 0;
        ((WcAfricanCup *)self)->rank_entrants();
        if (((WcAfricanCup *)self)->set_up_qualifying_entrants() == 0) {
            REPORT_ERROR(wc_african_cup_source, 123);
            return;
        }
        *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
        if (*(s16 *)(self + 64) < year) {
            *(s32 *)(self + 69) = 0;
        }
        if (((Cup *)self)->map_fixture_tree() == 0) {
            REPORT_ERROR(wc_african_cup_source, 144);
            return;
        }
    }
}
