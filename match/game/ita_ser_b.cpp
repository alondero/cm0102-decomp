// ita_ser_b.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00645800 exact
Date *Date::init_fixture_date()
{
    Date *self = this;
    self->init_default_date_2();
    return self;
}

// fn_00645810 exact
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00645810_00645a60 : fn_00682200_00682300 { fn_00645810_00645a60(s16, s32); virtual ~fn_00645810_00645a60(); virtual void fn_00685d30(); virtual void fn_00646960(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00647050(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005152f0(); virtual void fn_007ec1f0(); virtual void fn_00646b20(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00645af0(); virtual void fn_00686670(); virtual void fn_00646e70(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006468a0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00645810_00645a60::fn_00645810_00645a60(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 17;
    if (self->load_stored_league(1) == 0) {
        *(s8 *)((s32)self + 238) = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        self->field_4c = 1;
        if (((ItaSerB *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(ita_ser_b_source, 75);
        } else {
            if (self->pick_division_clubs_ita_ser_b() == 0) {
                REPORT_ERROR(ita_ser_b_source, 82);
            } else {
                ((ItaSerB *)self)->load_real_fixtures();
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ita_ser_b_source, 92);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(ita_ser_b_source, 101);
                    } else {
                        stats = (CompStats *)new fn_0049ee70((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(ita_ser_b_source, 108);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00645a40 exact
ItaSerB *ItaSerB::delete_this(u32 flags)
{
    ItaSerB *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00645a60 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_00645a60 : fn_00682300 { virtual ~fn_00645a60(); virtual void fn_00685d30(); virtual void fn_00646960(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00647050(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005152f0(); virtual void fn_007ec1f0(); virtual void fn_00646b20(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00645af0(); virtual void fn_00686670(); virtual void fn_00646e70(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006468a0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00645a60::~fn_00645a60()
{
    u32 *self = (u32 *)this;
    char *owned_buffer;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_buffer = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_buffer != 0) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->fn_0049f450();
        delete_object((s32)owned);
    }
}

// fn_00645af0 exact
RoundScheduleEntry *ItaSerB::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 38;
        *(s16 *)extra_out = 0;
        RoundScheduleEntry *rounds = (RoundScheduleEntry *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(ita_ser_b_source, 168);
            return 0;
        }
        set_round_date((s32)rounds, 0, 29, 7, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 0, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 0, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 5, 8, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 1, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 1, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 12, 8, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 2, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 2, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 2, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 3, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 3, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 3, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 4, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 4, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 3, 9, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 5, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 5, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 6, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 6, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 6, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 17, 9, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 7, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 7, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 24, 9, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 8, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 8, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 8, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 31, 9, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 9, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 9, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 7, 10, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 10, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 10, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 14, 10, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 11, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 11, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 11, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 21, 10, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 12, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 12, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 12, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 28, 10, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 13, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 13, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 5, 11, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 14, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 14, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 14, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 12, 11, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 15, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 15, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 15, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 19, 11, 0, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 16, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 16, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 16, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 6, 0, 1, 3, 2, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 9, 0, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 18, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 18, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 18, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 16, 0, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 19, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 19, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 19, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 19, 0, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 23, 0, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 21, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 21, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 21, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 30, 0, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 22, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 22, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 22, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 6, 1, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 23, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 23, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 23, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 13, 1, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 24, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 24, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 24, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 20, 1, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 25, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 25, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 25, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 27, 1, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 26, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 26, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 26, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 5, 2, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 27, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 27, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 27, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 12, 2, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 28, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 28, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 28, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 19, 2, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 29, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 29, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 29, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 26, 2, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 30, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 30, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 30, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 2, 3, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 31, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 31, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 31, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 9, 3, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 32, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 32, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 32, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 16, 3, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 33, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 33, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 33, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 23, 3, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 34, 0, 4, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 34, 1, 0, 2, 2, 0);
        set_round_draw((Row65_46 *)rounds, 34, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 30, 3, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 35, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 36, 7, 4, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 36, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 37, 14, 4, 1, 6, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 37, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 1;
        *(s16 *)extra_out = 0;
        RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(104);
        if (allocate_2 == 0) {
            REPORT_ERROR(ita_ser_b_source, 368);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 15, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 21, 4, 1, 6, 1, this->year, 0);
        allocate_2->field_7 = 160;
        allocate_2->field_9 = 0;
        allocate_2->field_b = 0;
        allocate_2->field_d = 512;
        allocate_2->field_17 = 5;
        allocate_2->team_count = this->tiebreak_tie_count * 2;
        allocate_2->tie_count = this->tiebreak_tie_count;
        allocate_2->field_1c = this->tiebreak_tie_count * 2;
        allocate_2->field_f = 3;
        allocate_2->field_1e = 0;
        allocate_2->field_20 = 0;
        allocate_2->field_21 = 2;
        allocate_2->field_22 = 3;
        allocate_2->field_5c = 0;
        allocate_2->field_60 = 0;
        allocate_2->field_64 = 0;
        return allocate_2;
    }
    return 0;
}

// fn_00646780 exact
u32 League::pick_division_clubs_ita_ser_b()
{
    League *self = this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    self->team_count = 0x14;
    allocation = (char *)allocate(0x49c);
    u32 scanned = 0;
    self->table_entries = (LeagueTableEntry4 *)allocation;
    if (allocation == 0) {
        split_path(ita_ser_b_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x19d);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 total = club_count;
    club = clubs;
    if (total > 0) {
        do {
            candidate = club->division;
            if (candidate != 0) {
                candidate = (Competition *)candidate->id;
                group = (Competition *)ITALIAN_SERIE_B;
                if (candidate == group) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == self->team_count) {
                        break;
                    }
                }
            }
            total = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < total);
    }
    if ((s16)(s8)selected != self->team_count) {
        return 0;
    }
    allocation = self->get_prize_pool(0x11170);
    self->prize_pool = allocation;
    self->field_e1 = 1;
    return 1;
}

// fn_006468a0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ItaSerB::set_up_rules_2()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 4;
    this->field_c8 = 0;
    this->field_be = 4;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 4;
    this->field_1c = ITALIAN_SERIE_A;
    this->field_20 = ITALIAN_SERIE_C1_A;
    this->field_d9 |= 64;
    this->field_52 = 2;
    this->field_49 = 7;
    this->field_4a = 3;
    this->field_e6 = 1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)&this->round_count, (s32)this + 58, 0);
    return 1;
}

// fn_00646960 exact
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_ita_ser_b()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    child_stages = this->child_stages;
    if (child_stages != 0) {
        free_memory((s32)child_stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->field_4c = 1;
    if (((V8c_0 *)this)->call() == 0) {
        REPORT_ERROR(ita_ser_b_source, 524);
        return;
    }
    if (pick_division_clubs_ita_ser_b() == 0) {
        REPORT_ERROR(ita_ser_b_source, 531);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_ser_b_source, 537);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(ita_ser_b_source, 544);
        return;
    }
    ((V5c_1 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00646b20 exact
void ItaSerB::advance_stage()
{
    char unused[256];
    char unused_2[256];
    Cup *current_stage = this->current_stage;
    if ((s32)current_stage >= (s32)this->field_2c - 1) {
        REPORT_ERROR(ita_ser_b_source, 573);
        return;
    }
    Cup *next_stage = (Cup *)((s32)current_stage + 1);
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_tiebreak_playoffs();
    }
}

// fn_00646bb0 plays alone
#include "match.h"
// Emulator: differs, but only with more than twenty matches, for which neither function has room
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ita_ser_b_source[];  // g_009ea384
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void advance_to_round(s32);  // fn_0051c800
    void fn_00646bb0();  // start_tiebreak_playoffs
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00646bb0()
{
    u8 whole_frame[616];
    s32 self = (s32)this;
    u8 frame[4];
    u8 kinds[20];
    u8 *const pointer = kinds + 1;



    s32 drive;
    s32 round_dates;
    s32 playoff;
    s16 playoff_count;
    s8 pair_count;
    s16 value;
    s16 place;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    *(s8 *)pointer = 2;
    *(s8 *)(pointer + 1) = 2;
    *(s8 *)(pointer + 2) = 2;
    *(s8 *)(pointer + 15) = 3;
    *(s8 *)(pointer + 16) = 3;
    *(s8 *)(pointer + 17) = 3;
    *(s8 *)(pointer + 18) = 3;
    value = *(s16 *)(self + 62);
    place = 0;
    kinds[0] = 1;
    *(s8 *)(pointer + 3) = 0;
    *(s8 *)(pointer + 4) = 0;
    *(s8 *)(pointer + 5) = 0;
    *(s8 *)(pointer + 6) = 0;
    *(s8 *)(pointer + 7) = 0;
    *(s8 *)(pointer + 8) = 0;
    *(s8 *)(pointer + 9) = 0;
    *(s8 *)(pointer + 10) = 0;
    *(s8 *)(pointer + 11) = 0;
    *(s8 *)(pointer + 12) = 0;
    *(s8 *)(pointer + 13) = 0;
    *(s8 *)(pointer + 14) = 0;
    if (value > 0) {
        drive = 0;
        playoff_count = 0;
        do {
            if (place < value - 1) {
                value_6 = *(s32 *)(self + 177);
                value_5 = place * 59;
                if (*(s16 *)(value_6 + value_5 + 25) == *(s16 *)(value_6 + value_5 + 84)) {
                    if (*(s8 *)((u32)kinds + place) != *(s8 *)((u32)pointer + place)) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 12)) + playoff_count * 4) = *(s32 *)(value_6 + value_5);
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 12)) + (s16)(playoff_count + 1) * 4) = *(s32 *)(place * 59 + value_6 + 59);
                        playoff_count += 2;
                        *(s8 *)(value_6 + value_5 + 58) = place + 2;
                        *(s8 *)(value_5 + *(s32 *)(self + 177) + 116) = place++ + 1;
                        drive = 0;
                        *(s8 *)(value_5 + *(s32 *)(self + 177) + 55) = 1;
                        *(s8 *)(value_5 + *(s32 *)(self + 177) + 114) = 1;
                        value = *(s16 *)(self + 62);
                        place++;
                        continue;
                    }
                    drive = 0;
                }
            }
            if (place > (s16)drive) {
                value_2 = place * 59;
                value_4 = *(s32 *)(self + 177);
                value_3 = value_4 + value_2;
                if (*(s16 *)(value_4 + value_2 + 25) == *(s16 *)(value_3 - 34)) {
                    *(s8 *)(value_3 + 58) = place + 1;
                    *(s8 *)(*(s32 *)(self + 177) + value_2 + 57) = *(s8 *)(*(s32 *)(self + 177) + value_2 + 58);
                }
            }
            value = *(s16 *)(self + 62);
            place++;
        } while (place < value);
    } else {
        drive = 0;
        playoff_count = 0;
    }
    pair_count = playoff_count / 2;
    *(s8 *)(self + 238) = pair_count;
    if (pair_count == (s8)drive) {
        *(s32 *)(self + 44) = drive;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 230) = drive;
    } else {
        round_dates = ((V3c_0 *)self)->call(drive, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), drive);
        playoff = (u32)new fn_00522e00(self, playoff_count, (u32)(*(u8 (*)[80])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), round_dates, *(s16 *)(self + 64), drive, 1, *&(*(s32 *)(whole_frame + 8)), 20, drive, drive, drive, drive);
        *(s32 *)*(s32 *)(self + 12) = playoff;
        if (*(s32 *)*(s32 *)(self + 12) == drive) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)ita_ser_b_source, drive, drive, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 654);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
        } else {
            free_memory(round_dates);
            ((T *)*(s32 *)*(s32 *)(self + 12))->advance_to_round(drive);
            *(s32 *)(self + 48) = drive;
            *(s8 *)(self + 197) = 6;
        }
    }
}

// fn_00646e70 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(37, V94_0, void, ());
SLOT(4, V10_1, void, (s32, s32));

s32 League::award_club_outcome_ita_ser_b(Club *club, s32 outcome, s8 position, s32 arg_d, Preferences *rivals, s32 arg_f)
{
    char text[60];
    s16 i;
    s16 j;
    if (position == -1) {
        return award_club_outcome_2(club, outcome, -1, arg_d, rivals, arg_f);
    }
    if ((s8)outcome == 1) {
        for (j = 0; j < this->team_count; j++) {
            if (this->table_entries[j].club == club) {
                if (j > 0 && ((s32)this->table_entries[j - 1].club == (s32)rivals->favourite_staff[0] || (s32)this->table_entries[j - 1].club == (s32)rivals->favourite_staff[1])) {
                    memcpy((s32 *)text, (s32 *)&this->table_entries[j], 59);
                    memcpy((s32 *)&this->table_entries[j], (s32 *)&this->table_entries[j - 1], 59);
                    memcpy((s32 *)&this->table_entries[j - 1], (s32 *)text, 59);
                    this->table_entries[j].table_position = j;
                    this->table_entries[j - 1].table_position = j - 1;
                    this->table_entries[j].outcome = -1;
                    this->table_entries[j - 1].outcome = -1;
                    break;
                }
                if (j < this->team_count && ((s32)this->table_entries[j + 1].club == (s32)rivals->favourite_staff[0] || (s32)this->table_entries[j + 1].club == (s32)rivals->favourite_staff[1])) {
                    this->table_entries[j].table_position = j;
                    this->table_entries[j + 1].table_position = j + 1;
                    this->table_entries[j].outcome = -1;
                    this->table_entries[j + 1].outcome = -1;
                    break;
                }
            }
        }
        for (i = 0; i < this->team_count; i++) {
            if (this->table_entries[i].outcome == 1) {
                goto done;
            }
        }
        this->field_e6 = 0;
        this->is_finished = 0;
        ((V94_0 *)this)->call();
        ((V10_1 *)this)->call(0, 0);
        this->is_finished = 1;
    }
done:;
    return -1;
}

// fn_00647050 plays
struct T {
    void sort_teams_level_on_points(s32);  // fn_006471a0
};
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());
#pragma pack(1)

s8 League::update_for_date_ita_ser_b(Date *date, NewsObject2 *news)
{
    struct Frame {
        u8 unused[4];
        s8 value;
        char text[19];
    } frame;
    frame.text[0] = 2;
    frame.text[1] = 2;
    frame.text[2] = 2;
    frame.text[15] = 3;
    frame.text[16] = 3;
    frame.text[17] = 3;
    frame.text[18] = 3;
    frame.value = 1;
    frame.text[3] = 0;
    frame.text[4] = 0;
    frame.text[5] = 0;
    frame.text[6] = 0;
    frame.text[7] = 0;
    frame.text[8] = 0;
    frame.text[9] = 0;
    frame.text[10] = 0;
    frame.text[11] = 0;
    frame.text[12] = 0;
    frame.text[13] = 0;
    frame.text[14] = 0;
    s8 result = update_for_date_2(date, news);
    if (this->is_finished != 0 && this->stage == 0 && news != 0 && this->field_e6 != 0) {
        s32 last_index = this->team_count - 1;
        s16 count = 0;
        this->field_4c = 0;
        if (last_index > 0) {
            s32 row_index = 0;
            s32 tied = 0;
            do {
                s32 row_entry = (s32)&this->table_entries[row_index];
                s16 points = *(s16 *)(row_entry + 25);
                if (points == *(s16 *)(row_entry + 84) && *(s8 *)((u32)&frame.value + row_index) != *(s8 *)((u32)frame.text + row_index)) {
                    tied = 1;
                    ((T *)this)->sort_teams_level_on_points(points);
                }
                count++;
                row_index = count;
            } while (row_index < this->team_count - 1);
            if (tied != 0) {
                this->stage = (char *)1;
                this->child_stages = (char *)allocate(4);
                ((V28_0 *)this)->call();
                return result;
            }
        }
        this->is_finished = 0;
        this->field_e6 = 0;
        ((V94_1 *)this)->call();
    }
    return result;
}

// fn_006471a0 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::sort_teams_level_on_points(s16 points)
{
    LeagueTableEntry4 *first_entry = 0;
    s16 tied_count = 0;
    rank_head_to_head(this->table_entries);
    s16 team_count = this->team_count;
    if (team_count > 0) {
        LeagueTableEntry4 *table_entries = this->table_entries;
        s32 count = team_count;
        tied_count = 0;
        first_entry = 0;
        do {
            if (table_entries->points == points) {
                if (first_entry == 0) {
                    first_entry = table_entries;
                }
                tied_count++;
            }
            table_entries++;
            count--;
        } while (count != 0);
    }
    here::fn_00945333((s32)first_entry, tied_count, 59, (u32)compare_table_rows_by_name);
    s16 count_2 = 0;
    if (this->team_count > 0) {
        do {
            this->table_entries[count_2].table_position = count_2;
            count_2++;
        } while (count_2 < this->team_count);
    }
}

// fn_00647230 exact
struct fn_00645800_005a53c0 { u8 body[0x10]; fn_00645800_005a53c0(); ~fn_00645800_005a53c0() {} };
void before() {}

void ItaSerB::load_real_fixtures()
{
    u8 frame[4];
    Date *fixtures = (Date *)new fn_00645800_005a53c0[this->team_count / 2 * this->round_count];
    this->real_fixtures = (s32)fixtures;
    if (fixtures == 0) {
        REPORT_ERROR(ita_ser_b_source, 922);
    } else {
        s32 index_1 = 0;
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, ancona_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, cagliari_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, como_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, cosenza_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, empoli_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, genoa_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, modena_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, salernitana_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, ternana_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, vicenza_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, bari_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, cittadella_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, crotone_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, messina_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, napoli_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, palermo_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, pistoiese_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, reggina_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, sampdoria_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, siena_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, ancona_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, cagliari_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, cosenza_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, empoli_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, genoa_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, modena_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, palermo_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, reggina_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, salernitana_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, vicenza_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, bari_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, cittadella_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, como_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, crotone_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, messina_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, napoli_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, pistoiese_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, sampdoria_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, siena_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, ternana_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, ancona_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, cagliari_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, cosenza_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, empoli_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, genoa_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, modena_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, palermo_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, reggina_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, salernitana_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, vicenza_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, bari_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, cittadella_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, como_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, cosenza_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, messina_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, napoli_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, pistoiese_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, sampdoria_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, siena_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, ternana_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, ancona_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, cagliari_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, crotone_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, empoli_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, modena_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, reggina_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, salernitana_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, sampdoria_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, ternana_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, vicenza_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, ancona_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, como_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, cosenza_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, empoli_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, genoa_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, messina_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, napoli_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, palermo_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, pistoiese_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, vicenza_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, bari_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, cittadella_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, crotone_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, messina_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, modena_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, reggina_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, salernitana_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, sampdoria_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, siena_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, ternana_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, ancona_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, cagliari_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, como_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, cosenza_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, empoli_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, genoa_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, napoli_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, palermo_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, pistoiese_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, vicenza_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, bari_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, cittadella_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, como_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, crotone_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, genoa_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, messina_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, modena_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, salernitana_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, siena_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, ternana_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, bari_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, cagliari_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, cosenza_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, empoli_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, napoli_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, palermo_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, pistoiese_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, reggina_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, sampdoria_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, vicenza_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, ancona_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, cittadella_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, como_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, crotone_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, genoa_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, messina_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, modena_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, salernitana_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, siena_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, ternana_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, bari_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, cagliari_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, cittadella_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, crotone_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, empoli_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, palermo_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, pistoiese_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, reggina_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, salernitana_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, sampdoria_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, ancona_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, como_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, cosenza_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, genoa_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, messina_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, modena_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, napoli_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, siena_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, ternana_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, vicenza_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, bari_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, cagliari_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, cittadella_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, crotone_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, empoli_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, modena_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, napoli_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, palermo_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, reggina_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, sampdoria_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, ancona_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, como_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, cosenza_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, genoa_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, messina_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, pistoiese_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, salernitana_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, siena_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, ternana_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, vicenza_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, bari_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, cagliari_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, cittadella_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, crotone_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, empoli_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, modena_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, napoli_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, palermo_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, reggina_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, sampdoria_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, ancona_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, como_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, cosenza_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, genoa_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, messina_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, pistoiese_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, salernitana_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, siena_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, ternana_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, vicenza_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, reggina_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, messina_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, crotone_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, cittadella_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, palermo_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, napoli_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, bari_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, sampdoria_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, siena_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, pistoiese_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, empoli_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, salernitana_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, modena_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, ternana_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, ancona_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, cagliari_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, genoa_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, como_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, cosenza_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, vicenza_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, siena_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, bari_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, ternana_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, messina_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, como_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, napoli_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, pistoiese_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, sampdoria_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, crotone_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, cittadella_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, palermo_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, reggina_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, salernitana_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, cagliari_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, ancona_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, vicenza_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, cosenza_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, empoli_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, genoa_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, modena_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, crotone_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, sampdoria_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, como_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, napoli_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, messina_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, siena_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, cittadella_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, bari_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, pistoiese_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, ternana_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, crotone_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, empoli_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, ancona_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, reggina_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, vicenza_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, cagliari_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, modena_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, palermo_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, salernitana_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, genoa_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, genoa_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, siena_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, cittadella_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, pistoiese_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, como_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, palermo_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, messina_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, bari_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, napoli_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, cosenza_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, sampdoria_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, ternana_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, modena_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, cagliari_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, cittadella_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, siena_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, salernitana_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, crotone_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, reggina_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, bari_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, genoa_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, napoli_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, vicenza_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, palermo_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, cagliari_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, empoli_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, cosenza_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, pistoiese_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, como_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, ancona_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, cittadella_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, reggina_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, messina_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, siena_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, crotone_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, salernitana_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, sampdoria_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, ternana_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, bari_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, modena_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, napoli_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, cagliari_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, vicenza_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, reggina_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, sampdoria_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, cosenza_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, empoli_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, ancona_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, palermo_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, pistoiese_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, siena_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, ternana_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, genoa_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, salernitana_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, crotone_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, modena_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, como_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, messina_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, cittadella_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, ancona_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, cosenza_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, bari_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, palermo_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, sampdoria_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, vicenza_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, napoli_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, reggina_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, cagliari_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, pistoiese_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, empoli_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, como_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, ancona_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, ternana_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, cosenza_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, siena_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, genoa_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, messina_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, napoli_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, vicenza_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, modena_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, pistoiese_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, cagliari_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, bari_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, crotone_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, sampdoria_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, cittadella_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, palermo_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, reggina_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, salernitana_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, empoli_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, ancona_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, pistoiese_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, messina_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, siena_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, como_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, genoa_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, cosenza_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, vicenza_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, salernitana_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, ternana_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, modena_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, sampdoria_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, cagliari_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, empoli_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, bari_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, napoli_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, palermo_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, cittadella_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, crotone_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, reggina_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, salernitana_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, genoa_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, como_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, pistoiese_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, ancona_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, messina_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, siena_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, cosenza_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, ternana_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, vicenza_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, palermo_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, napoli_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, empoli_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, reggina_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, crotone_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, cittadella_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, modena_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, sampdoria_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, bari_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, cagliari_club_name, vicenza_club_name);
        for (s32 index = 0; index < this->team_count / 2 * this->round_count; index++) {
            if (*(s32 *)(this->real_fixtures + index * 16 + 8) == -1 || *(s32 *)(this->real_fixtures + index * 16 + 12) == -1) {
                delete[] (fn_00645800_005a53c0 *)this->real_fixtures;
                this->real_fixtures = 0;
                break;
            }
        }
    }
}
