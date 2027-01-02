// ire_munster_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00638690 exact
void IreMunsterCup::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage_index < 7) {
        switch (second_value) {
        case 1:
            second_value = 1;
            break;
        case 2:
            second_value = 9;
            break;
        case 3:
            second_value = 17;
            break;
        case 4:
            second_value = 25;
            break;
        }
        switch (third_value) {
        case 1:
            third_value = 5;
            break;
        case 2:
            third_value = 9;
            break;
        case 3:
            third_value = 17;
            break;
        case 4:
            third_value = 25;
            break;
        }
        switch (first_value) {
        case 1:
            first_value = 1;
            break;
        case 2:
            first_value = 9;
            break;
        case 3:
            first_value = 17;
            break;
        case 4:
            first_value = 25;
            break;
        }
    }
    record[116] = second_value;
    record[115] = first_value;
    record[117] = third_value;
}

// fn_006387a0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ire_munster_cup_source[];  // g_009e9f84
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 map_fixture_tree();  // fn_00518790
    u32 load_from_disk(s8);  // fn_0051fc00
    void rank_teams();  // fn_005223a0
    u32 draw_cup_entrants();  // fn_00638e30
};
struct V3c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual u32 call(u32, void *, void *, u32);
};

struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct IrishMunsterCupObject : CupObject {  // fn_006387a0_00638990
    IrishMunsterCupObject(u16, s32);
    virtual ~IrishMunsterCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_006390d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00638a60
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_fixtures_and_prize();  // fn_00634c10
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

IrishMunsterCupObject::IrishMunsterCupObject(u16 a, s32 b)
    : CupObject()
{
    s32 *self = (s32 *)this;
    *(u16 *)((u8 *)self + 0x40) = a;
    *(u32 *)((u8 *)self + 4) = b;
    *((u8 *)self + 0xab) = 0;
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *((u8 *)self + 0x42) = 1;
    *((u8 *)self + 0x49) = 5;
    *((u8 *)self + 0x4a) = 3;
    *((u8 *)self + 0x50) = 0x10;
    *((u8 *)self + 0xb1) = 0;
    if (!((T *)self)->load_from_disk(1)) {
        if (!((T *)(s32)self)->draw_cup_entrants()) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)ire_munster_cup_source, 0, 0, (void *)file_name, (void *)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x43);
                show_message((s8 *)error_title, (s8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            *(u32 *)((u8 *)self + 0x28) = 100000;
            u32 v = ((V3c_0 *)self)->call(0xffffffffu, (void *)((u8 *)self + 0x3c), (void *)((u8 *)self + 0x3a), 0);
            *(u32 *)((u8 *)self + 0xa3) = v;
            if (!((T *)(s32)self)->map_fixture_tree()) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)ire_munster_cup_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x51);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                v = (u32)new CompetitionStatsObject((u32)self);
                *(u32 *)((u8 *)self + 8) = v;
                if (!v) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        split_path((u32)ire_munster_cup_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x58);
                        show_message((s8 *)error_title, (s8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    ((T *)(u32)self)->rank_teams();
                }
            }
        }
    }
}

// fn_00638970 exact
IreMunsterCup *IreMunsterCup::delete_this(u32 flags)
{
    IreMunsterCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00638990 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_00638990 : CupBase {
    virtual ~fn_00638990();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_006390d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00638a60
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_fixtures_and_prize();  // fn_00634c10
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_00638990::~fn_00638990()
{
    IreMunsterCup *self = (IreMunsterCup *)this;
    char *child;
    u32 pointer = self->entrant_records;
    if (pointer != 0) {
        free_memory(pointer);
    }
    pointer = self->field_a3;
    if (pointer != 0) {
        free_memory(pointer);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = ((u32 *)self->rounds)[index];
            if (pointer != 0) {
                free_memory(pointer);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00638a60 exact
Row65_69 *IreMunsterCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = 0;
        Row65_69 *rounds = (Row65_69 *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(ire_munster_cup_source, 156);
        } else {
            set_round_day((s32)rounds, 0, 1, 7, 0, 1, this->year);
            set_round_dates_with_time((s32)rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 3;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 16;
            rounds->field_1a = 8;
            rounds->field_1c = 16;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 25, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 1, 18, 9, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 3;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 8;
            *(s16 *)((s32)rounds + 130) = 4;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s16 *)((s32)rounds + 134) = 20;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 20, 9, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 2, 17, 0, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 120;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 3;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 8;
            *(s16 *)((s32)rounds + 234) = 4;
            *(s16 *)((s32)rounds + 236) = 4;
            *(s16 *)((s32)rounds + 238) = 16;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 19, 0, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, 3, 14, 2, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 130;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 3;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 4;
            *(s16 *)((s32)rounds + 338) = 2;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 15, 2, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 9, 4, 1, 2, 1, this->year, 512);
            *(s16 *)((s32)rounds + 429) = 3;
            *(s16 *)((s32)rounds + 423) = 150;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 2;
            *(s16 *)((s32)rounds + 442) = 1;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00638e30 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 IreMunsterCup::draw_cup_entrants()
{
    struct Frame {
        s32 values[40];
        u8 unused[512];
    } frame;
    IreMunsterCup *self = this;
    s32 offset;
    s32 value_slot;
    s32 next_value_slot;
    s32 pool_count;
    s32 pool_count_2;
    s32 count;
    s32 seeded_offset;
    Club *club;
    char *club_name;
    s32 division_id;
    Competition *division;
    s32 allocate_2;
    pool_count = 0;
    self->team_count = 20;
    allocate_2 = allocate(120);
    self->entrant_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_munster_cup_source, 282);
        return -1;
    }
    club = clubs;
    if (club_count - nation_count * 2 > 0) {
        seeded_offset = 0;
        pool_count_2 = 0;
        count = 0;
        do {
            division = club->division;
            if (division != 0 && (s16)pool_count < 40 && division->id == IRISH_MUNSTER_SENIOR_LEAGUE) {
                frame.values[(s16)pool_count++] = (s32)club;
                pool_count_2 = pool_count;
            } else if (division != 0) {
                division_id = division->id;
                if (division_id == IRISH_PREMIER_DIVISION || division_id == IRISH_FIRST_DIVISION) {
                    club_name = get_club_name(club);
                    if (strcmp(club_name, ire_munster_cup_draw_cup_entrants_text_1) == 0 || strcmp(club_name, ire_munster_cup_draw_cup_entrants_text_2) == 0 || strcmp(club_name, ire_munster_cup_draw_cup_entrants_text_3) == 0 || strcmp(club_name, ire_munster_cup_draw_cup_entrants_text_4) == 0) {
                        if (seeded_offset < 24) {
                            *(s32 *)(seeded_offset + self->entrant_records + 96) = (s32)club;
                            *(s8 *)(seeded_offset + self->entrant_records + 101) = 0;
                            seeded_offset += 6;
                        }
                    }
                    pool_count = pool_count_2;
                }
            }
            count++;
            club++;
        } while (count < club_count - nation_count * 2);
    }
    here::shuffle_top_clubs((u32)frame.values, pool_count, 16);
    offset = 0;
    value_slot = (u32)frame.values;
    do {
        next_value_slot = value_slot + 4;
        *(s32 *)(offset + self->entrant_records) = *(s32 *)value_slot;
        *(s8 *)(offset + self->entrant_records + 5) = 0;
        offset += 6;
        value_slot = next_value_slot;
    } while (offset < 96);
    return 1;
}

// fn_006390d0 exact
struct T {
    s32 draw_cup_entrants();  // fn_00638e30
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void IreMunsterCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 old_records = this->entrant_records;
    this->field_4c = 0;
    if (old_records != 0) {
        free_memory(old_records);
        this->entrant_records = 0;
    }
    s32 old_list = this->field_a3;
    if (old_list != 0) {
        free_memory(old_list);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->draw_cup_entrants() < 0) {
        REPORT_ERROR(ire_munster_cup_source, 377);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ire_munster_cup_source, 384);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ire_munster_cup_source, 391);
        return;
    }
    ((V5c_2 *)this)->call();
}
