// ger_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005de2a0 exact
void GerSecond::set_club_status(Club *club, s32 unused_value, s8 first, s8 second, s8 third)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    entry[115] = first * 2 - 1;
    entry[116] = second * 2 - 1;
    entry[117] = third * 2 - 1;
}

// fn_005de2e0 exact
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005de2e0_005de510 : fn_00682200_00682300 { fn_005de2e0_005de510(s16, s32); virtual ~fn_005de2e0_005de510(); virtual void fn_00685d30(); virtual void fn_005df490(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005de5d0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005df3e0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005de2e0_005de510::fn_005de2e0_005de510(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 13;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((GerSecond *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(ger_second_source, 67);
        } else {
            if (self->pick_league_clubs_ger_second() == 0) {
                REPORT_ERROR(ger_second_source, 74);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ger_second_source, 81);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(ger_second_source, 90);
                    } else {
                        comp_stats = (CompStats *)new fn_0049ee70((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(ger_second_source, 97);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005de4f0 exact
GerSecond *GerSecond::delete_this(u32 flags)
{
    GerSecond *self = this;
    self->destroy_african_nations();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_005de510 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_005de510 : fn_00682300 { virtual ~fn_005de510(); virtual void fn_00685d30(); virtual void fn_005df490(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005de5d0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005df3e0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_005de510::~fn_005de510()
{
    League *self = (League *)this;
    char *released;
    char *array;
    CompStats *extra;
    void(__fastcall *slot)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = (char *)self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)self->current_stage; index++) {
        League *element = (League *)((u32 *)self->child_stages)[(u32)index];
        if (element != 0) {
            Block42 *vtable = element->vtable;
            slot = (void (__fastcall *)(u32, u32))vtable->field_0;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->fn_0049f450();
        delete_object((s32)extra);
    }
}

// fn_005de5d0 exact
Row65_46 *GerSecond::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)prize_code = 0;
        Row65_46 *rounds = (Row65_46 *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(ger_second_source, 167);
        } else {
            set_round_date((s32)rounds, 0, 30, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 0, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 0, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 0, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 6, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 1, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 1, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 1, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 13, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 2, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 2, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 2, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 20, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 3, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 3, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 10, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 5, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 17, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 6, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 6, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 6, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 24, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 7, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 7, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 7, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 1, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 8, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 8, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 8, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 15, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 9, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 9, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 9, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 22, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 10, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 10, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 10, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 29, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 11, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 11, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 11, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 5, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 12, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 12, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 12, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 12, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 13, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 13, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 13, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 19, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 14, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 14, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 14, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 26, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 15, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 15, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 15, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 3, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 16, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 16, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 16, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 10, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 17, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 17, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 13, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 17, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 28, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 4, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 21, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 21, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 21, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 11, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 22, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 22, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 22, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 18, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 23, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 23, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 23, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 25, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 24, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 24, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 24, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 4, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 25, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 25, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 25, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 11, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 26, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 26, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 26, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 18, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 27, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 27, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 27, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 1, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 28, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 28, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 28, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 28, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 8, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 29, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 29, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 29, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 29, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 15, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 30, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 30, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 30, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 30, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 22, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 31, 0, 0, 2, 1, 0);
            set_round_draw(rounds, 31, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 31, 2, 4, 2, 1, 0);
            set_round_draw(rounds, 31, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 29, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 6, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

// fn_005df2b0 exact
u32 League::pick_league_clubs_ger_second()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 18;
    allocated = (char *)allocate(0x426);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry4 *)allocated;
    if (allocated == 0) {
        split_path(ger_second_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x19f);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    if ((s32)count > 0) {
        do {
            profile = club->division;
            if (profile != 0) {
                u32 country = profile->id;
                u32 wanted = GERMAN_SECOND_DIVISION;
                if (country == wanted) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scan;
            club++;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != (u16)self->team_count) {
        return 0;
    }
    allocated = self->get_prize_pool(0xc350);
    self->prize_pool = allocated;
    self->field_e1 = 1;
    self->pay_each_club(0x13d620, 0);
    return 1;
}

// fn_005df3e0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 GerSecond::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    u8 *first;
    u8 *second;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 3;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 4;
    ((League *)base)->higher_division_id = GERMAN_FIRST_DIVISION;
    first = (u8 *)((League *)base)->competition;
    second = *(u8 **)(first + 93);
    if ((second[0x11c] & 4) != 0) {
        ((League *)base)->lower_division_id = GERMAN_REGIONAL;
    } else {
        ((League *)base)->lower_division_id = 0xffffffffu;
    }
    base[0x52] = 2;
    base[0x4a] = 3;
    vtable = (u8 *)((League *)base)->vtable;
    base[0x49] = 6;
    ((League *)base)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_005df490 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_ger_second()
{
    char unused[256];
    char unused_2[256];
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
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(ger_second_source, 522);
        return;
    }
    if (pick_league_clubs_ger_second() == 0) {
        REPORT_ERROR(ger_second_source, 529);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ger_second_source, 535);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(ger_second_source, 542);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
