#include "game.h"
struct T {
    void build_swe_second_group(s8);  // fn_00892670
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_008916f0_008919a0 : fn_00682200_00682300 { fn_008916f0_008919a0(s16, s32); virtual ~fn_008916f0_008919a0(); virtual void fn_00685d30(); virtual void fn_00892410(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_008936e0(); virtual void fn_00893700(); virtual void fn_008925d0(); virtual void fn_0048ce70(); virtual void fn_005a8f60(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00891a60(); virtual void fn_00686670(); virtual void fn_00892ee0(); virtual void fn_00893160(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00893470(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_008935e0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00892380(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00404480(); virtual void fn_00404480_39(); virtual void fn_00893320(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_008916f0_008919a0::fn_008916f0_008919a0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 28;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)7;
        self->child_stages = (char *)allocate(28);
        self->times_played = 2;
        self->points_for_win = 3;
        self->points_for_draw = 1;
        self->field_c4 = 2;
        self->field_42 = 1;
        self->sort_rules = 1;
        self->field_c6 = 2;
        self->field_c7 = 0;
        self->field_be = 0;
        self->field_bf = 1;
        self->field_c0 = 1;
        self->field_c1 = 2;
        self->field_1c = SWEDISH_FIRST_DIVISION;
        self->field_20 = -1;
        self->field_d9 = 66;
        self->fixture_list = (char *)(((V3c_0 *)(s32)self)->call(-1, (s32)&self->round_count, (s32)&self->competition_name_id, 0));
        if (self->build_swe_second_entries() == 0) {
            REPORT_ERROR(swe_second_source, 80);
        } else {
            if (self->clear_table(0) == 0) {
                REPORT_ERROR(swe_second_source, 87);
            } else {
                stats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                self->stats = stats;
                if (stats == 0) {
                    REPORT_ERROR(swe_second_source, 95);
                } else {
                    if (self->make_fixture_list() == 0) {
                        REPORT_ERROR(swe_second_source, 104);
                    } else {
                        for (s8 group = 0; group < 5; group++) {
                            ((T *)self)->build_swe_second_group(group);
                        }
                        ((SweSecond *)self)->rank_entrants();
                    }
                }
            }
        }
    }
}
