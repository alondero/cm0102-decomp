#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00406bf0_00406e40 : fn_00682200_00682300 { fn_00406bf0_00406e40(s16, s32); virtual ~fn_00406bf0_00406e40(); virtual void fn_00685d30(); virtual void fn_00407f00(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_004080c0(); virtual void fn_0048ce70(); virtual void fn_00408eb0(); virtual void fn_00409c20(); virtual void fn_0048cab0(); virtual void fn_00406f00(); virtual void fn_00686670(); virtual void fn_00408cd0(); virtual void fn_00408ec0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00409fe0(); virtual void fn_005839d0(); virtual void fn_005bb550(); virtual void fn_0040a240(); virtual void fn_00583470(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00407e50(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00404480(); virtual void fn_00404480_39(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00406bf0_00406e40::fn_00406bf0_00406e40(s16 year, s32 id)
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
        *(s32 *)(self + 44) = 6;
        *(s32 *)(self + 12) = allocate(24);
        if (((ArgSecond *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(arg_second_source, 78);
        } else {
            if (((League *)self)->pick_league_clubs_arg_second() == 0) {
                REPORT_ERROR(arg_second_source, 85);
            } else {
                if (((League *)self)->make_fixture_list() == 0) {
                    REPORT_ERROR(arg_second_source, 91);
                } else {
                    if (((League *)self)->clear_table(0) == 0) {
                        REPORT_ERROR(arg_second_source, 98);
                    } else {
                        CompStats *compstats = (CompStats *)new fn_0049ee70(self);
                        *(s32 *)(self + 8) = (s32)compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(arg_second_source, 105);
                        } else {
                            ((ArgSecond *)self)->build_average_table();
                            ((ArgSecond *)self)->record_final_placings();
                        }
                    }
                }
            }
        }
    }
}
