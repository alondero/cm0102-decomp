#include "game.h"
struct T {
    void create_group_stage_bra_nat_third(s8);  // fn_0042ee80
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0042d2c0_0042d540 : fn_00682200_00682300 { fn_0042d2c0_0042d540(s16, s32); virtual ~fn_0042d2c0_0042d540(); virtual void fn_00685d30(); virtual void fn_0042def0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0042e380(); virtual void fn_0048ce70(); virtual void fn_005e93e0(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0042d620(); virtual void fn_00686670(); virtual void fn_0042eb00(); virtual void fn_0042ec60(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0042f0a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0042e100(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0042de50(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0042d2c0_0042d540::fn_0042d2c0_0042d540(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 frame[4];
    char *text;
    CompStats *new_stats;
    *(s32 *)(self + 238) = 0;
    *(s16 *)(self + 64) = year;
    *(s8 *)(self + 80) = 7;
    *(s32 *)(self + 4) = competition;
    if (((League *)self)->load_stored_league(1) == 0) {
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 44) = 11;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 12) = allocate(44);
        if (((BraNatThird *)self)->set_league_rules() == 0) {
            REPORT_ERROR(bra_nat_third_source, 74);
            return;
        } else {
            if (((League *)self)->fill_entrant_clubs_bra_nat_third() == 0) {
                REPORT_ERROR(bra_nat_third_source, 81);
                return;
            } else {
                if (((League *)self)->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_nat_third_source, 88);
                    return;
                } else {
                    if (((League *)self)->clear_table(0) == 0) {
                        REPORT_ERROR(bra_nat_third_source, 97);
                        return;
                    } else {
                        new_stats = (CompStats *)(u32)(new fn_0049ee70(self));
                        *(s32 *)(self + 8) = (s32)new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_nat_third_source, 104);
                            return;
                        } else {
                            for (s8 group = 0; group < 7; group++) {
                                ((T *)self)->create_group_stage_bra_nat_third(group);
                            }
                            ((BraNatThird *)self)->record_final_standings();
                            text = (char *)*(s32 *)(self + 238);
                            if (text != 0) {
                                free_memory((s32)text);
                            }
                            *(s32 *)(self + 238) = 0;
                        }
                    }
                }
            }
        }
    }
}
