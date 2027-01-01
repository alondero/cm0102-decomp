// comp_stats.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0049ee70 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" u8 g_0099cac8[];
extern "C" s32 record_history_file;  // g_00adae14
extern "C" s32 competition_stats_count;  // g_00adae18
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void reset_record_book(s32);  // fn_004ad8c0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    void construct_empty_dated_value();  // fn_00448670
    void construct_dated_streak();  // fn_00450c60
    void construct_dated_count();  // fn_00450d30
    void construct_dated_row();  // fn_00453c50
    u32 init_competition_stats(s32);  // fn_0049ee70
    void init_record_book();  // fn_0049f160
    void fn_0049f2a0();
    void fn_0049f2f0();
    void fn_0049f340();
    void fn_0049f390();
    void fn_0049f3f0();
    void update_most_titles_record();  // fn_004ad680
    void init_fixture_date();  // fn_00645800
};

u32 T::init_competition_stats(s32 comp)
{
    s32 self = (s32)this;
    u8 text[264];
    u8 frame[4];
    *(s32 *)((u8 *)&text + 4) = self;
    s32 current_book = self + 38;
    *(s32 *)&text = current_book;
    ((T *)(current_book + 41))->init_fixture_date();
    ((T *)(current_book + 76))->init_fixture_date();
    ((T *)(current_book + 117))->init_fixture_date();
    ((T *)(current_book + 148))->init_fixture_date();
    ((T *)(current_book + 179))->construct_empty_dated_value();
    ((T *)(current_book + 203))->construct_empty_dated_value();
    ((T *)(current_book + 227))->fn_0049f2a0();
    ((T *)(current_book + 251))->fn_0049f2f0();
    ((T *)(current_book + 275))->construct_dated_streak();
    ((T *)(current_book + 306))->fn_0049f340();
    ((T *)(current_book + 362))->construct_dated_streak();
    ((T *)(current_book + 393))->construct_dated_row();
    ((T *)(current_book + 428))->construct_dated_streak();
    ((T *)(current_book + 459))->construct_dated_count();
    ((T *)(current_book + 491))->fn_0049f390();
    ((T *)(current_book + 554))->fn_0049f3f0();
    ((T *)(self + 655))->init_record_book();
    *(s32 *)(self + 1382) = 0;
    s32 value = competition_stats_count + 1;
    competition_stats_count = value;
    if (value == 1) {
        s32 history_file = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_0099cac8), 619);
        record_history_file = history_file;
        if (history_file == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 89);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    *(s8 *)(self + 24) = -2;
    *(s8 *)(self + 37) = -2;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 25) = 0;
    *(s32 *)(self + 29) = 0;
    *(s32 *)(self + 33) = 0;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    memset((s32 *)(self + 1386), 0, 100);
    reset_record_book(current_book);
    reset_record_book(self + 655);
    *(s32 *)(self + 1272) = -1;
    *(s32 *)(self + 1276) = -1;
    *(s32 *)(self + 1282) = comp;
    *(s16 *)(self + 1280) = 0;
    memset((s32 *)(self + 1286), 0, 92);
    *(s32 *)(self + 1378) = 0;
    ((T *)self)->update_most_titles_record();
    return self;
}

// fn_0049f160 plays
struct T {
    void fn_0049f390();
    void fn_0049f3f0();
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

CompStats *CompStats::init_record_book()
{
    u8 frame[4];
    ((Date *)((s32)this + 41))->init_default_date_2();
    ((Date *)((s32)this + 76))->init_default_date_2();
    ((Date *)((s32)this + 117))->init_default_date_2();
    ((Date *)((s32)this + 148))->init_default_date_2();
    ((ClubRecords *)((s32)this + 179))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 203))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 227))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 251))->construct_empty_dated_value();
    ((Date *)((s32)this + 292))->init_default_date_2();
    s32 middle_records = (s32)this + 306;
    ((ClubRecords *)(middle_records + 1))->construct_dated_person();
    ((Date *)(middle_records + 25))->init_fixture_date();
    ((ClubRecords *)((s32)this + 363))->construct_dated_person();
    ((ClubRecords *)((s32)this + 397))->construct_dated_person();
    ((ClubRecords *)&this->field_1ad)->construct_dated_person();
    ((ClubRecords *)((s32)this + 461))->construct_dated_person();
    ((T *)&this->field_1eb)->fn_0049f390();
    ((T *)((s32)this + 554))->fn_0049f3f0();
    return this;
}

// fn_0049f2a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct fn_0049f2a0 { u8 gap_0[0x4]; Date m_4; Date m_c; fn_0049f2a0(); };
#pragma pack(pop)

fn_0049f2a0::fn_0049f2a0()
{
    u32 self = (u32)this;
}

// fn_0049f2f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct fn_0049f2f0 { u8 gap_0[0x4]; Date m_4; Date m_c; fn_0049f2f0(); };
#pragma pack(pop)

fn_0049f2f0::fn_0049f2f0()
{
    u32 self = (u32)this;
}

// fn_0049f340 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct fn_0049f340 { u8 gap_0[0x1]; Held10 m_1; Date m_19; fn_0049f340(); };
#pragma pack(pop)

fn_0049f340::fn_0049f340()
{
    u32 self = (u32)this;
}

// fn_0049f390 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct fn_0049f390 { Date m_0; Held10 m_8; Date m_20; fn_0049f390(); };
#pragma pack(pop)

fn_0049f390::fn_0049f390()
{
    u32 self = (u32)this;
}

// fn_0049f3f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct fn_0049f3f0 { Date m_0; Held10 m_8; Date m_20; fn_0049f3f0(); };
#pragma pack(pop)

fn_0049f3f0::fn_0049f3f0()
{
    u32 self = (u32)this;
}

// fn_0049f450 plays
struct T {
    void do_nothing();  // fn_005a53c0
};
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_0049f450 { u8 gap_0[0x26]; Blank m_26; u8 gap_27[0x268]; Blank m_28f; ~fn_0049f450(); };
#pragma pack(pop)
void before() {}

fn_0049f450::~fn_0049f450()
{
    CompStats *self = (CompStats *)this;
    u8 frame[4];
    char *totals;
    FileLlist *history_file;
    char *player_records;
    char *club_records_2;
    club_records_2 = self->club_records;
    if (club_records_2 != 0) {
        free_memory((s32)club_records_2);
        self->club_records = 0;
        self->club_record_capacity = 0;
        self->club_record_count = 0;
        self->club_sort_stat = -2;
    }
    player_records = (char *)self->player_records;
    if (player_records != 0) {
        free_memory((s32)player_records);
        self->player_records = 0;
        self->player_record_capacity = 0;
        self->player_record_count = 0;
        self->player_sort_stat = -2;
    }
    if (competition_stats_count == 1) {
        history_file = record_history_file;
        if (history_file != 0) {
            history_file->destroy_file_list();
            delete_object((s32)history_file);
            record_history_file = 0;
        }
    }
    totals = self->field_0;
    if (totals != 0) {
        free_memory((s32)totals);
        self->field_0 = 0;
    }
    competition_stats_count--;
    ((T *)&self->field_38a)->do_nothing();
    ((T *)&self->field_372)->do_nothing();
    ((T *)&self->field_35a)->do_nothing();
    ((T *)&self->field_342)->do_nothing();
    ((T *)&self->field_121)->do_nothing();
    ((T *)&self->field_109)->do_nothing();
    ((T *)&self->field_f1)->do_nothing();
    ((T *)&self->field_d9)->do_nothing();
}

// fn_0049f570 plays
struct T {
    Date fn_0054cc30(s32, s32);
    void ask_manager_for_comment(s32, s32, s32, s32, s32, s32);  // fn_0074b060
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void fn_0058a4d0(s32, s32, s32);
}
void before() {}

u32 CompStats::add_match_to_stats(MatchSummary *match, Block145 *match_info, s32 value, s32 value_2)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        char text_c[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
        char text_5[8];
        char text_6[8];
        char text_7[8];
        u8 unused_2[972];
    } frame;
    CompStats *self = this;
    s32 result;
    s32 side;
    s32 count;
    MatchRecordSummary *match_summary;
    s32 *pointer;
    MatchRecordSummary *match_record;
    ClubRecords2 *club_records2;
    s32 *person;
    s32 person_index;
    s32 entry_offset;
    s32 side_offset;
    Date *date_2;
    s32 value_8;
    Club *leap;
    Club *club;
    s32 o_frame_1c0_2;
    Club *value_10;
    MatchRecordSummary *match_record_2;
    s8 goals_against_2;
    s8 goals_for_2;
    Club *opponent_club_2;
    s32 club_id_3;
    s8 venue_4;
    s16 value_17;
    s16 value_18;
    s32 value_19;
    Club *club_2;
    Club *club_3;
    s32 date_6;
    ClubRecords2 *club_records2_2;
    s32 *club_record;
    Date *date_3;
    s32 value_21;
    Club *leap_2;
    Club *club_4;
    s32 date_7;
    Club *value_23;
    MatchRecordSummary *match_record_3;
    s8 goals_against_7;
    s8 goals_for_7;
    Club *opponent_club_7;
    s32 club_id_7;
    s8 venue_7;
    s16 value_30;
    s16 value_31;
    s32 value_32;
    s32 minutes_played_2;
    s32 minutes_in_match;
    s8 minute_came_on;
    MatchScreens *match_screens;
    s32 value_35;
    s8 minute_went_off;
    s8 minutes_played_3;
    s8 minutes_played_4;
    PlayerCompetitionTally *player_record;
    s8 minute_went_off_2;
    s8 value_38;
    s32 club_id_8;
    Club *club_5;
    s8 value_40;
    s8 value_41;
    s32 value_42;
    u8 value_43;
    s8 value_44;
    u8 value_45;
    s32 club_id_9;
    s8 value_47;
    s8 value_48;
    s8 value_49;
    s8 value_50;
    s32 club_id_10;
    s8 value_52;
    s8 value_53;
    s8 value_54;
    Club *value_55;
    MatchRecordSummary *match_record_4;
    s8 goals_against_8;
    s8 goals_for_8;
    Club *opponent_club_8;
    s32 club_id_11;
    s8 venue_8;
    s16 value_62;
    s16 value_63;
    s8 value_64;
    s8 value_65;
    s32 club_id_12;
    s8 value_67;
    s8 value_68;
    Player *player;
    s32 club_id;
    MatchRecordSummary *match_record_5;
    MatchRecordSummary *match_record_6;
    Club *value_71;
    s8 goals_against_9;
    s8 goals_for_9;
    Club *opponent_club_9;
    s32 club_id_13;
    s8 venue_9;
    s16 value_77;
    s16 value_78;
    League *comp_3;
    PlayerStreaks *record;
    s8 value_80;
    s32 value_81;
    s32 club_id_14;
    s8 value_83;
    Finance2 *club_finances;
    s32 amount;
    s8 value_84;
    char *text_8;
    ManagerManager *manager_manager_2;
    s32 club_offset;
    char *text_9;
    ManagerManager *manager_manager_3;
    s32 club_offset_2;
    s8 value_87;
    s32 value_88;
    s8 value_89;
    ManagerManager *manager_manager_4;
    s16 value_90;
    u8 value_91;
    u8 value_92;
    s8 value_93;
    Finance *finance;
    League *comp_4;
    s16 value_95;
    s16 value_96;
    s8 value_97;
    League *comp_5;
    s16 value_99;
    s16 value_100;
    s8 value_101;
    League *comp_2;
    s16 value_103;
    s16 value_104;
    s16 value_105;
    s32 has_new_record_2;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    Person *person_2;
    s32 person_count_2;
    s32 count_2;
    Player *player_2;
    s32 value_115;
    Nation *nation;
    Competition *division;
    s32 value_116;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s8 value_120;
    s8 value_121;
    Person *person_3;
    s32 person_count_3;
    s32 count_3;
    Player *player_3;
    s32 value_122;
    Nation *nation_2;
    Competition *division_2;
    s32 value_123;
    s32 value_124;
    s32 value_125;
    s32 value_126;
    Block177 *stat_record;
    Club *value_128;
    s8 value_129;
    s8 value_130;
    Club *value_131;
    s32 value_132;
    s8 value_133;
    s16 value_134;
    s16 value_135;
    s8 match_result_kind;
    s8 *count_4;
    s8 *count_5;
    s8 value_136;
    s32 value_137;
    Club *value_138;
    MatchRecordSummary *match_record_7;
    s8 goals_against_3;
    s8 goals_for_3;
    Club *opponent_club_3;
    s32 club_id_2;
    s8 venue_2;
    s16 value_145;
    s16 value_146;
    s32 value_147;
    s32 value_148;
    s32 value_149;
    Club *value_150;
    MatchRecordSummary *match_record_8;
    s8 goals_against_4;
    s8 goals_for_4;
    Club *opponent_club_4;
    s32 club_id_4;
    s8 venue_3;
    s16 value_157;
    s16 value_158;
    s32 value_159;
    s32 value_160;
    s32 value_161;
    Club *value_162;
    MatchRecordSummary *match_record_9;
    s8 goals_against_5;
    s8 goals_for_5;
    Club *opponent_club_5;
    s32 club_id_5;
    s8 venue_5;
    s16 value_169;
    s16 value_170;
    s32 value_171;
    s32 value_172;
    s32 value_173;
    Club *value_174;
    MatchRecordSummary *match_record_10;
    s8 goals_against_6;
    s8 goals_for_6;
    Club *opponent_club_6;
    s32 club_id_6;
    s8 venue_6;
    s16 value_181;
    s16 value_182;
    s32 value_183;
    s32 value_184;
    s8 *count_6;
    Held0t1f held0t1f;
    if (match == 0) {
        REPORT_ERROR(comp_stats_source, 237);
        result = 0;
        return result;
    }
    if (match_info == 0) {
        REPORT_ERROR(comp_stats_source, 245);
        result = 0;
        return result;
    }
    side = 0;
    while (side < 2) {
        if (side == 0) {
            club_5 = (Club *)match->field_1c;
        } else {
            club_5 = (Club *)match->field_20;
        }
        fill_match_record((MatchFixture *)match, club_5, (MatchRecordSummary *)&held0t1f);
        side_offset = side * 1573;
        record = (PlayerStreaks *)self->find_club_record(club_5);
        if (record == 0) {
            record = (PlayerStreaks *)self->add_club_record(club_5);
        }
        record->field_4++;
        match_result_kind = get_match_result_kind((u32)&held0t1f);
        value_136 = *(s8 *)((u8 *)&held0t1f + 16);
        if (value_136 == 1) {
            record->field_5++;
            record->field_6 += match_info->field_34;
            count_6 = (s8 *)((s32)record + 19);
            do {
                *count_6 = count_6[-1];
                count_6--;
            } while ((s32)count_6 - (s32)record - 15 > 0);
            record->field_f = match_result_kind;
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_183 = match_info->field_34;
                if (value_183 > 0) {
                    value_184 = self->field_2b4;
                    if (value_184 == -1 || value_183 > value_184) {
                        self->field_2b4 = value_183;
                        match_record_10 = (MatchRecordSummary *)((s32)self + 696);
                        ((ClubRecords2 *)match_record_10)->copy_date((Date *)&held0t1f);
                        value_182 = *(s16 *)((u8 *)&held0t1f + 12);
                        value_181 = *(s16 *)((u8 *)&held0t1f + 14);
                        match_record_10->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                        venue_6 = *(s8 *)((u8 *)&held0t1f + 16);
                        match_record_10->field_c = value_182;
                        club_id_6 = *(s32 *)((u8 *)&held0t1f + 17);
                        match_record_10->field_e = value_181;
                        opponent_club_6 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                        match_record_10->venue = venue_6;
                        goals_for_6 = *(s8 *)((u8 *)&held0t1f + 25);
                        match_record_10->club_id = club_id_6;
                        goals_against_6 = *(s8 *)((u8 *)&held0t1f + 26);
                        match_record_10->opponent_club = opponent_club_6;
                        value_174 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                        match_record_10->goals_for = goals_for_6;
                        match_record_10->goals_against = goals_against_6;
                        match_record_10->field_1b = value_174;
                        value_173 = self->field_4b;
                        if (value_173 == -1 || match_info->field_34 > value_173) {
                            if (self->season_count >= 3 && has_club_league_table(self->comp->competition->id) != 0) {
                                self->field_51e = 1;
                                self->has_new_record = 1;
                            }
                            self->field_4b = self->field_2b4;
                            ((ClubRecords2 *)((s32)self + 79))->copy_match_record((ClubRecords2 *)((s32)self + 696));
                        }
                    }
                }
            }
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_171 = match_info->field_34;
                if (value_171 > 0) {
                    value_172 = self->field_2d7;
                    if (value_172 != -1 && value_171 >= value_172) {
                        goto go_on_2;
                    }
                    self->field_2d7 = value_171;
                    match_record_9 = (MatchRecordSummary *)((s32)self + 731);
                    ((ClubRecords2 *)match_record_9)->copy_date((Date *)&held0t1f);
                    value_170 = *(s16 *)((u8 *)&held0t1f + 12);
                    value_169 = *(s16 *)((u8 *)&held0t1f + 14);
                    match_record_9->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                    venue_5 = *(s8 *)((u8 *)&held0t1f + 16);
                    match_record_9->field_c = value_170;
                    club_id_5 = *(s32 *)((u8 *)&held0t1f + 17);
                    match_record_9->field_e = value_169;
                    opponent_club_5 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                    match_record_9->venue = venue_5;
                    goals_for_5 = *(s8 *)((u8 *)&held0t1f + 25);
                    match_record_9->club_id = club_id_5;
                    goals_against_5 = *(s8 *)((u8 *)&held0t1f + 26);
                    match_record_9->opponent_club = opponent_club_5;
                    value_162 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                    match_record_9->goals_for = goals_for_5;
                    match_record_9->goals_against = goals_against_5;
                    match_record_9->field_1b = value_162;
                    value_161 = self->field_6e;
                    if (value_161 != -1 && match_info->field_34 >= value_161) {
                        goto go_on_2;
                    }
                    if (!(self->season_count < 3 || has_club_league_table(self->comp->competition->id) == 0)) {
                        self->field_522 = 1;
                        self->has_new_record = 1;
                    }
                } else {
                    goto go_on_2;
                }
            } else {
                goto go_on_2;
            }
        } else if (value_136 == 3) {
            if (side == 0) {
                if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                    value_159 = match_info->field_34;
                    if (value_159 > 0) {
                        value_160 = self->field_2b4;
                        if (value_160 == -1 || value_159 > value_160) {
                            match_record_8 = (MatchRecordSummary *)((s32)self + 696);
                            self->field_2b4 = value_159;
                            ((ClubRecords2 *)match_record_8)->copy_date((Date *)&held0t1f);
                            value_158 = *(s16 *)((u8 *)&held0t1f + 12);
                            value_157 = *(s16 *)((u8 *)&held0t1f + 14);
                            match_record_8->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                            venue_3 = *(s8 *)((u8 *)&held0t1f + 16);
                            match_record_8->field_c = value_158;
                            club_id_4 = *(s32 *)((u8 *)&held0t1f + 17);
                            match_record_8->field_e = value_157;
                            opponent_club_4 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                            match_record_8->venue = venue_3;
                            goals_for_4 = *(s8 *)((u8 *)&held0t1f + 25);
                            match_record_8->club_id = club_id_4;
                            goals_against_4 = *(s8 *)((u8 *)&held0t1f + 26);
                            match_record_8->opponent_club = opponent_club_4;
                            value_150 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                            match_record_8->goals_for = goals_for_4;
                            match_record_8->goals_against = goals_against_4;
                            match_record_8->field_1b = value_150;
                            value_149 = self->field_4b;
                            if (value_149 == -1 || match_info->field_34 > value_149) {
                                if (self->season_count >= 3 && has_club_league_table(self->comp->competition->id) != 0) {
                                    self->field_51e = 1;
                                    self->has_new_record = 1;
                                }
                                self->field_4b = self->field_2b4;
                                ((ClubRecords2 *)((s32)self + 79))->copy_match_record((ClubRecords2 *)((s32)self + 696));
                            }
                        }
                    }
                }
                if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                    value_147 = match_info->field_34;
                    if (value_147 > 0) {
                        value_148 = self->field_2d7;
                        if (value_148 != -1 && value_147 >= value_148) {
                            goto go_on_2;
                        }
                        match_record_7 = (MatchRecordSummary *)((s32)self + 731);
                        self->field_2d7 = value_147;
                        ((ClubRecords2 *)match_record_7)->copy_date((Date *)&held0t1f);
                        value_146 = *(s16 *)((u8 *)&held0t1f + 12);
                        value_145 = *(s16 *)((u8 *)&held0t1f + 14);
                        match_record_7->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                        venue_2 = *(s8 *)((u8 *)&held0t1f + 16);
                        match_record_7->field_c = value_146;
                        club_id_2 = *(s32 *)((u8 *)&held0t1f + 17);
                        match_record_7->field_e = value_145;
                        opponent_club_3 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                        match_record_7->venue = venue_2;
                        goals_for_3 = *(s8 *)((u8 *)&held0t1f + 25);
                        match_record_7->club_id = club_id_2;
                        goals_against_3 = *(s8 *)((u8 *)&held0t1f + 26);
                        match_record_7->opponent_club = opponent_club_3;
                        value_138 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                        match_record_7->goals_for = goals_for_3;
                        match_record_7->goals_against = goals_against_3;
                        match_record_7->field_1b = value_138;
                        value_137 = self->field_6e;
                        if (value_137 != -1 && match_info->field_34 >= value_137) {
                            goto go_on_2;
                        }
                        if (!(self->season_count < 3 || has_club_league_table(self->comp->competition->id) == 0)) {
                            self->field_522 = 1;
                            self->has_new_record = 1;
                        }
                    } else {
                        goto go_on_2;
                    }
                } else {
                    goto go_on_2;
                }
            } else {
                goto go_on_2;
            }
        } else {
            if (value_136 == 2) {
                count_5 = (s8 *)((s32)record + 24);
                do {
                    *count_5 = count_5[-1];
                    count_5--;
                } while ((s32)count_5 - (s32)record - 20 > 0);
                record->field_14 = match_result_kind;
            }
            goto go_on_2;
        }
        self->field_6e = self->field_2d7;
        ((ClubRecords2 *)((s32)self + 114))->copy_match_record((ClubRecords2 *)((s32)self + 731));
        go_on_2:;
        count_4 = (s8 *)((s32)record + 14);
        do {
            *count_4 = count_4[-1];
            count_4--;
        } while ((s32)count_4 - (s32)record - 10 > 0);
        record->field_a = match_result_kind;
        value_121 = *(s8 *)((u8 *)&held0t1f + 25);
        value_120 = *(s8 *)((u8 *)&held0t1f + 26);
        if (value_121 > value_120) {
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0 && (self->field_30c == -1 || is_bigger_win((u32)&held0t1f, (s32)self + 772) != 0)) {
                stat_record = (Block177 *)((s32)self + 772);
                ((ClubRecords2 *)stat_record)->copy_date((Date *)&held0t1f);
                value_135 = *(s16 *)((u8 *)&held0t1f + 12);
                value_134 = *(s16 *)((u8 *)&held0t1f + 14);
                stat_record->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                value_133 = *(s8 *)((u8 *)&held0t1f + 16);
                stat_record->field_c = value_135;
                value_132 = *(s32 *)((u8 *)&held0t1f + 17);
                stat_record->field_e = value_134;
                value_131 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                stat_record->field_10 = value_133;
                value_130 = *(s8 *)((u8 *)&held0t1f + 25);
                stat_record->field_11 = value_132;
                value_129 = *(s8 *)((u8 *)&held0t1f + 26);
                stat_record->field_15 = value_131;
                value_128 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                stat_record->field_19 = value_130;
                stat_record->field_1a = value_129;
                stat_record->field_1b = value_128;
                if (self->field_a3 == -1 || is_bigger_win((u32)&held0t1f, (s32)self + 155) != 0) {
                    if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 8) {
                        self->field_52a = 1;
                        self->has_new_record = 1;
                    }
                    ((ClubRecords2 *)((s32)self + 155))->copy_match_record((ClubRecords2 *)stat_record);
                }
            }
            value_126 = record->field_19 += 1;
            if (value_126 == 1) {
                ((ClubRecords2 *)&record->field_1d)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 37))->copy_date(&game_date);
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_125 = self->field_342;
                if (value_125 == -1 || record->field_19 > value_125) {
                    self->field_342 = record->field_19;
                    ((ClubRecords2 *)((s32)self + 838))->copy_date((Date *)&record->field_1d);
                    ((ClubRecords2 *)((s32)self + 846))->copy_date((Date *)((s32)record + 37));
                    self->field_356 = club_5->id;
                    value_124 = self->field_d9;
                    if (value_124 == -1 || record->field_19 > value_124) {
                        if (record->field_19 >= 12) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)self + 221);
                            value_123 = *(s32 *)frame.text;
                            if (*(s16 *)&frame.text[2] != record->field_1f || (s16)value_123 != record->field_1d || club_5->id != self->field_ed) {
                                self->field_532 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_d9 = self->field_342;
                        ((ClubRecords2 *)((s32)self + 221))->copy_date((Date *)((s32)self + 838));
                        ((ClubRecords2 *)((s32)self + 229))->copy_date((Date *)((s32)self + 846));
                        self->field_ed = self->field_356;
                    }
                }
            }
            division_2 = club_5->division;
            if (division_2 != 0 && (s32)match->field_14 == (s32)division_2) {
                nation_2 = club_5->nation;
                if (nation_2 != 0 && nation_2->league_selected != 0 && club_5->manager != 0) {
                    value_122 = record->field_55;
                    if (value_122 > random_below(10) + 10 && record->field_4 >= value_122 && club_5->reputation > random_below(0x2710) && random_below(3) == 0) {
                        person_count_3 = person_count;
                        person_3 = persons;
                        count_3 = 0;
                        if (person_count_3 > 0) {
                            do {
                                player_3 = person_3->player;
                                if (player_3 != 0 && player_3->id == match_info->field_3c && (person_3 == 0 || person_3->id < person_count_3) && person_3->club == club_5) {
                                    goto skip;
                                }
                                count_3++;
                                person_3++;
                            } while (count_3 < person_count_3);
                            person_3 = 0;
                            skip:;
                        } else {
                            person_3 = 0;
                        }
                        ((T *)media_manager)->ask_manager_for_comment((s32)club_5, 81, (s32)person_3, (s32)match, *(s8 *)((s32)record + 85), -1);
                    }
                }
            }
            record->field_2d = 0;
            record->field_55 = 0;
        } else if (value_121 < value_120) {
            value_119 = record->field_2d += 1;
            if (value_119 == 1) {
                ((ClubRecords2 *)&record->field_31)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 57))->copy_date(&game_date);
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_118 = self->field_35a;
                if (value_118 == -1 || record->field_2d > value_118) {
                    self->field_35a = record->field_2d;
                    ((ClubRecords2 *)((s32)self + 862))->copy_date((Date *)&record->field_31);
                    ((ClubRecords2 *)((s32)self + 870))->copy_date((Date *)((s32)record + 57));
                    self->field_36e = club_5->id;
                    value_117 = self->field_f1;
                    if (value_117 == -1 || record->field_2d > value_117) {
                        if (record->field_2d >= 12) {
                            *(Words2 *)(s32)frame.text_7 = *(Words2 *)((s32)self + 245);
                            value_116 = *(s32 *)frame.text_7;
                            if (*(s16 *)&frame.text_7[2] != record->field_33 || (s16)value_116 != record->field_31 || club_5->id != self->field_105) {
                                self->field_536 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_f1 = self->field_35a;
                        ((ClubRecords2 *)((s32)self + 245))->copy_date((Date *)((s32)self + 862));
                        ((ClubRecords2 *)((s32)self + 253))->copy_date((Date *)((s32)self + 870));
                        self->field_105 = self->field_36e;
                    }
                }
            }
            division = club_5->division;
            if (division != 0 && (s32)match->field_14 == (s32)division) {
                nation = club_5->nation;
                if (nation != 0 && nation->league_selected != 0 && club_5->manager != 0) {
                    value_115 = record->field_41;
                    if (value_115 > random_below(10) + 10 && record->field_4 >= value_115 && club_5->reputation > random_below(0x2710) && random_below(3) == 0) {
                        person_count_2 = person_count;
                        person_2 = persons;
                        count_2 = 0;
                        if (person_count_2 > 0) {
                            do {
                                player_2 = person_2->player;
                                if (player_2 != 0 && player_2->id == match_info->field_3c && (person_2 == 0 || person_2->id < person_count_2) && person_2->club != club_5) {
                                    goto skip_2;
                                }
                                count_2++;
                                person_2++;
                            } while (count_2 < person_count_2);
                            person_2 = 0;
                            skip_2:;
                        } else {
                            person_2 = 0;
                        }
                        ((T *)media_manager)->ask_manager_for_comment((s32)club_5, 80, (s32)person_2, (s32)match, *(s8 *)((s32)record + 65), -1);
                    }
                }
            }
            record->field_19 = 0;
            record->field_41 = 0;
        } else {
            goto go_on_3;
        }
        if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
            has_new_record_2 = 1;
        } else {
            go_on_3:;
            has_new_record_2 = 1;
            value_114 = record->field_41 += 1;
            if (value_114 == 1) {
                ((ClubRecords2 *)&record->field_45)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 77))->copy_date(&game_date);
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_113 = self->field_372;
                if (value_113 == -1 || record->field_41 > value_113) {
                    self->field_372 = record->field_41;
                    ((ClubRecords2 *)((s32)self + 886))->copy_date((Date *)&record->field_45);
                    ((ClubRecords2 *)((s32)self + 894))->copy_date((Date *)((s32)record + 77));
                    self->field_386 = club_5->id;
                    value_112 = self->field_109;
                    if (value_112 == -1 || record->field_41 > value_112) {
                        if (record->field_41 >= 24) {
                            *(Words2 *)(s32)frame.text_2 = *(Words2 *)((s32)self + 269);
                            value_111 = *(s32 *)frame.text_2;
                            if (*(s16 *)&frame.text_2[2] != record->field_47 || (s16)value_111 != record->field_45 || club_5->id != self->field_11d) {
                                self->field_53a = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_109 = self->field_372;
                        ((ClubRecords2 *)((s32)self + 269))->copy_date((Date *)((s32)self + 886));
                        ((ClubRecords2 *)((s32)self + 277))->copy_date((Date *)((s32)self + 894));
                        self->field_11d = self->field_386;
                    }
                }
            }
            record->field_2d = 0;
        }
        if (*(s8 *)((u8 *)&held0t1f + 25) <= *(s8 *)((u8 *)&held0t1f + 26)) {
            value_110 = record->field_55 += 1;
            if (value_110 == has_new_record_2) {
                ((ClubRecords2 *)&record->field_59)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 97))->copy_date(&game_date);
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_109 = self->field_38a;
                if (value_109 == -1 || record->field_55 > value_109) {
                    self->field_38a = record->field_55;
                    ((ClubRecords2 *)((s32)self + 910))->copy_date((Date *)&record->field_59);
                    ((ClubRecords2 *)((s32)self + 918))->copy_date((Date *)((s32)record + 97));
                    self->field_39e = club_5->id;
                    value_108 = self->field_121;
                    if (value_108 == -1 || record->field_55 > value_108) {
                        if (record->field_55 >= 24) {
                            *(Words2 *)(s32)frame.text_6 = *(Words2 *)((s32)self + 293);
                            value_107 = *(s32 *)frame.text_6;
                            if (*(s16 *)&frame.text_6[2] != record->field_5b || (s16)value_107 != record->field_59 || club_5->id != self->field_135) {
                                self->field_53e = has_new_record_2;
                                self->has_new_record = has_new_record_2;
                            }
                        }
                        self->field_121 = self->field_38a;
                        ((ClubRecords2 *)((s32)self + 293))->copy_date((Date *)((s32)self + 910));
                        ((ClubRecords2 *)((s32)self + 301))->copy_date((Date *)((s32)self + 918));
                        self->field_135 = self->field_39e;
                    }
                }
            }
            record->field_19 = 0;
        }
        value_104 = value;
        if (side != 0) {
            value_104 = value_2;
        }
        if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0 && has_club_league_table(self->comp->competition->id) != 0 && value_104 > 0) {
            value_105 = self->field_294;
            if (value_105 == -1 || value_104 > value_105) {
                self->field_294 = value_104;
                self->field_296 = club_5->id;
                self->field_29a = 0;
                value_103 = self->field_2b;
                if (value_103 == -1 || value_104 > value_103) {
                    if (self->season_count >= 3) {
                        comp_2 = self->comp;
                        if ((comp_2->year != *(u16 *)&self->field_31 || club_5->id != self->field_2d) && has_club_league_table(comp_2->competition->id) != 0) {
                            self->field_50e = 1;
                            self->has_new_record = 1;
                        }
                    }
                    *(s32 *)&self->field_2b = *(s32 *)&self->field_294;
                    *(s32 *)((s32)self + 47) = *(s32 *)((s32)self + 664);
                    self->field_31 = self->comp->year;
                }
            }
        }
        value_101 = *(s8 *)((u8 *)&held0t1f + 25);
        if (value_101 != 0) {
            record->field_69 += value_101;
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_100 = self->field_29c;
                if (value_100 == -1 || (s16)record->field_69 > value_100) {
                    self->field_29c = record->field_69;
                    self->field_29e = club_5->id;
                    self->field_2a2 = 0;
                    value_99 = self->field_33;
                    if (value_99 == -1 || (s16)record->field_69 > value_99) {
                        if (self->season_count >= 3) {
                            comp_5 = self->comp;
                            if ((comp_5->year != *(u16 *)((s32)self + 57) || club_5->id != *(s32 *)((s32)self + 53)) && has_club_league_table(comp_5->competition->id) != 0) {
                                self->field_512 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        *(s32 *)&self->field_33 = *(s32 *)&self->field_29c;
                        self->field_37 = *(s32 *)((s32)self + 672);
                        *(s16 *)((s32)self + 57) = self->comp->year;
                    }
                }
            }
        }
        value_97 = *(s8 *)((u8 *)&held0t1f + 26);
        if (value_97 != 0) {
            record->field_6a += value_97;
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_96 = self->field_2a4;
                if (value_96 == -1 || (s16)record->field_6a > value_96) {
                    self->field_2a4 = record->field_6a;
                    self->field_2a6 = club_5->id;
                    self->field_2aa = 0;
                    value_95 = *(s16 *)&self->field_3b;
                    if (value_95 == -1 || (s16)record->field_6a > value_95) {
                        if (self->season_count >= 3) {
                            comp_4 = self->comp;
                            if ((comp_4->year != *(u16 *)((s32)self + 65) || club_5->id != *(s32 *)((s32)self + 61)) && has_club_league_table(comp_4->competition->id) != 0) {
                                self->field_516 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_3b = *(s32 *)&self->field_2a4;
                        self->field_3f = *(s32 *)((s32)self + 680);
                        *(s16 *)((s32)self + 65) = self->comp->year;
                    }
                }
            }
        }
        record->field_6b += *(s8 *)(side_offset + (s32)match_info + 290);
        record->field_6c += *(s8 *)(side_offset + (s32)match_info + 291);
        record->field_6d += *(s8 *)(side_offset + (s32)match_info + 292);
        record->field_6e += *(s8 *)(side_offset + (s32)match_info + 293);
        record->field_6f += *(s8 *)(side_offset + (s32)match_info + 294);
        value_93 = *(s8 *)(side_offset + (s32)match_info + 302);
        if (value_93 != 0 || *(s8 *)(side_offset + (s32)match_info + 303) != 0) {
            value_92 = record->field_70 += value_93;
            value_91 = record->field_71 += *(s8 *)(side_offset + (s32)match_info + 303);
            finance = finance_manager;
            value_90 = value_92 + value_91 * 4;
            if (finance != 0) {
                manager_manager_4 = manager_manager;
                if (manager_manager_4 != 0) {
                    if (club_5 == 0) {
                        value_89 = 0;
                    } else {
                        value_89 = (s8)(manager_manager_4->club_records[club_5->id].field_40 * 32) >> 5;
                    }
                    club_finances = (Finance2 *)finance->get_club_finances(club_5);
                    if (value_89 == 0) {
                        if (value_90 > 65) {
                            amount = club_5->reputation * 3 + 2500;
                            here::fn_0058a4d0((s32)club_5, 0, amount);
                        } else {
                            goto go_on_7;
                        }
                    } else if (value_89 == 1) {
                        if (value_90 > 90) {
                            amount = club_5->reputation * 5 + 0x2710;
                            here::fn_0058a4d0((s32)club_5, 1, amount);
                        } else {
                            goto go_on_7;
                        }
                    } else if (value_89 == 2) {
                        if (value_90 > 115) {
                            amount = club_5->reputation * 10 + 0x61a8;
                            here::fn_0058a4d0((s32)club_5, 2, amount);
                        } else {
                            goto go_on_7;
                        }
                    } else {
                        if (value_89 > 2 && value_90 > 140 && random_below(10) == 0) {
                            amount = club_5->reputation * 10 + 0x61a8;
                            here::fn_0058a4d0((s32)club_5, value_89, amount);
                            manager_manager_2 = manager_manager;
                            if (club_5 != 0) {
                                text_8 = (char *)manager_manager_2->club_records;
                                club_offset = club_5->id * 73;
                                value_88 = club_offset + (s32)text_8 + 64;
                                value_84 = ((ClubBoardStanding *)(club_offset + (s32)text_8))->field_40;
                                value_87 = (s8)(value_84 * 32) >> 5;
                                if (value_87 < 4) {
                                    *(s8 *)value_88 = (value_87 + 1 ^ value_84) & 7 ^ value_84;
                                    club_finances->add_expense(amount);
                                } else {
                                    club_finances->add_expense(amount);
                                }
                            } else {
                                club_finances->add_expense(amount);
                            }
                        }
                        goto go_on_7;
                    }
                    manager_manager_3 = manager_manager;
                    if (club_5 != 0) {
                        text_9 = (char *)manager_manager_3->club_records;
                        club_offset_2 = club_5->id * 73;
                        value_88 = club_offset_2 + (s32)text_9 + 64;
                        value_84 = ((ClubBoardStanding *)(club_offset_2 + (s32)text_9))->field_40;
                        value_87 = (s8)(value_84 * 32) >> 5;
                        if (value_87 < 4) {
                            *(s8 *)value_88 = (value_87 + 1 ^ value_84) & 7 ^ value_84;
                        }
                    }
                    club_finances->add_expense(amount);
                }
            }
            go_on_7:;
            value_81 = (u8)record->field_71 * 3 + (u8)record->field_70;
            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                value_83 = self->field_2ac;
                if (value_83 == -1 || value_81 > self->field_2ad * 3 + value_83) {
                    self->field_2ac = record->field_70;
                    self->field_2ad = record->field_71;
                    club_id_14 = club_5->id;
                    self->field_2b2 = 0;
                    self->field_2ae = club_id_14;
                    value_80 = *(s8 *)&self->field_43;
                    if (value_80 == -1 || value_81 > *(s8 *)((s32)self + 68) * 3 + value_80) {
                        if (self->season_count >= 3 && (u8)record->field_70 >= 2 && (u8)record->field_71 >= 2) {
                            comp_3 = self->comp;
                            if ((comp_3->year != *(u16 *)((s32)self + 73) || club_5->id != *(s32 *)((s32)self + 69)) && has_club_league_table(comp_3->competition->id) != 0) {
                                self->field_51a = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_43 = *(s32 *)&self->field_2ac;
                        self->field_47 = *(s32 *)((s32)self + 688);
                        *(s16 *)((s32)self + 73) = self->comp->year;
                    }
                }
            }
        }
        if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0 && side == 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (self->field_32b == -1 || is_higher_scoring((u32)&held0t1f, (s32)self + 803) != 0)) {
            match_record_5 = (MatchRecordSummary *)((s32)self + 803);
            ((ClubRecords2 *)match_record_5)->copy_date((Date *)&held0t1f);
            value_78 = *(s16 *)((u8 *)&held0t1f + 12);
            value_77 = *(s16 *)((u8 *)&held0t1f + 14);
            match_record_5->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
            venue_9 = *(s8 *)((u8 *)&held0t1f + 16);
            match_record_5->field_c = value_78;
            club_id_13 = *(s32 *)((u8 *)&held0t1f + 17);
            match_record_5->field_e = value_77;
            opponent_club_9 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
            match_record_5->venue = venue_9;
            goals_for_9 = *(s8 *)((u8 *)&held0t1f + 25);
            match_record_5->club_id = club_id_13;
            goals_against_9 = *(s8 *)((u8 *)&held0t1f + 26);
            match_record_5->opponent_club = opponent_club_9;
            value_71 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            match_record_5->goals_for = goals_for_9;
            match_record_5->goals_against = goals_against_9;
            match_record_5->field_1b = value_71;
            if (self->field_c2 == -1 || is_higher_scoring((u32)&held0t1f, (s32)self + 186) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 10) {
                    self->field_52e = 1;
                    self->has_new_record = 1;
                }
                match_record_6 = (MatchRecordSummary *)((s32)self + 186);
                ((ClubRecords2 *)match_record_6)->copy_date((Date *)match_record_5);
                match_record_6->field_8 = match_record_5->field_8;
                match_record_6->field_c = match_record_5->field_c;
                match_record_6->field_e = match_record_5->field_e;
                match_record_6->venue = match_record_5->venue;
                match_record_6->club_id = match_record_5->club_id;
                match_record_6->opponent_club = match_record_5->opponent_club;
                match_record_6->goals_for = match_record_5->goals_for;
                match_record_6->goals_against = match_record_5->goals_against;
                match_record_6->field_1b = match_record_5->field_1b;
            }
        }
        count = 0;
        while (count < 20) {
            entry_offset = side_offset + count * 73;
            match_screens = (MatchScreens *)(entry_offset + (s32)match_info + 400);
            person_index = *(s32 *)(entry_offset + (s32)match_info + 400);
            if (person_index != -1) {
                club_id = match_screens->club_id;
                if (club_id != -1 && (count <= 10 || match_screens->minute_came_on != -1)) {
                    person = (s32 *)&persons[person_index];
                    player = &players[club_id];
                    if (person == 0 || *person < person_count) {
                        player_record = self->find_player_record(player);
                        if (player_record == 0) {
                            player_record = self->add_player_record(player, *person);
                        }
                        player_record->club_id = club_5->id;
                        player_record->field_1c = match->field_34;
                        player_record->appearances++;
                        if (count > 10) {
                            player_record->substitute_appearances++;
                        }
                        value_68 = match_screens->field_21;
                        if (value_68 != 0) {
                            player_record->field_e += value_68;
                            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                                value_67 = self->field_3a2;
                                if (value_67 == -1 || player_record->field_e > value_67) {
                                    self->field_3a2 = player_record->field_e;
                                    fill_person_record((Person *)person, &self->field_3a3);
                                    club_id_12 = club_5->id;
                                    self->field_3bf = 0;
                                    self->field_3bb = club_id_12;
                                    value_65 = self->field_139;
                                    if (value_65 == -1 || player_record->field_e > value_65) {
                                        if (self->season_count >= 3 && (self->field_146 != *person || *(u16 *)&self->field_156 != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_542 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_139 = self->field_3a2;
                                        self->field_13a = self->field_3a3;
                                        self->field_13e = self->field_3a7;
                                        self->field_142 = self->field_3ab;
                                        self->field_146 = self->field_3af;
                                        ((ClubRecords2 *)((s32)self + 330))->copy_date((Date *)((s32)self + 947));
                                        self->field_152 = self->field_3bb;
                                        self->field_156 = self->field_3bf;
                                        self->field_156 = self->comp->year;
                                    }
                                }
                            }
                            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                                value_64 = self->field_3c1;
                                if (value_64 == -1 || (u8)match_screens->field_21 > value_64) {
                                    self->field_3c1 = match_screens->field_21;
                                    fill_person_record((Person *)person, &self->field_3c2);
                                    match_record_4 = (MatchRecordSummary *)((s32)self + 986);
                                    ((ClubRecords2 *)match_record_4)->copy_date((Date *)&held0t1f);
                                    value_63 = *(s16 *)((u8 *)&held0t1f + 12);
                                    value_62 = *(s16 *)((u8 *)&held0t1f + 14);
                                    match_record_4->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                                    venue_8 = *(s8 *)((u8 *)&held0t1f + 16);
                                    match_record_4->field_c = value_63;
                                    club_id_11 = *(s32 *)((u8 *)&held0t1f + 17);
                                    match_record_4->field_e = value_62;
                                    opponent_club_8 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                    match_record_4->venue = venue_8;
                                    goals_for_8 = *(s8 *)((u8 *)&held0t1f + 25);
                                    match_record_4->club_id = club_id_11;
                                    goals_against_8 = *(s8 *)((u8 *)&held0t1f + 26);
                                    match_record_4->opponent_club = opponent_club_8;
                                    value_55 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                    match_record_4->goals_for = goals_for_8;
                                    match_record_4->goals_against = goals_against_8;
                                    match_record_4->field_1b = value_55;
                                    value_54 = self->field_158;
                                    if (value_54 == -1 || (u8)match_screens->field_21 > value_54) {
                                        if ((u8)match_screens->field_21 >= 5) {
                                            self->field_546 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_158 = self->field_3c1;
                                        self->field_159 = self->field_3c2;
                                        self->field_15d = self->field_3c6;
                                        self->field_161 = self->field_3ca;
                                        self->field_165 = self->field_3ce;
                                        ((ClubRecords2 *)((s32)self + 361))->copy_date((Date *)((s32)self + 978));
                                        ((ClubRecords2 *)((s32)self + 369))->copy_match_record((ClubRecords2 *)((s32)self + 986));
                                    }
                                }
                            }
                        }
                        player_record->field_f += match_screens->field_22;
                        player_record->field_10 += match_screens->field_23;
                        player_record->field_11 += match_screens->field_24;
                        value_53 = match_screens->field_27;
                        if (value_53 != 0) {
                            player_record->field_12 += value_53;
                            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                                value_52 = self->field_3f9;
                                if (value_52 == -1 || player_record->field_12 > value_52) {
                                    self->field_3f9 = player_record->field_12;
                                    fill_person_record((Person *)person, &self->field_3fa);
                                    club_id_10 = club_5->id;
                                    self->field_416 = 0;
                                    self->field_412 = club_id_10;
                                    value_50 = self->field_190;
                                    if (value_50 == -1 || player_record->field_12 > value_50) {
                                        if (self->season_count >= 3 && (self->field_19d != *person || *(u16 *)&self->field_1ad != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_54a = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_190 = self->field_3f9;
                                        self->field_191 = self->field_3fa;
                                        self->field_195 = self->field_3fe;
                                        self->field_199 = self->field_402;
                                        self->field_19d = self->field_406;
                                        ((ClubRecords2 *)((s32)self + 417))->copy_date((Date *)((s32)self + 1034));
                                        self->field_1a9 = self->field_412;
                                        self->field_1ad = self->field_416;
                                        self->field_1ad = self->comp->year;
                                    }
                                }
                            }
                        }
                        value_49 = *(s8 *)((u8 *)&held0t1f + 25);
                        if (value_49 != 0) {
                            player_record->field_13 += value_49;
                        }
                        value_48 = *(s8 *)((u8 *)&held0t1f + 26);
                        if (value_48 != 0) {
                            player_record->field_14 += value_48;
                        }
                        if (*(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                            player_record->field_15++;
                        } else if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
                            player_record->field_16++;
                        }
                        value_44 = match_screens->field_2c;
                        if (value_44 != 0 || match_screens->field_2d != 0) {
                            value_43 = player_record->field_17 += value_44;
                            value_45 = player_record->field_18 += match_screens->field_2d;
                            value_42 = value_45 * 3 + value_43;
                            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                                value_47 = self->field_45a;
                                if (value_47 == -1 || value_42 > self->field_45b * 3 + value_47) {
                                    self->field_45a = player_record->field_17;
                                    self->field_45b = player_record->field_18;
                                    fill_person_record((Person *)person, &self->field_45c);
                                    club_id_9 = club_5->id;
                                    self->field_478 = 0;
                                    self->field_474 = club_id_9;
                                    value_41 = self->field_1f1;
                                    if (value_41 == -1 || value_42 > self->field_1f2 * 3 + value_41) {
                                        if (self->season_count >= 3 && player_record->field_17 >= 2 && player_record->field_18 >= 2 && (self->field_1ff != *person || *(u16 *)&self->field_20f != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_556 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_1f1 = self->field_45a;
                                        self->field_1f2 = self->field_45b;
                                        self->field_1f3 = self->field_45c;
                                        self->field_1f7 = self->field_460;
                                        self->field_1fb = self->field_464;
                                        self->field_1ff = self->field_468;
                                        ((ClubRecords2 *)((s32)self + 515))->copy_date((Date *)((s32)self + 1132));
                                        self->field_20b = self->field_474;
                                        self->field_20f = self->field_478;
                                        self->field_20f = self->comp->year;
                                    }
                                }
                            }
                        }
                        if (match_screens->club_id == match_info->field_3c) {
                            player_record->field_19++;
                            if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                                value_40 = self->field_43b;
                                if (value_40 == -1 || player_record->field_19 > value_40) {
                                    self->field_43b = player_record->field_19;
                                    fill_person_record((Person *)person, &self->field_43c);
                                    club_id_8 = club_5->id;
                                    self->field_458 = 0;
                                    self->field_454 = club_id_8;
                                    value_38 = self->field_1d2;
                                    if (value_38 == -1 || player_record->field_19 > value_38) {
                                        if (self->season_count >= 3 && (self->field_1df != *person || *(u16 *)&self->field_1ef != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_552 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_1d2 = self->field_43b;
                                        self->field_1d3 = self->field_43c;
                                        self->field_1d7 = self->field_440;
                                        self->field_1db = self->field_444;
                                        self->field_1df = self->field_448;
                                        ((ClubRecords2 *)((s32)self + 483))->copy_date((Date *)((s32)self + 1100));
                                        self->field_1eb = self->field_454;
                                        self->field_1ef = self->field_458;
                                        self->field_1ef = self->comp->year;
                                    }
                                }
                            }
                        }
                        player_record->total_match_rating += match_screens->match_rating;
                        if (match_info->field_4c == 0) {
                            player_record->field_1d += (u8)match_screens->field_3e;
                            player_record->field_1f += (u8)match_screens->field_3f;
                            player_record->field_21 += (u8)match_screens->field_42;
                            player_record->field_23 += (u8)match_screens->field_28;
                            player_record->field_25 += (u8)match_screens->field_25;
                            player_record->field_27 += (u8)match_screens->field_26;
                            if (count < 11) {
                                minutes_played_4 = match_screens->minutes_played;
                                if (minutes_played_4 > -1) {
                                    minutes_in_match = minutes_played_4;
                                    minutes_played_2 = player_record->minutes_played + minutes_in_match;
                                    player_record->minutes_played = minutes_played_2;
                                } else {
                                    minute_went_off_2 = match_screens->minute_went_off;
                                    if (minute_went_off_2 > -1) {
                                        minutes_played_2 = player_record->minutes_played + minute_went_off_2;
                                        player_record->minutes_played = minutes_played_2;
                                    } else {
                                        player_record->minutes_played += match_info->field_4d;
                                    }
                                }
                            } else {
                                minute_came_on = match_screens->minute_came_on;
                                if (minute_came_on != -1) {
                                    minutes_played_3 = match_screens->minutes_played;
                                    if (minutes_played_3 > -1) {
                                        value_35 = minutes_played_3;
                                    } else {
                                        minute_went_off = match_screens->minute_went_off;
                                        value_35 = minute_went_off;
                                        if (minute_went_off <= -1) {
                                            value_35 = match_info->field_4d;
                                        }
                                    }
                                    minutes_in_match = value_35 - minute_came_on;
                                    minutes_played_2 = player_record->minutes_played + minutes_in_match;
                                    player_record->minutes_played = minutes_played_2;
                                }
                            }
                        }
                        if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                            if (self->field_4a2 != -1) {
                                value_32 = (*(Words2 *)(s32)frame.text_4 = *(Words2 *)&((T *)((s32)self + 1178))->fn_0054cc30((s32)self->field_47a, (s32)self->field_47e), date_later((u32)frame.text_4, (u32)&((T *)&game_date)->fn_0054cc30(person[4], person[5])));
                                if (value_32 == 0) {
                                    goto go_on_10;
                                }
                            }
                            club_record = (s32 *)&self->field_47a;
                            date_3 = (Date *)(person + 4);
                            ((ClubRecords2 *)club_record)->copy_date(date_3);
                            fill_person_record((Person *)person, (s32 *)((s32)self + 1154));
                            match_record_3 = (MatchRecordSummary *)((s32)self + 1178);
                            ((ClubRecords2 *)match_record_3)->copy_date((Date *)&held0t1f);
                            value_31 = *(s16 *)((u8 *)&held0t1f + 12);
                            value_30 = *(s16 *)((u8 *)&held0t1f + 14);
                            match_record_3->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                            venue_7 = *(s8 *)((u8 *)&held0t1f + 16);
                            match_record_3->field_c = value_31;
                            club_id_7 = *(s32 *)((u8 *)&held0t1f + 17);
                            match_record_3->field_e = value_30;
                            opponent_club_7 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                            match_record_3->venue = venue_7;
                            goals_for_7 = *(s8 *)((u8 *)&held0t1f + 25);
                            match_record_3->club_id = club_id_7;
                            goals_against_7 = *(s8 *)((u8 *)&held0t1f + 26);
                            match_record_3->opponent_club = opponent_club_7;
                            value_23 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                            match_record_3->goals_for = goals_for_7;
                            match_record_3->goals_against = goals_against_7;
                            match_record_3->field_1b = value_23;
                            if (self->field_239 != -1) {
                                Date date_4 = ((T *)((s32)self + 561))->fn_0054cc30((s32)self->field_211, (s32)self->field_215);
                                date_7 = (u32)&date_4;
                                leap_2 = (Club *)date_3->leap;
                                club_4 = (Club *)*(s32 *)date_3;
                                value_21 = (*(Words2 *)(s32)frame.text_c = *(Words2 *)date_7, date_later((u32)frame.text_c, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_4, (s32)leap_2)));
                                if (value_21 == 0) {
                                    goto go_on_10;
                                }
                            }
                            if (self->season_count >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_3, date_3->leap))->year < 20 && self->field_225 != *person) {
                                self->field_55a = 1;
                                self->has_new_record = 1;
                            }
                            club_records2_2 = (ClubRecords2 *)&self->field_211;
                            club_records2_2->copy_date((Date *)club_record);
                            club_records2_2->person_id = (Club *)club_record[2];
                            club_records2_2->field_c = (Club *)club_record[3];
                            club_records2_2->field_10 = (Club *)club_record[4];
                            club_records2_2->field_14 = (Club *)club_record[5];
                            ((ClubRecords2 *)&club_records2_2->matches)->copy_date((Date *)(club_record + 6));
                            ((ClubRecords2 *)((s32)club_records2_2 + 32))->copy_match_record((ClubRecords2 *)(club_record + 8));
                        }
                        go_on_10:;
                        if (friendly_manager->is_friendly_club_valid(self->comp->competition) == 0) {
                            if (self->field_4e1 != -1) {
                                Date date_5 = ((T *)((s32)self + 1241))->fn_0054cc30((s32)self->field_4b9, (s32)self->field_4bd);
                                date_6 = (u32)&date_5;
                                club_2 = (Club *)person[5];
                                club_3 = (Club *)person[4];
                                value_19 = (*(Words2 *)(s32)frame.text_3 = *(Words2 *)date_6, date_earlier((u32)frame.text_3, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_3, (s32)club_2)));
                                if (value_19 == 0) {
                                    count++;
                                    continue;
                                }
                            }
                            pointer = (s32 *)&self->field_4b9;
                            date_2 = (Date *)(person + 4);
                            ((ClubRecords2 *)pointer)->copy_date(date_2);
                            fill_person_record((Person *)person, (s32 *)((s32)self + 1217));
                            match_record_2 = (MatchRecordSummary *)((s32)self + 1241);
                            ((ClubRecords2 *)match_record_2)->copy_date((Date *)&held0t1f);
                            value_18 = *(s16 *)((u8 *)&held0t1f + 12);
                            value_17 = *(s16 *)((u8 *)&held0t1f + 14);
                            match_record_2->field_8 = *(s32 *)((u8 *)&held0t1f + 8);
                            venue_4 = *(s8 *)((u8 *)&held0t1f + 16);
                            match_record_2->field_c = value_18;
                            club_id_3 = *(s32 *)((u8 *)&held0t1f + 17);
                            match_record_2->field_e = value_17;
                            opponent_club_2 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                            match_record_2->venue = venue_4;
                            goals_for_2 = *(s8 *)((u8 *)&held0t1f + 25);
                            match_record_2->club_id = club_id_3;
                            goals_against_2 = *(s8 *)((u8 *)&held0t1f + 26);
                            match_record_2->opponent_club = opponent_club_2;
                            value_10 = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                            match_record_2->goals_for = goals_for_2;
                            match_record_2->goals_against = goals_against_2;
                            match_record_2->field_1b = value_10;
                            if (self->field_278 != -1) {
                                Date o_frame_1c0 = ((T *)((s32)self + 624))->fn_0054cc30((s32)self->field_250, (s32)self->field_254);
                                o_frame_1c0_2 = (u32)&o_frame_1c0;
                                leap = (Club *)date_2->leap;
                                club = (Club *)*(s32 *)date_2;
                                value_8 = (*(Words2 *)(s32)frame.text_5 = *(Words2 *)o_frame_1c0_2, date_earlier((u32)frame.text_5, (u32)&((T *)&game_date)->fn_0054cc30((s32)club, (s32)leap)));
                                if (value_8 == 0) {
                                    count++;
                                    continue;
                                }
                            }
                            if (self->season_count >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_2, date_2->leap))->year > 35 && self->field_264 != *person) {
                                self->field_55e = 1;
                                self->has_new_record = 1;
                            }
                            club_records2 = (ClubRecords2 *)&self->field_250;
                            club_records2->copy_date((Date *)pointer);
                            club_records2->person_id = (Club *)pointer[2];
                            club_records2->field_c = (Club *)pointer[3];
                            club_records2->field_10 = (Club *)pointer[4];
                            club_records2->field_14 = (Club *)pointer[5];
                            ((ClubRecords2 *)&club_records2->matches)->copy_date((Date *)(pointer + 6));
                            match_summary = (MatchRecordSummary *)(pointer + 8);
                            match_record = (MatchRecordSummary *)((s32)club_records2 + 32);
                            ((ClubRecords2 *)match_record)->copy_date((Date *)match_summary);
                            match_record->field_8 = match_summary->field_8;
                            match_record->field_c = match_summary->field_c;
                            match_record->field_e = match_summary->field_e;
                            match_record->venue = match_summary->venue;
                            match_record->club_id = match_summary->club_id;
                            match_record->opponent_club = match_summary->opponent_club;
                            match_record->goals_for = match_summary->goals_for;
                            match_record->goals_against = match_summary->goals_against;
                            match_record->field_1b = match_summary->field_1b;
                        }
                    }
                }
            }
            count++;
        }
        side++;
    }
    self->field_2fa = -1;
    *(s32 *)&self->best_rating = -0x40800000;
    if (match_info->field_130 != 0) {
        self->fn_004a25f0((s32)match_info);
    }
    result = 1;
    return result;
}

// fn_004a19f0 plays
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
struct T {

};

u32 CompStats::update_season_end_records()
{
    if (friendly_manager->is_friendly_club_valid(this->comp->competition) == 0 && update_most_titles_record() != 0 && this->most_titles >= 5) {
        this->field_50a = 1;
        this->has_new_record = 1;
    }
    if (friendly_manager->is_friendly_club_valid(this->comp->competition) == 0 && this->comp->field_42 != 4) {
        if (this->field_2fa == -1 && this->club_records != 0) {
            if (this->club_sort_stat != 2) {
                this->club_sort_stat = 2;
                sorting_stats = this;
                here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
            }
            Block129 *records = (Block129 *)this->club_records;
            this->field_2fa = (s32)get_club_record_stat(records, 2);
            this->field_2fe = records->field_0;
            this->field_302 = 0;
        }
        s32 average = this->field_2fa;
        if (average > -1) {
            s32 best_average = this->field_91;
            if (best_average == -1 || average > best_average) {
                this->field_91 = this->field_2fa;
                this->field_95 = this->field_2fe;
                this->field_99 = this->field_302;
                this->field_99 = this->comp->year;
                if (this->season_count >= 3 && has_club_league_table(this->comp->competition->id) != 0) {
                    this->field_526 = 1;
                    this->has_new_record = 1;
                }
            }
        }
    }
    if (friendly_manager->is_friendly_club_valid(this->comp->competition) == 0) {
        if (this->best_rating == -1.0) {
            update_best_rating_record();
        }
        if (this->best_rating > -1.0 && (this->all_time_best_rating == -1.0 || this->best_rating > this->all_time_best_rating)) {
            *(s32 *)&this->all_time_best_rating = *(s32 *)&this->best_rating;
            ((ClubRecords3 *)((s32)this + 435))->copy_person_record((u8 *)((s32)this + 1052));
            this->field_1cb = this->field_434;
            this->field_1cc = this->field_435;
            this->field_1d0 = this->field_439;
            this->field_1d0 = this->comp->year;
            if (this->season_count >= 3 && has_club_league_table(this->comp->competition->id) != 0 && this->field_1cb > 3) {
                this->field_54e = 1;
                this->has_new_record = 1;
            }
        }
    }
    this->season_count++;
    return 1;
}

// fn_004a1c50 plays
struct T {
    void do_nothing();  // fn_005a53c0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

u32 CompStats::close_stats_season(s32 save_history)
{
    u8 frame[632];
    char *player_records;
    char *club_records_buffer;
    s32 third_pair_source;
    ((CompStats *)&frame[2])->init_record_book();
    if (save_history != 0) {
        Block244 *book = (Block244 *)((s32)this + 655);
        *(s16 *)frame = this->comp->year;
        *(s32 *)&frame[2] = book->field_0;
        s32 value_2 = book->field_9;
        s32 value_3 = book->field_5;
        *(s8 *)&frame[6] = book->field_4;
        s32 value_4 = book->field_d;
        *(s32 *)&frame[7] = value_3;
        s32 value_5 = book->field_11;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 4) = value_4;
        s32 value_6 = book->field_19;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 8) = value_5;
        s32 value_7 = book->field_1d;
        *(s32 *)*(u8 (*)[67])(s32)&frame[11] = value_2;
        s32 value_8 = book->field_15;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 16) = value_6;
        s32 value_9 = book->field_25;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 20) = value_7;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 12) = value_8;
        s32 value_10 = book->field_21;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 28) = value_9;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 24) = value_10;
        ((ClubRecords2 *)(*(u8 (*)[67])(s32)&frame[11] + 32))->copy_match_record((ClubRecords2 *)((s32)book + 41));
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 63) = book->field_48;
        ((ClubRecords2 *)(u32)*(u8 (*)[41])(s32)&frame[78])->copy_match_record((ClubRecords2 *)((s32)book + 76));
        s32 value_11 = (s32)&book->field_6b;
        *(s32 *)(*(u8 (*)[41])(s32)&frame[78] + 31) = book->field_6b;
        *(s32 *)(*(u8 (*)[41])(s32)&frame[78] + 35) = *(s32 *)(value_11 + 4);
        *(s16 *)(*(u8 (*)[41])(s32)&frame[78] + 39) = *(s16 *)(value_11 + 8);
        ((ClubRecords2 *)(u32)*(u8 (*)[31])(s32)&frame[119])->copy_match_record((ClubRecords2 *)((s32)book + 117));
        ((ClubRecords2 *)(u32)*(u8 (*)[31])(s32)&frame[150])->copy_match_record((ClubRecords2 *)((s32)book + 148));
        s32 first_pair_source = (s32)book + 179;
        ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[181])->copy_dated_pair((u8 *)first_pair_source);
        s32 second_pair_source = (s32)book + 203;
        *(s32 *)(*(u8 (*)[24])(s32)&frame[181] + 20) = *(s32 *)(first_pair_source + 20);
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[205])->copy_dated_pair((u8 *)second_pair_source);
            third_pair_source = (s32)book + 227;
            *(s32 *)(*(u8 (*)[24])(s32)&frame[205] + 20) = *(s32 *)(second_pair_source + 20);
        }
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[229])->copy_dated_pair((u8 *)third_pair_source);
            *(s32 *)(*(u8 (*)[24])(s32)&frame[229] + 20) = *(s32 *)(third_pair_source + 20);
        }
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[253])->copy_scored_record((u8 *)((s32)book + 251));
        }
        ((CompStats2 *)(u32)*(u8 (*)[31])(s32)&frame[277])->copy_dated_club_record((u8 *)((s32)book + 275));
        ((ClubRecords *)(u32)*(u8 (*)[56])(s32)&frame[308])->copy_match_streak_record((u8 *)((s32)book + 306));
        ((CompStats2 *)(u32)*(u8 (*)[31])(s32)&frame[364])->copy_dated_club_record((u8 *)((s32)book + 362));
        ((CompStats4 *)(u32)*(u8 (*)[35])(s32)&frame[395])->copy_keyed_club_record((u8 *)((s32)book + 393));
        ((CompStats2 *)(u32)*(u8 (*)[31])(s32)&frame[430])->copy_dated_club_record((u8 *)((s32)book + 428));
        ((CompStats3 *)(u32)*(u8 (*)[32])(s32)&frame[461])->copy_two_flag_club_record((u8 *)((s32)book + 459));
        {
            ((ClubRecords2 *)(u32)*(u8 (*)[63])(s32)&frame[493])->copy_match_record_comp_stats((Date *)((s32)book + 491));
        }
        ((ClubRecords2 *)(u32)*(u8 (*)[64])(s32)&frame[556])->copy_match_record_comp_stats((Date *)((s32)book + 554));
        record_history_file->append_file_record((s32)&this->field_4f8, (s32)&this->field_4fc, (char *)frame);
    }
    reset_record_book((RecordBook *)((s32)this + 655));
    pack_club_totals();
    club_records_buffer = this->club_records;
    if (club_records_buffer != 0) {
        free_memory((s32)club_records_buffer);
        this->club_records = 0;
        this->club_record_capacity = 0;
        this->club_record_count = 0;
        this->club_sort_stat = -2;
    }
    player_records = (char *)this->player_records;
    if (player_records != 0) {
        free_memory((s32)player_records);
        this->player_records = 0;
        this->player_record_capacity = 0;
        this->player_record_count = 0;
        this->player_sort_stat = -2;
    }
    {
        ((T *)(u32)*(u8 (*)[63])(s32)&frame[493])->do_nothing();
    }
    ((T *)(u32)*(u8 (*)[56])(s32)&frame[308])->do_nothing();
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[253])->do_nothing();
    }
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[229])->do_nothing();
    }
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[205])->do_nothing();
    }
    ((T *)(u32)*(u8 (*)[24])(s32)&frame[181])->do_nothing();
    return 1;
}

// fn_004a1f40 exact
CompStats2 *CompStats2::copy_dated_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    ((ClubRecords3 *)(self + 1))->copy_person_record(source + 1);
    *(u32 *)(self + 25) = *(u32 *)(source + 25);
    *(u16 *)(self + 29) = *(u16 *)(source + 29);
    return (CompStats2 *)self;
}

// fn_004a1f70 exact
CompStats3 *CompStats3::copy_two_flag_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    self[1] = source[1];
    ((ClubRecords3 *)(self + 2))->copy_person_record(source + 2);
    *(u32 *)(self + 26) = *(u32 *)(source + 26);
    *(u16 *)(self + 30) = *(u16 *)(source + 30);
    return (CompStats3 *)self;
}

// fn_004a1fb0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

ClubRecords2 *ClubRecords2::copy_match_record_comp_stats(Date *source)
{
    char text[8];
    ((T *)this)->copy_date((u32)text, (s32)source);
    this->person_id = (Club *)*(s32 *)(source + 1);
    this->field_c = (Club *)*(s32 *)((s32)source + 12);
    this->field_10 = (Club *)*(s32 *)(source + 2);
    this->field_14 = (Club *)*(s32 *)((s32)source + 20);
    ((T *)&this->matches)->copy_date((u32)text, (s32)(source + 3));
    MatchRecordSummary *source_record = (MatchRecordSummary *)(source + 4);
    MatchRecordSummary *target_record = (MatchRecordSummary *)((s32)this + 32);
    ((T *)target_record)->copy_date((u32)text, (s32)source_record);
    target_record->field_8 = source_record->field_8;
    target_record->field_c = source_record->field_c;
    target_record->field_e = source_record->field_e;
    target_record->venue = source_record->venue;
    target_record->club_id = source_record->club_id;
    target_record->opponent_club = source_record->opponent_club;
    target_record->goals_for = source_record->goals_for;
    target_record->goals_against = source_record->goals_against;
    target_record->field_1b = source_record->field_1b;
    return this;
}

// fn_004a2050 exact
CompStats4 *CompStats4::copy_keyed_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u32 *)self = *(u32 *)source;
    ((ClubRecords3 *)(self + 4))->copy_person_record(source + 4);
    self[0x1c] = source[0x1c];
    *(u32 *)(self + 29) = *(u32 *)(source + 29);
    *(u16 *)(self + 33) = *(u16 *)(source + 33);
    return (CompStats4 *)self;
}

// fn_004a2090 exact
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::pack_club_totals()
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    s32 result;
    char *allocate_2;
    char *text;
    text = (char *)*self;
    if (text != 0) {
        free_memory((s32)text);
        *self = 0;
        self[1] = 0;
        self[2] = 0;
    }
    s32 club_total = self[5];
    if (club_total != 0) {
        self[1] = club_total;
        self[2] = 0;
        allocate_2 = (char *)allocate(club_total * 28);
        *self = (s32)allocate_2;
        if (allocate_2 == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1527);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            self[1] = 0;
            return result;
        }
        for (s32 index = 0; index < self[5]; index++) {
            s32 offset = index * 118;
            ((Row28 *)*self)[self[2]].field_0 = *(s32 *)(offset + self[3]);
            ((Row28 *)*self)[self[2]].field_4 = *(s16 *)(offset + self[3] + 25);
            ((Row28 *)*self)[self[2]].field_6 = *(s16 *)(offset + self[3] + 29);
            ((Row28 *)*self)[self[2]].field_8 = *(s16 *)(offset + self[3] + 31);
            ((Row28 *)*self)[self[2]].field_a = *(s16 *)(offset + self[3] + 45);
            ((Row28 *)*self)[self[2]].field_c = *(s16 *)(offset + self[3] + 49);
            ((Row28 *)*self)[self[2]].field_e = *(s16 *)(offset + self[3] + 51);
            ((Row28 *)*self)[self[2]].field_10 = *(s16 *)(offset + self[3] + 65);
            ((Row28 *)*self)[self[2]].field_12 = *(s16 *)(offset + self[3] + 69);
            ((Row28 *)*self)[self[2]].field_14 = *(s16 *)(offset + self[3] + 71);
            ((Row28 *)*self)[self[2]].field_16 = *(s16 *)(offset + self[3] + 85);
            ((Row28 *)*self)[self[2]].field_18 = *(s16 *)(offset + self[3] + 89);
            ((Row28 *)*self)[self[2]].field_1a = *(s16 *)(offset + self[3] + 91);
            self[2]++;
        }
        self[1] = self[2];
        s32 result_2 = here::fn_00945333(*self, self[1], 28, (u32)compare_person_ids);
        return result_2;
    }
    return club_total;
}

// fn_004a22f0 exact alone
#include "match.h"
struct Date { s16 day, year; s32 leap; Date(s16 d, s16 y); Date fn_00417c10(const Date &o); };

extern "C" u8 game_date[];  // g_00ae2c90
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_person_ids();  // fn_008b4e00
struct T {
    void fn_00417c10(s32, s32);  // copy_date
    void restore_club_totals(s32);  // fn_004a22f0
    s32 init_year_day(s16, s16);  // fn_00549ef0
};

void T::restore_club_totals(s32 record)
{
    s32 self = (s32)this;
    u8 unused[8];
    u8 unused_2[8];
    u8 text[28];
    s32 totals = *(s32 *)self;
    if (totals != 0) {
        *(s32 *)text = *(s32 *)record;
        s32 found = fn_00946464((u32)text, totals, *(s32 *)(self + 8), 28, (u32)compare_person_ids);
        if (found != 0) {
            *(s32 *)(record + 25) = *(s16 *)(found + 4);
            ((Date *)(record + 29))->fn_00417c10(Date(*(s16 *)(found + 6), *(s16 *)(found + 8)));
            ((Date *)(record + 37))->fn_00417c10(*(Date *)game_date);
            *(s32 *)(record + 45) = *(s16 *)(found + 10);
            ((Date *)(record + 49))->fn_00417c10(Date(*(s16 *)(found + 12), *(s16 *)(found + 14)));
            ((Date *)(record + 57))->fn_00417c10(*(Date *)game_date);
            *(s32 *)(record + 65) = *(s16 *)(found + 16);
            ((Date *)(record + 69))->fn_00417c10(Date(*(s16 *)(found + 18), *(s16 *)(found + 20)));
            ((Date *)(record + 77))->fn_00417c10(*(Date *)game_date);
            *(s32 *)(record + 85) = *(s16 *)(found + 22);
            ((Date *)(record + 89))->fn_00417c10(Date(*(s16 *)(found + 24), *(s16 *)(found + 26)));
            ((Date *)(record + 97))->fn_00417c10(*(Date *)game_date);
            if ((*(s32 *)(self + 8) -= 1) == 0) {
                free_memory(*(s32 *)self);
                *(s32 *)self = 0;
                *(s32 *)(self + 4) = 0;
            }
        }
    }
}

// fn_004a2450 exact
u32 CompStats::send_new_record_news()
{
    s32 *changed_flag;
    if (this->has_new_record == 0) {
        return 0;
    }
    s32 record_type = 1;
    changed_flag = &this->field_50a;
    do {
        if (*changed_flag != 0) {
            Message news(1001, 0);
            fill_record_news(this->comp->competition->id, (RecordBook *)&this->most_titles, record_type, (NewsObject *)&news);
            news_manager->send_to_competition((char *)&news, this->comp->competition);
            *changed_flag = 0;
        }
        record_type++;
        changed_flag++;
    } while (record_type <= 22);
    this->has_new_record = 0;
    return 1;
}

// fn_004a2540 exact
void CompStats::add_club_result(Club *club, s32 kind)
{
    char file_type[256];
    char file_name[256];
    char *record;
    if (club == 0) {
        split_path(comp_stats_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1664);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return;
    }
    record = find_club_record(club);
    if (record == 0) {
        record = add_club_record(club);
    }
    record[114] = kind;
}

// fn_004a25f0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(u32, u32, u32);  // fn_005e8290
u32 version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, u32, u32);  // fn_00944cff
struct T {
    u32 fn_004a25f0(u32);
};

u32 T::fn_004a25f0(u32 match)
{
    u32 self = (u32)this;
    u8 scratch[512];
    u32 old;
    u32 local = (u32)scratch;
    if (match == 0) {
        split_path((u32)comp_stats_source, 0, 0, local + 0x100, local);
        print_to_text((u32)message_text, (u32)error_format, version_text(), local + 0x100, local, 0x707);
        show_message((u32)error_title, (u32)message_text, 0);
        *(u32 *)left_button_down = 0;
        return 0;
    }
    if (*(u8 *)(match + 0x4c) != 0) {
        return 0;
    }
    u32 value = *(u32 *)(self + 0x5ca);
    *(u32 *)(self + 0x5ca) = value + 1;
    s32 side = 0;
    do {
        s32 index = 0;
        u32 row = match + side * 0x625 + 0x1c2;
        do {
            if (*(u32 *)(row - 0x32) != 0xffffffffu && *(u32 *)(row - 0x2e) != 0xffffffffu && (index <= 10 || (s8)*(u8 *)row != -1)) {
                do {
                    value = *(u8 *)(row + 12);
                    old = *(u32 *)(self + 0x56a);
                    *(u32 *)(self + 0x56a) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 13);
                    old = *(u32 *)(self + 0x56e);
                    *(u32 *)(self + 0x56e) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 14);
                    old = *(u32 *)(self + 0x572);
                    *(u32 *)(self + 0x572) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 15);
                    old = *(u32 *)(self + 0x576);
                    *(u32 *)(self + 0x576) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 16);
                    old = *(u32 *)(self + 0x57a);
                    *(u32 *)(self + 0x57a) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 17);
                    old = *(u32 *)(self + 0x57e);
                    *(u32 *)(self + 0x57e) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 13);
                    old = *(u32 *)(self + 0x582);
                    *(u32 *)(self + 0x582) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 12);
                    old = *(u32 *)(self + 0x586);
                    *(u32 *)(self + 0x586) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 17);
                    old = *(u32 *)(self + 0x58a);
                    *(u32 *)(self + 0x58a) = old + value;
                } while (0);
                if (side == 0) {
                    do {
                        value = *(u8 *)(row - 13);
                        old = *(u32 *)(self + 0x58e);
                        *(u32 *)(self + 0x58e) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 12);
                        old = *(u32 *)(self + 0x592);
                        *(u32 *)(self + 0x592) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 17);
                        old = *(u32 *)(self + 0x596);
                        *(u32 *)(self + 0x596) = old + value;
                    } while (0);
                } else {
                    do {
                        value = *(u8 *)(row - 13);
                        old = *(u32 *)(self + 0x59a);
                        *(u32 *)(self + 0x59a) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 12);
                        old = *(u32 *)(self + 0x59e);
                        *(u32 *)(self + 0x59e) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 17);
                        old = *(u32 *)(self + 0x5a2);
                        *(u32 *)(self + 0x5a2) = old + value;
                    } while (0);
                }
                do {
                    value = *(u8 *)(row - 11);
                    old = *(u32 *)(self + 0x5a6);
                    *(u32 *)(self + 0x5a6) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 10);
                    old = *(u32 *)(self + 0x5aa);
                    *(u32 *)(self + 0x5aa) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 21);
                    old = *(u32 *)(self + 0x5ae);
                    *(u32 *)(self + 0x5ae) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 7);
                    old = *(u32 *)(self + 0x5b2);
                    *(u32 *)(self + 0x5b2) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 9);
                    old = *(u32 *)(self + 0x5b6);
                    *(u32 *)(self + 0x5b6) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 8);
                    old = *(u32 *)(self + 0x5ba);
                    *(u32 *)(self + 0x5ba) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 3);
                    old = *(u32 *)(self + 0x5be);
                    *(u32 *)(self + 0x5be) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 6);
                    old = *(u32 *)(self + 0x5c2);
                    *(u32 *)(self + 0x5c2) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 5);
                    old = *(u32 *)(self + 0x5c6);
                    *(u32 *)(self + 0x5c6) = old + value;
                } while (0);
            }
            ++index;
            row += 0x49;
        } while (index < 20);
        ++side;
    } while (side < 2);
    return 1;
}

// fn_004a2810 exact
u32 CompStats::get_club_stat_name(s8 stat, char *out, s32 out_size)
{
    if (out == 0 || out_size < 51) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1973);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 stat_index = stat - 1;
    *out = 0;
    switch ((s32)stat_index) {
    case 0:
        format_text(out, get_club_stat_name_text_1);
        return 1;
    case 1:
        format_text(out, record_title_text_6);
        return 1;
    case 2:
        format_text(out, form_label_2);
        return 1;
    case 3:
        format_text(out, get_club_stat_name_text_2);
        return 1;
    case 4:
        format_text(out, get_club_stat_name_text_3);
        return 1;
    case 5:
        format_text(out, get_club_stat_name_text_4);
        return 1;
    case 6:
        format_text(out, get_club_stat_name_text_5);
        return 1;
    case 7:
        format_text(out, get_club_stat_name_text_6);
        return 1;
    case 8:
        format_text(out, get_club_stat_name_text_7);
        return 1;
    case 9:
        format_text(out, goals_label);
        return 1;
    case 10:
        format_text(out, conceded_stat_label);
        return 1;
    case 11:
        format_text(out, get_club_stat_name_text_8);
        return 1;
    case 12:
        format_text(out, get_club_stat_name_text_9);
        return 1;
    case 13:
        format_text(out, get_club_stat_name_text_10);
        return 1;
    case 14:
        format_text(out, get_club_stat_name_text_11);
        return 1;
    case 15:
        format_text(out, yellow_cards_label);
        return 1;
    case 16:
        format_text(out, red_cards_label);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2104);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}

// fn_004a2b10 exact
u32 CompStats::get_club_stat_name_2(s8 stat, char *out, s32 out_size)
{
    if (out == 0 || out_size < 51) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2123);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 value = stat - 1;
    *out = 0;
    switch ((s32)value) {
    case 0:
        format_text(out, get_club_stat_name_2_text_1);
        return 1;
    case 1:
        format_text(out, goals_label);
        return 1;
    case 2:
        format_text(out, conceded_stat_label);
        return 1;
    case 3:
        format_text(out, get_club_stat_name_text_8);
        return 1;
    case 4:
        format_text(out, assists_stat_label);
        return 1;
    case 5:
        format_text(out, get_club_stat_name_2_text_2);
        return 1;
    case 6:
        format_text(out, get_club_stat_name_2_text_3);
        return 1;
    case 7:
        format_text(out, tournament_setup_text_10);
        return 1;
    case 8:
        format_text(out, get_club_stat_name_2_text_4);
        return 1;
    case 9:
        format_text(out, yellow_cards_label);
        return 1;
    case 10:
        format_text(out, red_cards_label);
        return 1;
    case 11:
        format_text(out, man_of_match_label);
        return 1;
    case 16:
        format_text(out, get_club_stat_name_2_text_5);
        return 1;
    case 12:
        format_text(out, get_club_stat_name_2_text_6);
        return 1;
    case 13:
        format_text(out, get_club_stat_name_2_text_7);
        return 1;
    case 14:
        format_text(out, get_club_stat_name_2_text_8);
        return 1;
    case 15:
        format_text(out, get_club_stat_name_2_text_9);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2254);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}

// fn_004a2e10 exact
double CompStats::get_club_stat(Club *club, s32 stat)
{
    CompStats *self = this;
    char scratch[512];
    char *iVar2;
    if (club == 0) {
        split_path(comp_stats_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x8e2);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        iVar2 = self->find_club_record(club);
        if (iVar2 != 0) {
            return self->get_club_record_stat((Block129 *)iVar2, stat);
        }
    }
    return (double)g_00968970;
}

// fn_004a2ec0 exact
float CompStats::get_club_record_stat(Block129 *record, s8 stat)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 i;
    s32 stat_total;
    s32 j;
    s32 stat_total_2;
    s32 k;
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2305);
        return 0.0f;
    }
    switch (stat) {
    case 1:
        return (float)record->field_4;
    case 2:
        if (record->field_5 > 0) {
            return (float)record->field_6 / (float)record->field_5;
        }
        return 0.0f;
    case 3:
        stat_total_2 = 0;
        for (k = 0; k < 5; k++) {
            stat_total_2 += *(s8 *)((s32)record + k + 10);
        }
        return (float)stat_total_2;
    case 4:
        stat_total = 0;
        for (j = 0; j < 5; j++) {
            stat_total += *(s8 *)((s32)record + j + 15);
        }
        return (float)stat_total;
    case 5:
        result = 0;
        for (i = 0; i < 5; i++) {
            result += *(s8 *)((s32)record + i + 20);
        }
        return (float)result;
    case 6:
        return (float)record->field_19;
    case 7:
        return (float)record->field_2d;
    case 8:
        return (float)record->field_41;
    case 9:
        return (float)record->field_55;
    case 10:
        return (float)record->field_69;
    case 11:
        return (float)record->field_6a;
    case 12:
        return (float)record->field_6b;
    case 13:
        return (float)record->field_6d;
    case 14:
        return (float)record->field_6e;
    case 15:
        return (float)record->field_6f;
    case 16:
        return (float)record->field_70;
    case 17:
        return (float)record->field_71;
    case 18:
        return (float)record->field_72;
    case 19:
        return (float)record->field_73;
    default:
        REPORT_ERROR(comp_stats_source, 2465);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}

// fn_004a31a0 exact
double CompStats::get_player_stat(Player *player, u32 stat)
{
    CompStats *self = this;
    char scratch[512];
    if (player == 0) {
        split_path(comp_stats_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x9b5);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        PlayerCompetitionTally *iVar2 = self->find_player_record(player);
        if (iVar2 != 0) {
            return self->get_player_record_stat(iVar2, stat);
        }
    }
    return (double)g_00968970;
}

// fn_004a3250 exact
float CompStats::get_player_record_stat(PlayerCompetitionTally *record, s8 stat)
{
    char unused[256];
    char unused_2[256];
    char *club_record;
    float club_record_stat;
    char *club_record_2;
    float club_record_stat_2;
    char *club_record_3;
    float club_record_stat_3;
    char *club_record_4;
    float club_record_stat_4;
    char *club_record_5;
    float club_record_stat_5;
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2514);
        return 0.0f;
    }
    switch (stat) {
    case 1:
        return (float)record->appearances;
    case 2:
        return (float)record->field_e;
    case 3:
        return (float)record->field_f;
    case 4:
        return (float)record->field_11;
    case 5:
        return (float)record->field_12;
    case 6:
        return (float)record->field_13;
    case 7:
        return (float)record->field_14;
    case 8:
        return (float)record->field_15;
    case 9:
        return (float)record->field_16;
    case 10:
        return (float)record->field_17;
    case 11:
        return (float)record->field_18;
    case 12:
        return (float)record->field_19;
    case 17:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_5 = 0.0f;
        } else {
            club_record_5 = find_club_record(&clubs[record->club_id]);
            if (club_record_5 != 0) {
                club_record_stat_5 = get_club_record_stat((Block129 *)club_record_5, 1);
            } else {
                club_record_stat_5 = 0.0f;
            }
        }
        if (get_player_record_stat(record, 1) >= club_record_stat_5 * 0.5 && record->appearances != 0) {
            return (float)record->total_match_rating / (float)record->appearances;
        }
        return 0.0f;
    case 13:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_4 = 0.0f;
        } else {
            club_record_4 = find_club_record(&clubs[record->club_id]);
            if (club_record_4 != 0) {
                club_record_stat_4 = get_club_record_stat((Block129 *)club_record_4, 1);
            } else {
                club_record_stat_4 = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat_4 * 35.0f && record->field_1d > 20 && (record->field_1d > 500 || record->field_1d > record->minutes_played / 4)) {
            return (float)record->field_1f / (float)record->field_1d * 100.0f;
        }
        return 0.0f;
    case 14:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_3 = 0.0f;
        } else {
            club_record_3 = find_club_record(&clubs[record->club_id]);
            if (club_record_3 != 0) {
                club_record_stat_3 = get_club_record_stat((Block129 *)club_record_3, 1);
            } else {
                club_record_stat_3 = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat_3 * 35.0f && record->minutes_played >= 150) {
            return (float)record->field_21 / (float)record->appearances;
        }
        return 0.0f;
    case 15:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_2 = 0.0f;
        } else {
            club_record_2 = find_club_record(&clubs[record->club_id]);
            if (club_record_2 != 0) {
                club_record_stat_2 = get_club_record_stat((Block129 *)club_record_2, 1);
            } else {
                club_record_stat_2 = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat_2 * 35.0f && record->minutes_played >= 150) {
            return (float)record->field_23 / (float)record->appearances;
        }
        return 0.0f;
    case 16:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat = 0.0f;
        } else {
            club_record = find_club_record(&clubs[record->club_id]);
            if (club_record != 0) {
                club_record_stat = get_club_record_stat((Block129 *)club_record, 1);
            } else {
                club_record_stat = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat * 35.0f && (record->field_25 > 24 || record->field_25 > 4 && record->minutes_played / record->field_25 <= 45 || record->minutes_played > 540 && record->field_25 > 10)) {
            return (float)record->field_27 / (float)record->field_25 * 100.0f;
        }
        return 0.0f;
    case 18:
        if (record->appearances != 0) {
            return (float)record->field_f / (float)record->appearances;
        }
        return 0.0f;
    default:
        REPORT_ERROR(comp_stats_source, 2687);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}

// fn_004a39c0 plays
#pragma pack(1)

u32 CompStats::format_club_record_stat(Row118 *record, s8 stat, char *out, s32 out_size, s32 with_detail)
{
    struct Frame {
        u8 unused[4];
        s16 out_2;
        s16 out_3;
        s16 out_4;
        s16 part_a;
        u8 unused_2[516];
    } frame;
    s32 stat_value;
    u8 appearance_count;
    s8 *third_run_result;
    s8 *second_run_result;
    s8 *first_run_result;
    u8 average_divisor;
    char *default_text;
    if (out == 0 || out_size < 51) {
        REPORT_ERROR(comp_stats_source, 2756);
        return 0;
    }
    default_text = stat == 3 || stat == 4 || stat == 5 || stat == 2 ? empty_stat_text : zero_text;
    strcpy(out, default_text);
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2767);
        return 0;
    }
    u32 stat_case = stat - 1;
    switch ((s32)stat_case) {
    case 0:
        print_to_text(out, number_format, record->field_4);
        return 1;
    case 1:
        average_divisor = record->field_5;
        if (average_divisor != 0) {
            print_to_text(out, long_number_format, record->field_6 / average_divisor);
        }
        return 1;
    case 2:
        format_text((char *)&frame.out_3, won_letter_label, empty_text);
        format_text((char *)&frame.part_a, score_draw_letter_label, empty_text);
        format_text((char *)&frame.out_4, drawn_letter_label, empty_text);
        format_text((char *)&frame.out_2, lost_letter_label, empty_text);
        *out = 0;
        first_run_result = (s8 *)((s32)record + 14);
        do {
            s8 first_run_outcome = *first_run_result;
            if (first_run_outcome == 3) {
                strcat(out, (char *)&frame.out_3);
            } else if (first_run_outcome == 2) {
                strcat(out, (char *)&frame.part_a);
            } else if (first_run_outcome == 1) {
                strcat(out, (char *)&frame.out_4);
            } else if (first_run_outcome == -3) {
                strcat(out, (char *)&frame.out_2);
            }
            first_run_result--;
        } while ((s32)first_run_result - (s32)record - 10 >= 0);
        return 1;
    case 3:
        format_text((char *)&frame.out_3, won_letter_label, empty_text);
        format_text((char *)&frame.part_a, score_draw_letter_label, empty_text);
        format_text((char *)&frame.out_4, drawn_letter_label, empty_text);
        format_text((char *)&frame.out_2, lost_letter_label, empty_text);
        *out = 0;
        second_run_result = (s8 *)((s32)record + 19);
        do {
            s8 second_run_outcome = *second_run_result;
            if (second_run_outcome == 3) {
                strcat(out, (char *)&frame.out_3);
            } else if (second_run_outcome == 2) {
                strcat(out, (char *)&frame.part_a);
            } else if (second_run_outcome == 1) {
                strcat(out, (char *)&frame.out_4);
            } else if (second_run_outcome == -3) {
                strcat(out, (char *)&frame.out_2);
            }
            second_run_result--;
        } while ((s32)second_run_result - (s32)record - 15 >= 0);
        return 1;
    case 4:
        format_text((char *)&frame.out_3, won_letter_label, empty_text);
        format_text((char *)&frame.part_a, score_draw_letter_label, empty_text);
        format_text((char *)&frame.out_4, drawn_letter_label, empty_text);
        format_text((char *)&frame.out_2, lost_letter_label, empty_text);
        *out = 0;
        third_run_result = (s8 *)((s32)record + 24);
        do {
            s8 outcome = *third_run_result;
            if (outcome == 3) {
                strcat(out, (char *)&frame.out_3);
            } else if (outcome == 2) {
                strcat(out, (char *)&frame.part_a);
            } else if (outcome == 1) {
                strcat(out, (char *)&frame.out_4);
            } else if (outcome == -3) {
                strcat(out, (char *)&frame.out_2);
            }
            third_run_result--;
        } while ((s32)third_run_result - (s32)record - 20 >= 0);
        return 1;
    case 5:
        print_to_text(out, number_format, record->field_19);
        return 1;
    case 6:
        print_to_text(out, number_format, record->field_2d);
        return 1;
    case 7:
        stat_value = record->field_41;
        break;
    case 8:
        print_to_text(out, number_format, record->field_55);
        return 1;
    case 9:
        print_to_text(out, number_format, record->field_69);
        return 1;
    case 10:
        stat_value = record->field_6a;
        break;
    case 11:
        appearance_count = record->field_6b;
        if (appearance_count != 0 && with_detail != 0) {
            print_to_text(out, appearances_format, appearance_count, record->field_6c);
            return 1;
        }
        stat_value = appearance_count;
        break;
    case 12:
        print_to_text(out, number_format, record->field_6d);
        return 1;
    case 13:
        stat_value = record->field_6e;
        break;
    case 14:
        print_to_text(out, number_format, record->field_6f);
        return 1;
    case 15:
        print_to_text(out, number_format, record->field_70);
        return 1;
    case 16:
        stat_value = record->field_71;
        break;
    default:
        REPORT_ERROR(comp_stats_source, 2966);
        return 0;
    }
    print_to_text(out, number_format, stat_value);
    return 1;
}

// fn_004a3ee0 plays alone
#include "game.h"
#pragma optimize("p", on)

inline float club_record_rating(CompStats *stats, Club *club)
{
    if (club == 0) {
        REPORT_ERROR(comp_stats_source, 2274);
    } else {
        char *club_record = stats->find_club_record(club);
        if (club_record != 0) {
            return stats->get_club_record_stat((Block129 *)club_record, 1);
        }
    }
    return 0.0;
}

u32 CompStats::format_player_record_stat(PlayerCompetitionTally *record, s8 stat, char *out, s32 out_size, s32 with_subs)
{
    char unused[512];
    s16 attempt_count;
    s32 minutes_played_2;
    s32 minutes_address;
    Club *attempt_club;
    double attempt_club_matches;
    double per_appearance_average;
    s32 minutes_played_3;
    s32 value_5;
    Club *second_average_club;
    double second_average_matches;
    Club *first_average_club;
    s32 rate_minutes;
    s32 rate_minutes_address;
    double first_average_matches;
    Club *success_club;
    s32 success_minutes;
    s32 value_10;
    double success_club_matches;
    Club *rating_club;
    float rating_club_matches;
    u8 starts_count;
    u8 substitute_appearances_2;
    char *placeholder_text;
    if (out == 0 || out_size < 51) {
        REPORT_ERROR(comp_stats_source, 3045);
        return 0;
    }
    u32 empty_text_case = stat - 13;
    switch ((s32)empty_text_case) {
    case 1:
    case 2:
    case 4:
        placeholder_text = empty_stat_text;
        break;
    case 0:
    case 3:
        placeholder_text = triple_dash_text;
        break;
    default:
        placeholder_text = zero_text;
        break;
    }
    strcpy(out, placeholder_text);
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 3069);
        return 0;
    }
    u32 stat_case = stat - 1;
    switch ((s32)stat_case) {
    case 0:
        substitute_appearances_2 = record->substitute_appearances;
        if (substitute_appearances_2 != 0 && with_subs != 0) {
            print_to_text(out, appearances_format, record->appearances - substitute_appearances_2, substitute_appearances_2);
            return 1;
        }
        print_to_text(out, number_format, record->appearances);
        return 1;
    case 1:
        print_to_text(out, number_format, record->field_e);
        return 1;
    case 2:
        print_to_text(out, number_format, record->field_f);
        return 1;
    case 3:
        starts_count = record->field_10;
        if (starts_count != 0 && with_subs != 0) {
            print_to_text(out, appearances_format, starts_count, record->field_11);
            return 1;
        }
        print_to_text(out, number_format, starts_count);
        return 1;
    case 4:
        print_to_text(out, number_format, record->field_12);
        return 1;
    case 5:
        print_to_text(out, number_format, record->field_13);
        return 1;
    case 6:
        print_to_text(out, number_format, record->field_14);
        return 1;
    case 7:
        print_to_text(out, number_format, record->field_15);
        return 1;
    case 8:
        print_to_text(out, number_format, record->field_16);
        return 1;
    case 9:
        print_to_text(out, number_format, record->field_17);
        return 1;
    case 10:
        print_to_text(out, number_format, record->field_18);
        return 1;
    case 11:
        print_to_text(out, number_format, record->field_19);
        return 1;
    case 16:
        rating_club = &clubs[record->club_id];
        rating_club_matches = club_record_rating(this, rating_club);
        if (get_player_record_stat(record, 1) >= rating_club_matches * 0.5) {
            u8 appearances_2 = record->appearances;
            if (appearances_2 != 0) {
                print_to_text(out, decimal_format, (double)record->total_match_rating / (double)appearances_2);
                return 1;
            }
        }
        return 1;
    case 12:
        success_club = &clubs[record->club_id];
        success_club_matches = club_record_rating(this, success_club);
        value_10 = (s32)&record->minutes_played;
        success_minutes = *(s32 *)value_10;
        if ((double)*(s32 *)value_10 >= success_club_matches * 35.0) {
            s16 success_attempts = record->field_1d;
            if (success_attempts > 20 && (success_attempts > 500 || success_attempts > success_minutes / 4)) {
                print_to_text(out, percent_format, (s32)((double)record->field_1f * 100.0 / (double)success_attempts));
                return 1;
            }
            return 1;
        }
        return 1;
    case 13:
        first_average_club = &clubs[record->club_id];
        first_average_matches = club_record_rating(this, first_average_club);
        rate_minutes_address = (s32)&record->minutes_played;
        rate_minutes = *(s32 *)rate_minutes_address;
        if ((double)*(s32 *)rate_minutes_address >= first_average_matches * 35.0 && rate_minutes >= 150) {
            per_appearance_average = (double)record->field_21 / (double)record->appearances;
        } else {
            return 1;
        }
        break;
    case 14:
        second_average_club = &clubs[record->club_id];
        second_average_matches = club_record_rating(this, second_average_club);
        value_5 = (s32)&record->minutes_played;
        minutes_played_3 = *(s32 *)value_5;
        if ((double)*(s32 *)value_5 < second_average_matches * 35.0) {
            return 1;
        }
        if (minutes_played_3 >= 150) {
            per_appearance_average = (double)record->field_23 / (double)record->appearances;
        } else {
            return 1;
        }
        break;
    case 15:
        attempt_club = &clubs[record->club_id];
        attempt_club_matches = club_record_rating(this, attempt_club);
        minutes_address = (s32)&record->minutes_played;
        minutes_played_2 = *(s32 *)minutes_address;
        if ((double)*(s32 *)minutes_address < attempt_club_matches * 35.0) {
            return 1;
        }
        attempt_count = record->field_25;
        if (attempt_count <= 24 && (attempt_count <= 4 || minutes_played_2 / attempt_count > 45) && (minutes_played_2 <= 540 || attempt_count <= 10)) {
            return 1;
        }
        print_to_text(out, percent_format, (s32)((double)record->field_27 * 100.0 / (double)attempt_count));
        return 1;
    default:
        REPORT_ERROR(comp_stats_source, 3271);
        return 0;
    }
    print_to_text(out, one_decimal_format, per_appearance_average);
    return 1;
}

// fn_004a4850 plays
struct T {
    void do_nothing();  // fn_005a53c0
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

char *CompStats::find_club_record(Club *club)
{
    char text[28];
    char date_object[12];
    char frame__0[29];
    char record_object[35];
    char *found;
    char *club_records_2;
    {
        Date o_frame_1d;
        {
            Date &unused = *(new (date_object) Date);
            {
                Date unused_2;
                Date &unused_3 = *(new (text) Date);
                ((ClubRecords *)(u8 *)(u8 (*)[20])(s32)&text[8])->construct_empty_dated_value();
                ((ClubRecords *)record_object)->construct_empty_dated_value();
                found = this->field_566;
            }
        }
    }
    if (found != 0) {
        ((T *)((u8 *)&frame__0 + 25))->do_nothing();
    } else {
        if (club == 0) {
            REPORT_ERROR(comp_stats_source, 3297);
        } else if (this->club_records != 0) {
            if (this->club_sort_stat != -1) {
                this->club_sort_stat = -1;
                sorting_stats = this;
                here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
            }
            s32 frame__0_2 = club->id;
            sorting_stats = this;
            s32 club_record_count = this->club_record_count;
            club_records_2 = this->club_records;
            *(s32 *)&frame__0 = frame__0_2;
            found = (char *)here::fn_00946464((u32)&frame__0, (s32)club_records_2, club_record_count, 118, (u32)compare_club_records);
            ((T *)record_object)->do_nothing();
            ((T *)(u8 *)(u8 (*)[20])(s32)&text[8])->do_nothing();
            ((T *)(u8 *)(u8 (*)[4])(s32)&date_object[8])->do_nothing();
            ((T *)((u8 *)&frame__0 + 25))->do_nothing();
            return found;
        }
        ((T *)(u8 *)(u8 (*)[4])(s32)&date_object[8])->do_nothing();
        ((T *)((u8 *)&frame__0 + 25))->do_nothing();
        found = 0;
    }
    return found;
}

// fn_004a4a30 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

PlayerCompetitionTally *CompStats::find_player_record(Player *player)
{
    s32 values[12];
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(comp_stats_source, 3342);
        return 0;
    }
    if (this->player_records == 0) {
        return 0;
    }
    if (this->player_sort_stat != -1) {
        this->player_sort_stat = -1;
        sorting_stats = this;
        here::fn_00945333((s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
    }
    values[0] = player->id;
    sorting_stats = this;
    return (PlayerCompetitionTally *)here::fn_00946464((u32)values, (s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
}

// fn_004a4b20 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" s32 sorting_stats;  // g_00adae10
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_club_records();  // fn_004ad1a0
struct T {
    void copy_dated_pair(s32);  // fn_00448170
    float get_club_record_stat(s32, s8);  // fn_004a2ec0
    u32 get_sorted_club_records(s8, s32, s32);  // fn_004a4b20
};

#pragma pack(push, 1)
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)&o); return *this; } };
struct R {
    s32 m0;
    s8 m4;
    s8 m5;
    s32 m6;
    s8 m10[5];
    s8 m15[5];
    s8 m20[5];
    E00448170_20 m25;
    E00448170_20 m45;
    E00448170_20 m65;
    E00448170_20 m85;
    s8 m105;
    s8 m106;
    s8 m107;
    s8 m108;
    s8 m109;
    s8 m110;
    s8 m111;
    s8 m112;
    s8 m113;
    s8 m114;
    s8 m115;
    s8 m116;
    s8 m117;
};
#pragma pack(pop)
u32 T::get_sorted_club_records(s8 stat, s32 out_count, s32 limit)
{
    CompStats *self = (CompStats *)((s32)this);
    s32 value;
    if ((s32)self->club_records == 0) {
        *(s32 *)out_count = 0;
    } else {
        if (limit < 0) {
            limit = self->club_record_count;
        }
        if (self->club_sort_stat != stat) {
            self->club_sort_stat = stat;
            sorting_stats = (s32)self;
            fn_00945333((s32)self->club_records, self->club_record_count, 118, (u32)compare_club_records);
        }
        s32 count = self->club_record_count;
        if (count >= limit) {
            count = limit;
        }
        *(s32 *)out_count = count;
        if ((stat == 4 || stat == 5 || stat == 3 || count <= 0) == 0) {
            do {
                if (((T *)(s32)self)->get_club_record_stat((s32)self->club_records + *(s32 *)out_count * 118 - 118, stat) == 0.0f) {
                    value = *(s32 *)out_count -= 1;
                } else {
                    break;
                }
            } while (value > 0);
        }
        s32 value_2 = *(s32 *)out_count;
        if (value_2 != 0) {
            s32 copy = allocate(value_2 * 118);
            if (copy == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3436);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                *(s32 *)out_count = 0;
                return 0;
            }
            for (s32 index = 0; index < *(s32 *)out_count; index++) {
                ((R *)copy)[index] = (*(R **)((s32)self + 12))[index];
            }
            return copy;
        }
    }
    return 0;
}

// fn_004a4dc0 exact
struct T {
    s32 get_sorted_player_records(s8, s32, s32, s16);  // fn_004a4dc0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s16 fn_004ae4f0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 T::get_sorted_player_records(s8 stat, s32 out_count, s32 limit, s16 position_mask)
{
    char unused[256];
    char unused_2[256];
    if (((CompStats *)this)->player_records == 0) {
        *(s32 *)out_count = 0;
    } else {
        if (limit < 0) {
            limit = ((CompStats *)this)->player_record_count;
        }
        if (((CompStats *)this)->player_sort_stat != stat) {
            if (stat == 17 && ((CompStats *)this)->club_sort_stat != -1) {
                ((CompStats *)this)->club_sort_stat = -1;
                sorting_stats = (CompStats *)this;
                here::fn_00945333((s32)((CompStats *)this)->club_records, ((CompStats *)this)->club_record_count, 118, (u32)compare_club_records);
            }
            ((CompStats *)this)->player_sort_stat = stat;
            sorting_stats = (CompStats *)this;
            here::fn_00945333((s32)((CompStats *)this)->player_records, ((CompStats *)this)->player_record_count, 45, (u32)compare_player_records);
        }
        s32 record_count = ((CompStats *)this)->player_record_count;
        *(s32 *)out_count = record_count;
        if (record_count > 0) {
            while (1) {
                if (((CompStats *)this)->get_player_record_stat(&((CompStats *)this)->player_records[*(s32 *)out_count - 1], stat) == 0.0f) {
                    s32 remaining = *(s32 *)out_count -= 1;
                    if (remaining <= 0) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        s32 value_3 = *(s32 *)out_count;
        if (value_3 != 0) {
            PlayerCompetitionTally *copy = (PlayerCompetitionTally *)allocate(value_3 * 45);
            if (copy == 0) {
                REPORT_ERROR(comp_stats_source, 3526);
                *(s32 *)out_count = 0;
                return 0;
            }
            s32 kept = 0;
            s32 index = 0;
            kept = 0;
            index = 0;
            if (*(s32 *)out_count > 0) {
                s32 record_offset = 0;
                PlayerCompetitionTally *copy_slot = copy;
                while (1) {
                    if (kept < limit) {
                        if ((position_mask == -1 || (s16)(here::fn_004ae4f0((s32)&players[*(s32 *)(record_offset + (s32)((CompStats *)this)->player_records)]) & position_mask) != 0) && ((CompStats *)this)->get_player_record_stat((PlayerCompetitionTally *)(record_offset + (s32)((CompStats *)this)->player_records), stat) != 0.0f) {
                            memcpy((s32 *)copy_slot, (s32 *)(record_offset + (s32)((CompStats *)this)->player_records), 45);
                            kept++;
                            copy_slot++;
                        }
                        index++;
                        record_offset += 45;
                        if (index >= *(s32 *)out_count) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            *(s32 *)out_count = kept;
            return (s32)copy;
        }
    }
    return 0;
}

// fn_004a5010 exact
u32 CompStats::format_record_period(s8 period, char *out, s32 size)
{
    if (out != 0 && size >= 50) {
        *out = 0;
        switch (period) {
        default:
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(comp_stats_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3594);
                }
            }
            break;
        case 2:
            format_text(out, comp_stats_format_record_period_text_1);
            return 1;
        case 1:
            format_text(out, comp_stats_format_record_period_text_2);
            return 1;
        }
    } else {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(comp_stats_source, 3568);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_004a5120 exact
struct T {
    u32 get_record_title(s8, s32, s32);  // fn_004a5120
};

u32 T::get_record_title(s8 record_type, s32 out, s32 out_size)
{
    if (out == 0 || out_size < 50) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3613);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 record_index = record_type - 1;
    *(s8 *)out = 0;
    switch ((s32)record_index) {
    case 0:
        format_text((char *)out, get_record_title_text_1);
        return 1;
    case 1:
        format_text((char *)out, get_record_title_text_2);
        return 1;
    case 2:
        format_text((char *)out, get_record_title_text_3);
        return 1;
    case 3:
        format_text((char *)out, get_record_title_text_4);
        return 1;
    case 4:
        format_text((char *)out, get_record_title_text_5);
        return 1;
    case 5:
        format_text((char *)out, record_title_text_3);
        return 1;
    case 6:
        format_text((char *)out, record_title_text_5);
        return 1;
    case 7:
        format_text((char *)out, get_record_title_text_6);
        return 1;
    case 8:
        format_text((char *)out, record_title_text_7);
        return 1;
    case 9:
        format_text((char *)out, record_title_text_10);
        return 1;
    case 10:
        format_text((char *)out, record_title_text_12);
        return 1;
    case 11:
        format_text((char *)out, record_title_text_13);
        return 1;
    case 12:
        format_text((char *)out, record_title_text_14);
        return 1;
    case 13:
        format_text((char *)out, record_title_text_15);
        return 1;
    case 14:
        format_text((char *)out, record_title_text_16);
        return 1;
    case 15:
        format_text((char *)out, record_title_text_18);
        return 1;
    case 16:
        format_text((char *)out, record_title_text_19);
        return 1;
    case 17:
        format_text((char *)out, record_title_text_20);
        return 1;
    case 18:
        format_text((char *)out, record_title_text_21);
        return 1;
    case 19:
        format_text((char *)out, record_title_text_22);
        return 1;
    case 20:
        format_text((char *)out, record_title_text_25);
        return 1;
    case 21:
        format_text((char *)out, record_title_text_26);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3779);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}

// fn_004a54c0 exact
struct T {
    u32 is_record_available(s8);  // fn_004a54c0
};

u32 T::is_record_available(s8 record_type)
{
    s32 has_club_league_table_2;
    if (friendly_manager->is_friendly_club_valid(((CompStats *)this)->comp->competition) != 0) {
        return 0;
    }
    switch (record_type) {
    case 8:
        if (((CompStats *)this)->comp->field_42 == 4) {
            return 0;
        }
        break;
    case 2:
        has_club_league_table_2 = has_club_league_table(((CompStats *)this)->comp->competition->id);
        if (has_club_league_table_2 == 0) {
            return has_club_league_table_2;
        }
        break;
    }
    return 1;
}

// fn_004a5530 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::describe_competition_record(s8 book_kind, s8 record_type, s32 text_out)
{
    char unused[256];
    char unused_2[256];
    RecordBook *book;
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 3848);
        return 0;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    ((CompText *)text_out)->set_text(dash_text);
    if (book_kind == 1) {
        book = (RecordBook *)&this->most_titles;
    } else {
        book = (RecordBook *)((s32)this + 655);
        if (record_type == 8) {
            if (book->field_6b == -1 && this->club_records != 0) {
                if (this->club_sort_stat != 2) {
                    this->club_sort_stat = 2;
                    sorting_stats = this;
                    here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
                }
                Block129 *club_records_2 = (Block129 *)this->club_records;
                book->field_6b = (s32)get_club_record_stat(club_records_2, 2);
                book->field_6f = club_records_2->field_0;
                book->field_73 = 0;
            }
        } else {
            if (record_type == 18 && book->field_189 == -1.0) {
                update_best_rating_record();
            }
        }
    }
    return describe_record_from_book(book, record_type, text_out);
}

// fn_004a5690 exact
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 matches_index_entry(s32, s32, s32, u16, u16);  // fn_00729500
};
void before() {}

u32 CompStats::describe_record_from_book(RecordBook *book, s8 record_type, s32 text_out)
{
    char arguments[200];
    char out[200];
    char text[500];
    s8 short_name_gender;
    Club *club;
    Club *clubs_2;
    s8 short_name_gender_2;
    Club *club_2;
    Club *clubs_3;
    u16 year;
    u16 year_2;
    u16 year_3;
    u16 year_4;
    s8 short_name_gender_3;
    Club *club_3;
    Club *clubs_4;
    u16 year_5;
    s32 record_count;
    s8 short_name_gender_4;
    Club *club_4;
    Date *record_date;
    ClubForm *club_record;
    s32 value_3;
    s8 short_name_gender_5;
    Club *club_5;
    Date *record_date_2;
    ClubForm *club_record_2;
    s32 value_5;
    s8 short_name_gender_6;
    Club *club_6;
    s32 value_6;
    s8 short_name_gender_7;
    Club *club_7;
    Date *date_2;
    s8 short_name_gender_8;
    Club *club_8;
    s8 arguments_2;
    Club *club_9;
    s32 value_7;
    Date *date_3;
    s8 short_name_gender_9;
    Club *club_10;
    s8 arguments_3;
    Club *club_11;
    s32 value_8;
    s32 value_9;
    s8 short_name_gender_10;
    Club *club_12;
    s32 value_10;
    u16 year_6;
    s8 short_name_gender_11;
    Club *club_13;
    s8 short_name_gender_12;
    Club *club_14;
    s8 short_name_gender_13;
    Club *club_15;
    s8 short_name_gender_14;
    Club *club_16;
    s8 short_name_gender_15;
    Club *club_17;
    u16 year_7;
    s8 short_name_gender_16;
    Club *club_18;
    u16 year_8;
    s8 short_name_gender_17;
    Club *club_19;
    u16 year_9;
    s8 short_name_gender_18;
    Club *club_20;
    u16 year_10;
    s8 value_11;
    s32 name_length;
    char *short_name;
    u32 record_kind;
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 3911);
        return 0;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    ((CompText *)text_out)->set_text(dash_text);
    if (book == 0) {
        REPORT_ERROR(comp_stats_source, 3923);
        return 0;
    }
    record_kind = record_type - 1;
    switch ((s32)record_kind) {
    case 0:
        {
            char arguments_4[256];
            value_11 = book->field_0;
            if (value_11 > -1) {
                short_name = clubs[book->field_1].short_name;
                name_length = strlen(short_name);
                strcpy(arguments_4, short_name);
                {
                    format_text(text, record_from_book_text_1, arguments_4, value_11);
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_1]);
            }
            return 1;
        }
    case 1:
        {
            char out_2[20];
            {
                char out_3[256];
                if (book->field_5 > -1) {
                    club_20 = &clubs[book->field_7];
                    strcpy(out_3, club_20->short_name);
                    year_10 = book->field_b;
                    short_name_gender_18 = club_20->short_name_gender;
                    if (year_10 > 0) {
                        format_competition_season(year_10, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_2, short_name_gender_18, short_name_gender_18, book->field_5, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_3, short_name_gender_18, short_name_gender_18, book->field_5, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_7]);
                }
                return 1;
            }
        case 2:
            {
                char out_3[256];
                if (book->field_d > -1) {
                    club_19 = &clubs[book->field_f];
                    strcpy(out_3, club_19->short_name);
                    year_9 = book->field_13;
                    short_name_gender_17 = club_19->short_name_gender;
                    if (year_9 > 0) {
                        format_competition_season(year_9, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_4, short_name_gender_17, short_name_gender_17, book->field_d, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_5, short_name_gender_17, short_name_gender_17, book->field_d, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_f]);
                }
                return 1;
            }
        case 3:
            {
                char out_3[256];
                if (book->field_15 > -1) {
                    club_18 = &clubs[book->field_17];
                    strcpy(out_3, club_18->short_name);
                    year_8 = book->field_1b;
                    short_name_gender_16 = club_18->short_name_gender;
                    if (year_8 > 0) {
                        format_competition_season(year_8, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_4, short_name_gender_16, short_name_gender_16, book->field_15, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_5, short_name_gender_16, short_name_gender_16, book->field_15, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_17]);
                }
                return 1;
            }
        case 4:
            {
                char out_3[256];
                if (book->field_1d > -1) {
                    club_17 = &clubs[book->field_1f];
                    strcpy(out_3, club_17->short_name);
                    year_7 = book->field_23;
                    short_name_gender_15 = club_17->short_name_gender;
                    if (year_7 > 0) {
                        format_competition_season(year_7, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_6, short_name_gender_15, short_name_gender_15, out_3, book->field_1d, book->field_1e, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_7, short_name_gender_15, short_name_gender_15, out_3, book->field_1d, book->field_1e);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_1f]);
                }
                return 1;
            }
        case 5:
            {
                char out_3[256];
                if (book->field_25 > -1) {
                    club_16 = &clubs[book->field_3a];
                    strcpy(arguments, club_16->short_name);
                    short_name_gender_14 = club_16->short_name_gender;
                    club_15 = &clubs[book->field_3e];
                    strcpy(out, club_15->short_name);
                    short_name_gender_13 = club_15->short_name_gender;
                    format_stage_and_round(book->field_35, book->field_37, out_3, 200, 1);
                    ((Date *)((s32)book + 41))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, record_from_book_text_8, short_name_gender_14, short_name_gender_14, short_name_gender_13, short_name_gender_13, 100, book->field_25, arguments, out, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_9, short_name_gender_14, short_name_gender_14, short_name_gender_13, short_name_gender_13, 100, book->field_25, arguments, out, out_2);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_3a]);
                    ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[book->field_3e]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_31]);
                    }
                }
                return 1;
            }
        case 6:
            {
                char out_3[256];
                if (book->field_48 > -1) {
                    club_14 = &clubs[book->field_5d];
                    strcpy(arguments, club_14->short_name);
                    short_name_gender_12 = club_14->short_name_gender;
                    club_13 = &clubs[book->field_61];
                    strcpy(out, club_13->short_name);
                    short_name_gender_11 = club_13->short_name_gender;
                    format_stage_and_round(book->field_58, book->field_5a, out_3, 200, 1);
                    ((Date *)((s32)book + 76))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, record_from_book_text_8, short_name_gender_12, short_name_gender_12, short_name_gender_11, short_name_gender_11, 100, book->field_48, arguments, out, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_9, short_name_gender_12, short_name_gender_12, short_name_gender_11, short_name_gender_11, 100, book->field_48, arguments, out, out_2);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_5d]);
                    ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[book->field_61]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_54]);
                    }
                }
                return 1;
            }
        case 7:
            {
                char out_3[256];
                if (book->field_6b > -1) {
                    club_12 = &clubs[book->field_6f];
                    strcpy(out_3, club_12->short_name);
                    year_6 = book->field_73;
                    short_name_gender_10 = club_12->short_name_gender;
                    if (year_6 > 0) {
                        format_competition_season(year_6, this->comp->competition, out_2, 20);
                        value_10 = book->field_6b;
                        if (value_10 > 0) {
                            {
                                format_text(text, record_from_book_text_10, short_name_gender_10, short_name_gender_10, value_10, out_3, out_2);
                            }
                            goto go_on;
                        }
                    } else {
                        value_9 = book->field_6b;
                        if (value_9 > 0) {
                            {
                                format_text(text, record_from_book_text_11, short_name_gender_10, short_name_gender_10, value_9, out_3);
                            }
                            goto go_on;
                        }
                    }
                    {
                        print_to_text(text, string_format, dash_text);
                    go_on:;
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_6f]);
                }
                return 1;
            }
        case 8:
            {
                char date[20];
                char out_3[256];
                if (book->field_7d > -1) {
                    {
                        print_to_text(date, hyphenated_numbers_format, book->field_8e, book->field_8f);
                        club_11 = &clubs[(s32)book->field_86];
                        strcpy(out, club_11->short_name);
                        arguments_3 = club_11->short_name_gender;
                        club_10 = &clubs[(s32)book->field_8a];
                        strcpy(arguments, club_10->short_name);
                        short_name_gender_9 = club_10->short_name_gender;
                        format_stage_and_round(book->field_81, book->field_83, out_3, 200, 1);
                        date_3 = (Date *)((s32)book + 117);
                        date_3->format_short_numeric_date(out_2, 20, 255);
                        value_8 = (s32)book + 164;
                        if (out_3[0] != 0) {
                            if (*(s8 *)value_8 == 2) {
                                {
                                    format_text(text, record_book_format_2, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, arguments, out, out_3, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format_2, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, out, arguments, out_3, out_2);
                                }
                            }
                        } else {
                            if (*(s8 *)value_8 == 2) {
                                {
                                    format_text(text, record_book_format, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, arguments, out, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, out, arguments, out_2);
                                }
                            }
                        }
                        {
                            ((CompText *)text_out)->set_text(text);
                        }
                        ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[(s32)book->field_86]);
                        ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[(s32)book->field_8a]);
                        if (out_3[0] != 0) {
                            ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_7d]);
                        }
                        {
                            s16 kind = (*date_3).day;
                            s16 count = book->field_77;
                            if (((T *)match_stats)->matches_index_entry(book->field_90, (s32)book->field_86, (s32)book->field_8a, kind, count) != 0) {
                                ((CompText *)text_out)->add_replacement(date, 2003, book->field_90);
                            }
                        }
                    }
                }
                return 1;
            }
        case 9:
            {
                char date[20];
                char out_3[256];
                if (book->field_9c > -1) {
                    {
                        print_to_text(date, hyphenated_numbers_format, book->field_ad, book->field_ae);
                        club_9 = &clubs[(s32)book->field_a5];
                        strcpy(out_3, club_9->short_name);
                        arguments_2 = club_9->short_name_gender;
                        club_8 = &clubs[(s32)book->field_a9];
                        strcpy(arguments, club_8->short_name);
                        short_name_gender_8 = club_8->short_name_gender;
                        format_stage_and_round(book->field_a0, book->field_a2, out, 200, 1);
                        date_2 = (Date *)((s32)book + 148);
                        date_2->format_short_numeric_date(out_2, 20, 255);
                        value_7 = (s32)book + 164;
                        if (out[0] != 0) {
                            if (*(s8 *)value_7 == 2) {
                                {
                                    format_text(text, record_book_format_2, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, arguments, out_3, out, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format_2, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, out_3, arguments, out, out_2);
                                }
                            }
                        } else {
                            if (*(s8 *)value_7 == 2) {
                                {
                                    format_text(text, record_book_format, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, arguments, out_3, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, out_3, arguments, out_2);
                                }
                            }
                        }
                        {
                            ((CompText *)text_out)->set_text(text);
                        }
                        ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[(s32)book->field_a5]);
                        ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[(s32)book->field_a9]);
                        if (out[0] != 0) {
                            ((CompText *)text_out)->add_replacement(out, 2000, (s32)&competitions[book->field_9c]);
                        }
                        {
                            s16 kind = (*date_2).day;
                            s16 count = book->field_96;
                            if (((T *)match_stats)->matches_index_entry(book->field_af, (s32)book->field_a5, (s32)book->field_a9, kind, count) != 0) {
                                ((CompText *)text_out)->add_replacement(date, 2003, book->field_af);
                            }
                        }
                    }
                }
                return 1;
            }
        case 10:
            {
                char date[20];
                char out_3[256];
                if (book->field_b3 > -1) {
                    club_7 = &clubs[book->field_c7];
                    strcpy(out_3, club_7->short_name);
                    value_6 = book->field_b3;
                    short_name_gender_7 = club_7->short_name_gender;
                    if (value_6 > 1) {
                        {
                            ((Date *)((s32)book + 183))->format_short_numeric_date(date, 20, 255);
                            ((Date *)((s32)book + 191))->format_short_numeric_date(out_2, 20, 255);
                            {
                                format_text(text, record_from_book_text_12, short_name_gender_7, short_name_gender_7, 100, book->field_b3, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_13, short_name_gender_7, short_name_gender_7, value_6, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_c7]);
                }
                return 1;
            }
        case 11:
            {
                char date[20];
                char out_3[256];
                if (book->field_cb > -1) {
                    club_6 = &clubs[book->field_df];
                    strcpy(out_3, club_6->short_name);
                    value_5 = book->field_cb;
                    short_name_gender_6 = club_6->short_name_gender;
                    if (value_5 > 1) {
                        {
                            ((Date *)((s32)book + 207))->format_short_numeric_date(date, 20, 255);
                            ((Date *)((s32)book + 215))->format_short_numeric_date(out_2, 20, 255);
                            {
                                format_text(text, record_from_book_text_14, short_name_gender_6, short_name_gender_6, 100, book->field_cb, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_15, short_name_gender_6, short_name_gender_6, value_5, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_df]);
                }
                return 1;
            }
        case 12:
            {
                char date[20];
                char out_3[256];
                if (book->field_e3 > -1) {
                    club_5 = &clubs[book->field_f7];
                    strcpy(out_3, club_5->short_name);
                    value_3 = book->field_e3;
                    short_name_gender_5 = club_5->short_name_gender;
                    if (value_3 > 1) {
                        record_date_2 = (Date *)((s32)book + 231);
                        {
                            record_date_2->format_short_numeric_date(date, 20, 255);
                            club_record_2 = (ClubForm *)find_club_record(&clubs[book->field_f7]);
                            if (club_record_2 != 0 && book->field_e3 == club_record_2->field_41 && ((T *)record_date_2)->fn_004a7f20(club_record_2->field_45, club_record_2->field_49) != 0) {
                                strcpy(out_2, record_games_format);
                            } else {
                                ((Date *)((s32)book + 239))->format_short_numeric_date(out_2, 20, 255);
                            }
                            {
                                format_text(text, record_from_book_text_16, short_name_gender_5, short_name_gender_5, book->field_e3, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_17, short_name_gender_5, short_name_gender_5, value_3, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_f7]);
                }
                return 1;
            }
        case 13:
            {
                char date[20];
                char out_3[256];
                if (book->field_fb > -1) {
                    club_4 = &clubs[book->field_10f];
                    strcpy(out_3, club_4->short_name);
                    record_count = book->field_fb;
                    short_name_gender_4 = club_4->short_name_gender;
                    if (record_count > 1) {
                        record_date = (Date *)((s32)book + 255);
                        {
                            record_date->format_short_numeric_date(date, 20, 255);
                            club_record = (ClubForm *)find_club_record(&clubs[book->field_10f]);
                            if (club_record != 0 && book->field_fb == club_record->field_55 && ((T *)record_date)->fn_004a7f20(club_record->field_59, club_record->field_5d) != 0) {
                                strcpy(out_2, record_games_format);
                            } else {
                                ((Date *)((s32)book + 263))->format_short_numeric_date(out_2, 20, 255);
                            }
                            {
                                format_text(text, record_from_book_text_18, short_name_gender_4, short_name_gender_4, book->field_fb, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_19, short_name_gender_4, short_name_gender_4, record_count, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_10f]);
                }
                return 1;
            }
        case 14:
            {
                char out_3[256];
                if (book->field_113 > -1) {
                    format_name_by_indexes(book->field_114, book->field_118, (char *)book->field_11c, arguments, 200, 1, book->field_120);
                    strcpy(out_3, clubs[book->field_12c].short_name);
                    year_5 = book->field_130;
                    if (year_5 > 0) {
                        format_competition_season(year_5, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_20, arguments, out_3, book->field_113, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_21, arguments, out_3, book->field_113);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->field_12c]);
                    if (matches_person_identity(&persons[book->field_120], book->field_114, book->field_118, (char *)book->field_11c, (CompStats *)((s32)book + 292)) != 0) {
                        ((CompText *)text_out)->add_replacement(arguments, 2007, (s32)&persons[book->field_120]);
                    }
                }
                return 1;
            }
        case 15:
            {
                char out_text[8];
                char out_3[256];
                char arguments_4[256];
                if (book->field_132 > -1) {
                    format_name_by_indexes(book->field_133, book->field_137, (char *)book->field_13b, arguments_4, 200, 2, book->field_13f);
                    clubs_4 = clubs;
                    strcpy(arguments, clubs_4[book->field_15c].short_name);
                    club_3 = &clubs_4[book->field_160];
                    strcpy(out, club_3->short_name);
                    short_name_gender_3 = club_3->short_name_gender;
                    format_venue_letter(book->field_15b, out_text, 5);
                    format_stage_and_round(book->field_157, book->field_159, out_3, 200, 1);
                    ((Date *)((s32)book + 331))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, record_from_book_text_22, short_name_gender_3, short_name_gender_3, 100, book->field_132, arguments_4, arguments, out, out_text, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_23, short_name_gender_3, short_name_gender_3, 100, book->field_132, arguments_4, arguments, out, out_text, out_2);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_15c]);
                    ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[book->field_160]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_153]);
                    }
                    if (matches_person_identity(&persons[book->field_13f], book->field_133, book->field_137, (char *)book->field_13b, (CompStats *)((s32)book + 323)) != 0) {
                        ((CompText *)text_out)->add_replacement(arguments_4, 2007, (s32)&persons[book->field_13f]);
                    }
                }
                return 1;
            }
        case 16:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->field_16a > -1) {
                    format_name_by_indexes(book->field_16b, book->field_16f, (char *)book->field_173, out_3, 200, 1, book->field_177);
                    strcpy(arguments_4, clubs[book->field_183].short_name);
                    year_4 = book->field_187;
                    if (year_4 > 0) {
                        format_competition_season(year_4, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_24, book->field_16a, out_3, arguments_4, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_25, book->field_16a, out_3, arguments_4);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_183]);
                    if (matches_person_identity(&persons[book->field_177], book->field_16b, book->field_16f, (char *)book->field_173, (CompStats *)((s32)book + 379)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->field_177]);
                    }
                }
                return 1;
            }
        case 17:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->field_189 > -1.0) {
                    format_name_by_indexes(book->field_18d, book->field_191, (char *)book->field_195, out_3, 200, 1, book->field_199);
                    strcpy(arguments_4, clubs[book->field_1a6].short_name);
                    year_3 = book->field_1aa;
                    if (year_3 > 0) {
                        format_competition_season(year_3, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_26, book->field_189, out_3, arguments_4, book->field_1a5, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_27, book->field_189, out_3, arguments_4, book->field_1a5);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_1a6]);
                    if (matches_person_identity(&persons[book->field_199], book->field_18d, book->field_191, (char *)book->field_195, (CompStats *)((s32)book + 413)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->field_199]);
                    }
                }
                return 1;
            }
        case 18:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->field_1ac > -1) {
                    format_name_by_indexes(book->field_1ad, book->field_1b1, (char *)book->field_1b5, out_3, 200, 1, book->field_1b9);
                    strcpy(arguments_4, clubs[book->field_1c5].short_name);
                    year_2 = book->field_1c9;
                    if (year_2 > 0) {
                        format_competition_season(year_2, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_28, book->field_1ac, out_3, arguments_4, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_29, book->field_1ac, out_3, arguments_4);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_1c5]);
                    if (matches_person_identity(&persons[book->field_1b9], book->field_1ad, book->field_1b1, (char *)book->field_1b5, (CompStats *)((s32)book + 445)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->field_1b9]);
                    }
                }
                return 1;
            }
        case 19:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->field_1cb > -1) {
                    format_name_by_indexes(book->field_1cd, book->field_1d1, (char *)book->field_1d5, out_3, 200, 1, book->field_1d9);
                    strcpy(arguments_4, clubs[book->field_1e5].short_name);
                    year = book->field_1e9;
                    if (year > 0) {
                        format_competition_season(year, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_30, out_3, arguments_4, book->field_1cb, book->field_1cc, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_31, out_3, arguments_4, book->field_1cb, book->field_1cc);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_1e5]);
                    if (matches_person_identity(&persons[book->field_1d9], book->field_1cd, book->field_1d1, (char *)book->field_1d5, (CompStats *)((s32)book + 477)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->field_1d9]);
                    }
                }
                return 1;
            }
        case 20:
            {
                char out_text[8];
                char date[20];
                char out_3[256];
                char arguments_4[256];
                if (book->field_213 > -1) {
                    format_name_by_indexes(book->field_1f3, book->field_1f7, (char *)book->field_1fb, out, 200, 2, book->field_1ff);
                    {
                        format_age((s32)book + 523, (RecordHolder *)&book->field_1eb, date, 5);
                        clubs_3 = clubs;
                        strcpy(arguments_4, clubs_3[book->field_21c].short_name);
                        club_2 = &clubs_3[book->field_220];
                        strcpy(arguments, club_2->short_name);
                        short_name_gender_2 = club_2->short_name_gender;
                        format_venue_letter(book->field_21b, out_text, 5);
                        format_stage_and_round(book->field_217, book->field_219, out_3, 200, 1);
                        ((Date *)((s32)book + 523))->format_short_numeric_date(out_2, 20, 255);
                        if (out_3[0] != 0) {
                            {
                                format_text(text, record_from_book_text_32, short_name_gender_2, short_name_gender_2, 100, out, arguments_4, date, arguments, out_text, out_3, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_from_book_text_33, short_name_gender_2, short_name_gender_2, 100, out, arguments_4, date, arguments, out_text, out_2);
                            }
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_21c]);
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_220]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_213]);
                    }
                    if (matches_person_identity(&persons[book->field_1ff], book->field_1f3, book->field_1f7, (char *)book->field_1fb, (CompStats *)((s32)book + 515)) != 0) {
                        ((CompText *)text_out)->add_replacement(out, 2007, (s32)&persons[book->field_1ff]);
                    }
                }
                return 1;
            }
        case 21:
            {
                char out_text[8];
                char date[20];
                char out_3[256];
                char arguments_4[256];
                if (book->field_252 > -1) {
                    format_name_by_indexes(book->field_232, book->field_236, (char *)book->field_23a, out, 200, 2, book->field_23e);
                    format_age((s32)book + 586, (RecordHolder *)&book->field_22a, out_text, 5);
                    clubs_2 = clubs;
                    strcpy(arguments_4, clubs_2[book->field_25b].short_name);
                    club = &clubs_2[book->field_25f];
                    strcpy(arguments, club->short_name);
                    short_name_gender = club->short_name_gender;
                    {
                        format_venue_letter(book->field_25a, date, 5);
                        format_stage_and_round(book->field_256, book->field_258, out_3, 200, 1);
                        ((Date *)((s32)book + 586))->format_short_numeric_date(out_2, 20, 255);
                        if (out_3[0] != 0) {
                            {
                                format_text(text, record_from_book_text_32, short_name_gender, short_name_gender, 100, out, arguments_4, out_text, arguments, date, out_3, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_from_book_text_33, short_name_gender, short_name_gender, 100, out, arguments_4, out_text, arguments, date, out_2);
                            }
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_25b]);
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_25f]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_252]);
                    }
                    if (matches_person_identity(&persons[book->field_23e], book->field_232, book->field_236, (char *)book->field_23a, (CompStats *)((s32)book + 578)) != 0) {
                        ((CompText *)text_out)->add_replacement(out, 2007, (s32)&persons[book->field_23e]);
                    }
                }
                return 1;
            }
        }
    default:
        REPORT_ERROR(comp_stats_source, 0x136d);
        return 0;
    }
    left_button_down = 0;
    return 0;
}

// fn_004a7f20 exact alone
#include "match.h"

struct P { s16 lo; s16 hi; };

struct T {
    s16 lo;
    s16 hi;
    s32 fn_004a7f20(P, s32);
};

s32 T::fn_004a7f20(P other, s32 value)
{
    if (other.hi == hi && other.lo == lo) {
        return 1;
    }
    return 0;
}

// fn_004a7f50 plays
struct T {
    void fn_0049f390();
    void fn_0049f3f0();
    void do_nothing();  // fn_005a53c0
};
#pragma optimize("p", on)
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 CompStats::format_record_news(NewsObject *news, CompText *text_out)
{
    struct Frame {
        u8 unused[7];
        s8 short_name_gender;
        u8 unused_2[4];
        s32 list_c[2];
        u8 unused_3[632];
        char out[256];
        char out_2[256];
        char text[200];
        char text_2[200];
        u8 unused_4[24];
        char out_3[1000];
        u8 unused_5[12];
    } frame;
    char text_3[1544];
    u32 o_frame_0_plain[2];
    u8 *pointer = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 45);
    u8 *record = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 80);
    u8 *birth_info = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 296);
    u8 *birth_info_2 = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 327);
    u8 *record_2 = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 335);
    u8 *news_record = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 539);
    u8 *birth_date = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 558);
    s32 result;
    s32 value;
    s32 club_index;
    s32 club_index_2;
    s32 club_index_3;
    s32 club_index_4;
    s32 short_name_gender_19;
    s8 short_name_gender_2;
    Club *club;
    s8 value_7;
    s8 stage_title_gender;
    s32 short_name_gender_20;
    s8 value_9;
    Club *club_2;
    s32 short_name_gender_10;
    s8 short_name_gender_3;
    Club *club_3;
    s8 value_11;
    s8 stage_title_gender_2;
    s32 short_name_gender_11;
    s8 value_13;
    Club *club_4;
    s32 club_index_5;
    Club *club_5;
    s32 club_index_6;
    Club *club_6;
    s32 club_index_7;
    s8 value_17;
    double number;
    Club *club_7;
    s32 club_index_8;
    Club *club_8;
    s32 value_19;
    s32 short_name_gender_12;
    s8 short_name_gender_4;
    Club *club_9;
    s8 value_21;
    s32 value_22;
    s8 stage_title_gender_3;
    s32 short_name_gender_13;
    s8 value_24;
    Club *club_10;
    Club *club_11;
    s8 short_name_gender_5;
    Club *club_12;
    s32 value_25;
    s8 short_name_gender_6;
    Club *club_13;
    s32 value_26;
    s8 short_name_gender_7;
    Club *club_14;
    s32 value_27;
    s8 short_name_gender_8;
    Club *club_15;
    s32 value_28;
    s16 second_value;
    s32 short_name_gender_14;
    s8 arguments;
    Club *club_16;
    Club *clubs_2;
    s8 value_30;
    s8 value_31;
    s8 stage_title_gender_4;
    s32 short_name_gender_15;
    s8 value_33;
    s8 value_34;
    Club *club_17;
    s8 arguments_2;
    s8 arguments_3;
    s32 short_name_gender_16;
    s8 arguments_4;
    Club *club_18;
    Club *clubs_3;
    s8 value_36;
    s8 stage_title_gender_5;
    s32 short_name_gender_17;
    s8 value_38;
    Club *club_19;
    s32 value_39;
    Club *club_20;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    s32 opponent_club_id_2;
    s32 value_44;
    Club *clubs_4;
    s8 stage_title_gender_6;
    Club *club_21;
    s8 value_45;
    s32 value_46;
    s32 value_47;
    s32 club_index_9;
    s32 value_49;
    Club *clubs_5;
    s8 stage_title_gender_7;
    Club *club_22;
    s8 value_50;
    Club *club_23;
    s16 value_51;
    Club *club_24;
    s16 value_52;
    Club *club_25;
    s16 value_53;
    Club *club_26;
    s8 short_name_gender_9;
    Club *club_27;
    u32 value_54;
    s8 value_55;
    s16 value_56;
    s8 short_name_gender_18;
    s16 value_58;
    MatchRecordNews *record_3;
    u32 value_59;
    ((Date *)pointer)->init_fixture_date();
    value = 0;
    ((Date *)record)->init_fixture_date();
    ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121))->init_fixture_date();
    ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->init_fixture_date();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280))->construct_dated_person();
    frame.list_c[0] = (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311))->construct_dated_person();
    ((Date *)record_2)->init_fixture_date();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366))->construct_dated_streak();
    ((ClubScreens *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397))->construct_dated_row();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432))->construct_dated_streak();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463))->construct_dated_count();
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495))->fn_0049f390();
    ((T *)birth_date)->fn_0049f3f0();
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 0x1383);
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        result = 0;
        return result;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    text_out->set_text(empty_text);
    if (news == 0) {
        REPORT_ERROR(comp_stats_source, 0x138f);
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        result = 0;
        return result;
    }
    if ((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4 == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(comp_stats_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x1bdf);
            show_message(error_title, message_text, 0);
            value_55 = frame.short_name_gender;
            left_button_down = 0;
        }
    } else {
        frame.short_name_gender = 1;
        news->get_value(0);
        value_55 = news->get_value(frame.short_name_gender++);
        value_59 = value_55 - 1;
        switch ((s32)value_59) {
        case 0:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 1:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 9) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 15) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 2:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 17) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 23) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 3:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 25) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 31) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 4:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 33) = news->get_value(frame.short_name_gender++);
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 34) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 39) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 5:
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41) = news->get_value(frame.short_name_gender++);
            record_3 = (MatchRecordNews *)pointer;
            break;
        case 6:
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76) = news->get_value(frame.short_name_gender++);
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)record);
            goto go_on;
        case 7:
            ((MatchRecordNews *)record)->field_1f = news->get_value(frame.short_name_gender++);
            ((MatchRecordNews *)record)->field_23 = news->get_value(frame.short_name_gender++);
            ((MatchRecordNews *)record)->field_27 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 8:
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121));
            goto go_on;
        case 9:
            record_3 = (MatchRecordNews *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152);
            break;
        case 10:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183));
            club_index_4 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 11:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207));
            club_index_3 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 12:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231));
            club_index_2 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 13:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255));
            club_index = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 14:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280));
            *(s32 *)(birth_info + 8) = news->get_value(frame.short_name_gender++);
            *(s16 *)(birth_info + 12) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 15:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311));
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)record_2);
            goto go_on;
        case 16:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367));
            club_index_8 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 17:
            frame.list_c[0] = news->get_value(frame.short_name_gender++);
            *(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397) = (double)frame.list_c[0] * 0.01;
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401));
            value_17 = news->get_value(frame.short_name_gender++);
            club_index_7 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 18:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433));
            club_index_6 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 19:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463) = news->get_value(frame.short_name_gender++);
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 464) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465));
            club_index_5 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 20:
            value_58 = news->get_value(frame.short_name_gender++);
            ((ClubRecords2 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495))->copy_date((Date *)(u32)&Date(value_58, (s16)news->get_value(frame.short_name_gender++)));
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503));
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 527));
            value = 0;
            goto go_on;
        case 21:
            value_56 = news->get_value(frame.short_name_gender++);
            short_name_gender_18 = frame.short_name_gender;
            frame.short_name_gender = short_name_gender_18 + 1;
            {
                Date &unused_52 = *(new (text_3) Date(((ClubRecords2 *)birth_date)->copy_date((Date *)(u32)&Date(value_56, (s16)news->get_value(short_name_gender_18)))));
                read_person_record(news, (u32)&frame.short_name_gender, (s32 *)&((RecordHolder *)birth_date)->first_name);
                read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)(birth_date + 32));
                value = 0;
                goto go_on;
            }
        default:
            REPORT_ERROR(comp_stats_source, 0x1ce2);
            goto go_on;
        }
        read_match_record(news, (u32)&frame.short_name_gender, record_3);
    }
    go_on:;
    value_54 = value_55 - 1;
    switch ((s32)value_54) {
    case 0:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4) > -1) {
            club_27 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5)];
            strcpy(frame.out, club_27->short_name);
            short_name_gender_9 = club_27->short_name_gender;
            if (has_club_league_table(this->comp->competition->id) != 0) {
                format_text(frame.out_3, comp_stats_format_record_news_text_1, short_name_gender_9, short_name_gender_9, frame.out, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4));
            } else {
                format_text(frame.out_3, comp_stats_format_record_news_text_2, short_name_gender_9, short_name_gender_9, frame.out, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4));
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5)]);
        }
        break;
    case 1:
        value_53 = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 9);
        if (value_53 > -1) {
            club_26 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11)];
            strcpy(frame.out, club_26->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_3, club_26->short_name_gender, club_26->short_name_gender, value_53, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11)]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 2:
        value_52 = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 17);
        if (value_52 > -1) {
            club_25 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19)];
            strcpy(frame.out, club_25->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_4, club_25->short_name_gender, club_25->short_name_gender, value_52, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19)]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 3:
        value_51 = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 25);
        if (value_51 > -1) {
            club_24 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27)];
            strcpy(frame.out, club_24->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_5, club_24->short_name_gender, club_24->short_name_gender, value_51, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27)]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 4:
        value_50 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 33);
        if (value_50 > -1) {
            club_23 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35)];
            strcpy(frame.out, club_23->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_6, club_23->short_name_gender, club_23->short_name_gender, frame.out, value_50, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 34));
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35)]);
        }
        break;
    case 5:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41) > -1) {
            clubs_5 = clubs;
            club_22 = &clubs_5[*(s32 *)(pointer + 17)];
            strcpy(frame.out_2, club_22->short_name);
            club_index_9 = *(s32 *)(pointer + 21);
            value_49 = (s32)clubs_5 + club_index_9;
            value_47 = club_index_9 * 145;
            frame.short_name_gender = club_22->short_name_gender;
            value_46 = value_49 + value_47 * 4;
            strcpy(frame.text, (char *)(value_46 + 56));
            value_45 = *(s8 *)(value_46 + 82);
            format_stage_and_round(*(s16 *)(pointer + 12), *(s16 *)(pointer + 14), frame.out, 200, 0);
            stage_title_gender_7 = get_stage_title_gender(0, *(s32 *)(pointer + 12), *(s32 *)(pointer + 14), 1);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                format_text(frame.out_3, comp_stats_format_record_news_text_7, frame.short_name_gender, frame.short_name_gender, value_45, value_45, stage_title_gender_7, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41), frame.out_2, frame.text, frame.out);
            } else {
                format_text(frame.out_3, comp_stats_format_record_news_text_8, frame.short_name_gender, frame.short_name_gender, value_45, value_45, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41), frame.out_2, frame.text);
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(pointer + 17)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(pointer + 21)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(pointer + 8)]);
            }
        }
        break;
    case 6:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76) > -1) {
            clubs_4 = clubs;
            club_21 = &clubs_4[((MatchRecordNews *)record)->club_id];
            strcpy(frame.out_2, club_21->short_name);
            opponent_club_id_2 = ((MatchRecordNews *)record)->opponent_club_id;
            value_44 = (s32)clubs_4 + opponent_club_id_2;
            value_42 = opponent_club_id_2 * 145;
            frame.short_name_gender = club_21->short_name_gender;
            value_41 = value_44 + value_42 * 4;
            strcpy(frame.text, (char *)(value_41 + 56));
            value_40 = *(s8 *)(value_41 + 82);
            format_stage_and_round(((MatchRecordNews *)record)->stage, ((MatchRecordNews *)record)->round, frame.out, 200, 0);
            stage_title_gender_6 = get_stage_title_gender(0, *(s32 *)(record + 12), *(s32 *)(record + 14), 1);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                format_text(frame.out_3, comp_stats_format_record_news_text_9, frame.short_name_gender, frame.short_name_gender, value_40, value_40, stage_title_gender_6, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76), frame.out_2, frame.text, frame.out);
            } else {
                format_text(frame.out_3, comp_stats_format_record_news_text_10, frame.short_name_gender, frame.short_name_gender, value_40, value_40, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76), frame.out_2, frame.text);
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[((MatchRecordNews *)record)->club_id]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[((MatchRecordNews *)record)->opponent_club_id]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[((MatchRecordNews *)record)->competition_id]);
            }
        }
        break;
    case 7:
        value_39 = ((MatchRecordNews *)record)->field_1f;
        if (value_39 > -1) {
            club_20 = &clubs[((MatchRecordNews *)record)->field_23];
            strcpy(frame.out, club_20->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_11, club_20->short_name_gender, club_20->short_name_gender, frame.out, value_39);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[((MatchRecordNews *)record)->field_23]);
        }
        break;
    case 8:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 129) > -1) {
            print_to_text((char *)&o_frame_0_plain, hyphenated_numbers_format, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 146), *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 147));
            clubs_3 = clubs;
            club_18 = &clubs_3[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138)];
            strcpy(frame.text_2, club_18->short_name);
            arguments_4 = club_18->short_name_gender;
            club_19 = &clubs_3[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142)];
            strcpy(frame.text, club_19->short_name);
            frame.short_name_gender = club_19->short_name_gender;
            format_stage_and_round(*(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 133), *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 135), frame.out_2, 200, 0);
            stage_title_gender_5 = get_stage_title_gender(0, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 133), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 135), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                value_38 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 137);
                if (value_38 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_12, arguments_4, arguments_4, frame.short_name_gender, frame.short_name_gender, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                } else {
                    short_name_gender_17 = frame.short_name_gender;
                    if (value_38 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_13, arguments_4, arguments_4, short_name_gender_17, short_name_gender_17, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_14, arguments_4, arguments_4, short_name_gender_17, short_name_gender_17, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                    }
                }
            } else {
                value_36 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 137);
                if (value_36 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_15, arguments_4, arguments_4, frame.short_name_gender, frame.short_name_gender, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                } else {
                    short_name_gender_16 = frame.short_name_gender;
                    if (value_36 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_16, arguments_4, arguments_4, short_name_gender_16, short_name_gender_16, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_17, arguments_4, arguments_4, short_name_gender_16, short_name_gender_16, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                text_out->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 129)]);
            }
            if (match_stats->matches_index_entry(*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 148), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 123)) != 0) {
                text_out->add_replacement((char *)&o_frame_0_plain, 2003, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 148));
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41))->do_nothing();
        result = 1;
        return result;
    case 9:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 160) > -1) {
            arguments_3 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
            arguments_2 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
            if (arguments_3 < arguments_2) {
                print_to_text((char *)&o_frame_0_plain, hyphenated_numbers_format, arguments_2, arguments_3);
            } else {
                print_to_text((char *)&o_frame_0_plain, hyphenated_numbers_format, arguments_3, arguments_2);
            }
            clubs_2 = clubs;
            club_16 = &clubs_2[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169)];
            strcpy(frame.text, club_16->short_name);
            arguments = club_16->short_name_gender;
            club_17 = &clubs_2[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173)];
            strcpy(frame.text_2, club_17->short_name);
            frame.short_name_gender = club_17->short_name_gender;
            format_stage_and_round(*(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 164), *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 166), frame.out_2, 200, 0);
            stage_title_gender_4 = get_stage_title_gender(0, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 164), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 166), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                value_34 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
                value_33 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
                short_name_gender_15 = frame.short_name_gender;
                if (value_34 > value_33) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_18, arguments, arguments, short_name_gender_15, short_name_gender_15, stage_title_gender_4, frame.text, (u8 *)&o_frame_0_plain, frame.text_2, frame.out_2);
                } else if (value_34 < value_33) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_18, arguments, arguments, short_name_gender_15, short_name_gender_15, stage_title_gender_4, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                } else {
                    format_text(frame.out_3, comp_stats_format_record_news_text_19, arguments, arguments, short_name_gender_15, short_name_gender_15, stage_title_gender_4, frame.text, (u8 *)&o_frame_0_plain, frame.text_2, frame.out_2);
                }
            } else {
                value_31 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
                value_30 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
                short_name_gender_14 = frame.short_name_gender;
                if (value_31 > value_30) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_20, arguments, arguments, short_name_gender_14, short_name_gender_14, frame.text, (u8 *)&o_frame_0_plain, frame.text_2);
                } else if (value_31 < value_30) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_20, arguments, arguments, short_name_gender_14, short_name_gender_14, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                } else {
                    format_text(frame.out_3, comp_stats_format_record_news_text_21, arguments, arguments, short_name_gender_14, short_name_gender_14, frame.text, (u8 *)&o_frame_0_plain, frame.text_2);
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169)]);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                text_out->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 160)]);
            }
            second_value = ((ClubRecords2 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->get_second_value();
            if (match_stats->matches_index_entry(*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 179), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173), ((ClubRecords2 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->get_first_value(), second_value) != 0) {
                text_out->add_replacement((char *)&o_frame_0_plain, 2003, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 179));
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 10:
        value_28 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183);
        if (value_28 > -1 && value_28 > 1) {
            club_15 = &clubs[club_index_4];
            strcpy(frame.out, club_15->short_name);
            short_name_gender_8 = club_15->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 187))->format_long_day_month(frame.text, 200, 255);
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 195))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_22, short_name_gender_8, short_name_gender_8, 100, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183), frame.text, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_4]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 11:
        value_27 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207);
        if (value_27 > -1 && value_27 > 1) {
            club_14 = &clubs[club_index_3];
            strcpy(frame.out, club_14->short_name);
            short_name_gender_7 = club_14->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 211))->format_long_day_month(frame.text, 200, 255);
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 219))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_23, short_name_gender_7, short_name_gender_7, 100, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207), frame.text, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_3]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 12:
        value_26 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231);
        if (value_26 > -1 && value_26 > 1) {
            club_13 = &clubs[club_index_2];
            strcpy(frame.out, club_13->short_name);
            short_name_gender_6 = club_13->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 235))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_24, short_name_gender_6, short_name_gender_6, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231), frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_2]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 13:
        value_25 = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255);
        if (value_25 > -1 && value_25 > 1) {
            club_12 = &clubs[club_index];
            strcpy(frame.out, club_12->short_name);
            short_name_gender_5 = club_12->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 259))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_25, short_name_gender_5, short_name_gender_5, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255), frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 14:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 284), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 288), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292));
            club_11 = &clubs[*(s32 *)(birth_info + 8)];
            strcpy(frame.out, club_11->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_26, club_11->short_name_gender, club_11->short_name_gender, 100, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)(birth_info + 8)]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 284), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 288), (CompStats *)birth_info) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 15:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 315), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 319), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323));
            club_9 = &clubs[*(s32 *)(record_2 + 17)];
            strcpy(frame.text, club_9->short_name);
            short_name_gender_4 = club_9->short_name_gender;
            club_10 = &clubs[*(s32 *)(record_2 + 21)];
            strcpy(frame.text_2, club_10->short_name);
            frame.short_name_gender = club_10->short_name_gender;
            format_stage_and_round(*(s16 *)(record_2 + 12), *(s16 *)(record_2 + 14), frame.out, 200, 0);
            stage_title_gender_3 = get_stage_title_gender(0, *(s32 *)(record_2 + 12), *(s32 *)(record_2 + 14), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                value_24 = *(s8 *)(record_2 + 16);
                if (value_24 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_27, 100, short_name_gender_4, short_name_gender_4, frame.short_name_gender, frame.short_name_gender, stage_title_gender_3, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310), frame.out_2, frame.text, frame.text_2, frame.out);
                } else {
                    short_name_gender_13 = frame.short_name_gender;
                    value_22 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
                    if (value_24 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_28, 100, short_name_gender_4, short_name_gender_4, short_name_gender_13, short_name_gender_13, stage_title_gender_3, value_22, frame.out_2, frame.text, frame.text_2, frame.out);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_29, 100, short_name_gender_4, short_name_gender_4, short_name_gender_13, short_name_gender_13, stage_title_gender_3, value_22, frame.out_2, frame.text, frame.text_2, frame.out);
                    }
                }
            } else {
                value_21 = *(s8 *)(record_2 + 16);
                if (value_21 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_30, 100, short_name_gender_4, short_name_gender_4, frame.short_name_gender, frame.short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310), frame.out_2, frame.text, frame.text_2);
                } else {
                    short_name_gender_12 = frame.short_name_gender;
                    value_19 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
                    if (value_21 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_31, 100, short_name_gender_4, short_name_gender_4, short_name_gender_12, short_name_gender_12, value_19, frame.out_2, frame.text, frame.text_2);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_32, 100, short_name_gender_4, short_name_gender_4, short_name_gender_12, short_name_gender_12, value_19, frame.out_2, frame.text, frame.text_2);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(record_2 + 17)]);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)(record_2 + 21)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(record_2 + 8)]);
            }
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 315), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 319), (CompStats *)birth_info_2) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 16:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 371), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 375), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379));
            club_8 = &clubs[club_index_8];
            strcpy(frame.out, club_8->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_33, club_8->short_name_gender, club_8->short_name_gender, 100, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_8]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 371), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 375), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 383)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 17:
        if (*(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397) > -1.0) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 405), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 409), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413));
            number = *(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397);
            club_7 = &clubs[club_index_7];
            strcpy(frame.out, club_7->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_34, club_7->short_name_gender, club_7->short_name_gender, 100, number, frame.out, frame.out_2, value_17);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_7]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 405), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 409), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 417)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 18:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 437), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 441), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445));
            club_6 = &clubs[club_index_6];
            strcpy(frame.out, club_6->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_35, club_6->short_name_gender, club_6->short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_6]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 437), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 441), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 449)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 19:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 469), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 473), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477));
            club_5 = &clubs[club_index_5];
            strcpy(frame.out, club_5->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_36, club_5->short_name_gender, club_5->short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463), *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 464), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_5]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 469), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 473), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 481)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 20:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 535) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 507), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 511), frame.text_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515));
            format_age((u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 527), (RecordHolder *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495), (char *)frame.list_c, 5);
            club_3 = &clubs[*(s32 *)(news_record + 5)];
            strcpy(frame.out_2, club_3->short_name);
            short_name_gender_3 = club_3->short_name_gender;
            club_4 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 548)];
            strcpy(frame.text, club_4->short_name);
            frame.short_name_gender = club_4->short_name_gender;
            format_stage_and_round(*(s16 *)news_record, *(s16 *)(news_record + 2), frame.out, 200, 0);
            stage_title_gender_2 = get_stage_title_gender(0, *(s32 *)news_record, *(s32 *)(news_record + 2), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                value_13 = *(s8 *)(news_record + 4);
                if (value_13 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_37, 100, short_name_gender_3, short_name_gender_3, frame.short_name_gender, frame.short_name_gender, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                } else {
                    short_name_gender_11 = frame.short_name_gender;
                    if (value_13 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_38, 100, short_name_gender_3, short_name_gender_3, short_name_gender_11, short_name_gender_11, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_39, 100, short_name_gender_3, short_name_gender_3, short_name_gender_11, short_name_gender_11, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    }
                }
            } else {
                value_11 = *(s8 *)(news_record + 4);
                if (value_11 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_40, 100, short_name_gender_3, short_name_gender_3, frame.short_name_gender, frame.short_name_gender, frame.text_2, frame.list_c, frame.out_2, frame.text);
                } else {
                    short_name_gender_10 = frame.short_name_gender;
                    if (value_11 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_41, 100, short_name_gender_3, short_name_gender_3, short_name_gender_10, short_name_gender_10, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_42, 100, short_name_gender_3, short_name_gender_3, short_name_gender_10, short_name_gender_10, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(news_record + 5)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 548)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 535)]);
            }
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 507), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 511), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 519)) != 0) {
                text_out->add_replacement(frame.text_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 21:
        if (((RecordHolder *)birth_date)->competition_id > -1) {
            format_name_by_indexes(((RecordHolder *)birth_date)->first_name, ((RecordHolder *)birth_date)->second_name, (char *)((RecordHolder *)birth_date)->common_name, frame.text_2, 200, 1, ((RecordHolder *)birth_date)->person_id);
            format_age((u32)(birth_date + 32), (RecordHolder *)birth_date, (char *)frame.list_c, 5);
            club = &clubs[((RecordHolder *)birth_date)->field_31];
            strcpy(frame.out_2, club->short_name);
            short_name_gender_2 = club->short_name_gender;
            club_2 = &clubs[((RecordHolder *)birth_date)->field_35];
            strcpy(frame.text, club_2->short_name);
            frame.short_name_gender = club_2->short_name_gender;
            format_stage_and_round(((RecordHolder *)birth_date)->field_2c, ((RecordHolder *)birth_date)->field_2e, frame.out, 200, 0);
            stage_title_gender = get_stage_title_gender(0, *(s32 *)(birth_date + 44), *(s32 *)(birth_date + 46), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                value_9 = ((RecordHolder *)birth_date)->field_30;
                if (value_9 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_37, 100, short_name_gender_2, short_name_gender_2, frame.short_name_gender, frame.short_name_gender, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                } else {
                    short_name_gender_20 = frame.short_name_gender;
                    if (value_9 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_38, 100, short_name_gender_2, short_name_gender_2, short_name_gender_20, short_name_gender_20, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_39, 100, short_name_gender_2, short_name_gender_2, short_name_gender_20, short_name_gender_20, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    }
                }
            } else {
                value_7 = ((RecordHolder *)birth_date)->field_30;
                if (value_7 == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_40, 100, short_name_gender_2, short_name_gender_2, frame.short_name_gender, frame.short_name_gender, frame.text_2, frame.list_c, frame.out_2, frame.text);
                } else {
                    short_name_gender_19 = frame.short_name_gender;
                    if (value_7 == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_41, 100, short_name_gender_2, short_name_gender_2, short_name_gender_19, short_name_gender_19, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_42, 100, short_name_gender_2, short_name_gender_2, short_name_gender_19, short_name_gender_19, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[((RecordHolder *)birth_date)->field_31]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[((RecordHolder *)birth_date)->field_35]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[((RecordHolder *)birth_date)->competition_id]);
            }
            if (matches_person_identity(&persons[((RecordHolder *)birth_date)->person_id], ((RecordHolder *)birth_date)->first_name, ((RecordHolder *)birth_date)->second_name, (char *)((RecordHolder *)birth_date)->common_name, (CompStats *)(birth_date + 24)) != 0) {
                text_out->add_replacement(frame.text_2, 2007, (s32)&persons[((RecordHolder *)birth_date)->person_id]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    default:
        REPORT_ERROR(comp_stats_source, 0x16fe);
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 0;
        return result;
    }
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
    result = 1;
    return result;
}

// fn_004ab0c0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" u8 sorting_stats[];  // g_00adae10
extern "C" u8 record_history_file[];  // g_00adae14
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_club_records();  // fn_004ad1a0
struct T {
    void copy_match_record(s32);  // fn_00448110
    void copy_match_streak_record(s32);  // fn_00451570
    void destroy_fixture_list(s32);  // fn_00497910
    void copy_dated_club_record(s32);  // fn_004a1f40
    void copy_two_flag_club_record(s32);  // fn_004a1f70
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
    void copy_keyed_club_record(s32);  // fn_004a2050
    double get_club_record_stat(s32, s8);  // fn_004a2ec0
    s32 fn_004ab0c0(s32);  // collect_record_history
    void copy_history_entry(s32);  // fn_004ab5b0
    void copy_scored_record(s32);  // fn_004ab5d0
    void assign_record_book(s32);  // fn_004ab5f0
    void update_best_rating_record();  // fn_004ad7f0
    s32 read_file_records(s32, s32);  // fn_0058f120
    s32 previous_item();  // fn_0068d1d0
};

#pragma pack(push, 1)
struct A { u8 x[31]; A &operator=(const A &o) { ((T *)this)->copy_match_record((s32)&o); return *this; } };
struct B { u8 x[24]; B &operator=(const B &o) { ((T *)this)->copy_scored_record((s32)&o); return *this; } };
struct C { u8 x[31]; C &operator=(const C &o) { ((T *)this)->copy_dated_club_record((s32)&o); return *this; } };
struct D { u8 x[56]; D &operator=(const D &o) { ((T *)this)->copy_match_streak_record((s32)&o); return *this; } };
struct F { u8 x[35]; F &operator=(const F &o) { ((T *)this)->copy_keyed_club_record((s32)&o); return *this; } };
struct G { u8 x[32]; G &operator=(const G &o) { ((T *)this)->copy_two_flag_club_record((s32)&o); return *this; } };
struct H { u8 x[63]; H &operator=(const H &o) { ((T *)this)->copy_match_record_comp_stats((s32)&o); return *this; } };
struct P { u8 x[35]; P &operator=(const P &o) { ((T *)this)->copy_history_entry((s32)&o); return *this; } };
struct H5 { s32 a; s8 b; };
struct S10 { s32 a, b; s16 c; };
struct R1 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; s32 p; A a1; s32 q; A a2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
struct R2 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; P p1; P p2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
#pragma pack(pop)

s32 T::fn_004ab0c0(s32 out_count)
{
    CompStats *self = (CompStats *)((s32)this);
    u8 unused[256];
    u8 unused_2[256];
    Date *result;
    *(s32 *)out_count = 0;
    s32 entries = allocate(0x4b8fc);
    if (entries == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1715);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s32 value = (s32)self + 38;
    *(s16 *)(*(s32 *)out_count * 619 + entries) = 0;
    s32 value_2 = *(s32 *)out_count * 619 + entries + 2;
    *(R1 *)value_2 = *(R1 *)value;
    *(s32 *)out_count += 1;
    if (self->field_2fa == -1 && (s32)self->club_records != 0) {
        if (self->club_sort_stat != 2) {
            self->club_sort_stat = 2;
            *(s32 *)sorting_stats = (s32)self;
            fn_00945333((s32)self->club_records, self->club_record_count, 118, (u32)compare_club_records);
        }
        s32 record = (s32)self->club_records;
        self->field_2fa = (s32)((T *)(s32)self)->get_club_record_stat(record, 2);
        self->field_2fe = *(s32 *)record;
        self->field_302 = 0;
    }
    if (self->best_rating == -1.0) {
        ((T *)(s32)self)->update_best_rating_record();
    }
    s32 value_3 = (s32)self + 655;
    *(s16 *)(*(s32 *)out_count * 619 + entries) = self->comp->year;
    s32 value_4 = *(s32 *)out_count * 619 + entries + 2;
    *(R2 *)value_4 = *(R2 *)value_3;
    *(s32 *)out_count += 1;
    s32 history_list = ((T *)*(s32 *)record_history_file)->read_file_records((s32)self->field_4f8, (s32)self->field_4fc);
    if (history_list != 0) {
        *(s32 *)(history_list + 10) = *(s32 *)(history_list + 6);
        while ((result = (Date *)(((T *)history_list)->previous_item())) != 0) {
            s32 value_5 = *(s32 *)out_count;
            if (value_5 == 500) {
                break;
            }
            s32 value_6 = value_5 * 619 + entries;
            *(s32 *)out_count = value_5 + 1;
            *(s16 *)value_6 = result->day;
            ((T *)(value_6 + 2))->assign_record_book((s32)result + 2);
        }
        ((T *)history_list)->destroy_fixture_list(1);
    }
    return entries;
}

// fn_004ab5b0 exact
CompStats *CompStats::copy_history_entry(Block177 *src)
{
    CompStats *self = this;
    char *source_text;
    source_text = (char *)src->field_0;
    self->field_0 = source_text;
    ((ClubRecords2 *)&self->field_4)->copy_match_record((ClubRecords2 *)((s32)src + 4u));
    return self;
}

// fn_004ab5d0 exact
ClubRecords *ClubRecords::copy_scored_record(u8 *source)
{
    u8 *self = (u8 *)this;
    ((ClubRecords *)self)->copy_dated_pair(source);
    *(u32 *)(self + 20) = *(u32 *)(source + 20);
    return (ClubRecords *)self;
}

// fn_004ab5f0 exact alone
#include "match.h"

struct T {
    void copy_match_record(s32);  // fn_00448110
    void copy_dated_pair(s32);  // fn_00448170
    void fn_00448490(s32);  // copy_person_record
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
    u32 assign_record_book(s32);  // fn_004ab5f0
};

#pragma pack(push, 1)
template<int N> struct Gap { u8 x[N]; };
struct S0 { s32 m0; s8 m4; };
struct E00448110_31 { u8 x[31]; E00448110_31 &operator=(const E00448110_31 &o) { ((T *)this)->copy_match_record((s32)&o); return *this; } };
struct S107 { s32 m0; s32 m4; s16 m8; };
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)&o); return *this; } };
struct Q179 { E00448170_20 a; s32 b; };
struct Q203 { E00448170_20 a; s32 b; };
struct Q227 { E00448170_20 a; s32 b; };
struct Q251 { E00448170_20 a; s32 b; };
struct E00448490_24 { u8 x[24]; E00448490_24 &operator=(const E00448490_24 &o) { ((T *)this)->fn_00448490((s32)&o); return *this; } };
struct E004a1fb0_63 { u8 x[63]; E004a1fb0_63 &operator=(const E004a1fb0_63 &o) { ((T *)this)->copy_match_record_comp_stats((s32)&o); return *this; } };
struct R {
    S0 f0;
    s32 f5;
    s32 f9;
    s32 f13;
    s32 f17;
    s32 f21;
    s32 f25;
    s32 f29;
    s32 f33;
    s32 f37;
    E00448110_31 f41;
    s32 f72;
    E00448110_31 f76;
    S107 f107;
    E00448110_31 f117;
    E00448110_31 f148;
    Q179 f179;
    Q203 f203;
    Q227 f227;
    Q251 f251;
    s8 f275;
    E00448490_24 f276;
    s32 f300;
    s16 f304;
    s8 f306;
    E00448490_24 f307;
    E00448110_31 f331;
    s8 f362;
    E00448490_24 f363;
    s32 f387;
    s16 f391;
    s32 f393;
    E00448490_24 f397;
    s8 f421;
    s32 f422;
    s16 f426;
    s8 f428;
    E00448490_24 f429;
    s32 f453;
    s16 f457;
    s8 f459;
    s8 f460;
    E00448490_24 f461;
    s32 f485;
    s16 f489;
    E004a1fb0_63 f491;
    E004a1fb0_63 f554;
};
#pragma pack(pop)

u32 T::assign_record_book(s32 source)
{
    *(R *)this = *(R *)source;
    return (u32)this;
}

// fn_004ab890 exact
extern "C" s32 abs(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
#pragma pack(push, 1)
struct Self4ab { u8 pad[25]; u8 *p; u8 pad2[4]; s32 n; };
#pragma pack(pop)

u32 CompStats::load_competition_stats(char *file)
{
    CompStats *self = this;
    char unused[256];
    char unused_2[256];
    if (file == 0) {
        REPORT_ERROR(comp_stats_source, 0x1757);
        return 0;
    }
    s32 value = (s32)&self->club_record_capacity;
    if (read_file(value, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x175e);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_2 = (s32)&self->club_record_count;
    if (read_file(value_2, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x1765);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_3 = *(s32 *)value;
    if (value_3 != 0) {
        s32 memory = allocate(value_3 * 118);
        self->club_records = (char *)memory;
        if (memory == 0) {
            REPORT_ERROR(comp_stats_source, 0x1770);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
        if (read_file(memory, 118, *(s32 *)value_2, file) != *(s32 *)value_2) {
            REPORT_ERROR(comp_stats_source, 0x1777);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
    }
    s32 value_4 = (s32)&self->player_record_capacity;
    if (read_file(value_4, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x177f);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_5 = (s32)&self->player_record_count;
    if (read_file(value_5, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x1786);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_6 = *(s32 *)value_4;
    s32 drive = 0;
    drive = 0;
    if (value_6 != 0) {
        PlayerCompetitionTally *memory_2 = (PlayerCompetitionTally *)allocate(value_6 * 45);
        self->player_records = memory_2;
        if (memory_2 == 0) {
            REPORT_ERROR(comp_stats_source, 0x1791);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
        if (abs(save_version) < 0x3e015) {
            for (s32 i = 0; i < *(s32 *)value_5; i++) {
                if (read_file((s32)&self->player_records[i], 29, 1, file) != 1) {
                    REPORT_ERROR(comp_stats_source, 0x179c);
                    shut_down_game();
                    do_nothing_finland_awards();
                    fn_00945934(-1);
                }
                self->player_records[i].field_1d = 0;
                self->player_records[i].field_1f = 0;
                self->player_records[i].field_21 = 0;
                self->player_records[i].field_23 = 0;
                self->player_records[i].field_25 = 0;
                self->player_records[i].field_27 = 0;
            }
            drive = 0;
        } else {
            if (read_file((s32)memory_2, 45, *(s32 *)value_5, file) != *(s32 *)value_5) {
                REPORT_ERROR(comp_stats_source, 0x17ac);
                shut_down_game();
                do_nothing_finland_awards();
                fn_00945934(-1);
            }
        }
    }
    if (abs(save_version) > 0x3e007 && read_file((s32)&self->field_56a, 100, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17b7);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&self->most_titles, 617, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17bf);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)self + 655, 617, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17c6);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&self->field_4f8, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17cd);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&self->field_4fc, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17d4);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&self->season_count, 2, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17db);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)self + 1286, 92, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17e2);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&self->has_new_record, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17e9);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_7 = (s32)&self->field_4;
    if (read_file(value_7, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17f0);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&self->field_8, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17f7);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_8 = *(s32 *)value_7;
    if (value_8 != drive) {
        s32 memory_3 = allocate(value_8 * 28);
        self->field_0 = (char *)memory_3;
        if (memory_3 == drive) {
            REPORT_ERROR(comp_stats_source, 0x1802);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
        if (read_file(memory_3, 28, *(s32 *)value_7, file) != *(s32 *)value_7) {
            REPORT_ERROR(comp_stats_source, 0x1809);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
    } else {
        self->field_0 = (char *)drive;
    }
    return 1;
}

// fn_004ac4e0 exact
extern "C" __declspec(noreturn) void fn_00945934(s32);

u32 CompStats::save_competition_stats(char *file)
{
    CompStats *self = this;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1821);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_file((s32)&self->club_record_capacity, 4, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1828);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value = (s32)&self->club_record_count;
    if (write_file(value, 4, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(comp_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x182f);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 club_records_2 = (s32)self->club_records;
    if (club_records_2 != 0 && write_file(club_records_2, 118, *(s32 *)value, file) != *(s32 *)value) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(comp_stats_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x1839);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->player_record_capacity, 4, 1, file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(comp_stats_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 0x1841);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_3 = (s32)&self->player_record_count;
    if (write_file(value_3, 4, 1, file) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(comp_stats_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 0x1848);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    PlayerCompetitionTally *player_records_2 = self->player_records;
    if (player_records_2 != 0 && write_file((s32)player_records_2, 45, *(s32 *)value_3, file) != *(s32 *)value_3) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(comp_stats_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 0x1852);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->field_56a, 100, 1, file) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(comp_stats_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 0x185f);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->most_titles, 617, 1, file) != 1) {
        {
            char file_name_9[256];
            {
                char file_type_9[256];
                split_path(comp_stats_source, 0, 0, file_name_9, file_type_9);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 0x1866);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)self + 655, 617, 1, file) != 1) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(comp_stats_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 0x186d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->field_4f8, 4, 1, file) != 1) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(comp_stats_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 0x1874);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->field_4fc, 4, 1, file) != 1) {
        {
            char file_name_12[256];
            {
                char file_type_12[256];
                split_path(comp_stats_source, 0, 0, file_name_12, file_type_12);
                print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 0x187b);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->season_count, 2, 1, file) != 1) {
        {
            char file_name_13[256];
            {
                char file_type_13[256];
                split_path(comp_stats_source, 0, 0, file_name_13, file_type_13);
                print_to_text(message_text, error_format, version_text(), file_name_13, file_type_13, 0x1882);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)self + 1286, 92, 1, file) != 1) {
        {
            char file_name_14[256];
            {
                char file_type_14[256];
                split_path(comp_stats_source, 0, 0, file_name_14, file_type_14);
                print_to_text(message_text, error_format, version_text(), file_name_14, file_type_14, 0x1889);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->has_new_record, 4, 1, file) != 1) {
        {
            char file_name_15[256];
            {
                char file_type_15[256];
                split_path(comp_stats_source, 0, 0, file_name_15, file_type_15);
                print_to_text(message_text, error_format, version_text(), file_name_15, file_type_15, 0x1890);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (self->field_8 == 0) {
        s32 value_5 = (s32)self->field_0;
        if (value_5 != 0) {
            free_memory(value_5);
            self->field_0 = 0;
            self->field_4 = 0;
        }
    }
    s32 value_6 = (s32)&self->field_4;
    if (write_file(value_6, 4, 1, file) != 1) {
        {
            char file_name_16[256];
            {
                char file_type_16[256];
                split_path(comp_stats_source, 0, 0, file_name_16, file_type_16);
                print_to_text(message_text, error_format, version_text(), file_name_16, file_type_16, 0x18a0);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (write_file((s32)&self->field_8, 4, 1, file) != 1) {
        {
            char file_name_17[256];
            {
                char file_type_17[256];
                split_path(comp_stats_source, 0, 0, file_name_17, file_type_17);
                print_to_text(message_text, error_format, version_text(), file_name_17, file_type_17, 0x18a7);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 value_7 = *(s32 *)value_6;
    if (value_7 != 0) {
        s32 value_8 = (s32)self->field_0;
        if (value_8 != 0 && write_file(value_8, 28, value_7, file) != *(s32 *)value_6) {
            {
                char file_name_18[256];
                {
                    char file_type_18[256];
                    split_path(comp_stats_source, 0, 0, file_name_18, file_type_18);
                    print_to_text(message_text, error_format, version_text(), file_name_18, file_type_18, 0x18b1);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
    }
    return 1;
}

// fn_004aceb0 exact
struct T {
    void restore_club_totals(s32);  // fn_004a22f0
};
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memset(s32 *, s32, u32);

char *CompStats::add_club_record(Club *club)
{
    CompStats *self = this;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x18c9);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 value = self->club_record_capacity;
    if (self->club_record_count == value) {
        s32 club_record_capacity_2 = value + 2;
        self->club_record_capacity = club_record_capacity_2;
        s32 club_records_2 = fn_00945667((s32)self->club_records, club_record_capacity_2 * 118);
        self->club_records = (char *)club_records_2;
        if (club_records_2 == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x18d7);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
    }
    s32 record = (s32)self->club_records + self->club_record_count * 118;
    memset((s32 *)record, 0, 118);
    *(s32 *)record = club->id;
    s32 club_record_count_2 = self->club_record_count;
    self->club_sort_stat = -2;
    self->club_record_count = club_record_count_2 + 1;
    ((T *)self)->restore_club_totals(record);
    return (char *)record;
}

// fn_004ad030 exact
struct T {
    s32 add_player_record(s32, s32);  // fn_004ad030
};
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memset(s32 *, s32, u32);

s32 T::add_player_record(s32 player, s32 club_index)
{
    if (player == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1902);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 value = ((CompStats *)this)->player_record_capacity;
    if (((CompStats *)this)->player_record_count == value) {
        s32 player_record_capacity_2 = value + 22;
        ((CompStats *)this)->player_record_capacity = player_record_capacity_2;
        PlayerCompetitionTally *player_records_2 = (PlayerCompetitionTally *)fn_00945667((s32)((CompStats *)this)->player_records, player_record_capacity_2 * 45);
        ((CompStats *)this)->player_records = player_records_2;
        if (player_records_2 == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1910);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
    }
    PlayerCompetitionTally *record = &((CompStats *)this)->player_records[((CompStats *)this)->player_record_count];
    memset((s32 *)record, 0, 45);
    record->field_0 = ((Player *)player)->id;
    record->person_id = club_index;
    record->field_1c = -1;
    s32 record_index = ((CompStats *)this)->player_record_count;
    ((CompStats *)this)->player_sort_stat = -2;
    ((CompStats *)this)->player_record_count = record_index + 1;
    return (s32)record;
}

// fn_004ad1a0 exact
s32 compare_club_records(Block129 *first, Block129 *second)
{
    if (sorting_stats->club_sort_stat != -1) {
        float first_value = sorting_stats->get_club_record_stat(first, sorting_stats->club_sort_stat);
        float second_value = sorting_stats->get_club_record_stat(second, sorting_stats->club_sort_stat);
        if (sorting_stats->club_sort_stat == 11) {
            if (first_value < second_value) {
                return -1;
            }
            if (first_value > second_value) {
                return 1;
            }
        } else {
            if (first_value < second_value) {
                return 1;
            }
            if (first_value > second_value) {
                return -1;
            }
        }
    }
    if (first->field_0 > second->field_0) {
        return 1;
    }
    return first->field_0 >= second->field_0 ? 0 : -1;
}

// fn_004ad250 plays alone
#include "game.h"
struct T {
    double get_player_record_stat(s32, s32);  // fn_004a3250
};
#pragma optimize("p", on)

s32 compare_player_records(PlayerCompetitionTally *first, PlayerCompetitionTally *second)
{
    char unused[512];
    s32 second_key;
    s32 first_key;
    float second_value;
    double player_record_stat;
    float first_value;
    double club_record_stat;
    CompStats *sorting_stats_2;
    char *club_record;
    Club *club;
    CompStats *sorting_stats_3;
    char *club_record_2;
    Club *club_2;
    double club_record_stat_2;
    s8 player_sort_stat;
    float club_record_stat_3;
    CompStats *sorting_stats_4;
    char *club_record_3;
    Club *club_3;
    char *club_record_4;
    Club *club_4;
    float club_record_stat_4;
    CompStats *sorting_stats_5;
    s8 player_sort_stat_2;
    sorting_stats_5 = sorting_stats;
    player_sort_stat_2 = sorting_stats_5->player_sort_stat;
    if (player_sort_stat_2 != -1) {
        first_value = ((T *)sorting_stats_5)->get_player_record_stat((s32)first, player_sort_stat_2);
        player_record_stat = ((T *)sorting_stats)->get_player_record_stat((s32)second, sorting_stats->player_sort_stat);
        sorting_stats_3 = sorting_stats;
        second_value = player_record_stat;
        player_sort_stat = sorting_stats_3->player_sort_stat;
        if (player_sort_stat == 17) {
            club_4 = &clubs[first->club_id];
            if (club_4 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat_4 = 0.0;
            } else {
                club_record_4 = sorting_stats_3->find_club_record(club_4);
                if (club_record_4 != 0) {
                    club_record_stat_4 = sorting_stats_3->get_club_record_stat((Block129 *)club_record_4, 1);
                } else {
                    club_record_stat_4 = 0.0;
                }
            }
            if (((T *)sorting_stats)->get_player_record_stat((s32)first, 1) < club_record_stat_4 * 0.5) {
                first_value = 0.0;
            }
            sorting_stats_4 = sorting_stats;
            club_3 = &clubs[second->club_id];
            if (club_3 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat_3 = 0.0;
            } else {
                club_record_3 = sorting_stats_4->find_club_record(club_3);
                if (club_record_3 != 0) {
                    club_record_stat_3 = sorting_stats_4->get_club_record_stat((Block129 *)club_record_3, 1);
                } else {
                    club_record_stat_3 = 0.0;
                }
            }
            if (((T *)sorting_stats)->get_player_record_stat((s32)second, 1) < club_record_stat_3 * 0.5) {
                second_value = 0.0;
            }
        } else if (player_sort_stat == 13 || player_sort_stat == 14 || player_sort_stat == 15 || player_sort_stat == 16) {
            club_2 = &clubs[first->club_id];
            if (club_2 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat_2 = 0.0;
            } else {
                club_record_2 = sorting_stats_3->find_club_record(club_2);
                if (club_record_2 != 0) {
                    club_record_stat_2 = sorting_stats_3->get_club_record_stat((Block129 *)club_record_2, 1);
                } else {
                    club_record_stat_2 = 0.0;
                }
            }
            if ((double)first->minutes_played < club_record_stat_2 * 35.0) {
                first_value = 0.0;
            }
            sorting_stats_2 = sorting_stats;
            club = &clubs[second->club_id];
            if (club == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat = 0.0;
            } else {
                club_record = sorting_stats_2->find_club_record(club);
                if (club_record != 0) {
                    club_record_stat = sorting_stats_2->get_club_record_stat((Block129 *)club_record, 1);
                } else {
                    club_record_stat = 0.0;
                }
            }
            if (!((double)second->minutes_played >= club_record_stat * 35.0)) {
                second_value = 0.0;
            }
        }
        if (sorting_stats->player_sort_stat == 18) {
            if (first_value < second_value) {
                return -1;
            }
            if (first_value > second_value) {
                return 1;
            }
        } else {
            if (first_value < second_value) {
                return 1;
            }
            if (first_value > second_value) {
                return -1;
            }
        }
    }
    first_key = first->field_0;
    second_key = second->field_0;
    if (first_key > second_key) {
        return 1;
    }
    return first_key >= second_key ? 0 : -1;
}

// fn_004ad680 exact
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::update_most_titles_record()
{
    char unused[256];
    char unused_2[256];
    char *wins_by_club;
    s32 changed = 0;
    s32 previous_club = this->most_titles_club_id;
    here::fn_00945333((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    wins_by_club = allocate_object(club_count * 2);
    if (wins_by_club == 0) {
        REPORT_ERROR(comp_stats_source, 0x19db);
        return 0;
    }
    memset((s32 *)wins_by_club, 0, club_count * 2);
    s32 value = 0;
    s32 index = 0;
    if (competition_history_count > 0) {
        do {
            if (((WinnerHistoryEntry *)competition_history)[index].competition == this->comp->competition) {
                Club *club = ((WinnerHistoryEntry *)competition_history)[index].winner;
                if (club != 0) {
                    ((s16 *)wins_by_club)[club->id] += 1;
                    s16 most_titles = ((s16 *)wins_by_club)[club->id];
                    s8 most_titles_2 = this->most_titles;
                    if (most_titles_2 == -1 || most_titles > most_titles_2) {
                        this->most_titles = most_titles;
                        this->most_titles_club_id = club->id;
                        changed = club->id != previous_club;
                    }
                }
                value = 1;
            } else {
                if (value != 0) {
                    break;
                }
            }
            index++;
        } while (index < competition_history_count);
    }
    delete_object((s32)wins_by_club);
    return changed;
}

// fn_004ad7f0 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::update_best_rating_record()
{
    s32 *top_record;
    if (this->player_records == 0) {
        return 0;
    }
    if (this->player_sort_stat != 17) {
        if (this->club_sort_stat != -1) {
            this->club_sort_stat = -1;
            sorting_stats = this;
            here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
        }
        this->player_sort_stat = 17;
        sorting_stats = this;
        here::fn_00945333((s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
    }
    top_record = (s32 *)this->player_records;
    this->best_rating = get_player_record_stat((PlayerCompetitionTally *)top_record, 17);
    this->field_434 = (s32)get_player_record_stat((PlayerCompetitionTally *)top_record, 1);
    fill_person_record(&persons[top_record[1]], (s32 *)((s32)this + 1052));
    this->field_435 = top_record[2];
    this->field_439 = 0;
    return 1;
}

// fn_004ad8c0 exact
u32 reset_record_book(RecordBook *book)
{
    char file_type[256];
    char file_name[256];
    if (book == 0) {
        split_path(comp_stats_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a84);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)((s32)book + 393) = -0x40800000;
    book->field_1 = -1;
    book->field_0 = -1;
    book->field_5 = -1;
    book->field_d = -1;
    book->field_15 = -1;
    book->field_1d = -1;
    book->field_25 = -1;
    book->field_48 = -1;
    book->field_6b = -1;
    book->field_7d = -1;
    book->field_9c = -1;
    book->field_b3 = -1;
    book->field_cb = -1;
    book->field_e3 = -1;
    book->field_fb = -1;
    book->field_113 = -1;
    book->field_132 = -1;
    book->field_16a = -1;
    book->field_1ac = -1;
    book->field_1cb = -1;
    book->field_213 = -1;
    book->field_252 = -1;
    return 1;
}

// fn_004ad9c0 exact
struct T {
    void set_value(s8, s32);  // fn_00785790
};

u32 fill_record_news(s32 competition_id, RecordBook *book, s8 record_type, NewsObject *news)
{
    char unused[256];
    char unused_2[256];
    if (book == 0) {
        REPORT_ERROR(comp_stats_source, 0x1ab7);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(comp_stats_source, 0x1abf);
        return 0;
    }
    s8 count = 1;
    ((T *)news)->set_value(0, competition_id);
    ((T *)news)->set_value(count++, record_type);
    u32 type_index = record_type - 1;
    switch ((s32)type_index) {
    case 0:
        ((T *)news)->set_value(count++, book->field_0);
        ((T *)news)->set_value(count++, book->field_1);
        return 1;
    case 1:
        ((T *)news)->set_value(count++, book->field_5);
        ((T *)news)->set_value(count++, book->field_7);
        ((T *)news)->set_value(count++, book->field_b);
        return 1;
    case 2:
        ((T *)news)->set_value(count++, book->field_d);
        ((T *)news)->set_value(count++, book->field_f);
        ((T *)news)->set_value(count++, book->field_13);
        return 1;
    case 3:
        ((T *)news)->set_value(count++, book->field_15);
        ((T *)news)->set_value(count++, book->field_17);
        ((T *)news)->set_value(count++, book->field_1b);
        return 1;
    case 4:
        ((T *)news)->set_value(count++, book->field_1d);
        ((T *)news)->set_value(count++, book->field_1e);
        ((T *)news)->set_value(count++, book->field_1f);
        ((T *)news)->set_value(count++, book->field_23);
        return 1;
    case 5:
        ((T *)news)->set_value(count++, book->field_25);
        write_match_record((ScoutReport *)((s32)book + 41), news, (u32)&count);
        return 1;
    case 6:
        ((T *)news)->set_value(count++, book->field_48);
        write_match_record((ScoutReport *)((s32)book + 76), news, (u32)&count);
        return 1;
    case 7:
        ((T *)news)->set_value(count++, book->field_6b);
        ((T *)news)->set_value(count++, book->field_6f);
        ((T *)news)->set_value(count++, book->field_73);
        return 1;
    case 8:
        write_match_record((ScoutReport *)((s32)book + 117), news, (u32)&count);
        return 1;
    case 9:
        write_match_record((ScoutReport *)((s32)book + 148), news, (u32)&count);
        return 1;
    case 10:
        write_spell_record((s32)&book->field_b3, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_c7);
        return 1;
    case 11:
        write_spell_record((s32)&book->field_cb, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_df);
        return 1;
    case 12:
        write_spell_record((s32)&book->field_e3, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_f7);
        return 1;
    case 13:
        write_spell_record((s32)&book->field_fb, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_10f);
        return 1;
    case 14:
        ((T *)news)->set_value(count++, book->field_113);
        write_person_record((Person *)&book->field_114, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_12c);
        ((T *)news)->set_value(count++, book->field_130);
        return 1;
    case 15:
        ((T *)news)->set_value(count++, book->field_132);
        write_person_record((Person *)&book->field_133, news, (u32)&count);
        write_match_record((ScoutReport *)((s32)book + 331), news, (u32)&count);
        return 1;
    case 16:
        ((T *)news)->set_value(count++, book->field_16a);
        write_person_record((Person *)&book->field_16b, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_183);
        ((T *)news)->set_value(count++, book->field_187);
        return 1;
    case 17:
        ((T *)news)->set_value(count++, (s32)(book->field_189 * 100.0f));
        write_person_record((Person *)&book->field_18d, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_1a5);
        ((T *)news)->set_value(count++, book->field_1a6);
        ((T *)news)->set_value(count++, book->field_1aa);
        return 1;
    case 18:
        ((T *)news)->set_value(count++, book->field_1ac);
        write_person_record((Person *)&book->field_1ad, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_1c5);
        ((T *)news)->set_value(count++, book->field_1c9);
        return 1;
    case 19:
        ((T *)news)->set_value(count++, book->field_1cb);
        ((T *)news)->set_value(count++, book->field_1cc);
        write_person_record((Person *)&book->field_1cd, news, (u32)&count);
        ((T *)news)->set_value(count++, book->field_1e5);
        ((T *)news)->set_value(count++, book->field_1e9);
        return 1;
    case 20:
        ((T *)news)->set_value(count++, book->field_1eb);
        ((T *)news)->set_value(count++, book->field_1ed);
        write_person_record((Person *)&book->field_1f3, news, (u32)&count);
        write_match_record((ScoutReport *)((s32)book + 523), news, (u32)&count);
        return 1;
    case 21:
        ((T *)news)->set_value(count++, book->field_22a);
        ((T *)news)->set_value(count++, book->field_22c);
        write_person_record((Person *)&book->field_232, news, (u32)&count);
        write_match_record((ScoutReport *)((s32)book + 586), news, (u32)&count);
        return 1;
    default:
        REPORT_ERROR(comp_stats_source, 0x1bc0);
        return 0;
    }
    left_button_down = 0;
    return 0;
}
