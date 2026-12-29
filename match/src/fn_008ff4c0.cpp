#include "game.h"
struct T {
    void create_group_league_tur_second_b(s8);  // fn_00900780
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_008ff4c0_008ff720 : fn_00682200_00682300 { fn_008ff4c0_008ff720(s16, s32); virtual ~fn_008ff4c0_008ff720(); virtual void fn_00685d30(); virtual void fn_00900500(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_009006c0(); virtual void fn_0048ce70(); virtual void fn_00901c60(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_008ff7e0(); virtual void fn_00686670(); virtual void fn_009012d0(); virtual void fn_009015f0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00901950(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00901ac0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00900460(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00404480(); virtual void fn_00404480_39(); virtual void fn_00901800(); virtual void fn_00901ba0(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_008ff4c0_008ff720::fn_008ff4c0_008ff720(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 80) = 37;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 11;
        *(s32 *)(self + 12) = allocate(44);
        if (((TurSecondB *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(tur_second_b_source, 74);
        } else {
            if (((League *)self)->set_up_teams_tur_second_b() == 0) {
                REPORT_ERROR(tur_second_b_source, 81);
            } else {
                if (((League *)self)->clear_table(0) == 0) {
                    REPORT_ERROR(tur_second_b_source, 88);
                } else {
                    CompStats *stats = (CompStats *)new fn_0049ee70(self);
                    *(s32 *)(self + 8) = (s32)stats;
                    if (stats == 0) {
                        REPORT_ERROR(tur_second_b_source, 96);
                    } else {
                        if (((League *)self)->make_fixture_list() == 0) {
                            REPORT_ERROR(tur_second_b_source, 105);
                        } else {
                            for (s8 i = 0; i < 4; i++) {
                                ((T *)self)->create_group_league_tur_second_b(i);
                            }
                            ((TurSecondB *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}
