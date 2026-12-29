#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_009202b0_00920500 : fn_00682200_00682300 { fn_009202b0_00920500(s16, s32); virtual ~fn_009202b0_00920500(); virtual void fn_00685d30(); virtual void fn_00921470(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00921160(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00921590(); virtual void fn_007ec1f0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00921390(); virtual void fn_00920590(); virtual void fn_00686670(); virtual void fn_00920a50(); virtual void fn_00920b40(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_00921630(); virtual void fn_00921670(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00(); virtual void fn_00921040(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_009202b0_00920500::fn_009202b0_00920500(s16 year, s32 id)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->field_1c = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    self->field_20 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    self->field_42 = 4;
    self->field_50 = 0;
    self->is_stage_created = 0;
    if ((year - 2000) % 4 == 1) {
        self->year = year - 1;
    }
    if ((self->year - 2000) % 4 != 0) {
        do {
            self->year++;
        } while ((self->year - 2000) % 4 != 0);
    }
    if (self->year < 2004) {
        self->year = 2004;
    }
    if (self->load_stored_league(1) == 0) {
        self->field_d9 = 36;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        self->count_host_nations();
        if (((WcSouthAmericanLeague *)self)->set_league_rules() == 0) {
            REPORT_ERROR(wc_south_american_league_source, 101);
        } else {
            if (self->setup_entrant_table() == 0) {
                REPORT_ERROR(wc_south_american_league_source, 108);
            } else {
                compstats = (CompStats *)(u32)(new fn_0049ee70((s32)self));
                self->stats = compstats;
                if (compstats == 0) {
                    REPORT_ERROR(wc_south_american_league_source, 115);
                } else {
                    if (year >= self->year) {
                        self->add_preset_fixtures_wc_south_american_league();
                    }
                }
            }
        }
    }
}
