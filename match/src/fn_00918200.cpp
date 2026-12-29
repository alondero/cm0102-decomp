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
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->field_42 = 4;
    self->field_1c = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    self->field_20 = -1;
    self->group_slots = 0;
    self->entry_list = 0;
    self->entrant_count = 0;
    self->has_marked_runners_up = 0;
    self->host_count = 1;
    self->field_50 = 0;
    if ((year - 2000) % 4 == 1) {
        self->year = year - 1;
    }
    if ((self->year - 2000) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 2000) % 4 != 0);
    }
    if (self->year < 2004) {
        self->year = 2004;
    }
    self->match_list = (LinkedList *)new fn_0068d020();
    self->field_51 = 15;
    if (self->load_stored_league(1) == 0) {
        self->field_d9 = 36;
        self->collect_entrants_wc_europe_league();
        s8 host_count = self->host_count;
        if (host_count == 0) {
            self->stage = (char *)11;
        } else {
            if (host_count == 1) {
                self->stage = (char *)10;
            } else {
                if (host_count == 2) {
                    self->stage = (char *)10;
                } else {
                    if (host_count == 3) {
                        self->stage = (char *)9;
                    }
                }
            }
        }
        s32 stage_total = (s32)self->stage;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        if (stage_total > 0) {
            *(s32 *)&self->child_stages = allocate(stage_total * 4);
        } else {
            self->child_stages = 0;
        }
        self->is_stage_created = 0;
        if (((WcEuropeLeague *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(wc_europe_league_source, 127);
        } else {
            compstats = (CompStats *)new fn_0049ee70((s32)self);
            self->stats = compstats;
            if (compstats == 0) {
                REPORT_ERROR(wc_europe_league_source, 135);
            } else {
                if (year >= self->year) {
                    self->add_preset_fixtures();
                }
            }
        }
    }
}
