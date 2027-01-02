// rus_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e9180 exact
u32 RusCup2::clear_club_flags(Club *club)
{
    RusCup2 *self = this;
    s32 result;
    s32 count = self->field_13;
    s32 i = 0;
    if (count > 0) {
        s32 offset = 0;
        do {
            s32 entry = self->field_b + offset;
            s32 person_id = *(s32 *)entry;
            if (person_id != -1 && (club == 0 || persons[person_id].club == club)) {
                *(s8 *)(entry + 4) = 0;
            }
            result = self->field_13;
            i++;
            offset += 14;
        } while (i < result);
        return result;
    }
    return count;
}

// fn_007e91d0 exact
void RusCup2::remove_items_of(char *target)
{
    RusCup2 *self = this;
    LinkedList *list;
    list = self->items;
    if (!list) {
        0;
        return;
    }
    list->current_node = list->head_node;
    u32 item = self->items->next_item();
    while (item) {
        if (*(u32 *)(item + 0x1c) == (u32)target) {
            self->items->remove_matching_item((char *)item);
        }
        item = self->items->next_item();
    }
    0;
}

// fn_007e9210 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct RussianCupObject : CupObject {  // fn_007e9210_007e9420
    RussianCupObject(u16, u32);
    virtual ~RussianCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007e9d10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_rus_first();  // fn_007e9ec0
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007e9530
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams_2();  // fn_005223a0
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
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

RussianCupObject::RussianCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x27;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    u32 stage_count_2 = self->stage_count;
    if ((s32)stage_count_2 > 0) {
        stage_count_2 = allocate(stage_count_2 * 4);
        self->stages = stage_count_2;
    } else {
        self->stages = 0;
    }
    if (((RusCup *)self)->pick_russian_cup_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(rus_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4e);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xc3500;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(rus_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5c);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    stage_count_2 = (u32)new CompetitionStatsObject((u32)self);
    self->statistics = (CompStats *)stage_count_2;
    if (stage_count_2 == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(rus_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x63);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_007e9400 exact
RusCup *RusCup::delete_this(u32 flags)
{
    RusCup *self = this;
    self->destroy_russian_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007e9420 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct RussianCupBase : CupBase {  // fn_007e9420
    virtual ~RussianCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007e9d10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_rus_first();  // fn_007e9ec0
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007e9530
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
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

RussianCupBase::~RussianCupBase()
{
    Cup *cup = (Cup *)this;
    char *block;
    League *elem;
    u32 i;
    s32 count;
    block = (char *)cup->entrants;
    if (block != 0) {
        free_memory((s32)block);
    }
    block = (char *)cup->round_table;
    if (block != 0) {
        free_memory((s32)block);
    }
    block = (char *)cup->round_ties;
    if (block != 0) {
        i = 0;
        if ((s16)(u16)cup->round_count > 0) {
            do {
                elem = (League *)((u32 *)cup->round_ties)[i];
                if (elem != 0) {
                    free_memory((s32)elem);
                }
                count = (s16)(u16)cup->round_count;
                i++;
            } while ((s32)i < count);
        }
        free_memory((u32)cup->round_ties);
    }
    block = (char *)cup->statistics;
    if (block != 0) {
        ((T *)block)->destroy_competition_stats();
        delete_object((s32)block);
    }
    count = cup->current_stage;
    i = 0;
    if (count >= 0) {
        do {
            elem = (League *)cup->stages[i];
            if (elem != 0) {
                ((V0_0 *)elem)->call(1);
            }
            count = cup->current_stage;
            i++;
        } while ((s32)i <= count);
    }
    block = (char *)cup->stages;
    if (block != 0) {
        free_memory((s32)block);
        cup->stages = 0;
    }
}

// fn_007e9530 exact alone
#include "match.h"
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 rus_cup_source[];  // g_00a7ac58
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void set_round_day(s32, s32, s32, s32, s32, s32, s32);  // fn_00521e60
void set_round_dates_with_time(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00521eb0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    u32 get_round_schedule(s8, s32, s32, s32);  // fn_007e9530
};

u32 T::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)  // fn_007e9530
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_points = 0;
        s32 rounds = allocate(624);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)rus_cup_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 177);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            set_round_day(rounds, 0, 23, 5, 0, 2, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 0, 30, 5, 0, 2, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 7) = 20;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 3;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 32;
            *(s16 *)(rounds + 26) = 16;
            *(s16 *)(rounds + 28) = 32;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 10, 6, 0, 5, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 1, 12, 9, 0, 1, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 111) = 30;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 8;
            *(s16 *)(rounds + 117) = 1027;
            *(s16 *)(rounds + 119) = 0;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 32;
            *(s16 *)(rounds + 130) = 16;
            *(s16 *)(rounds + 132) = 16;
            *(s16 *)(rounds + 134) = 32;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 13, 9, 0, 2, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 2, 13, 10, 0, 5, 1, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 215) = 40;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 1027;
            *(s16 *)(rounds + 223) = 0;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 16;
            *(s16 *)(rounds + 234) = 8;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 14, 10, 0, 6, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 3, 4, 3, 1, 1, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 319) = 120;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 1027;
            *(s16 *)(rounds + 327) = 0;
            *(s8 *)(rounds + 335) = 6;
            *(s16 *)(rounds + 336) = 8;
            *(s16 *)(rounds + 338) = 4;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 0;
            *(s8 *)(rounds + 345) = 1;
            *(s8 *)(rounds + 346) = 0;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = -1;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 5, 3, 1, 2, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 4, 3, 4, 1, 2, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 423) = 130;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s16 *)(rounds + 429) = 1027;
            *(s16 *)(rounds + 431) = 0;
            *(s8 *)(rounds + 439) = 6;
            *(s16 *)(rounds + 440) = 4;
            *(s16 *)(rounds + 442) = 2;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 0;
            *(s8 *)(rounds + 449) = 1;
            *(s8 *)(rounds + 450) = 0;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = -1;
            *(s32 *)(rounds + 516) = 0;
            set_round_day(rounds, 5, 4, 4, 1, 3, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 5, 21, 4, 1, 1, 2, *(s16 *)(self + 64), 4);
            *(s32 *)(rounds + 616) = -1;
            *(s16 *)(rounds + 527) = 150;
            *(s16 *)(rounds + 529) = 5;
            *(s16 *)(rounds + 531) = 0;
            *(s16 *)(rounds + 533) = 3;
            *(s16 *)(rounds + 535) = 0;
            *(s8 *)(rounds + 543) = 6;
            *(s16 *)(rounds + 544) = 2;
            *(s16 *)(rounds + 546) = 1;
            *(s16 *)(rounds + 548) = 0;
            *(s16 *)(rounds + 550) = 0;
            *(s8 *)(rounds + 552) = 0;
            *(s8 *)(rounds + 553) = 1;
            *(s8 *)(rounds + 554) = 0;
            *(s32 *)(rounds + 612) = 0;
            *(s32 *)(rounds + 620) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007e99a0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 RusCup::pick_russian_cup_clubs()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    RusCup *self = this;
    Club *bottom_club;
    Competition *competition;
    Competition *table;
    Club *holder;
    Club *top_club;
    Competition *competition_2;
    Club *club;
    Competition *competition_3;
    Competition *division;
    Competition *competition_4;
    Competition *competition_5;
    Competition *competition_6;
    Competition *competition_7;
    Competition *competition_8;
    s8 count = 0;
    table = competitions;
    s8 entered = 0;
    competition_8 = &table[RUSSIAN_SECOND_DIVISION_WEST];
    competition_7 = &table[RUSSIAN_SECOND_DIVISION_CENTRAL];
    competition_6 = &table[RUSSIAN_SECOND_DIVISION_SOUTH];
    competition_5 = &table[RUSSIAN_SECOND_DIVISION_VOLGA];
    competition_4 = &table[RUSSIAN_SECOND_DIVISION_URAL];
    competition_3 = &table[RUSSIAN_SECOND_DIVISION_EAST];
    s32 premier_index = RUSSIAN_PREMIER_DIVISION;
    competition_2 = &table[RUSSIAN_FIRST_DIVISION];
    self->team_count = 48;
    competition = &table[premier_index];
    SuperCupEntrants *slots = (SuperCupEntrants *)allocate(288);
    self->entrant_list = slots;
    if (slots == 0) {
        REPORT_ERROR(rus_cup_source, 328);
        return -1;
    }
    holder = get_latest_placed_club(self->competition, 0);
    club = clubs;
    s32 left = club_count - nation_count * 2;
    if (left > 0) {
        do {
            division = club->division;
            if ((division == competition_8 || division == competition_7 || division == competition_6 || division == competition_5 || division == competition_4 || division == competition_3) && count < 100) {
                frame.values[count++] = (s32)club;
            }
            club++;
            left--;
        } while (left != 0);
    }
    here::shuffle_top_clubs((u32)frame.values, count, 14);
    top_club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, top_club = top_club + 1) {
        if (top_club->division == competition_2) {
            entered++;
            s32 entry_index = entered;
            *(s32 *)((s32)self->entrant_list - entry_index * 6 + 192) = (s32)top_club;
            s32 entry_offset = entry_index * 6;
            *(s8 *)((s32)self->entrant_list - entry_offset + 197) = 0;
            *(s8 *)((s32)self->entrant_list - entry_offset + 196) = 2;
            if (top_club == holder) {
                *(s8 *)((s32)self->entrant_list - entry_offset + 196) = 1;
            }
        }
    }
    s32 j = 0;
    s32 pick = (u32)frame.values;
    while (j < 14) {
        if (entered >= 32) {
            break;
        }
        entered++;
        s32 entered_2 = entered;
        s32 next_pick = pick + 4;
        *(s32 *)((s32)self->entrant_list - entered_2 * 6 + 192) = *(s32 *)pick;
        s32 entrant_offset = entered_2 * 6;
        *(s8 *)((s32)self->entrant_list - entrant_offset + 197) = 0;
        j++;
        *(s8 *)((s32)self->entrant_list - entrant_offset + 196) = 2;
        pick = next_pick;
    }
    bottom_club = clubs;
    for (s32 k = 0; k < club_count - nation_count * 2; k = k + 1, bottom_club = bottom_club + 1) {
        if (bottom_club->division == competition) {
            s32 entrant_offset_2 = entered * 6;
            entered++;
            *(s32 *)(entrant_offset_2 + (s32)self->entrant_list) = (s32)bottom_club;
            *(s8 *)(entrant_offset_2 + (s32)self->entrant_list + 5) = 0;
            *(s8 *)(entrant_offset_2 + (s32)self->entrant_list + 4) = 1;
        }
    }
    return entered >= self->team_count;
}

// fn_007e9d10 exact
struct T {
    s32 pick_russian_cup_clubs();  // fn_007e99a0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());
namespace here {
    void free_memory(s32) throw();  // fn_009452ca
}

void RusCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    SuperCupEntrants *entrant_list_2 = this->entrant_list;
    this->field_4c = 0;
    if (entrant_list_2 != 0) {
        here::free_memory((s32)entrant_list_2);
        this->entrant_list = 0;
    }
    s32 old_list = this->field_a3;
    if (old_list != 0) {
        here::free_memory(old_list);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                here::free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        here::free_memory(this->rounds);
        this->rounds = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_russian_cup_clubs() < 0) {
        REPORT_ERROR(rus_cup_source, 462);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(rus_cup_source, 469);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(rus_cup_source, 476);
        return;
    }
    ((V5c_2 *)this)->call();
}
