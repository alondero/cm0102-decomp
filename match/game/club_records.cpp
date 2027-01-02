// club_records.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00444500 exact
s32 compare_ints(s32 left, s32 right)
{
    s32 left_value = *(s32 *)left;
    s32 right_value = *(s32 *)right;
    if (left_value > right_value) {
        return 1;
    }
    return left_value < right_value;
}

// fn_00444520 exact alone
#include "game.h"
#include "classes.h"
#include "disc.h"

namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void fill_person_record(s32, s32);  // fn_007e4920
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
}

void before() {}

struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct T {
    s32 construct(s32);  // fn_00444520
    s32 load(s32);  // fn_004515a0
    s32 get_all_time_record(s32, s32);  // fn_00452710
};

s32 T::construct(s32 path)  // fn_00444520
{
    ClubRecords *self = (ClubRecords *)this;
    u8 frame[4];
    check_disc();
    ;
    s32 file_list = (u32)new FileListObject((s32)build_file_path(data_folder, club_records_construct_text_1), 909);
    self->field_0 = file_list;
    if (file_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 80);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (path == 0 || ((T *)self)->load(path) == 0) {
        self->field_8 = 0;
        self->field_c = 0;
        self->field_4 = 0;
        self->field_14 = 0;
        self->field_18 = 0;
        self->field_10 = 0;
        self->field_20 = club_count;
        ClubRecordLinks *memory = (ClubRecordLinks *)allocate(self->field_20 * 106);
        self->club_records = memory;
        if (memory == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_1, (char *)file_type_2);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 119);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        s32 count = 0;
        self->field_28 = 0;
        self->pending_news_count = 0;
        self->pending_news = 0;
        if (self->field_20 > 0) {
            do {
                ClubRecordLinks *record_base = self->club_records;
                record_base[count].field_0 = -1;
                s32 record_address = (s32)&record_base[count];
                count++;
                *(s32 *)(record_address + 4) = -1;
                *(s32 *)(record_address + 8) = -1;
                *(s32 *)(record_address + 12) = -1;
                *(s8 *)(record_address + 16) = 0;
                *(s8 *)(record_address + 17) = 0;
                *(s16 *)(record_address + 18) = 0;
                *(s32 *)(record_address + 20) = 0;
                *(s32 *)(record_address + 24) = 0;
                *(s32 *)(record_address + 44) = 0;
                *(s32 *)(record_address + 64) = 0;
                *(s32 *)(record_address + 84) = 0;
                *(s16 *)(record_address + 104) = 0;
            } while (count < self->field_20);
        }
        for (s32 index = 0; index < person_count; index++) {
            Person *person_base = persons;
            Person *person = &person_base[index];
            if ((&person_base[index])->international_caps != 0) {
                Nation *nation = person->nation;
                if (nation != 0) {
                    s32 all_time_record = ((T *)self)->get_all_time_record((s32)get_national_team(nation), 1);
                    s16 record_caps = *(s16 *)(all_time_record + 761);
                    if (record_caps == -1 || (s16)(u8)person->international_caps > record_caps) {
                        *(s16 *)(all_time_record + 761) = *(u8 *)((s32)person + 34);
                        here::fill_person_record((s32)person, all_time_record + 763);
                    }
                }
            }
        }
    }
    return (s32)self;
}

// fn_004448a0 exact
void ClubRecords::destroy()
{
    void *self = (void *)this;
    char **base;
    base = (char **)self;
    FileLlist *block_to_free = (FileLlist *)(u32)*base;
    if (block_to_free != 0) {
        block_to_free->destroy_file_list();
        delete_object((s32)block_to_free);
        *base = 0;
    }
    block_to_free = (FileLlist *)(u32)base[1];
    if (block_to_free != 0) {
        free_memory((u32)block_to_free);
        base[1] = 0;
        base[2] = 0;
        base[3] = 0;
    }
    block_to_free = (FileLlist *)(u32)base[4];
    if (block_to_free != 0) {
        free_memory((u32)block_to_free);
        base[4] = 0;
        base[5] = 0;
        base[6] = 0;
    }
    block_to_free = (FileLlist *)(u32)base[7];
    if (block_to_free != 0) {
        free_memory((u32)block_to_free);
        base[7] = 0;
        base[8] = 0;
    }
    block_to_free = (FileLlist *)(u32)base[9];
    if (block_to_free != 0) {
        free_memory((u32)block_to_free);
        base[9] = 0;
        base[10] = 0;
        base[11] = 0;
    }
}

// fn_00444930 plays
struct T {
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
    s32 get_area_stats(s32, s8);  // fn_007c3920
    s32 is_minor_competition(s32);  // fn_007e6f20
    u32 update_match_records(MatchFixture *, s32);  // fn_00444930
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Words2 {
    u32 at[2];
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 get_club_season_year(s32);  // fn_00669950
}
void before() {}

u32 T::update_match_records(MatchFixture *match, s32 stats)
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
        u8 unused_2[1004];
    } frame;
    char frame__1f[145];
    s32 count;
    ClubRecordSet *season_record;
    s32 count_2;
    s32 left;
    Person *person;
    s32 person_id;
    PlayerMatchStats *match_screens;
    Person *person_2;
    Person **squad;
    Club *club;
    s16 final_points;
    s32 adjusted_points;
    double number;
    s32 clash_multiplier_input;
    s16 rivalry_points;
    s32 boosted_rivalry_points;
    s32 rivalry_multiplier_input;
    s32 performance_points;
    s32 reputation;
    s16 reputation_2;
    Competition *match_competition;
    s32 is_rival_match;
    s8 table_clash_type;
    TransferManager *transfer_manager;
    MatchRecordSummary *all_time_match_record;
    ClubRecordBook *all_time_record;
    Date *date_of_birth;
    s32 i;
    s32 holder_slot;
    ClubStreaks *club_record;
    s32 is_older_than_all_time_record;
    Club *leap;
    Club *club_2;
    s32 date_12;
    MatchRecordSummary *season_match_record;
    s32 is_older_than_season_record;
    MatchRecordSummary *all_time_match_record_2;
    Date *date_of_birth_2;
    s32 j;
    s32 holder_slot_2;
    s32 is_younger_than_all_time_record;
    Club *leap_2;
    Club *club_3;
    s32 date_13;
    MatchRecordSummary *season_match_record_2;
    s32 is_younger_than_season_record;
    s16 season_figure;
    s32 k;
    s32 holder_slot_3;
    s16 all_time_player_goals_record;
    s16 season_player_goals_record;
    Player *player;
    s32 club_id;
    s32 *record;
    s16 season_figure_2;
    s32 m;
    s32 holder_slot_4;
    s16 all_time_appearances_record;
    s16 season_appearances_record;
    s32 *record_2;
    u8 stat_value;
    u8 stat_value_2;
    s32 n;
    s32 holder_slot_5;
    s8 all_time_record_yellow_cards;
    s32 card_points;
    s8 season_record_yellow_cards;
    StatTotals *stats_2;
    s32 *record_3;
    u8 stat_value_3;
    s32 index;
    s32 holder_slot_6;
    s8 all_time_man_of_match_record;
    s8 season_man_of_match_record;
    s32 *record_4;
    u8 stat_value_4;
    s32 index_2;
    s32 holder_slot_7;
    s8 all_time_assists_record;
    s8 season_assists_record;
    PlayerStats *player_stats_2;
    double number_2;
    u8 assists_in_match;
    MatchRecordSummary *all_time_match_record_3;
    s32 *record_5;
    s32 index_3;
    s32 holder_slot_8;
    s8 all_time_match_goals_record;
    MatchRecordSummary *season_match_record_3;
    s32 *record_6;
    s8 season_match_goals_record;
    s32 *record_7;
    u8 weighted_stat;
    char *text_8;
    s32 index_4;
    s32 holder_slot_9;
    s32 index_5;
    s32 holder_slot_10;
    s8 all_time_league_goals_record;
    s8 season_league_goals_record;
    s32 *record_8;
    u8 stat_value_5;
    s32 index_6;
    s32 holder_slot_11;
    s8 all_time_goals_record;
    s32 *record_9;
    s8 season_goals_record;
    double number_3;
    u8 goals_in_match;
    double number_4;
    u8 match_rating;
    char *text_9;
    Competition *match_competition_2;
    s32 index_7;
    s32 holder_slot_12;
    s16 most_caps_count_2;
    ClubRecords2 *club_records2;
    Date *date_2;
    s32 index_8;
    s32 holder_slot_13;
    s32 winless_run_record_date_bits;
    s32 all_time_winless_run_record;
    ClubRecords2 *club_records2_2;
    Date *date_3;
    s32 season_winless_run_record;
    s32 winless_run_length;
    Date *date_4;
    s32 index_9;
    s32 holder_slot_14;
    s32 unbeaten_run_record_date_bits;
    s32 all_time_unbeaten_run_record;
    ClubRecords2 *club_records2_3;
    Date *date_5;
    s32 season_unbeaten_run_record;
    s32 unbeaten_run_length;
    Date *date_6;
    s32 index_10;
    s32 holder_slot_15;
    s32 defeat_run_record_date_bits;
    s32 all_time_defeat_run_record;
    ClubRecords2 *club_records2_4;
    Date *date_7;
    s32 season_defeat_run_record;
    s32 defeat_run_length;
    s8 opposition_goals;
    s8 home_or_own_goals;
    Date *date_8;
    s32 index_11;
    s32 holder_slot_16;
    s32 win_run_record_date_bits;
    s32 all_time_win_run_record;
    ClubRecords2 *club_records2_5;
    Date *date_9;
    s32 season_win_run_record;
    s32 win_run_length;
    MatchRecordSummary *all_time_match_record_4;
    char *text_10;
    s32 index_12;
    s32 holder_slot_17;
    s32 index_13;
    s32 holder_slot_18;
    MatchRecordSummary *season_match_record_4;
    MatchRecordSummary *all_time_match_record_5;
    s32 index_14;
    s32 holder_slot_19;
    MatchRecordSummary *season_match_record_5;
    MatchRecordSummary *all_time_match_record_6;
    s32 index_15;
    s32 holder_slot_20;
    MatchRecordSummary *season_match_record_6;
    MatchRecordSummary *all_time_match_record_7;
    char *text_11;
    s32 index_16;
    s32 holder_slot_21;
    s32 index_17;
    s32 holder_slot_22;
    MatchRecordSummary *season_match_record_7;
    MatchRecordSummary *all_time_match_record_8;
    s32 index_18;
    s32 holder_slot_23;
    MatchRecordSummary *season_match_record_8;
    s32 all_time_match_record_9;
    s32 index_19;
    s32 holder_slot_24;
    s32 all_time_lowest_attendance;
    MatchRecordSummary *season_match_record_9;
    s32 low_attendance_candidate;
    s32 season_lowest_attendance;
    s32 all_time_match_record_10;
    s32 index_20;
    s32 holder_slot_25;
    s32 highest_gate_receipts_2;
    MatchRecordSummary *season_match_record_10;
    s32 gate_receipts;
    s32 season_highest_receipts;
    Club *club_4;
    s32 all_time_match_record_11;
    s32 index_21;
    s32 holder_slot_26;
    s32 all_time_highest_attendance;
    MatchRecordSummary *season_match_record_11;
    s32 attendance;
    s32 season_highest_attendance;
    s8 match_count;
    s32 stat_total;
    s8 matches_played_before;
    s32 season_year;
    Club *club_5;
    Held0t1f held0t1f;
    if (match == 0) {
        REPORT_ERROR(club_records_source, 268);
        return 0;
    }
    if (((T *)reserve_fixture_manager)->is_minor_competition((s32)match->competition) != 0) {
        return 0;
    }
    if (stats == 0) {
        REPORT_ERROR(club_records_source, 283);
        return 0;
    }
    match_competition = match->competition;
    reputation_2 = 1;
    if (match_competition != 0) {
        reputation_2 = match_competition->reputation;
        if (match->stage_name_id == 0 && match->round_name_id == 150) {
            reputation_2 = (s32)((double)reputation_2 * 1.5);
        }
        if (reputation_2 < 1) {
            reputation_2 = 1;
        }
    }
    count = 0;
    while (count < 2) {
        if (count == 0) {
            club = match->home_club;
            club_5 = match->away_club;
        } else {
            club = match->away_club;
            if (count == 1) {
                club_5 = match->home_club;
            } else {
                club_5 = match->away_club;
            }
        }
        if (club->rivals[0] != club_5 && club->rivals[1] != club_5) {
            is_rival_match = 0;
            if (club->rivals[2] == club_5) {
                is_rival_match = 1;
            }
        } else {
            is_rival_match = 1;
        }
        table_clash_type = get_table_clash_type(club, club_5);
        season_record = (ClubRecordSet *)((ClubRecords *)this)->get_season_record(club, 1);
        all_time_record = (ClubRecordBook *)((ClubRecords *)this)->get_all_time_record(club, 1);
        club_record = (ClubStreaks *)&((ClubRecords *)this)->club_records[club->id];
        club_4 = club;
        if (friendly_manager->is_any_friendly_competition(match->competition) != 0) {
            if (is_national_team(club) != 0) {
                club_4 = club;
            } else {
                goto go_on_17;
            }
        }
        season_year = here::get_club_season_year((s32)club_4);
        matches_played_before = club_record->season_match_count;
        *(s32 *)((u8 *)&frame__1f + 17) = season_year;
        club_record->season_match_count = matches_played_before + 1;
        fill_match_record(match, club_4, (MatchRecordSummary *)&held0t1f);
        if (*(s8 *)((u8 *)&held0t1f + 16) == 1) {
            match_count = club_record->season_home_match_count + 1;
            club_record->home_match_count++;
            club_record->season_home_match_count = match_count;
            stat_total = club_record->field_14 += *(s32 *)(stats + 52);
            season_record->average_attendance = stat_total / match_count;
            season_record->field_7b = 0;
        }
        if (((ClubRecords *)this)->is_record_tracked(3, club_4, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 16) == 1) {
            attendance = *(s32 *)(stats + 52);
            if (attendance > 0) {
                season_highest_attendance = season_record->highest_attendance;
                if (season_highest_attendance == -1 || attendance > season_highest_attendance) {
                    season_record->highest_attendance = attendance;
                    season_match_record_11 = (MatchRecordSummary *)((s32)season_record + 18);
                    ((ClubRecords2 *)season_match_record_11)->copy_date((Date *)&held0t1f);
                    season_match_record_11->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                    season_match_record_11->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                    season_match_record_11->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                    season_match_record_11->venue = *(s8 *)((u8 *)&held0t1f + 16);
                    season_match_record_11->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                    season_match_record_11->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                    season_match_record_11->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                    season_match_record_11->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                    season_match_record_11->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                    all_time_highest_attendance = all_time_record->highest_attendance;
                    if (all_time_highest_attendance == -1 || *(s32 *)(stats + 52) > all_time_highest_attendance) {
                        if (club_record->home_match_count >= 50) {
                            holder_slot_26 = (s32)((ClubRecords *)this)->pending_news;
                            for (index_21 = 0; index_21 < (s32)((ClubRecords *)this)->pending_news_count; index_21++) {
                                if (*(s32 *)holder_slot_26 == club->id && *(s8 *)(holder_slot_26 + 4) == 3) {
                                    goto go_on_3;
                                }
                                holder_slot_26 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 3);
                        }
                        go_on_3:;
                        all_time_match_record_11 = (s32)all_time_record + 18;
                        *(s32 *)(all_time_match_record_11 - 4) = *(s32 *)(stats + 52);
                        ((ClubRecords2 *)all_time_match_record_11)->copy_date((Date *)&held0t1f);
                        *(s32 *)(all_time_match_record_11 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        *(s16 *)(all_time_match_record_11 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                        *(s16 *)(all_time_match_record_11 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s8 *)(all_time_match_record_11 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s32 *)(all_time_match_record_11 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s32 *)(all_time_match_record_11 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(all_time_match_record_11 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s8 *)(all_time_match_record_11 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(all_time_match_record_11 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    }
                }
                club_4 = club;
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(4, club_4, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 16) == 1) {
            gate_receipts = *(s32 *)(stats + 56);
            if (gate_receipts > 0) {
                season_highest_receipts = season_record->highest_receipts;
                if (season_highest_receipts == -1 || gate_receipts > season_highest_receipts) {
                    season_record->highest_receipts = gate_receipts;
                    season_match_record_10 = (MatchRecordSummary *)((s32)season_record + 53);
                    ((ClubRecords2 *)season_match_record_10)->copy_date((Date *)&held0t1f);
                    season_match_record_10->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                    season_match_record_10->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                    season_match_record_10->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                    season_match_record_10->venue = *(s8 *)((u8 *)&held0t1f + 16);
                    season_match_record_10->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                    season_match_record_10->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                    season_match_record_10->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                    season_match_record_10->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                    season_match_record_10->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                    highest_gate_receipts_2 = all_time_record->highest_gate_receipts;
                    if (highest_gate_receipts_2 == -1 || *(s32 *)(stats + 56) > highest_gate_receipts_2) {
                        if (club_record->home_match_count >= 50) {
                            holder_slot_25 = (s32)((ClubRecords *)this)->pending_news;
                            for (index_20 = 0; index_20 < (s32)((ClubRecords *)this)->pending_news_count; index_20++) {
                                if (*(s32 *)holder_slot_25 == club->id && *(s8 *)(holder_slot_25 + 4) == 4) {
                                    goto go_on_4;
                                }
                                holder_slot_25 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 4);
                        }
                        go_on_4:;
                        all_time_match_record_10 = (s32)all_time_record + 53;
                        *(s32 *)(all_time_match_record_10 - 4) = *(s32 *)(stats + 56);
                        ((ClubRecords2 *)all_time_match_record_10)->copy_date((Date *)&held0t1f);
                        *(s32 *)(all_time_match_record_10 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        *(s16 *)(all_time_match_record_10 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                        *(s16 *)(all_time_match_record_10 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s8 *)(all_time_match_record_10 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s32 *)(all_time_match_record_10 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s32 *)(all_time_match_record_10 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(all_time_match_record_10 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s8 *)(all_time_match_record_10 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(all_time_match_record_10 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    }
                }
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(5, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 16) == 1) {
            low_attendance_candidate = *(s32 *)(stats + 52);
            if (low_attendance_candidate > 0) {
                season_lowest_attendance = season_record->lowest_attendance;
                if (season_lowest_attendance == -1 || low_attendance_candidate < season_lowest_attendance) {
                    season_record->lowest_attendance = low_attendance_candidate;
                    season_match_record_9 = (MatchRecordSummary *)((s32)season_record + 88);
                    ((ClubRecords2 *)season_match_record_9)->copy_date((Date *)&held0t1f);
                    season_match_record_9->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                    season_match_record_9->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                    season_match_record_9->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                    season_match_record_9->venue = *(s8 *)((u8 *)&held0t1f + 16);
                    season_match_record_9->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                    season_match_record_9->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                    season_match_record_9->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                    season_match_record_9->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                    season_match_record_9->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                    all_time_lowest_attendance = all_time_record->lowest_attendance;
                    if (all_time_lowest_attendance == -1 || *(s32 *)(stats + 52) < all_time_lowest_attendance) {
                        if (club_record->home_match_count >= 50) {
                            holder_slot_24 = (s32)((ClubRecords *)this)->pending_news;
                            for (index_19 = 0; index_19 < (s32)((ClubRecords *)this)->pending_news_count; index_19++) {
                                if (*(s32 *)holder_slot_24 == club->id && *(s8 *)(holder_slot_24 + 4) == 5) {
                                    goto go_on_5;
                                }
                                holder_slot_24 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 5);
                        }
                        go_on_5:;
                        all_time_match_record_9 = (s32)all_time_record + 88;
                        *(s32 *)(all_time_match_record_9 - 4) = *(s32 *)(stats + 52);
                        ((ClubRecords2 *)all_time_match_record_9)->copy_date((Date *)&held0t1f);
                        *(s32 *)(all_time_match_record_9 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        *(s16 *)(all_time_match_record_9 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                        *(s16 *)(all_time_match_record_9 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s8 *)(all_time_match_record_9 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s32 *)(all_time_match_record_9 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s32 *)(all_time_match_record_9 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(all_time_match_record_9 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s8 *)(all_time_match_record_9 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(all_time_match_record_9 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    }
                }
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(7, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26) && (season_record->field_85 == -1 || is_bigger_win((u32)&held0t1f, (s32)season_record + 125) != 0)) {
            season_match_record_8 = (MatchRecordSummary *)((s32)season_record + 125);
            ((ClubRecords2 *)season_match_record_8)->copy_date((Date *)&held0t1f);
            season_match_record_8->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
            season_match_record_8->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
            season_match_record_8->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
            season_match_record_8->venue = *(s8 *)((u8 *)&held0t1f + 16);
            season_match_record_8->club_id = *(s32 *)((u8 *)&held0t1f + 17);
            season_match_record_8->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
            season_match_record_8->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
            season_match_record_8->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
            season_match_record_8->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            if (all_time_record->biggest_win_competition_id == -1 || is_bigger_win((u32)&held0t1f, (s32)all_time_record + 125) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 6) {
                    holder_slot_23 = (s32)((ClubRecords *)this)->pending_news;
                    for (index_18 = 0; index_18 < (s32)((ClubRecords *)this)->pending_news_count; index_18++) {
                        if (*(s32 *)holder_slot_23 == club->id && *(s8 *)(holder_slot_23 + 4) == 7) {
                            goto go_on_6;
                        }
                        holder_slot_23 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 7);
                }
                go_on_6:;
                all_time_match_record_8 = (MatchRecordSummary *)((s32)all_time_record + 125);
                ((ClubRecords2 *)all_time_match_record_8)->copy_date((Date *)&held0t1f);
                all_time_match_record_8->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                all_time_match_record_8->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                all_time_match_record_8->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                all_time_match_record_8->venue = *(s8 *)((u8 *)&held0t1f + 16);
                all_time_match_record_8->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                all_time_match_record_8->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                all_time_match_record_8->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                all_time_match_record_8->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                all_time_match_record_8->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(8, club, 1) != 0 && has_club_league_table(match->fixture_type) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26) && (season_record->field_a4 == -1 || is_bigger_win((u32)&held0t1f, (s32)season_record + 156) != 0)) {
            season_match_record_7 = (MatchRecordSummary *)((s32)season_record + 156);
            ((ClubRecords2 *)season_match_record_7)->copy_date((Date *)&held0t1f);
            season_match_record_7->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
            season_match_record_7->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
            season_match_record_7->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
            season_match_record_7->venue = *(s8 *)((u8 *)&held0t1f + 16);
            season_match_record_7->club_id = *(s32 *)((u8 *)&held0t1f + 17);
            season_match_record_7->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
            season_match_record_7->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
            season_match_record_7->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
            season_match_record_7->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            if (all_time_record->biggest_league_win_competition_id == -1 || is_bigger_win((u32)&held0t1f, (s32)all_time_record + 156) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 6) {
                    text_11 = ((ClubRecords *)this)->pending_news_count;
                    holder_slot_22 = (s32)((ClubRecords *)this)->pending_news;
                    for (index_17 = 0; index_17 < (s32)((ClubRecords *)this)->pending_news_count; index_17++) {
                        if (*(s32 *)holder_slot_22 == club->id && *(s8 *)(holder_slot_22 + 4) == 7) {
                            goto go_on_7;
                        }
                        holder_slot_22 += 6;
                    }
                    holder_slot_21 = (s32)((ClubRecords *)this)->pending_news;
                    for (index_16 = 0; index_16 < (s32)text_11; index_16++) {
                        if (*(s32 *)holder_slot_21 == club->id && *(s8 *)(holder_slot_21 + 4) == 8) {
                            goto go_on_7;
                        }
                        holder_slot_21 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 8);
                }
                go_on_7:;
                all_time_match_record_7 = (MatchRecordSummary *)((s32)all_time_record + 156);
                ((ClubRecords2 *)all_time_match_record_7)->copy_date((Date *)&held0t1f);
                all_time_match_record_7->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                all_time_match_record_7->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                all_time_match_record_7->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                all_time_match_record_7->venue = *(s8 *)((u8 *)&held0t1f + 16);
                all_time_match_record_7->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                all_time_match_record_7->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                all_time_match_record_7->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                all_time_match_record_7->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                all_time_match_record_7->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(9, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26) && (season_record->field_c3 == -1 || is_bigger_defeat((u32)&held0t1f, (s32)season_record + 187) != 0)) {
            season_match_record_6 = (MatchRecordSummary *)((s32)season_record + 187);
            ((ClubRecords2 *)season_match_record_6)->copy_date((Date *)&held0t1f);
            season_match_record_6->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
            season_match_record_6->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
            season_match_record_6->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
            season_match_record_6->venue = *(s8 *)((u8 *)&held0t1f + 16);
            season_match_record_6->club_id = *(s32 *)((u8 *)&held0t1f + 17);
            season_match_record_6->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
            season_match_record_6->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
            season_match_record_6->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
            season_match_record_6->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            if (all_time_record->biggest_defeat_competition_id == -1 || is_bigger_defeat((u32)&held0t1f, (s32)all_time_record + 187) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) - *(s8 *)((u8 *)&held0t1f + 25) >= 6) {
                    holder_slot_20 = (s32)((ClubRecords *)this)->pending_news;
                    for (index_15 = 0; index_15 < (s32)((ClubRecords *)this)->pending_news_count; index_15++) {
                        if (*(s32 *)holder_slot_20 == club->id && *(s8 *)(holder_slot_20 + 4) == 9) {
                            goto go_on_8;
                        }
                        holder_slot_20 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 9);
                }
                go_on_8:;
                all_time_match_record_6 = (MatchRecordSummary *)((s32)all_time_record + 187);
                ((ClubRecords2 *)all_time_match_record_6)->copy_date((Date *)&held0t1f);
                all_time_match_record_6->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                all_time_match_record_6->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                all_time_match_record_6->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                all_time_match_record_6->venue = *(s8 *)((u8 *)&held0t1f + 16);
                all_time_match_record_6->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                all_time_match_record_6->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                all_time_match_record_6->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                all_time_match_record_6->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                all_time_match_record_6->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(10, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (season_record->field_e2 == -1 || is_higher_scoring((u32)&held0t1f, (s32)season_record + 218) != 0)) {
            season_match_record_5 = (MatchRecordSummary *)((s32)season_record + 218);
            ((ClubRecords2 *)season_match_record_5)->copy_date((Date *)&held0t1f);
            season_match_record_5->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
            season_match_record_5->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
            season_match_record_5->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
            season_match_record_5->venue = *(s8 *)((u8 *)&held0t1f + 16);
            season_match_record_5->club_id = *(s32 *)((u8 *)&held0t1f + 17);
            season_match_record_5->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
            season_match_record_5->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
            season_match_record_5->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
            season_match_record_5->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            if (all_time_record->highest_scoring_competition_id == -1 || is_higher_scoring((u32)&held0t1f, (s32)all_time_record + 218) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 8) {
                    holder_slot_19 = (s32)((ClubRecords *)this)->pending_news;
                    for (index_14 = 0; index_14 < (s32)((ClubRecords *)this)->pending_news_count; index_14++) {
                        if (*(s32 *)holder_slot_19 == club->id && *(s8 *)(holder_slot_19 + 4) == 10) {
                            goto go_on_9;
                        }
                        holder_slot_19 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 10);
                }
                go_on_9:;
                all_time_match_record_5 = (MatchRecordSummary *)((s32)all_time_record + 218);
                ((ClubRecords2 *)all_time_match_record_5)->copy_date((Date *)&held0t1f);
                all_time_match_record_5->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                all_time_match_record_5->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                all_time_match_record_5->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                all_time_match_record_5->venue = *(s8 *)((u8 *)&held0t1f + 16);
                all_time_match_record_5->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                all_time_match_record_5->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                all_time_match_record_5->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                all_time_match_record_5->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                all_time_match_record_5->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(11, club, 1) != 0 && has_club_league_table(match->fixture_type) != 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (season_record->field_101 == -1 || is_higher_scoring((u32)&held0t1f, (s32)season_record + 249) != 0)) {
            season_match_record_4 = (MatchRecordSummary *)((s32)season_record + 249);
            ((ClubRecords2 *)season_match_record_4)->copy_date((Date *)&held0t1f);
            season_match_record_4->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
            season_match_record_4->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
            season_match_record_4->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
            season_match_record_4->venue = *(s8 *)((u8 *)&held0t1f + 16);
            season_match_record_4->club_id = *(s32 *)((u8 *)&held0t1f + 17);
            season_match_record_4->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
            season_match_record_4->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
            season_match_record_4->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
            season_match_record_4->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            if (all_time_record->highest_scoring_league_competition_id == -1 || is_higher_scoring((u32)&held0t1f, (s32)all_time_record + 249) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 8) {
                    text_10 = ((ClubRecords *)this)->pending_news_count;
                    holder_slot_18 = (s32)((ClubRecords *)this)->pending_news;
                    for (index_13 = 0; index_13 < (s32)((ClubRecords *)this)->pending_news_count; index_13++) {
                        if (*(s32 *)holder_slot_18 == club->id && *(s8 *)(holder_slot_18 + 4) == 10) {
                            goto go_on_10;
                        }
                        holder_slot_18 += 6;
                    }
                    holder_slot_17 = (s32)((ClubRecords *)this)->pending_news;
                    for (index_12 = 0; index_12 < (s32)text_10; index_12++) {
                        if (*(s32 *)holder_slot_17 == club->id && *(s8 *)(holder_slot_17 + 4) == 11) {
                            goto go_on_10;
                        }
                        holder_slot_17 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 11);
                }
                go_on_10:;
                all_time_match_record_4 = (MatchRecordSummary *)((s32)all_time_record + 249);
                ((ClubRecords2 *)all_time_match_record_4)->copy_date((Date *)&held0t1f);
                all_time_match_record_4->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                all_time_match_record_4->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                all_time_match_record_4->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                all_time_match_record_4->venue = *(s8 *)((u8 *)&held0t1f + 16);
                all_time_match_record_4->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                all_time_match_record_4->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                all_time_match_record_4->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                all_time_match_record_4->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                all_time_match_record_4->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        home_or_own_goals = *(s8 *)((u8 *)&held0t1f + 25);
        opposition_goals = *(s8 *)((u8 *)&held0t1f + 26);
        if (home_or_own_goals > opposition_goals) {
            win_run_length = club_record->win_run += 1;
            if (win_run_length == 1) {
                ((ClubRecords2 *)&club_record->win_run_start_date)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)club_record + 36))->copy_date(&game_date);
            if (((ClubRecords *)this)->is_record_tracked(12, club, 1) != 0) {
                season_win_run_record = season_record->longest_win_run;
                if (season_win_run_record == -1 || club_record->win_run > season_win_run_record) {
                    date_9 = (Date *)&club_record->win_run_start_date;
                    club_records2_5 = (ClubRecords2 *)((s32)season_record + 284);
                    season_record->longest_win_run = club_record->win_run;
                    club_records2_5->copy_date(date_9);
                    ((ClubRecords2 *)((s32)season_record + 292))->copy_date((Date *)((s32)club_record + 36));
                    all_time_win_run_record = all_time_record->longest_winning_run;
                    if (all_time_win_run_record == -1 || club_record->win_run > all_time_win_run_record) {
                        if (club_record->win_run >= 6) {
                            *(Words2 *)(s32)frame.text_7 = *(Words2 *)((s32)all_time_record + 284);
                            win_run_record_date_bits = *(s32 *)frame.text_7;
                            if (*(s16 *)&frame.text_7[2] != club_record->field_1e || (s16)win_run_record_date_bits != club_record->win_run_start_date) {
                                holder_slot_16 = (s32)((ClubRecords *)this)->pending_news;
                                for (index_11 = 0; index_11 < (s32)((ClubRecords *)this)->pending_news_count; index_11++) {
                                    if (*(s32 *)holder_slot_16 == club->id && *(s8 *)(holder_slot_16 + 4) == 12) {
                                        goto go_on_11;
                                    }
                                    holder_slot_16 += 6;
                                }
                                ((ClubRecords *)this)->queue_record_news(club->id, 12);
                            }
                        }
                        go_on_11:;
                        date_8 = (Date *)&club_record->win_run_start_date;
                        all_time_record->longest_winning_run = club_record->win_run;
                        ((ClubRecords2 *)((s32)all_time_record + 284))->copy_date(date_8);
                        ((ClubRecords2 *)((s32)all_time_record + 292))->copy_date((Date *)((s32)club_record + 36));
                    }
                }
            }
            club_record->losing_run = 0;
            club_record->winless_run = 0;
            if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
                goto go_on_15;
            }
        } else if (home_or_own_goals < opposition_goals) {
            defeat_run_length = club_record->losing_run += 1;
            if (defeat_run_length == 1) {
                ((ClubRecords2 *)&club_record->losing_run_start_date)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)club_record + 56))->copy_date(&game_date);
            if (((ClubRecords *)this)->is_record_tracked(13, club, 1) != 0) {
                season_defeat_run_record = season_record->longest_losing_run;
                if (season_defeat_run_record == -1 || club_record->losing_run > season_defeat_run_record) {
                    date_7 = (Date *)&club_record->losing_run_start_date;
                    club_records2_4 = (ClubRecords2 *)((s32)season_record + 304);
                    season_record->longest_losing_run = club_record->losing_run;
                    club_records2_4->copy_date(date_7);
                    ((ClubRecords2 *)((s32)season_record + 312))->copy_date((Date *)((s32)club_record + 56));
                    all_time_defeat_run_record = all_time_record->longest_losing_run;
                    if (all_time_defeat_run_record == -1 || club_record->losing_run > all_time_defeat_run_record) {
                        if (club_record->losing_run >= 6) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)all_time_record + 304);
                            defeat_run_record_date_bits = *(s32 *)frame.text;
                            if (*(s16 *)&frame.text[2] != club_record->field_32 || (s16)defeat_run_record_date_bits != club_record->losing_run_start_date) {
                                holder_slot_15 = (s32)((ClubRecords *)this)->pending_news;
                                for (index_10 = 0; index_10 < (s32)((ClubRecords *)this)->pending_news_count; index_10++) {
                                    if (*(s32 *)holder_slot_15 == club->id && *(s8 *)(holder_slot_15 + 4) == 13) {
                                        goto go_on_12;
                                    }
                                    holder_slot_15 += 6;
                                }
                                ((ClubRecords *)this)->queue_record_news(club->id, 13);
                            }
                        }
                        go_on_12:;
                        date_6 = (Date *)&club_record->losing_run_start_date;
                        all_time_record->longest_losing_run = club_record->losing_run;
                        ((ClubRecords2 *)((s32)all_time_record + 304))->copy_date(date_6);
                        ((ClubRecords2 *)((s32)all_time_record + 312))->copy_date((Date *)((s32)club_record + 56));
                    }
                }
            }
            club_record->win_run = 0;
            club_record->unbeaten_run = 0;
            if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
                goto go_on_15;
            }
        }
        unbeaten_run_length = club_record->unbeaten_run += 1;
        if (unbeaten_run_length == 1) {
            ((ClubRecords2 *)&club_record->unbeaten_run_start_date)->copy_date(&game_date);
        }
        ((ClubRecords2 *)((s32)club_record + 76))->copy_date(&game_date);
        if (((ClubRecords *)this)->is_record_tracked(14, club, 1) != 0) {
            season_unbeaten_run_record = season_record->longest_unbeaten_run;
            if (season_unbeaten_run_record == -1 || club_record->unbeaten_run > season_unbeaten_run_record) {
                date_5 = (Date *)&club_record->unbeaten_run_start_date;
                club_records2_3 = (ClubRecords2 *)((s32)season_record + 324);
                season_record->longest_unbeaten_run = club_record->unbeaten_run;
                club_records2_3->copy_date(date_5);
                ((ClubRecords2 *)((s32)season_record + 332))->copy_date((Date *)((s32)club_record + 76));
                all_time_unbeaten_run_record = all_time_record->longest_unbeaten_run;
                if (all_time_unbeaten_run_record == -1 || club_record->unbeaten_run > all_time_unbeaten_run_record) {
                    if (club_record->unbeaten_run >= 12) {
                        *(Words2 *)(s32)frame.text_2 = *(Words2 *)((s32)all_time_record + 324);
                        unbeaten_run_record_date_bits = *(s32 *)frame.text_2;
                        if (*(s16 *)&frame.text_2[2] != club_record->field_46 || (s16)unbeaten_run_record_date_bits != club_record->unbeaten_run_start_date) {
                            holder_slot_14 = (s32)((ClubRecords *)this)->pending_news;
                            for (index_9 = 0; index_9 < (s32)((ClubRecords *)this)->pending_news_count; index_9++) {
                                if (*(s32 *)holder_slot_14 == club->id && *(s8 *)(holder_slot_14 + 4) == 14) {
                                    goto go_on_14;
                                }
                                holder_slot_14 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 14);
                        }
                    }
                    go_on_14:;
                    date_4 = (Date *)&club_record->unbeaten_run_start_date;
                    all_time_record->longest_unbeaten_run = club_record->unbeaten_run;
                    ((ClubRecords2 *)((s32)all_time_record + 324))->copy_date(date_4);
                    ((ClubRecords2 *)((s32)all_time_record + 332))->copy_date((Date *)((s32)club_record + 76));
                }
            }
        }
        club_record->losing_run = 0;
        go_on_15:;
        if (*(s8 *)((u8 *)&held0t1f + 25) <= *(s8 *)((u8 *)&held0t1f + 26)) {
            winless_run_length = club_record->winless_run += 1;
            if (winless_run_length == 1) {
                ((ClubRecords2 *)&club_record->winless_run_start_date)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)club_record + 96))->copy_date(&game_date);
            if (((ClubRecords *)this)->is_record_tracked(15, club, 1) != 0) {
                season_winless_run_record = season_record->longest_winless_run;
                if (season_winless_run_record == -1 || club_record->winless_run > season_winless_run_record) {
                    date_3 = (Date *)&club_record->winless_run_start_date;
                    club_records2_2 = (ClubRecords2 *)((s32)season_record + 344);
                    season_record->longest_winless_run = club_record->winless_run;
                    club_records2_2->copy_date(date_3);
                    ((ClubRecords2 *)((s32)season_record + 352))->copy_date((Date *)((s32)club_record + 96));
                    all_time_winless_run_record = all_time_record->longest_winless_run;
                    if (all_time_winless_run_record == -1 || club_record->winless_run > all_time_winless_run_record) {
                        if (club_record->winless_run >= 12) {
                            *(Words2 *)(s32)frame.text_6 = *(Words2 *)((s32)all_time_record + 344);
                            winless_run_record_date_bits = *(s32 *)frame.text_6;
                            if (*(s16 *)&frame.text_6[2] != club_record->field_5a || (s16)winless_run_record_date_bits != club_record->winless_run_start_date) {
                                holder_slot_13 = (s32)((ClubRecords *)this)->pending_news;
                                for (index_8 = 0; index_8 < (s32)((ClubRecords *)this)->pending_news_count; index_8++) {
                                    if (*(s32 *)holder_slot_13 == club->id && *(s8 *)(holder_slot_13 + 4) == 15) {
                                        goto go_on_16;
                                    }
                                    holder_slot_13 += 6;
                                }
                                ((ClubRecords *)this)->queue_record_news(club->id, 15);
                            }
                        }
                        go_on_16:;
                        date_2 = (Date *)&club_record->winless_run_start_date;
                        club_records2 = (ClubRecords2 *)((s32)all_time_record + 344);
                        all_time_record->longest_winless_run = club_record->winless_run;
                        club_records2->copy_date(date_2);
                        ((ClubRecords2 *)((s32)all_time_record + 352))->copy_date((Date *)((s32)club_record + 96));
                    }
                }
            }
            club_record->win_run = 0;
        }
        go_on_17:;
        count_2 = 0;
        while (count_2 < 20) {
            *(s32 *)((u8 *)&frame__1f + 1) = 0;
            match_screens = (PlayerMatchStats *)(count * 1573 + count_2 * 73 + stats + 400);
            if (count_2 <= 10 || match_screens->minute_came_on != -1) {
                person_id = match_screens->competition_id;
                if (person_id != -1) {
                    club_id = match_screens->club_id;
                    if (club_id != -1) {
                        person = &persons[person_id];
                        player = &players[club_id];
                        if (person == 0 || person->id < person_count) {
                            if (is_national_team(club) != 0 && is_youth_national_team(club) == 0 && match->home_is_first_team != 0 && ((ClubRecords *)this)->is_record_tracked(27, club, 1) != 0) {
                                most_caps_count_2 = all_time_record->most_caps_count;
                                if (most_caps_count_2 == -1 || (s16)(u8)person->international_caps > most_caps_count_2) {
                                    if (all_time_record->most_capped_player_id != person->id) {
                                        holder_slot_12 = (s32)((ClubRecords *)this)->pending_news;
                                        for (index_7 = 0; index_7 < (s32)((ClubRecords *)this)->pending_news_count; index_7++) {
                                            if (*(s32 *)holder_slot_12 == club->id && *(s8 *)(holder_slot_12 + 4) == 27) {
                                                goto go_on_18;
                                            }
                                            holder_slot_12 += 6;
                                        }
                                        ((ClubRecords *)this)->queue_record_news(club->id, 27);
                                    }
                                    go_on_18:;
                                    all_time_record->most_caps_count = *(u8 *)&person->international_caps;
                                    fill_person_record(person, (s32 *)&all_time_record->most_capped_first_name);
                                }
                            }
                            if (friendly_manager->is_any_friendly_competition(match->competition) == 0) {
                                stats_2 = (StatTotals *)player_stats->get_area_stats(player, (s8)(is_national_team(club) != 0 ? 5 : 6));
                                if (stats_2 == 0) {
                                    match_competition_2 = match->competition;
                                    if (match_competition_2 != 0) {
                                        text_9 = match_competition_2->name;
                                    } else {
                                        text_9 = update_match_records_text_1;
                                    }
                                    print_to_text(text_buffer, update_match_records_text_2, club->name, text_9);
                                    REPORT_ERROR(club_records_source, 794);
                                }
                                match_rating = match_screens->match_rating;
                                if (match_rating > 7) {
                                    *(s32 *)((u8 *)&frame__1f + 1) = match_rating - 6;
                                    number_4 = (double)*(s32 *)((u8 *)&frame__1f + 1);
                                    *(double *)((u8 *)&frame__1f + 5) = number_4;
                                    *(s32 *)((u8 *)&frame__1f + 1) = (s32)pow(number_4, 4.0);
                                }
                                goals_in_match = match_screens->goals;
                                if (goals_in_match != 0) {
                                    *(s32 *)((u8 *)&frame__1f + 5) = goals_in_match + 1;
                                    number_3 = (double)*(s32 *)((u8 *)&frame__1f + 5);
                                    *(double *)((u8 *)&frame__1f + 5) = number_3;
                                    *(s32 *)((u8 *)&frame__1f + 1) += (s32)pow(number_3, 4.0);
                                    stat_value_5 = (s32)player_stats->get_stat_value(stats_2, 2, 6.5);
                                    if (((ClubRecords *)this)->is_record_tracked(16, club, 1) != 0) {
                                        season_goals_record = season_record->top_scorer_goals;
                                        if (season_goals_record == -1 || stat_value_5 > season_goals_record) {
                                            record_9 = (s32 *)((s32)season_record + 361);
                                            season_record->top_scorer_goals = stat_value_5;
                                            fill_person_record(person, record_9);
                                            season_record->field_181 = 0;
                                            all_time_goals_record = all_time_record->most_goals;
                                            if (all_time_goals_record == -1 || stat_value_5 > all_time_goals_record) {
                                                if (club_record->seasons_tracked >= 3 && stat_value_5 > 3 && (all_time_record->most_goals_player_id != person->id || (s16)all_time_record->most_goals_year != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    holder_slot_11 = (s32)((ClubRecords *)this)->pending_news;
                                                    for (index_6 = 0; index_6 < (s32)((ClubRecords *)this)->pending_news_count; index_6++) {
                                                        if (*(s32 *)holder_slot_11 == club->id && *(s8 *)(holder_slot_11 + 4) == 16) {
                                                            goto go_on_19;
                                                        }
                                                        holder_slot_11 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 16);
                                                    go_on_19:;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                }
                                                record_8 = (s32 *)&all_time_record->most_goals_first_name;
                                                all_time_record->most_goals = stat_value_5;
                                                fill_person_record(person, record_8);
                                                all_time_record->most_goals_year = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                    if (has_club_league_table(match->fixture_type) != 0) {
                                        weighted_stat = (s32)player_stats->get_weighted_stat(player, 2, 2, 6.5);
                                        if (((ClubRecords *)this)->is_record_tracked(17, club, 1) != 0) {
                                            season_league_goals_record = season_record->top_league_scorer_goals;
                                            if (season_league_goals_record == -1 || weighted_stat > season_league_goals_record) {
                                                season_record->top_league_scorer_goals = weighted_stat;
                                                fill_person_record(person, (s32 *)((s32)season_record + 388));
                                                season_record->field_19c = 0;
                                                all_time_league_goals_record = all_time_record->most_league_goals;
                                                if (all_time_league_goals_record == -1 || weighted_stat > all_time_league_goals_record) {
                                                    if (club_record->seasons_tracked >= 3 && (all_time_record->most_league_goals_player_id != person->id || (s16)all_time_record->most_league_goals_year != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                        text_8 = ((ClubRecords *)this)->pending_news_count;
                                                        holder_slot_10 = (s32)((ClubRecords *)this)->pending_news;
                                                        for (index_5 = 0; index_5 < (s32)((ClubRecords *)this)->pending_news_count; index_5++) {
                                                            if (*(s32 *)holder_slot_10 == club->id && *(s8 *)(holder_slot_10 + 4) == 16) {
                                                                goto go_on_21;
                                                            }
                                                            holder_slot_10 += 6;
                                                        }
                                                        holder_slot_9 = (s32)((ClubRecords *)this)->pending_news;
                                                        for (index_4 = 0; index_4 < (s32)text_8; index_4++) {
                                                            if (*(s32 *)holder_slot_9 == club->id && *(s8 *)(holder_slot_9 + 4) == 17) {
                                                                *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                                goto go_on_21;
                                                            }
                                                            holder_slot_9 += 6;
                                                        }
                                                        ((ClubRecords *)this)->queue_record_news(club->id, 17);
                                                        *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                    }
                                                    go_on_21:;
                                                    record_7 = (s32 *)&all_time_record->most_league_goals_first_name;
                                                    all_time_record->most_league_goals = weighted_stat;
                                                    fill_person_record(person, record_7);
                                                    all_time_record->most_league_goals_year = *(s16 *)((u8 *)&frame__1f + 17);
                                                }
                                            }
                                        }
                                    }
                                    if (((ClubRecords *)this)->is_record_tracked(18, club, 1) != 0) {
                                        season_match_goals_record = season_record->most_match_goals;
                                        if (season_match_goals_record != -1) {
                                            if ((u8)match_screens->goals <= season_match_goals_record) {
                                                goto go_on_23;
                                            }
                                        }
                                        record_6 = (s32 *)((s32)season_record + 415);
                                        season_record->most_match_goals = match_screens->goals;
                                        fill_person_record(person, record_6);
                                        season_match_record_3 = (MatchRecordSummary *)((s32)season_record + 439);
                                        ((ClubRecords2 *)season_match_record_3)->copy_date((Date *)&held0t1f);
                                        season_match_record_3->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                                        season_match_record_3->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                                        season_match_record_3->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                                        season_match_record_3->venue = *(s8 *)((u8 *)&held0t1f + 16);
                                        season_match_record_3->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                                        season_match_record_3->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                        season_match_record_3->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                                        season_match_record_3->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                                        season_match_record_3->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                        all_time_match_goals_record = all_time_record->most_goals_in_match;
                                        if (all_time_match_goals_record == -1 || (u8)match_screens->goals > all_time_match_goals_record) {
                                            if ((u8)match_screens->goals >= 4) {
                                                holder_slot_8 = (s32)((ClubRecords *)this)->pending_news;
                                                for (index_3 = 0; index_3 < (s32)((ClubRecords *)this)->pending_news_count; index_3++) {
                                                    if (*(s32 *)holder_slot_8 == club->id && *(s8 *)(holder_slot_8 + 4) == 18) {
                                                        goto go_on_22;
                                                    }
                                                    holder_slot_8 += 6;
                                                }
                                                ((ClubRecords *)this)->queue_record_news(club->id, 18);
                                                go_on_22:;
                                                *(s32 *)((u8 *)&frame__1f + 1) += 50;
                                            }
                                            record_5 = (s32 *)&all_time_record->most_goals_in_match_first_name;
                                            all_time_record->most_goals_in_match = match_screens->goals;
                                            fill_person_record(person, record_5);
                                            all_time_match_record_3 = (MatchRecordSummary *)((s32)all_time_record + 439);
                                            ((ClubRecords2 *)all_time_match_record_3)->copy_date((Date *)&held0t1f);
                                            all_time_match_record_3->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                                            all_time_match_record_3->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                                            all_time_match_record_3->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                                            all_time_match_record_3->venue = *(s8 *)((u8 *)&held0t1f + 16);
                                            all_time_match_record_3->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                                            all_time_match_record_3->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                            all_time_match_record_3->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                                            all_time_match_record_3->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                                            all_time_match_record_3->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                        }
                                    }
                                }
                                go_on_23:;
                                assists_in_match = match_screens->assists;
                                if (assists_in_match != 0) {
                                    *(s32 *)((u8 *)&frame__1f + 5) = assists_in_match + 1;
                                    number_2 = (double)*(s32 *)((u8 *)&frame__1f + 5);
                                    *(double *)((u8 *)&frame__1f + 5) = number_2;
                                    player_stats_2 = player_stats;
                                    *(s32 *)((u8 *)&frame__1f + 1) += (s32)pow(number_2, 3.0);
                                    stat_value_4 = (s32)player_stats_2->get_stat_value(stats_2, 5, 6.5);
                                    if (((ClubRecords *)this)->is_record_tracked(19, club, 1) != 0) {
                                        season_assists_record = season_record->most_assists;
                                        if (season_assists_record == -1 || stat_value_4 > season_assists_record) {
                                            season_record->most_assists = stat_value_4;
                                            fill_person_record(person, (s32 *)((s32)season_record + 471));
                                            season_record->field_1ef = 0;
                                            all_time_assists_record = all_time_record->most_assists;
                                            if (all_time_assists_record == -1 || stat_value_4 > all_time_assists_record) {
                                                if (club_record->seasons_tracked >= 3 && (all_time_record->most_assists_player_id != person->id || (s16)all_time_record->most_assists_year != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    holder_slot_7 = (s32)((ClubRecords *)this)->pending_news;
                                                    for (index_2 = 0; index_2 < (s32)((ClubRecords *)this)->pending_news_count; index_2++) {
                                                        if (*(s32 *)holder_slot_7 == club->id && *(s8 *)(holder_slot_7 + 4) == 19) {
                                                            goto go_on_24;
                                                        }
                                                        holder_slot_7 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 19);
                                                    go_on_24:;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 50;
                                                }
                                                record_4 = (s32 *)&all_time_record->most_assists_first_name;
                                                all_time_record->most_assists = stat_value_4;
                                                fill_person_record(person, record_4);
                                                all_time_record->most_assists_year = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                }
                                if (match_screens->club_id == *(s32 *)(stats + 60)) {
                                    stat_value_3 = (s32)player_stats->get_stat_value(stats_2, 12, 6.5);
                                    *(s32 *)((u8 *)&frame__1f + 1) += 30;
                                    if (((ClubRecords *)this)->is_record_tracked(21, club, 1) != 0) {
                                        season_man_of_match_record = season_record->most_man_of_match;
                                        if (season_man_of_match_record == -1 || stat_value_3 > season_man_of_match_record) {
                                            season_record->most_man_of_match = stat_value_3;
                                            fill_person_record(person, (s32 *)((s32)season_record + 529));
                                            season_record->field_229 = 0;
                                            all_time_man_of_match_record = all_time_record->most_man_of_match;
                                            if (all_time_man_of_match_record == -1 || stat_value_3 > all_time_man_of_match_record) {
                                                if (season_record->most_man_of_match > 3 && club_record->seasons_tracked >= 3 && (all_time_record->most_man_of_match_player_id != person->id || (s16)all_time_record->most_man_of_match_year != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    holder_slot_6 = (s32)((ClubRecords *)this)->pending_news;
                                                    for (index = 0; index < (s32)((ClubRecords *)this)->pending_news_count; index++) {
                                                        if (*(s32 *)holder_slot_6 == club->id && *(s8 *)(holder_slot_6 + 4) == 21) {
                                                            goto go_on_25;
                                                        }
                                                        holder_slot_6 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 21);
                                                    go_on_25:;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 50;
                                                }
                                                record_3 = (s32 *)&all_time_record->most_man_of_match_first_name;
                                                all_time_record->most_man_of_match = stat_value_3;
                                                fill_person_record(person, record_3);
                                                all_time_record->most_man_of_match_year = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                }
                                if (match_screens->yellow_cards != 0 || match_screens->red_cards != 0) {
                                    stat_value_2 = (s32)player_stats->get_stat_value(stats_2, 10, 6.5);
                                    stat_value = (s32)player_stats->get_stat_value(stats_2, 11, 6.5);
                                    card_points = stat_value * 3 + stat_value_2;
                                    if (((ClubRecords *)this)->is_record_tracked(22, club, 1) != 0) {
                                        season_record_yellow_cards = season_record->worst_discipline_yellow_cards;
                                        if (season_record_yellow_cards == -1 || card_points > season_record->field_22c * 3 + season_record_yellow_cards) {
                                            season_record->worst_discipline_yellow_cards = stat_value_2;
                                            season_record->field_22c = stat_value;
                                            fill_person_record(person, (s32 *)((s32)season_record + 557));
                                            season_record->field_245 = 0;
                                            all_time_record_yellow_cards = all_time_record->most_yellow_cards;
                                            if (all_time_record_yellow_cards == -1 || card_points > all_time_record->most_yellow_cards_red_cards * 3 + all_time_record_yellow_cards) {
                                                if (club_record->seasons_tracked >= 3 && stat_value_2 >= 2 && stat_value >= 2 && (all_time_record->most_yellow_cards_player_id != person->id || (s16)all_time_record->most_yellow_cards_year != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    holder_slot_5 = (s32)((ClubRecords *)this)->pending_news;
                                                    for (n = 0; n < (s32)((ClubRecords *)this)->pending_news_count; n++) {
                                                        if (*(s32 *)holder_slot_5 == club->id && *(s8 *)(holder_slot_5 + 4) == 22) {
                                                            goto go_on_26;
                                                        }
                                                        holder_slot_5 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 22);
                                                }
                                                go_on_26:;
                                                record_2 = (s32 *)&all_time_record->most_yellow_cards_first_name;
                                                all_time_record->most_yellow_cards = stat_value_2;
                                                all_time_record->most_yellow_cards_red_cards = stat_value;
                                                fill_person_record(person, record_2);
                                                all_time_record->most_yellow_cards_year = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                }
                                if (has_club_league_table(match->fixture_type) != 0) {
                                    season_figure_2 = (s32)player_stats->get_season_figure(player, 1);
                                    if (((ClubRecords *)this)->is_record_tracked(23, club, 1) != 0) {
                                        season_appearances_record = season_record->most_league_appearances;
                                        if (season_appearances_record == -1 || season_figure_2 > season_appearances_record) {
                                            season_record->most_league_appearances = season_figure_2;
                                            fill_person_record(person, (s32 *)((s32)season_record + 585));
                                            all_time_appearances_record = all_time_record->most_club_league_apps;
                                            if (all_time_appearances_record == -1 || season_figure_2 > all_time_appearances_record) {
                                                if (club_record->seasons_tracked >= 3 && all_time_record->most_club_league_apps_player_id != person->id) {
                                                    holder_slot_4 = (s32)((ClubRecords *)this)->pending_news;
                                                    for (m = 0; m < (s32)((ClubRecords *)this)->pending_news_count; m++) {
                                                        if (*(s32 *)holder_slot_4 == club->id && *(s8 *)(holder_slot_4 + 4) == 23) {
                                                            goto go_on_27;
                                                        }
                                                        holder_slot_4 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 23);
                                                    go_on_27:;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                }
                                                record = (s32 *)&all_time_record->most_club_league_apps_first_name;
                                                all_time_record->most_club_league_apps = season_figure_2;
                                                fill_person_record(person, record);
                                            }
                                        }
                                    }
                                    if (match_screens->goals != 0) {
                                        season_figure = (s32)player_stats->get_season_figure(player, 2);
                                        if (((ClubRecords *)this)->is_record_tracked(24, club, 1) != 0) {
                                            season_player_goals_record = season_record->most_league_goals;
                                            if (season_player_goals_record == -1 || season_figure > season_player_goals_record) {
                                                season_record->most_league_goals = season_figure;
                                                fill_person_record(person, (s32 *)((s32)season_record + 611));
                                                all_time_player_goals_record = all_time_record->most_club_league_goals;
                                                if (all_time_player_goals_record == -1 || season_figure > all_time_player_goals_record) {
                                                    if (club_record->seasons_tracked >= 3 && all_time_record->most_club_league_goals_player_id != person->id) {
                                                        holder_slot_3 = (s32)((ClubRecords *)this)->pending_news;
                                                        for (k = 0; k < (s32)((ClubRecords *)this)->pending_news_count; k++) {
                                                            if (*(s32 *)holder_slot_3 == club->id && *(s8 *)(holder_slot_3 + 4) == 24) {
                                                                goto go_on_28;
                                                            }
                                                            holder_slot_3 += 6;
                                                        }
                                                        ((ClubRecords *)this)->queue_record_news(club->id, 24);
                                                        go_on_28:;
                                                        *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                    }
                                                    all_time_record->most_club_league_goals = season_figure;
                                                    fill_person_record(person, (s32 *)&all_time_record->most_club_league_goals_first_name);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (((ClubRecords *)this)->is_record_tracked(25, club, 1) != 0) {
                                    if (season_record->field_2a3 != -1) {
                                        is_younger_than_season_record = (*(Words2 *)(s32)frame.text_4 = *(Words2 *)&((T *)((s32)season_record + 667))->get_span_between_dates(season_record->youngest_player_birth_date, season_record->field_27f), date_later((u32)frame.text_4, (u32)&((T *)&game_date)->get_span_between_dates(*(s32 *)&person->date_of_birth, person->date_of_birth.leap)));
                                        if (is_younger_than_season_record == 0) {
                                            goto go_on_30;
                                        }
                                    }
                                    date_of_birth_2 = &person->date_of_birth;
                                    ((ClubRecords2 *)&season_record->youngest_player_birth_date)->copy_date(date_of_birth_2);
                                    fill_person_record(person, (s32 *)((s32)season_record + 643));
                                    season_match_record_2 = (MatchRecordSummary *)((s32)season_record + 667);
                                    ((ClubRecords2 *)season_match_record_2)->copy_date((Date *)&held0t1f);
                                    season_match_record_2->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                                    season_match_record_2->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                                    season_match_record_2->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                                    season_match_record_2->venue = *(s8 *)((u8 *)&held0t1f + 16);
                                    season_match_record_2->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                                    season_match_record_2->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                    season_match_record_2->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                                    season_match_record_2->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                                    season_match_record_2->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                    if (all_time_record->youngest_player_competition_id != -1) {
                                        Date date_10 = ((T *)((s32)all_time_record + 667))->get_span_between_dates(*(s32 *)((s32)all_time_record + 635), *(s32 *)((s32)all_time_record + 639));
                                        date_13 = (u32)&date_10;
                                        leap_2 = (Club *)date_of_birth_2->leap;
                                        club_3 = (Club *)*(s32 *)date_of_birth_2;
                                        is_younger_than_all_time_record = (*(Words2 *)(s32)frame.text_c = *(Words2 *)date_13, date_later((u32)frame.text_c, (u32)&((T *)&game_date)->get_span_between_dates((s32)club_3, (s32)leap_2)));
                                        if (is_younger_than_all_time_record == 0) {
                                            goto go_on_30;
                                        }
                                    }
                                    if (club_record->seasons_tracked >= 3 && *(u16 *)&(&((T *)&game_date)->get_span_between_dates(*(s32 *)date_of_birth_2, date_of_birth_2->leap))->year < 20 && all_time_record->youngest_player_id != person->id) {
                                        holder_slot_2 = (s32)((ClubRecords *)this)->pending_news;
                                        for (j = 0; j < (s32)((ClubRecords *)this)->pending_news_count; j++) {
                                            if (*(s32 *)holder_slot_2 == club->id && *(s8 *)(holder_slot_2 + 4) == 25) {
                                                goto go_on_29;
                                            }
                                            holder_slot_2 += 6;
                                        }
                                        ((ClubRecords *)this)->queue_record_news(club->id, 25);
                                    }
                                    go_on_29:;
                                    ((ClubRecords2 *)((s32)all_time_record + 635))->copy_date(date_of_birth_2);
                                    fill_person_record(person, (s32 *)&all_time_record->youngest_player_first_name);
                                    all_time_match_record_2 = (MatchRecordSummary *)((s32)all_time_record + 667);
                                    ((ClubRecords2 *)all_time_match_record_2)->copy_date((Date *)&held0t1f);
                                    all_time_match_record_2->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                                    all_time_match_record_2->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                                    all_time_match_record_2->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                                    all_time_match_record_2->venue = *(s8 *)((u8 *)&held0t1f + 16);
                                    all_time_match_record_2->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                                    all_time_match_record_2->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                    all_time_match_record_2->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                                    all_time_match_record_2->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                                    all_time_match_record_2->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                }
                                go_on_30:;
                                if (((ClubRecords *)this)->is_record_tracked(26, club, 1) != 0) {
                                    if (season_record->field_2e2 != -1) {
                                        is_older_than_season_record = (*(Words2 *)(s32)frame.text_3 = *(Words2 *)&((T *)((s32)season_record + 730))->get_span_between_dates(season_record->oldest_player_birth_date, season_record->field_2be), date_earlier((u32)frame.text_3, (u32)&((T *)&game_date)->get_span_between_dates(*(s32 *)&person->date_of_birth, person->date_of_birth.leap)));
                                        if (is_older_than_season_record == 0) {
                                            goto go_on_32;
                                        }
                                    }
                                    date_of_birth = &person->date_of_birth;
                                    ((ClubRecords2 *)&season_record->oldest_player_birth_date)->copy_date(date_of_birth);
                                    fill_person_record(person, (s32 *)((s32)season_record + 706));
                                    season_match_record = (MatchRecordSummary *)((s32)season_record + 730);
                                    ((ClubRecords2 *)season_match_record)->copy_date((Date *)&held0t1f);
                                    season_match_record->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                                    season_match_record->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                                    season_match_record->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                                    season_match_record->venue = *(s8 *)((u8 *)&held0t1f + 16);
                                    season_match_record->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                                    season_match_record->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                    season_match_record->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                                    season_match_record->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                                    season_match_record->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                    if (all_time_record->oldest_player_competition_id != -1) {
                                        Date date_11 = ((T *)((s32)all_time_record + 730))->get_span_between_dates(*(s32 *)((s32)all_time_record + 698), *(s32 *)((s32)all_time_record + 702));
                                        date_12 = (u32)&date_11;
                                        leap = (Club *)date_of_birth->leap;
                                        club_2 = (Club *)*(s32 *)date_of_birth;
                                        is_older_than_all_time_record = (*(Words2 *)(s32)frame.text_5 = *(Words2 *)date_12, date_earlier((u32)frame.text_5, (u32)&((T *)&game_date)->get_span_between_dates((s32)club_2, (s32)leap)));
                                        if (is_older_than_all_time_record == 0) {
                                            goto go_on_32;
                                        }
                                    }
                                    if (club_record->seasons_tracked >= 3 && *(u16 *)&(&((T *)&game_date)->get_span_between_dates(*(s32 *)date_of_birth, date_of_birth->leap))->year > 35 && all_time_record->oldest_player_id != person->id) {
                                        holder_slot = (s32)((ClubRecords *)this)->pending_news;
                                        for (i = 0; i < (s32)((ClubRecords *)this)->pending_news_count; i++) {
                                            if (*(s32 *)holder_slot == club->id && *(s8 *)(holder_slot + 4) == 26) {
                                                goto go_on_31;
                                            }
                                            holder_slot += 6;
                                        }
                                        ((ClubRecords *)this)->queue_record_news(club->id, 26);
                                        go_on_31:;
                                        *(s32 *)((u8 *)&frame__1f + 5) = *(s16 *)((u8 *)&frame__1f + 1);
                                        *(s32 *)((u8 *)&frame__1f + 1) = (s32)((double)*(s32 *)((u8 *)&frame__1f + 5) * 1.25);
                                    }
                                    ((ClubRecords2 *)((s32)all_time_record + 698))->copy_date(date_of_birth);
                                    fill_person_record(person, (s32 *)&all_time_record->oldest_player_first_name);
                                    all_time_match_record = (MatchRecordSummary *)((s32)all_time_record + 730);
                                    ((ClubRecords2 *)all_time_match_record)->copy_date((Date *)&held0t1f);
                                    all_time_match_record->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                                    all_time_match_record->stage_name_id = *(s16 *)((u8 *)&held0t1f + 12);
                                    all_time_match_record->round_name_id = *(s16 *)((u8 *)&held0t1f + 14);
                                    all_time_match_record->venue = *(s8 *)((u8 *)&held0t1f + 16);
                                    all_time_match_record->club_id = *(s32 *)((u8 *)&held0t1f + 17);
                                    all_time_match_record->opponent_club = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                    all_time_match_record->goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                                    all_time_match_record->goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                                    all_time_match_record->match_report_index = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                }
                                go_on_32:;
                                performance_points = *(s32 *)((u8 *)&frame__1f + 1);
                                rivalry_points = performance_points;
                                final_points = performance_points;
                                if ((s16)performance_points >= 40 && (person == 0 || person->id < person_count) && reputation_2 >= 5) {
                                    transfer_manager = all_transfers;
                                    if (transfer_manager == 0 || transfer_manager->get_agreed_future_move(person, 0) == 0) {
                                        if ((s16)performance_points != 0) {
                                            if (is_rival_match != 0) {
                                                *(s32 *)((u8 *)&frame__1f + 5) = reputation_2;
                                                rivalry_multiplier_input = *(s32 *)((u8 *)&frame__1f + 5);
                                                *(s32 *)((u8 *)&frame__1f + 5) = (s16)performance_points;
                                                boosted_rivalry_points = (s32)(((double)rivalry_multiplier_input * 0.08 + 1.0) * (double)*(s32 *)((u8 *)&frame__1f + 5));
                                                rivalry_points = boosted_rivalry_points;
                                                *(s32 *)((u8 *)&frame__1f + 1) = boosted_rivalry_points;
                                            }
                                            if (table_clash_type > 0) {
                                                *(s32 *)((u8 *)&frame__1f + 5) = reputation_2;
                                                clash_multiplier_input = *(s32 *)((u8 *)&frame__1f + 5);
                                                *(s32 *)((u8 *)&frame__1f + 5) = rivalry_points;
                                                adjusted_points = (s32)(((double)clash_multiplier_input * 0.08 + 1.0) * (double)*(s32 *)((u8 *)&frame__1f + 5));
                                                final_points = adjusted_points;
                                                *(s32 *)((u8 *)&frame__1f + 1) = adjusted_points;
                                            } else {
                                                final_points = rivalry_points;
                                                if (is_rival_match == 0) {
                                                    reputation = club->reputation;
                                                    final_points = rivalry_points;
                                                    if (reputation_2 < reputation / 500) {
                                                        *(s32 *)((u8 *)&frame__1f + 5) = reputation_2 * 500 / reputation;
                                                        number = (double)*(s32 *)((u8 *)&frame__1f + 5);
                                                        if (number < 0.2) {
                                                            number = 0.2;
                                                        } else if (number > 1.0) {
                                                            number = 1.0;
                                                        }
                                                        *(s32 *)((u8 *)&frame__1f + 5) = rivalry_points;
                                                        adjusted_points = (s32)((double)*(s32 *)((u8 *)&frame__1f + 5) * number);
                                                        final_points = adjusted_points;
                                                        *(s32 *)((u8 *)&frame__1f + 1) = adjusted_points;
                                                    }
                                                }
                                            }
                                        }
                                        *(s32 *)((u8 *)&frame__1f + 5) = final_points;
                                        if (final_points > random_below(4000) + 250) {
                                            add_favourite_person(club->chairman, person, 1);
                                        }
                                        if (final_points > random_below(4000) + 250) {
                                            add_favourite_person(club->manager, person, 1);
                                        }
                                        if (final_points > random_below(4000) + 250) {
                                            add_club_favourite_person(club, person, 1);
                                        }
                                        squad = club->squad;
                                        for (left = 50; left != 0; left--) {
                                            person_2 = *squad;
                                            if (person_2 != 0 && person_2->player != 0 && person_2 != person && *(s32 *)((u8 *)&frame__1f + 5) > random_below(0x1b58) + 250) {
                                                add_favourite_person(person_2, person, 1);
                                            }
                                            squad++;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            count_2++;
        }
        if (friendly_manager->is_any_friendly_competition(match->competition) == 0) {
            *(s32 *)((s32)season_record + 497) = -0x40800000;
        }
        count++;
    }
    return 1;
}

// fn_00447430 plays
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
    void print_to_text(s32, s32, ...);  // fn_00944c9f
}

struct T {
    u32 update_league_position_records(s32, s32);  // fn_00447430
    s32 is_record_tracked(s8, s32, s8);  // fn_00449590
    s32 get_all_time_record(s32, s32);  // fn_00452710
    s32 get_season_record(s32, s32);  // fn_004528d0
    void queue_record_news(s32, u8);  // fn_00452cb0
    s32 get_stage(s32);  // fn_0048d200
    void sort_table(s32);  // fn_006827d0
};

u32 T::update_league_position_records(s32 competition, s32 update_all_time)
{
    char unused[512];
    ClubRecords *self = (ClubRecords *)this;


    LeagueStage *table;
    LeagueStage *stage;
    s32 stage_index;
    s32 row;
    Club *club;
    s32 table_row;
    s32 i;
    s32 worst_news_entry;
    ClubRecordLinks *club_record_entry;
    s16 club_season_year;
    s32 all_time_record;
    s32 competition_id;
    u8 position;
    s32 all_time_worst_competition;
    Competition *worst_competitions_base;
    s32 season_record;
    s32 season_worst_competition;
    s32 j;
    s32 best_news_entry;
    s32 all_time_best_competition;
    Competition *best_competitions_base;
    s32 season_best_competition;
    if (competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 1257);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if (((Cup *)competition)->group_index != -1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_1, (char *)file_type_2);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 1265);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    competition_id = ((Cup *)competition)->competition->id;
    table = (LeagueStage *)competition;
    while (1) {
        ((T *)table)->sort_table(0);
        for (row = 0; row < table->team_count; row++) {
            table_row = (s32)&table->table[row];
            if (*(s8 *)(table_row + 17) != 0) {
                club = (Club *)*(s32 *)table_row;
                if (club != 0) {
                    season_record = ((T *)self)->get_season_record((s32)club, 1);
                    all_time_record = ((T *)self)->get_all_time_record((s32)club, 1);
                    club_record_entry = &self->club_records[club->id];
                    club_season_year = get_club_season_year(club);
                    position = table->table[row].position_index;
                    if (((T *)self)->is_record_tracked(1, (s32)club, 1) != 0) {
                        season_best_competition = *(s32 *)(season_record + 1);
                        best_competitions_base = competitions;
                        if (season_best_competition < 0 || (&best_competitions_base[competition_id])->reputation > (&best_competitions_base[season_best_competition])->reputation || competition_id == season_best_competition && position < *(u8 *)season_record) {
                            *(s8 *)season_record = position;
                            *(s32 *)(season_record + 1) = competition_id;
                            *(s16 *)(season_record + 5) = 0;
                        }
                        best_competitions_base = competitions;
                        if (update_all_time != 0) {
                            all_time_best_competition = *(s32 *)(all_time_record + 1);
                            if (all_time_best_competition < 0 || all_time_best_competition > competition_count_2 || (&best_competitions_base[competition_id])->reputation > (&best_competitions_base[all_time_best_competition])->reputation || competition_id == all_time_best_competition && position < *(u8 *)all_time_record) {
                                *(s8 *)all_time_record = position;
                                *(s32 *)(all_time_record + 1) = competition_id;
                                *(s16 *)(all_time_record + 5) = club_season_year;
                                if ((here::is_managed_by_human((s32)club, 0, 1, 0, 0) != 0 || is_national_team(club) != 0) && club_record_entry->seasons_tracked >= 5) {
                                    best_news_entry = (s32)self->pending_news;
                                    for (j = 0; j < (s32)self->pending_news_count; j++) {
                                        if (*(s32 *)best_news_entry == club->id && *(s8 *)(best_news_entry + 4) == 1) {
                                            break;
                                        }
                                        best_news_entry += 6;
                                    }
                                    if (j >= (s32)self->pending_news_count) {
                                        ((T *)self)->queue_record_news(club->id, 1);
                                    }
                                }
                            }
                        }
                    }
                    if (((T *)self)->is_record_tracked(2, (s32)club, 1) != 0) {
                        season_worst_competition = *(s32 *)(season_record + 8);
                        worst_competitions_base = competitions;
                        if (season_worst_competition < 0 || (&worst_competitions_base[competition_id])->reputation < (&worst_competitions_base[season_worst_competition])->reputation || competition_id == season_worst_competition && position > *(u8 *)(season_record + 7)) {
                            *(s8 *)(season_record + 7) = position;
                            *(s32 *)(season_record + 8) = competition_id;
                            *(s16 *)(season_record + 12) = 0;
                        }
                        worst_competitions_base = competitions;
                        if (update_all_time != 0) {
                            all_time_worst_competition = *(s32 *)(all_time_record + 8);
                            if (all_time_worst_competition < 0 || all_time_worst_competition > competition_count_2 || (&worst_competitions_base[competition_id])->reputation < (&worst_competitions_base[all_time_worst_competition])->reputation || competition_id == all_time_worst_competition && position > *(u8 *)(all_time_record + 7)) {
                                *(s8 *)(all_time_record + 7) = position;
                                *(s32 *)(all_time_record + 8) = competition_id;
                                *(s16 *)(all_time_record + 12) = club_season_year;
                                if ((here::is_managed_by_human((s32)club, 0, 1, 0, 0) != 0 || is_national_team(club) != 0) && club_record_entry->seasons_tracked >= 5) {
                                    worst_news_entry = (s32)self->pending_news;
                                    for (i = 0; i < (s32)self->pending_news_count; i++) {
                                        if (*(s32 *)worst_news_entry == club->id && *(s8 *)(worst_news_entry + 4) == 2) {
                                            break;
                                        }
                                        worst_news_entry += 6;
                                    }
                                    if (i >= (s32)self->pending_news_count) {
                                        ((T *)self)->queue_record_news(club->id, 2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        stage_index = *(s8 *)((s32)table + 68);
        if (stage_index < ((Cup *)competition)->current_stage) {
            stage = (LeagueStage *)((T *)competition)->get_stage(stage_index + 1);
            if (*(s8 *)((s32)stage + 67) == 2 && stage->team_count == table->team_count) {
                table = stage;
            } else {
                break;
            }
        } else {
            break;
        }
    }
    return 1;
}

// fn_00447880 plays alone
#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
#pragma optimize("p", on)
namespace here {
    s32 get_club_season_year(s32);  // fn_00669950
}
void before() {}

u32 ClubRecords::update_nation_season_records(NationSeasonSetup *nation)
{
    char record_buffer[910];
    char file_record[912];
    s32 result;
    s32 i;
    s32 cleared_value;
    ClubStreaks *club_entry;
    Club *club;
    Club *club_offset;
    ClubRecordSet *season_record;
    s32 fan_player_source;
    s32 record_fee_source;
    s32 transfer_total_source;
    s32 best_rating_source;
    s32 fourth_person_source;
    s32 third_person_source;
    s32 second_person_source;
    s32 first_person_source;
    ClubRecords2 *fourth_match_source;
    s32 source_field_address;
    ClubRecords2 *third_match_source;
    ClubRecords2 *second_match_source;
    ClubRecords2 *first_match_source;
    s32 second_field_address;
    s32 season_year;
    s32 j;
    s32 queued_entry;
    ClubRecordBook *all_time_record;
    Date *rating_date_source;
    s32 k;
    s32 queued_holder;
    s32 all_time_field_address;
    s32 all_time_best;
    s32 season_best;
    s8 club_nation_slot;
    ((ClubRecords *)record_buffer)->construct_records();
    club_offset = 0;
    if (nation == 0) {
        REPORT_ERROR(club_records_source, 1423);
        ((T *)record_buffer)->do_nothing();
        result = 0;
    } else {
        for (i = 0; i < club_count; i = i + 1, club_offset = club_offset + 1) {
            club = (Club *)((s32)club_offset + (s32)clubs);
            club_nation_slot = get_club_nation_slot(club);
            if ((s32)&nation_season_table[club_nation_slot] == (s32)nation) {
                season_record = (ClubRecordSet *)get_season_record(club, 0);
                all_time_record = (ClubRecordBook *)get_all_time_record(club, 0);
                club_entry = (ClubStreaks *)&this->club_records[club->id];
                season_year = here::get_club_season_year((s32)club);
                if (is_record_tracked(6, club, 1) != 0) {
                    if (season_record != 0) {
                        season_best = season_record->average_attendance;
                        if (season_best > -1) {
                            all_time_best = all_time_record->highest_average_attendance;
                            if (all_time_best == -1 || season_best > all_time_best) {
                                if (all_time_record == 0) {
                                    all_time_record = (ClubRecordBook *)get_all_time_record(club, 1);
                                }
                                all_time_field_address = (s32)&all_time_record->highest_average_attendance;
                                *(s32 *)all_time_field_address = season_record->average_attendance;
                                *(s16 *)(all_time_field_address + 4) = season_record->field_7b;
                                all_time_record->field_7b = season_year;
                                if ((is_managed_by_human(club, 0, 1, 0, 0) != 0 || is_national_team(club) != 0) && club_entry->seasons_tracked >= 5) {
                                    queued_holder = (s32)this->pending_news;
                                    for (k = 0; k < (s32)this->pending_news_count; k++) {
                                        if (*(s32 *)queued_holder == club->id && *(s8 *)(queued_holder + 4) == 6) {
                                            break;
                                        }
                                        queued_holder += 6;
                                    }
                                    if (k >= (s32)this->pending_news_count) {
                                        queue_record_news(club->id, 6);
                                    }
                                }
                            }
                        }
                    }
                }
                if (season_record != 0 && season_record->best_rating == -1.0) {
                    update_best_rating(club);
                }
                if (is_record_tracked(20, club, 1) != 0 && season_record != 0 && season_record->best_rating > -1.0 && (all_time_record->best_average_rating == -1.0 || season_record->best_rating > all_time_record->best_average_rating)) {
                    if (all_time_record == 0) {
                        all_time_record = (ClubRecordBook *)get_all_time_record(club, 1);
                    }
                    *(s32 *)((s32)all_time_record + 497) = *(s32 *)((s32)season_record + 497);
                    all_time_record->best_average_rating_first_name = season_record->field_1f5;
                    all_time_record->best_average_rating_surname = season_record->field_1f9;
                    all_time_record->best_average_rating_common_name = season_record->field_1fd;
                    rating_date_source = (Date *)((s32)season_record + 517);
                    all_time_record->best_average_rating_player_id = season_record->field_201;
                    ((ClubRecords2 *)((s32)all_time_record + 517))->copy_date(rating_date_source);
                    all_time_record->best_average_rating_appearances = season_record->field_20d;
                    all_time_record->best_average_rating_year = season_record->field_20e;
                    all_time_record->best_average_rating_year = season_year;
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0 || is_national_team(club) != 0) {
                        if (club_entry->seasons_tracked >= 5) {
                            queued_entry = (s32)this->pending_news;
                            for (j = 0; j < (s32)this->pending_news_count; j++) {
                                if (*(s32 *)queued_entry == club->id && *(s8 *)(queued_entry + 4) == 20) {
                                    break;
                                }
                                queued_entry += 6;
                            }
                            if (j >= (s32)this->pending_news_count) {
                                queue_record_news(club->id, 20);
                            }
                        }
                    }
                }
                if (is_record_tracked(32, club, 2) != 0) {
                    cleared_value = 0;
                    if (season_record != 0) {
                        if (pick_player_of_year(club, season_record) != 0) {
                            if (((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
                                Message news(1000, 0);
                                pack_record_news(club->id, (Block86 *)season_record, 32, (NewsObject *)&news);
                                news_manager->send_to_club((char *)&news, club);
                            }
                            staff_records->record_departure(&persons[season_record->field_37d], club, season_year, nation->field_17);
                        }
                    }
                }
                if (season_record != 0) {
                    *(s16 *)&file_record = season_year;
                    *(s32 *)&record_buffer = season_record->field_0;
                    second_field_address = (s32)season_record + 7;
                    *(s16 *)((u8 *)&record_buffer + 4) = season_record->field_4;
                    *(s8 *)((u8 *)&record_buffer + 6) = season_record->field_6;
                    *(s32 *)((u8 *)&record_buffer + 7) = *(s32 *)second_field_address;
                    *(s16 *)((u8 *)&record_buffer + 11) = *(s16 *)(second_field_address + 4);
                    first_match_source = (ClubRecords2 *)((s32)season_record + 18);
                    *(s8 *)((u8 *)&record_buffer + 13) = *(s8 *)(second_field_address + 6);
                    *(s32 *)((u8 *)&record_buffer + 14) = season_record->highest_attendance;
                    ((ClubRecords2 *)((u8 *)&record_buffer + 18))->copy_match_record(first_match_source);
                    second_match_source = (ClubRecords2 *)((s32)season_record + 53);
                    *(s32 *)((u8 *)&record_buffer + 49) = season_record->highest_receipts;
                    ((ClubRecords2 *)((u8 *)&record_buffer + 53))->copy_match_record(second_match_source);
                    third_match_source = (ClubRecords2 *)((s32)season_record + 88);
                    *(s32 *)((u8 *)&record_buffer + 84) = season_record->lowest_attendance;
                    ((ClubRecords2 *)((u8 *)&record_buffer + 88))->copy_match_record(third_match_source);
                    source_field_address = (s32)&season_record->average_attendance;
                    *(s32 *)((u8 *)&record_buffer + 119) = season_record->average_attendance;
                    fourth_match_source = (ClubRecords2 *)((s32)season_record + 125);
                    *(s16 *)((u8 *)&record_buffer + 123) = *(s16 *)(source_field_address + 4);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 125))->copy_match_record(fourth_match_source);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 156))->copy_match_record((ClubRecords2 *)((s32)season_record + 156));
                    ((ClubRecords2 *)((u8 *)&record_buffer + 187))->copy_match_record((ClubRecords2 *)((s32)season_record + 187));
                    ((ClubRecords2 *)((u8 *)&record_buffer + 218))->copy_match_record((ClubRecords2 *)((s32)season_record + 218));
                    ((ClubRecords2 *)((u8 *)&record_buffer + 249))->copy_match_record((ClubRecords2 *)((s32)season_record + 249));
                    ((ClubRecords *)((u8 *)&record_buffer + 280))->copy_dated_pair((u8 *)&season_record->longest_win_run);
                    ((ClubRecords *)((u8 *)&record_buffer + 300))->copy_dated_pair((u8 *)&season_record->longest_losing_run);
                    ((ClubRecords *)((u8 *)&record_buffer + 320))->copy_dated_pair((u8 *)&season_record->longest_unbeaten_run);
                    ((ClubRecords *)((u8 *)&record_buffer + 340))->copy_dated_pair((u8 *)&season_record->longest_winless_run);
                    first_person_source = (s32)season_record + 361;
                    *(s8 *)((u8 *)&record_buffer + 360) = season_record->top_scorer_goals;
                    ((ClubRecords3 *)((u8 *)&record_buffer + 361))->copy_person_record((u8 *)first_person_source);
                    second_person_source = (s32)season_record + 388;
                    *(s16 *)((u8 *)&record_buffer + 385) = season_record->field_181;
                    *(s8 *)((u8 *)&record_buffer + 387) = season_record->top_league_scorer_goals;
                    ((ClubRecords3 *)((u8 *)&record_buffer + 388))->copy_person_record((u8 *)second_person_source);
                    third_person_source = (s32)season_record + 415;
                    *(s16 *)((u8 *)&record_buffer + 412) = season_record->field_19c;
                    *(s8 *)((u8 *)&record_buffer + 414) = season_record->most_match_goals;
                    ((ClubRecords3 *)((u8 *)&record_buffer + 415))->copy_person_record((u8 *)third_person_source);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 439))->copy_match_record((ClubRecords2 *)((s32)season_record + 439));
                    fourth_person_source = (s32)season_record + 471;
                    *(s8 *)((u8 *)&record_buffer + 470) = season_record->most_assists;
                    ((ClubRecords3 *)((u8 *)&record_buffer + 471))->copy_person_record((u8 *)fourth_person_source);
                    best_rating_source = (s32)&season_record->best_rating;
                    *(s16 *)((u8 *)&record_buffer + 495) = season_record->field_1ef;
                    ((ClubRecords3 *)((u8 *)&record_buffer + 497))->copy_rating_record((u8 *)best_rating_source);
                    ((PlayerCountRecord *)((u8 *)&record_buffer + 528))->copy_single_streak_record((u8 *)&season_record->most_man_of_match);
                    ((ClubRecords3 *)((u8 *)&record_buffer + 555))->copy_pair_streak_record((u8 *)&season_record->worst_discipline_yellow_cards);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 583))->copy_count_record((u8 *)&season_record->most_league_appearances);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 609))->copy_count_record((u8 *)&season_record->most_league_goals);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 635))->copy_match_record_comp_stats((Date *)&season_record->youngest_player_birth_date);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 698))->copy_match_record_comp_stats((Date *)&season_record->oldest_player_birth_date);
                    ((ClubRecords2 *)((u8 *)&record_buffer + 761))->copy_count_record((u8 *)((s32)season_record + 761));
                    ((ClubRecords3 *)((u8 *)&record_buffer + 787))->copy_transfer_record((ClubRecords3 *)((s32)season_record + 787));
                    ((ClubRecords3 *)((u8 *)&record_buffer + 828))->copy_transfer_record((ClubRecords3 *)((s32)season_record + 828));
                    transfer_total_source = (s32)&season_record->transfer_fee_total;
                    *(s32 *)((u8 *)&record_buffer + 869) = season_record->transfer_fee_total;
                    record_fee_source = (s32)&season_record->record_transfer_fee_total;
                    *(s16 *)((u8 *)&record_buffer + 873) = *(s16 *)(transfer_total_source + 4);
                    *(s32 *)((u8 *)&record_buffer + 875) = *(s32 *)record_fee_source;
                    fan_player_source = (s32)season_record + 881;
                    *(s16 *)((u8 *)&record_buffer + 879) = *(s16 *)(record_fee_source + 4);
                    ((ClubRecords3 *)((u8 *)&record_buffer + 881))->copy_fan_player_record((u8 *)fan_player_source);
                    ((FileLlist *)this->field_0)->append_file_record((s32)club_entry + 8, (s32)club_entry + 12, (char *)&file_record);
                    clear_club_record((ClubRecordBook *)season_record);
                }
                cleared_value = 0;
                club_entry->seasons_tracked++;
                club_entry->season_match_count = 0;
                club_entry->season_home_match_count = 0;
                club_entry->field_14 = cleared_value;
                club_entry->win_run = cleared_value;
                club_entry->losing_run = cleared_value;
                club_entry->unbeaten_run = cleared_value;
                club_entry->winless_run = cleared_value;
            }
        }
        ((T *)((u8 *)&record_buffer + 828))->do_nothing();
        ((T *)((u8 *)&record_buffer + 787))->do_nothing();
        ((T *)((u8 *)&record_buffer + 698))->do_nothing();
        ((T *)((u8 *)&record_buffer + 635))->do_nothing();
        ((T *)((u8 *)&record_buffer + 414))->do_nothing();
        ((T *)((u8 *)&record_buffer + 340))->do_nothing();
        ((T *)((u8 *)&record_buffer + 320))->do_nothing();
        ((T *)((u8 *)&record_buffer + 300))->do_nothing();
        ((T *)((u8 *)&record_buffer + 280))->do_nothing();
        result = 1;
    }
    return result;
}

// fn_00448110 exact
struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_match_record(u32);  // fn_00448110
};

u32 T::copy_match_record(u32 src)
{
    u32 self = (u32)this;
    u32 scratch[2];
    ((T *)self)->copy_date(scratch, (u16 *)src);
    *(u32 *)(self + 0x08u) = *(u32 *)(src + 0x08u);
    *(u16 *)(self + 0x0cu) = *(u16 *)(src + 0x0cu);
    *(u16 *)(self + 0x0eu) = *(u16 *)(src + 0x0eu);
    *(u8 *)(self + 0x10u) = *(u8 *)(src + 0x10u);
    *(u32 *)(self + 0x11u) = *(u32 *)(src + 0x11u);
    *(u32 *)(self + 0x15u) = *(u32 *)(src + 0x15u);
    *(u8 *)(self + 0x19u) = *(u8 *)(src + 0x19u);
    *(u8 *)(self + 0x1au) = *(u8 *)(src + 0x1au);
    *(u32 *)(self + 0x1bu) = *(u32 *)(src + 0x1bu);
    return self;
}

// fn_00448170 exact
struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_dated_pair(u8 *);  // fn_00448170
};

u32 T::copy_dated_pair(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    *(u32 *)self = *(u32 *)source;
    ((T *)(self + 4))->copy_date(temporary, (u16 *)(source + 4));
    ((T *)(self + 0xc))->copy_date(temporary, (u16 *)(source + 0xc));
    return (u32)self;
}

// fn_004481b0 plays
struct T {
    s32 do_nothing();  // fn_005a53c0
};
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_004481b0 { u8 gap_0[0xe]; Blank m_e; u8 gap_f[0x22]; Blank m_31; u8 gap_32[0x22]; Blank m_54; u8 gap_55[0x28]; Blank m_7d; u8 gap_7e[0x1e]; Blank m_9c; u8 gap_9d[0x1e]; Blank m_bb; u8 gap_bc[0x1e]; Blank m_da; u8 gap_db[0x1e]; Blank m_f9; u8 gap_fa[0x1e]; Blank m_118; u8 gap_119[0x13]; Blank m_12c; u8 gap_12d[0x13]; Blank m_140; ~fn_004481b0(); };
#pragma pack(pop)
void before() {}

fn_004481b0::~fn_004481b0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 self_offset = self + 2;
    ((T *)(self_offset + 340))->do_nothing();
    ((T *)(self_offset + 320))->do_nothing();
    ((T *)(self_offset + 300))->do_nothing();
    ((T *)(self_offset + 280))->do_nothing();
}

// fn_00448230 exact
ClubRecords3 *ClubRecords3::copy_rating_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u32 *)self = *(u32 *)source;
    ((ClubRecords3 *)(self + 4))->copy_person_record(source + 4);
    self[0x1c] = source[0x1c];
    *(u16 *)(self + 29) = *(u16 *)(source + 29);
    return (ClubRecords3 *)self;
}

// fn_00448260 plays
struct T {
    void construct_signing_fee_record();  // fn_004485d0
    void construct_sale_fee_record();  // fn_00448620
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

ClubRecords *ClubRecords::construct_records()
{
    u8 frame[4];
    Date *date;
    Date *date_2;
    ((Date *)((s32)this + 18))->init_default_date_2();
    ((Date *)((s32)this + 53))->init_default_date_2();
    ((Date *)((s32)this + 88))->init_fixture_date();
    ((Date *)((s32)this + 125))->init_fixture_date();
    ((Date *)((s32)this + 156))->init_fixture_date();
    ((Date *)((s32)this + 187))->init_fixture_date();
    ((Date *)((s32)this + 218))->init_fixture_date();
    ((Date *)((s32)this + 249))->init_fixture_date();
    s32 index_1 = 14;
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + index_1++ * 20))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 361))->construct_dated_person();
    ((ClubRecords *)((s32)this + 388))->construct_dated_person();
    s32 record_address = (s32)this + 414;
    ((ClubRecords *)(record_address + 1))->construct_dated_person();
    ((Date *)(record_address + 25))->init_fixture_date();
    ((ClubRecords *)((s32)this + 471))->construct_dated_person();
    ((ClubRecords *)((s32)this + 501))->construct_dated_person();
    ((ClubRecords *)((s32)this + 529))->construct_dated_person();
    ((ClubRecords *)((s32)this + 557))->construct_dated_person();
    ((ClubRecords *)((s32)this + 585))->construct_dated_person();
    ((ClubRecords *)((s32)this + 611))->construct_dated_person();
    date_2 = (Date *)((s32)this + 635);
    date_2->init_default_date_2();
    ((ClubRecords *)(date_2 + 1))->construct_dated_person();
    (date_2 + 4)->init_fixture_date();
    date = (Date *)((s32)this + 698);
    date->init_default_date_2();
    ((ClubRecords *)(date + 1))->construct_dated_person();
    (date + 4)->init_fixture_date();
    ((ClubRecords *)((s32)this + 763))->construct_dated_person();
    ((T *)((s32)this + 787))->construct_signing_fee_record();
    ((T *)((s32)this + 828))->construct_sale_fee_record();
    ((ClubRecords *)((s32)this + 881))->construct_dated_person();
    return this;
}

// fn_00448490 exact
struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_person_record(u8 *);  // fn_00448490
};

u32 T::copy_person_record(u8 *source)  // fn_00448490
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    *(u32 *)(self + 0x00) = *(u32 *)(source + 0x00);
    *(u32 *)(self + 0x04) = *(u32 *)(source + 0x04);
    *(u32 *)(self + 0x08) = *(u32 *)(source + 0x08);
    *(u32 *)(self + 0x0c) = *(u32 *)(source + 0x0c);
    ((T *)(self + 0x10))->copy_date(temporary, (u16 *)(source + 0x10));
    return (u32)self;
}

// fn_004484d0 exact
PlayerCountRecord *PlayerCountRecord::copy_single_streak_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *self = *source;
    ((ClubRecords3 *)(self + 1))->copy_person_record(source + 1);
    *(u16 *)(self + 25) = *(u16 *)(source + 25);
    return (PlayerCountRecord *)self;
}

// fn_00448500 exact
ClubRecords3 *ClubRecords3::copy_pair_streak_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    self[1] = source[1];
    ((ClubRecords3 *)(self + 2))->copy_person_record(source + 2);
    *(u16 *)(self + 26) = *(u16 *)(source + 26);
    return (ClubRecords3 *)self;
}

// fn_00448530 exact
ClubRecords2 *ClubRecords2::copy_count_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u16 *)self = *(u16 *)source;
    ((ClubRecords3 *)(self + 2))->copy_person_record(source + 2);
    return (ClubRecords2 *)self;
}

// fn_00448550 exact
struct T {
    void copy_date(u32, u32);  // fn_00417c10
};

ClubRecords3 *ClubRecords3::copy_transfer_record(ClubRecords3 *src)
{
    ClubRecords3 *self = this;
    u32 scratch[2];
    self->field_0 = src->field_0;
    self->field_4 = src->field_4;
    self->field_8 = src->field_8;
    self->field_c = src->field_c;
    self->field_10 = src->field_10;
    ((T *)((u32)self + 0x14))->copy_date((u32)scratch, (u32)src + 0x14);
    self->field_1c = src->field_1c;
    ((T *)((u32)self + 0x20))->copy_date((u32)scratch, (u32)src + 0x20);
    self->field_28 = src->field_28;
    return self;
}

// fn_004485b0 exact
ClubRecords3 *ClubRecords3::copy_fan_player_record(u8 *source)
{
    u8 *self = (u8 *)this;
    ((ClubRecords3 *)self)->copy_person_record(source);
    *(u16 *)(self + 24) = *(u16 *)(source + 24);
    return (ClubRecords3 *)self;
}

// fn_004485d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct SigningFeeRecordObject {  // fn_004485d0
    u8 gap_0[0x4];
    Held10 m_4;
    u8 gap_1c[0x4];
    Date m_20;
    SigningFeeRecordObject();
};
#pragma pack(pop)

SigningFeeRecordObject::SigningFeeRecordObject()
{
    u32 self = (u32)this;
}

// fn_00448620 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct SaleFeeRecordObject {  // fn_00448620
    u8 gap_0[0x4];
    Held10 m_4;
    u8 gap_1c[0x4];
    Date m_20;
    SaleFeeRecordObject();
};
#pragma pack(pop)

SaleFeeRecordObject::SaleFeeRecordObject()
{
    u32 self = (u32)this;
}

// fn_00448670 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct EmptyDatedValueObject { u8 gap_0[0x4]; Date m_4; Date m_c; EmptyDatedValueObject(); };  // fn_00448670
#pragma pack(pop)

EmptyDatedValueObject::EmptyDatedValueObject()
{
    ClubRecords *self = (ClubRecords *)this;
}

// fn_004486c0 exact
#pragma pack(push, 1)
struct R { u8 p[581]; };
#pragma pack(pop)

u8 ClubRecords::is_record_fee_paid(TransferOffer *offer, s32 strict)
{
    Club *club;
    if (offer != 0) {
        Club *buying_club_id_2 = offer->buying_club_id;
        club = (Club *)&((R *)clubs)[(s32)buying_club_id_2];
        s32 record = get_all_time_record(club, 1);
        if (record != 0 && club != 0 && (s32)offer->fee >= club->reputation * 50 + 0x7a120 && (strict == 0 || (s32)offer->fee >= (s32)((float)club->reputation * (double)club->reputation * 0.1)) && offer->fee != 0 && (s32)offer->fee > *(s32 *)(record + 787)) {
            return 1;
        }
    }
    return 0;
}

// fn_00448760 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

u32 ClubRecords::record_transfer_fee(TransferOffer *offer)
{
    Club *seller;
    s32 i;
    s32 seller_entry;
    ClubRecordBook *seller_all_time;
    ClubRecordBook *seller_season;
    Date *date;
    Date *date_2;
    ClubRecords2 *club_records2;
    Club *buyer;
    Person *person;
    Club *fee;
    s32 j;
    s32 buyer_entry;
    ClubRecordBook *buyer_all_time;
    ClubRecordBook *buyer_season;
    ClubRecords2 *club_records2_2;
    Date *date_3;
    ClubRecords2 *club_records2_3;
    Date *date_4;
    s32 *record;
    Club *fee_2;
    person = &persons[(s32)offer->person_id];
    buyer = &clubs[(s32)offer->buying_club_id];
    seller = club_of(person);
    buyer_season = (ClubRecordBook *)get_season_record(buyer, 1);
    buyer_all_time = (ClubRecordBook *)get_all_time_record(buyer, 1);
    if (seller != 0) {
        fee_2 = offer->fee;
        if (fee_2 != 0 && (s32)fee_2 > buyer_season->record_signing_fee) {
            record = (s32 *)&buyer_season->signed_player_first_name;
            buyer_season->record_signing_fee = (s32)fee_2;
            fill_person_record(person, record);
            buyer_season->signed_from_club_id = seller->id;
            {
                char text[8];
                ((T *)((s32)buyer_season + 819))->copy_date((u32)text, (u32)&game_date);
                buyer_season->is_signing_exchange = offer->exchange_list != 0;
                if ((s32)offer->fee > buyer_all_time->record_signing_fee) {
                    buyer_all_time->record_signing_fee = buyer_season->record_signing_fee;
                    buyer_all_time->signed_player_first_name = buyer_season->signed_player_first_name;
                    buyer_all_time->signed_player_surname = buyer_season->signed_player_surname;
                    buyer_all_time->signed_player_common_name = buyer_season->signed_player_common_name;
                    date_4 = (Date *)((s32)buyer_season + 807);
                    club_records2_3 = (ClubRecords2 *)((s32)buyer_all_time + 807);
                    buyer_all_time->signed_player_id = buyer_season->signed_player_id;
                    ((T *)club_records2_3)->copy_date((u32)text, (s32)date_4);
                    date_3 = (Date *)((s32)buyer_season + 819);
                    club_records2_2 = (ClubRecords2 *)((s32)buyer_all_time + 819);
                    buyer_all_time->signed_from_club_id = buyer_season->signed_from_club_id;
                    ((T *)club_records2_2)->copy_date((u32)text, (s32)date_3);
                    buyer_all_time->is_signing_exchange = buyer_season->is_signing_exchange;
                    if (buyer_all_time->record_signing_fee >= buyer->reputation * 1000 + 0x493e0) {
                        buyer_entry = (s32)this->pending_news;
                        for (j = 0; j < (s32)this->pending_news_count; j++) {
                            if (*(s32 *)buyer_entry == buyer->id && *(s8 *)(buyer_entry + 4) == 28) {
                                break;
                            }
                            buyer_entry += 6;
                        }
                        if (j >= (s32)this->pending_news_count) {
                            queue_record_news(buyer->id, 28);
                        }
                        add_favourite_person(buyer->chairman, person, 1);
                    }
                }
            }
        }
        seller_season = (ClubRecordBook *)get_season_record(seller, 1);
        seller_all_time = (ClubRecordBook *)get_all_time_record(seller, 1);
        fee = offer->fee;
        if (fee != 0 && (s32)fee > seller_season->record_sale_fee) {
            seller_season->record_sale_fee = (s32)fee;
            fill_person_record(person, (s32 *)&seller_season->sold_player_first_name);
            club_records2 = (ClubRecords2 *)((s32)seller_season + 860);
            seller_season->sold_to_club_id = buyer->id;
            {
                char date_buffer[8];
                ((T *)club_records2)->copy_date((u32)date_buffer, (u32)&game_date);
                seller_season->is_sale_exchange = offer->exchange_list != 0;
                if ((s32)offer->fee > seller_all_time->record_sale_fee) {
                    seller_all_time->record_sale_fee = seller_season->record_sale_fee;
                    seller_all_time->sold_player_first_name = seller_season->sold_player_first_name;
                    seller_all_time->sold_player_surname = seller_season->sold_player_surname;
                    seller_all_time->sold_player_common_name = seller_season->sold_player_common_name;
                    date_2 = (Date *)((s32)seller_season + 848);
                    seller_all_time->sold_player_id = seller_season->sold_player_id;
                    ((T *)((s32)seller_all_time + 848))->copy_date((u32)date_buffer, (s32)date_2);
                    date = (Date *)((s32)seller_season + 860);
                    seller_all_time->sold_to_club_id = seller_season->sold_to_club_id;
                    ((T *)((s32)seller_all_time + 860))->copy_date((u32)date_buffer, (s32)date);
                    seller_all_time->is_sale_exchange = seller_season->is_sale_exchange;
                    if (seller_all_time->record_sale_fee >= seller->reputation * 1000 + 0x493e0) {
                        seller_entry = (s32)this->pending_news;
                        for (i = 0; i < (s32)this->pending_news_count; i++) {
                            if (*(s32 *)seller_entry == seller->id && *(s8 *)(seller_entry + 4) == 29) {
                                return 1;
                            }
                            seller_entry += 6;
                        }
                        queue_record_news(seller->id, 29);
                    }
                }
            }
        }
    }
    return 1;
}

// fn_00448ad0 exact
u32 ClubRecords::add_transfer_totals(s32 fee, Club *buyer, Club *seller)
{
    ClubRecordSet *season_record;
    s32 record_total;
    s32 count;
    s32 record_cursor;
    s32 buyer_id;
    s32 all_time_fee;
    s32 season_fee;
    s16 club_season_year;
    ClubRecordBook *all_time_record;
    ClubRecordSet *season_record_2;
    s32 holder_count;
    s32 count_2;
    s32 holder_slot;
    s32 seller_id;
    s32 seller_season_fee;
    s32 new_total;
    s32 record_transfer_fee_total_2;
    if (buyer == 0 || seller == 0) {
        return 1;
    }
    season_record_2 = (ClubRecordSet *)get_season_record(seller, 1);
    all_time_record = (ClubRecordBook *)get_all_time_record(seller, 1);
    record_transfer_fee_total_2 = season_record_2->record_transfer_fee_total;
    if (record_transfer_fee_total_2 == -1) {
        new_total = fee;
    } else {
        new_total = record_transfer_fee_total_2 + fee;
    }
    season_record_2->record_transfer_fee_total = new_total;
    season_record_2->field_36f = 0;
    club_season_year = get_club_season_year(seller);
    seller_season_fee = season_record_2->record_transfer_fee_total;
    if (seller_season_fee > all_time_record->highest_season_transfer_income) {
        if (seller_season_fee >= seller->reputation * 1000 + 0x7a120 && club_season_year != (s16)all_time_record->highest_season_transfer_income_year) {
            holder_count = (s32)this->pending_news_count;
            count_2 = 0;
            if (holder_count > 0) {
                seller_id = seller->id;
                holder_slot = (s32)this->pending_news;
                do {
                    if (*(s32 *)holder_slot == seller_id && *(s8 *)(holder_slot + 4) == 31) {
                        goto go_on;
                    }
                    count_2++;
                    holder_slot += 6;
                } while (count_2 < holder_count);
            }
            queue_record_news(seller->id, 31);
        }
    go_on:;
        all_time_record->highest_season_transfer_income = season_record_2->record_transfer_fee_total;
        all_time_record->highest_season_transfer_income_year = club_season_year;
    }
    season_record = (ClubRecordSet *)get_season_record(buyer, 1);
    all_time_record = (ClubRecordBook *)get_all_time_record(buyer, 1);
    season_fee = season_record->transfer_fee_total;
    if (season_fee == -1) {
        season_record->transfer_fee_total = fee;
    } else {
        season_record->transfer_fee_total = season_fee + fee;
    }
    season_record->field_369 = 0;
    club_season_year = get_club_season_year(buyer);
    all_time_fee = all_time_record->highest_season_transfer_spend;
    if (season_record->transfer_fee_total > all_time_fee) {
        if (all_time_fee >= buyer->reputation * 1000 + 0x7a120) {
            record_total = (s32)this->pending_news_count;
            count = 0;
            if (record_total > 0) {
                buyer_id = buyer->id;
                record_cursor = (s32)this->pending_news;
                do {
                    if (*(s32 *)record_cursor == buyer_id && *(s8 *)(record_cursor + 4) == 30) {
                        goto skip;
                    }
                    count++;
                    record_cursor += 6;
                } while (count < record_total);
            }
            queue_record_news(buyer->id, 30);
        skip:;
        }
        all_time_record->highest_season_transfer_spend = season_record->transfer_fee_total;
        all_time_record->field_369 = club_season_year;
    }
    return 1;
}

// fn_00448cb0 exact
u32 ClubRecords::record_player_totals(Person *person, Club *club, s16 appearances, s16 goals)
{
    if (person != 0 && club != 0) {
        s32 record = get_all_time_record(club, 1);
        if (record == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(club_records_source, (char *)record, (char *)record, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1794);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (is_record_tracked(23, club, 1) != 0) {
            s16 best_appearances = *(s16 *)(record + 583);
            if (best_appearances == -1 || appearances > best_appearances) {
                *(s16 *)(record + 583) = appearances;
                fill_person_record(person, (s32 *)(record + 585));
            }
        }
        if (is_record_tracked(24, club, 1) != 0) {
            s16 best_goals = *(s16 *)(record + 609);
            if (best_goals == -1 || goals > best_goals) {
                *(s16 *)(record + 609) = goals;
                fill_person_record(person, (s32 *)(record + 611));
            }
        }
        return 1;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(club_records_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1786);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_00448e30 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
namespace here {
    void pack_record_news(s32, s32, s32, s32);  // fn_00453120
}
void before() {}

u32 ClubRecords::post_record_news()
{
    s32 *self = (s32 *)this;
    char *text;
    Club *club;
    text = 0;
    if (self[9] != 0) {
        if (self[11] > 0) {
            s32 index = 0;
            do {
                s32 record_entry = self[9] + index * 6;
                s32 record_club_id = *(s32 *)record_entry;
                s8 record_kind = *(s8 *)(record_entry + 4);
                club = &clubs[record_club_id];
                if (((T *)news_manager)->does_club_have_human_manager((s32)club) != 0 || is_national_team(club) != 0) {
                    Message news(1000, 0);
                    if (*(s8 *)(index * 6 + self[9] + 5) == 2) {
                        here::pack_record_news(record_club_id, ((ClubRecords *)self)->get_season_record(club, 0), record_kind, (u32)&news);
                    } else {
                        here::pack_record_news(record_club_id, ((ClubRecords *)self)->get_all_time_record(club, 0), record_kind, (u32)&news);
                    }
                    if (is_national_team(club) != 0) {
                        news_manager->send_to_nation((char *)&news, club->nation);
                    } else {
                        news_manager->send_to_club((char *)&news, club);
                    }
                }
                index++;
            } while (index < self[11]);
            text = 0;
        }
        if (self[10] >= 100) {
            free_memory(self[9]);
            self[9] = (s32)text;
            self[10] = (s32)text;
        }
        self[11] = (s32)text;
    }
    return 1;
}

// fn_00448fa0 exact
u32 ClubRecords::format_record_period(s8 period, char *out, s32 size)
{
    if (out != 0 && size >= 50) {
        *out = 0;
        switch (period) {
        default:
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(club_records_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1920);
                }
            }
            break;
        case 2:
            format_text(out, club_records_format_record_period_text_1);
            return 1;
        case 1:
            format_text(out, club_records_format_record_period_text_2);
            return 1;
        }
    } else {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(club_records_source, 1894);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_004490b0 exact
struct T {
    u32 format_record_title(s8, s32, s32);  // fn_004490b0
};

u32 T::format_record_title(s8 record_type, s32 out, s32 size)
{
    if (out == 0 || size < 50) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(club_records_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1939);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 record_case = record_type - 1;
    *(s8 *)out = 0;
    switch ((s32)record_case) {
    case 0:
        format_text((char *)out, record_title_text_1);
        return 1;
    case 1:
        format_text((char *)out, record_title_text_2);
        return 1;
    case 2:
        format_text((char *)out, record_title_text_3);
        return 1;
    case 3:
        format_text((char *)out, record_title_text_4);
        return 1;
    case 4:
        format_text((char *)out, record_title_text_5);
        return 1;
    case 5:
        format_text((char *)out, record_title_text_6);
        return 1;
    case 6:
        format_text((char *)out, record_title_text_7);
        return 1;
    case 7:
        format_text((char *)out, record_title_text_8);
        return 1;
    case 8:
        format_text((char *)out, record_title_text_9);
        return 1;
    case 9:
        format_text((char *)out, record_title_text_10);
        return 1;
    case 10:
        format_text((char *)out, record_title_text_11);
        return 1;
    case 11:
        format_text((char *)out, record_title_text_12);
        return 1;
    case 12:
        format_text((char *)out, record_title_text_13);
        return 1;
    case 13:
        format_text((char *)out, record_title_text_14);
        return 1;
    case 14:
        format_text((char *)out, record_title_text_15);
        return 1;
    case 15:
        format_text((char *)out, record_title_text_16);
        return 1;
    case 16:
        format_text((char *)out, record_title_text_17);
        return 1;
    case 17:
        format_text((char *)out, record_title_text_18);
        return 1;
    case 18:
        format_text((char *)out, record_title_text_19);
        return 1;
    case 19:
        format_text((char *)out, record_title_text_20);
        return 1;
    case 20:
        format_text((char *)out, record_title_text_21);
        return 1;
    case 21:
        format_text((char *)out, record_title_text_22);
        return 1;
    case 22:
        format_text((char *)out, record_title_text_23);
        return 1;
    case 23:
        format_text((char *)out, record_title_text_24);
        return 1;
    case 24:
        format_text((char *)out, record_title_text_25);
        return 1;
    case 25:
        format_text((char *)out, record_title_text_26);
        return 1;
    case 26:
        format_text((char *)out, record_title_text_27);
        return 1;
    case 27:
        format_text((char *)out, record_title_text_28);
        return 1;
    case 28:
        format_text((char *)out, record_title_text_29);
        return 1;
    case 29:
        format_text((char *)out, record_title_text_30);
        return 1;
    case 30:
        format_text((char *)out, record_title_text_31);
        return 1;
    case 31:
        format_text((char *)out, record_title_text_32);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(club_records_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2175);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}

// fn_00449590 exact
u32 ClubRecords::is_record_tracked(s8 record_type, Club *club, s8 period)
{
    char unused[256];
    char unused_2[256];
    s32 is_national_team_2;
    if (club == 0) {
        REPORT_ERROR(club_records_source, 2194);
        return 0;
    }
    u32 record_kind = record_type - 1;
    switch ((s32)record_kind) {
    case 0:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 1:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 5:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 7:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 10:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 16:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 22:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 23:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 26:
        is_national_team_2 = is_national_team(club);
        if (is_national_team_2 == 0) {
            return is_national_team_2;
        }
        break;
    case 27:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 28:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 29:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 30:
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    case 31:
        if (period == 1) {
            return 0;
        }
        if (is_national_team(club) != 0) {
            return 0;
        }
        break;
    default:
        break;
    }
    ;
    return 1;
}

// fn_004496d0 exact
u32 ClubRecords::describe_club_record(Club *club, s8 period, s8 record_type, s32 value)
{
    ClubRecordBook *record;
    if (value == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(club_records_source, 2399);
                return 0;
            }
        }
    }
    ((CompUtil *)value)->clear_comp_text();
    ((CompText *)value)->set_text(dash_text);
    if (club == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(club_records_source, 2411);
                return 0;
            }
        }
    }
    if (period == 1) {
        record = (ClubRecordBook *)get_all_time_record(club, 0);
    } else {
        record = (ClubRecordBook *)get_season_record(club, 0);
        if (record_type == 20 && record != 0 && record->best_average_rating == -1.0) {
            update_best_rating(club);
        }
    }
    return format_record_text(club, record, record_type, value);
}

// fn_00449810 plays
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void format_club_season(s32, s32, s32, s32);  // fn_00669630
    void format_venue_letter(s32, s32, s32);  // fn_007e4ca0
}
void before() {}

u32 ClubRecords::format_record_text(Club *a1, ClubRecordBook *a2, s8 a3, s32 a4)
{
    struct Frame {
        char text_0[8];
        char text_8[8];
        u8 unused_10[12];
        char text_1c[20];
        char text_30[20];
        u8 unused_44[20];
        char text_58[200];
        char text_120[256];
        char text_220[200];
        char text_2e8[500];
        char text_4dc[256];
        u8 unused_5dc[524];
    } frame;
    u8 frame__0[4];
    s32 result;
    s32 person_index;
    s32 text_4dc_2;
    u16 second_fee_year;
    u16 first_fee_year;
    s32 v6;
    s32 v7;
    s8 short_name_gender_16;
    Club *club_13;
    s8 short_name_gender_2;
    Club *club;
    s8 stage_title_gender;
    s8 short_name_gender_3;
    Club *club_2;
    s8 stage_title_gender_2;
    s8 short_name_gender_4;
    Club *club_3;
    u16 cards_record_year;
    u16 man_of_match_record_year;
    u16 rating_record_year;
    u16 assists_record_year;
    s8 stage_title_gender_3;
    s8 short_name_gender_5;
    Club *club_4;
    u16 league_goals_record_year;
    u16 goals_record_year;
    Date *record_date;
    s32 winless_start_date_bits;
    s32 *club_record;
    s32 run_length;
    Date *record_date_2;
    s32 unbeaten_start_date_bits;
    s32 defeat_run_length;
    s32 win_run_length;
    Date *record_date_3;
    s8 stage_title_gender_4;
    s8 short_name_gender_6;
    Club *club_5;
    Date *record_date_4;
    s8 stage_title_gender_5;
    s8 short_name_gender_7;
    Club *club_6;
    Date *record_date_5;
    s8 stage_title_gender_6;
    s8 short_name_gender_8;
    Club *club_7;
    Date *record_date_6;
    s8 stage_title_gender_7;
    s8 short_name_gender_9;
    Club *club_8;
    Date *record_date_7;
    s8 stage_title_gender_8;
    s8 short_name_gender_10;
    Club *club_9;
    s32 average_attendance;
    u16 average_attendance_year;
    s8 stage_title_gender_9;
    s8 short_name_gender_11;
    Club *club_10;
    s32 text_length;
    char *short_name_2;
    char *short_name_3;
    s8 stage_title_gender_10;
    s8 short_name_gender_12;
    Club *club_11;
    s8 stage_title_gender_11;
    s8 short_name_gender_13;
    Club *club_12;
    s8 short_name_gender_14;
    Competition *competition;
    Competition *competitions_2;
    u16 second_finish_year;
    char *ordinal_text;
    s8 short_name_gender_15;
    Competition *competition_2;
    Competition *competitions_3;
    u16 first_finish_year;
    char *ordinal_text_2;
    u32 record_type_index;
    if (a4 == 0) {
        REPORT_ERROR(club_records_source, 2458);
        result = 0;
        return result;
    }
    ((CompUtil *)a4)->clear_comp_text();
    ((CompText *)a4)->set_text(dash_text);
    if (a1 == 0) {
        REPORT_ERROR(club_records_source, 2470);
        result = 0;
        return result;
    }
    if (a2 != 0) {
        club_record = (s32 *)&this->club_records[a1->id];
        record_type_index = a3 - 1;
        switch ((s32)record_type_index) {
        case 0:
            if (a2->best_league_finish_competition_id > -1) {
                ordinal_text_2 = format_ordinal(a2->field_0 + 1, -1);
                competitions_3 = competitions;
                strcpy(frame.text_8, ordinal_text_2);
                competition_2 = &competitions_3[a2->best_league_finish_competition_id];
                strcpy(frame.text_58, competition_2->short_name);
                first_finish_year = a2->field_5;
                short_name_gender_15 = competition_2->short_name_gender;
                if (first_finish_year > 0) {
                    here::format_club_season(first_finish_year, (s32)a1, (u32)frame.text_1c, 20);
                    format_text(frame.text_2e8, record_text_text_1, short_name_gender_15, short_name_gender_15, frame.text_8, frame.text_58, frame.text_1c);
                } else {
                    format_text(frame.text_2e8, record_text_text_2, short_name_gender_15, short_name_gender_15, frame.text_8, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_58, 2000, (s32)&competitions[a2->best_league_finish_competition_id]);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 1:
            if (a2->worst_league_finish_competition_id > -1) {
                ordinal_text = format_ordinal(a2->field_7 + 1, -1);
                competitions_2 = competitions;
                strcpy(frame.text_8, ordinal_text);
                competition = &competitions_2[a2->worst_league_finish_competition_id];
                strcpy(frame.text_58, competition->short_name);
                second_finish_year = a2->field_c;
                short_name_gender_14 = competition->short_name_gender;
                if (second_finish_year > 0) {
                    here::format_club_season(second_finish_year, (s32)a1, (u32)frame.text_1c, 20);
                    format_text(frame.text_2e8, record_text_text_1, short_name_gender_14, short_name_gender_14, frame.text_8, frame.text_58, frame.text_1c);
                } else {
                    format_text(frame.text_2e8, record_text_text_2, short_name_gender_14, short_name_gender_14, frame.text_8, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_58, 2000, (s32)&competitions[a2->worst_league_finish_competition_id]);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 2:
            if (a2->highest_attendance > -1) {
                club_12 = &clubs[a2->field_27];
                strcpy(frame.text_120, club_12->short_name);
                short_name_gender_13 = club_12->short_name_gender;
                format_competition_stage_title(&competitions[a2->highest_attendance_competition_id], a2->field_1e, a2->field_20, 3, frame.text_220, 200);
                stage_title_gender_11 = get_stage_title_gender(&competitions[a2->highest_attendance_competition_id], a2->field_1e, a2->field_20, 3);
                ((Date *)((s32)a2 + 18))->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_text_3, short_name_gender_13, stage_title_gender_11, stage_title_gender_11, 100, a2->highest_attendance, frame.text_120, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[a2->field_27]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->highest_attendance_competition_id]);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 3:
            if (a2->highest_gate_receipts > -1) {
                club_11 = &clubs[a2->field_4a];
                strcpy(frame.text_120, club_11->short_name);
                short_name_gender_12 = club_11->short_name_gender;
                format_competition_stage_title(&competitions[a2->highest_gate_receipts_competition_id], a2->field_41, a2->field_43, 3, frame.text_220, 200);
                stage_title_gender_10 = get_stage_title_gender(&competitions[a2->highest_gate_receipts_competition_id], a2->field_41, a2->field_43, 3);
                ((Date *)((s32)a2 + 53))->format_short_numeric_date(frame.text_1c, 20, 255);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u32)&Money(a2->highest_gate_receipts))->get_converted_amount(6), 6);
                format_text(frame.text_2e8, record_text_text_4, short_name_gender_12, stage_title_gender_10, stage_title_gender_10, 100, frame.text_4dc, frame.text_120, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[a2->field_4a]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->highest_gate_receipts_competition_id]);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 4:
            if (a2->lowest_attendance > -1) {
                club_10 = &clubs[a2->field_6d];
                short_name_2 = club_10->short_name;
                text_length = strlen(short_name_2) + 1;
                short_name_3 = short_name_2;
                *(s32 *)&frame__0 = (u32)frame.text_120;
                strcpy((char *)*(s32 *)&frame__0, short_name_3);
                short_name_gender_11 = club_10->short_name_gender;
                format_competition_stage_title(&competitions[a2->lowest_attendance_competition_id], a2->field_64, a2->field_66, 3, frame.text_220, 200);
                stage_title_gender_9 = get_stage_title_gender(&competitions[a2->lowest_attendance_competition_id], a2->field_64, a2->field_66, 3);
                ((Date *)((s32)a2 + 88))->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_text_3, short_name_gender_11, stage_title_gender_9, stage_title_gender_9, 100, a2->lowest_attendance, frame.text_120, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[a2->field_6d]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->lowest_attendance_competition_id]);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 5:
            average_attendance = a2->highest_average_attendance;
            if (average_attendance > -1) {
                average_attendance_year = a2->field_7b;
                if (average_attendance_year > 0) {
                    here::format_club_season(average_attendance_year, (s32)a1, (u32)frame.text_1c, 20);
                    format_text(frame.text_2e8, record_text_text_5, a2->highest_average_attendance, frame.text_1c);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    result = 1;
                    return result;
                }
                print_to_text(frame.text_2e8, long_number_format, average_attendance);
            } else {
                result = 1;
                return result;
            }
            break;
        case 6:
            if (a2->biggest_win_competition_id > -1) {
                print_to_text(frame.text_8, hyphenated_numbers_format, a2->field_96, a2->field_97);
                here::format_venue_letter(a2->field_8d, (u32)frame.text_0, 5);
                club_9 = &clubs[(s32)a2->biggest_win_opponent_id];
                strcpy(frame.text_120, club_9->short_name);
                short_name_gender_10 = club_9->short_name_gender;
                format_competition_stage_title(&competitions[a2->biggest_win_competition_id], a2->field_89, a2->field_8b, 3, frame.text_220, 200);
                stage_title_gender_8 = get_stage_title_gender(&competitions[a2->biggest_win_competition_id], a2->field_89, a2->field_8b, 3);
                record_date_7 = (Date *)((s32)a2 + 125);
                record_date_7->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, short_name_gender_10, stage_title_gender_8, stage_title_gender_8, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[(s32)a2->biggest_win_opponent_id]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->biggest_win_competition_id]);
                if (match_stats->matches_index_entry(a2->field_98, a2->field_8e, a2->biggest_win_opponent_id, (*record_date_7).day, a2->field_7f) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, a2->field_98);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 7:
            if (a2->biggest_league_win_competition_id > -1) {
                print_to_text(frame.text_8, hyphenated_numbers_format, a2->field_b5, a2->field_b6);
                here::format_venue_letter(a2->field_ac, (u32)frame.text_0, 5);
                club_8 = &clubs[(s32)a2->biggest_league_win_opponent_id];
                strcpy(frame.text_120, club_8->short_name);
                short_name_gender_9 = club_8->short_name_gender;
                format_competition_stage_title(&competitions[a2->biggest_league_win_competition_id], a2->field_a8, a2->field_aa, 3, frame.text_220, 200);
                stage_title_gender_7 = get_stage_title_gender(&competitions[a2->biggest_league_win_competition_id], a2->field_a8, a2->field_aa, 3);
                record_date_6 = (Date *)((s32)a2 + 156);
                record_date_6->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, short_name_gender_9, stage_title_gender_7, stage_title_gender_7, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[(s32)a2->biggest_league_win_opponent_id]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->biggest_league_win_competition_id]);
                if (match_stats->matches_index_entry(a2->field_b7, a2->field_ad, a2->biggest_league_win_opponent_id, (*record_date_6).day, a2->field_9e) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, a2->field_b7);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 8:
            if (a2->biggest_defeat_competition_id > -1) {
                print_to_text(frame.text_8, hyphenated_numbers_format, a2->field_d4, a2->field_d5);
                here::format_venue_letter(a2->field_cb, (u32)frame.text_0, 5);
                club_7 = &clubs[(s32)a2->biggest_defeat_opponent_id];
                strcpy(frame.text_120, club_7->short_name);
                short_name_gender_8 = club_7->short_name_gender;
                format_competition_stage_title(&competitions[a2->biggest_defeat_competition_id], a2->field_c7, a2->field_c9, 3, frame.text_220, 200);
                stage_title_gender_6 = get_stage_title_gender(&competitions[a2->biggest_defeat_competition_id], a2->field_c7, a2->field_c9, 3);
                record_date_5 = (Date *)((s32)a2 + 187);
                record_date_5->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, short_name_gender_8, stage_title_gender_6, stage_title_gender_6, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[(s32)a2->biggest_defeat_opponent_id]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->biggest_defeat_competition_id]);
                if (match_stats->matches_index_entry(a2->field_d6, a2->field_cc, a2->biggest_defeat_opponent_id, (*record_date_5).day, a2->field_bd) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, a2->field_d6);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 9:
            if (a2->highest_scoring_competition_id > -1) {
                print_to_text(frame.text_8, hyphenated_numbers_format, a2->field_f3, a2->field_f4);
                here::format_venue_letter(a2->field_ea, (u32)frame.text_0, 5);
                club_6 = &clubs[(s32)a2->highest_scoring_opponent_id];
                strcpy(frame.text_120, club_6->short_name);
                short_name_gender_7 = club_6->short_name_gender;
                format_competition_stage_title(&competitions[a2->highest_scoring_competition_id], a2->field_e6, a2->field_e8, 3, frame.text_220, 200);
                stage_title_gender_5 = get_stage_title_gender(&competitions[a2->highest_scoring_competition_id], a2->field_e6, a2->field_e8, 3);
                record_date_4 = (Date *)((s32)a2 + 218);
                record_date_4->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, short_name_gender_7, stage_title_gender_5, stage_title_gender_5, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[(s32)a2->highest_scoring_opponent_id]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->highest_scoring_competition_id]);
                if (match_stats->matches_index_entry(a2->field_f5, a2->field_eb, a2->highest_scoring_opponent_id, (*record_date_4).day, a2->field_dc) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, a2->field_f5);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 10:
            if (a2->highest_scoring_league_competition_id > -1) {
                print_to_text(frame.text_8, hyphenated_numbers_format, a2->field_112, a2->field_113);
                here::format_venue_letter(a2->field_109, (u32)frame.text_0, 5);
                club_5 = &clubs[(s32)a2->highest_scoring_league_opponent_id];
                strcpy(frame.text_120, club_5->short_name);
                short_name_gender_6 = club_5->short_name_gender;
                format_competition_stage_title(&competitions[a2->highest_scoring_league_competition_id], a2->field_105, a2->field_107, 3, frame.text_220, 200);
                stage_title_gender_4 = get_stage_title_gender(&competitions[a2->highest_scoring_league_competition_id], a2->field_105, a2->field_107, 3);
                record_date_3 = (Date *)((s32)a2 + 249);
                record_date_3->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, short_name_gender_6, stage_title_gender_4, stage_title_gender_4, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[(s32)a2->highest_scoring_league_opponent_id]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->highest_scoring_league_competition_id]);
                if (match_stats->matches_index_entry(a2->field_114, a2->field_10a, a2->highest_scoring_league_opponent_id, (*record_date_3).day, a2->field_fb) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, a2->field_114);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 11:
            win_run_length = a2->longest_winning_run;
            if (win_run_length > -1) {
                if (win_run_length > 1) {
                    ((Date *)((s32)a2 + 284))->format_short_numeric_date(frame.text_8, 20, 255);
                    ((Date *)((s32)a2 + 292))->format_short_numeric_date(frame.text_1c, 20, 255);
                    format_text(frame.text_2e8, record_text_text_6, a2->longest_winning_run, frame.text_8, frame.text_1c);
                    break;
                }
                print_to_text(frame.text_2e8, long_number_format, win_run_length);
            } else {
                result = 1;
                return result;
            }
            break;
        case 12:
            defeat_run_length = a2->longest_losing_run;
            if (defeat_run_length > -1) {
                if (defeat_run_length > 1) {
                    ((Date *)((s32)a2 + 304))->format_short_numeric_date(frame.text_8, 20, 255);
                    ((Date *)((s32)a2 + 312))->format_short_numeric_date(frame.text_1c, 20, 255);
                    format_text(frame.text_2e8, record_text_text_7, a2->longest_losing_run, frame.text_8, frame.text_1c);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    result = 1;
                    return result;
                }
                print_to_text(frame.text_2e8, long_number_format, defeat_run_length);
                ((CompText *)a4)->set_text(frame.text_2e8);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 13:
            run_length = a2->longest_unbeaten_run;
            if (run_length > -1) {
                if (run_length > 1) {
                    record_date_2 = (Date *)((s32)a2 + 324);
                    record_date_2->format_short_numeric_date(frame.text_30, 20, 255);
                    if (a2->longest_unbeaten_run == club_record[16]) {
                        *(Words2 *)(s32)frame.text_8 = *(Words2 *)(club_record + 17);
                        unbeaten_start_date_bits = *(s32 *)frame.text_8;
                        if (*(s16 *)&frame.text_8[2] == record_date_2->year && (s16)unbeaten_start_date_bits == (*record_date_2).day) {
                            strcpy(frame.text_1c, record_games_format);
                        } else {
                            ((Date *)((s32)a2 + 332))->format_short_numeric_date(frame.text_1c, 20, 255);
                        }
                    } else {
                        ((Date *)((s32)a2 + 332))->format_short_numeric_date(frame.text_1c, 20, 255);
                    }
                    format_text(frame.text_2e8, record_text_text_8, a2->longest_unbeaten_run, frame.text_30, frame.text_1c);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    result = 1;
                    return result;
                }
                print_to_text(frame.text_2e8, long_number_format, run_length);
                ((CompText *)a4)->set_text(frame.text_2e8);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 14:
            run_length = a2->longest_winless_run;
            if (run_length > -1) {
                if (run_length > 1) {
                    record_date = (Date *)((s32)a2 + 344);
                    record_date->format_short_numeric_date(frame.text_30, 20, 255);
                    if (a2->longest_winless_run == club_record[21]) {
                        *(Words2 *)(s32)frame.text_8 = *(Words2 *)(club_record + 22);
                        winless_start_date_bits = *(s32 *)frame.text_8;
                        if (*(s16 *)&frame.text_8[2] == record_date->year && (s16)winless_start_date_bits == (*record_date).day) {
                            strcpy(frame.text_1c, record_games_format);
                        } else {
                            ((Date *)((s32)a2 + 352))->format_short_numeric_date(frame.text_1c, 20, 255);
                        }
                    } else {
                        ((Date *)((s32)a2 + 352))->format_short_numeric_date(frame.text_1c, 20, 255);
                    }
                    format_text(frame.text_2e8, record_text_text_9, a2->longest_winless_run, frame.text_30, frame.text_1c);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    result = 1;
                    return result;
                }
                print_to_text(frame.text_2e8, long_number_format, run_length);
                ((CompText *)a4)->set_text(frame.text_2e8);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 15:
            if (a2->most_goals > -1) {
                format_name_by_indexes(a2->most_goals_first_name, a2->field_16d, (char *)a2->field_171, frame.text_58, 200, 1, a2->most_goals_player_id);
                goals_record_year = a2->most_goals_year;
                if (goals_record_year > 0) {
                    here::format_club_season(goals_record_year, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, record_text_text_10, frame.text_58, a2->most_goals, frame.text_30);
                } else {
                    format_text(frame.text_2e8, record_text_text_11, frame.text_58, a2->most_goals);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_goals_player_id], a2->most_goals_first_name, a2->field_16d, (char *)a2->field_171, (CompStats *)((s32)a2 + 377)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->most_goals_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 16:
            if (a2->most_league_goals > -1) {
                format_name_by_indexes(a2->most_league_goals_first_name, a2->field_188, (char *)a2->field_18c, frame.text_58, 200, 1, a2->most_league_goals_player_id);
                league_goals_record_year = a2->most_league_goals_year;
                if (league_goals_record_year > 0) {
                    here::format_club_season(league_goals_record_year, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, record_text_text_10, frame.text_58, a2->most_league_goals, frame.text_30);
                } else {
                    format_text(frame.text_2e8, record_text_text_11, frame.text_58, a2->most_league_goals);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_league_goals_player_id], a2->most_league_goals_first_name, a2->field_188, (char *)a2->field_18c, (CompStats *)((s32)a2 + 404)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->most_league_goals_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 17:
            if (a2->most_goals_in_match > -1) {
                format_name_by_indexes(a2->most_goals_in_match_first_name, a2->field_1a3, (char *)a2->field_1a7, frame.text_58, 200, 2, a2->most_goals_in_match_player_id);
                club_4 = &clubs[a2->field_1cc];
                strcpy(frame.text_120, club_4->short_name);
                short_name_gender_5 = club_4->short_name_gender;
                here::format_venue_letter(a2->field_1c7, (u32)frame.text_0, 5);
                format_competition_stage_title(&competitions[a2->most_goals_in_match_competition_id], a2->field_1c3, a2->field_1c5, 3, frame.text_220, 200);
                stage_title_gender_3 = get_stage_title_gender(&competitions[a2->most_goals_in_match_competition_id], a2->field_1c3, a2->field_1c5, 3);
                ((Date *)((s32)a2 + 439))->format_short_numeric_date(frame.text_30, 20, 255);
                format_text(frame.text_2e8, record_text_text_12, short_name_gender_5, stage_title_gender_3, stage_title_gender_3, 100, a2->most_goals_in_match, frame.text_58, frame.text_120, frame.text_0, frame.text_220, frame.text_30);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[a2->field_1cc]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->most_goals_in_match_competition_id]);
                if (matches_person_identity(&persons[a2->most_goals_in_match_player_id], a2->most_goals_in_match_first_name, a2->field_1a3, (char *)a2->field_1a7, (CompStats *)((s32)a2 + 431)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->most_goals_in_match_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 18:
            if (a2->most_assists > -1) {
                format_name_by_indexes(a2->most_assists_first_name, a2->field_1db, (char *)a2->field_1df, frame.text_58, 200, 1, a2->most_assists_player_id);
                assists_record_year = a2->most_assists_year;
                if (assists_record_year > 0) {
                    here::format_club_season(assists_record_year, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, record_text_text_13, a2->most_assists, frame.text_58, frame.text_30);
                } else {
                    format_text(frame.text_2e8, record_text_text_14, a2->most_assists, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_assists_player_id], a2->most_assists_first_name, a2->field_1db, (char *)a2->field_1df, (CompStats *)((s32)a2 + 487)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->most_assists_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 19:
            if (a2->best_average_rating > -1.0) {
                format_name_by_indexes(a2->best_average_rating_first_name, a2->best_average_rating_surname, (char *)a2->best_average_rating_common_name, frame.text_58, 200, 1, a2->best_average_rating_player_id);
                rating_record_year = a2->best_average_rating_year;
                if (rating_record_year > 0) {
                    here::format_club_season(rating_record_year, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, record_text_text_15, a2->best_average_rating, frame.text_58, a2->best_average_rating_appearances, frame.text_30);
                } else {
                    format_text(frame.text_2e8, record_text_text_16, a2->best_average_rating, frame.text_58, a2->best_average_rating_appearances);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->best_average_rating_player_id], a2->best_average_rating_first_name, a2->best_average_rating_surname, (char *)a2->best_average_rating_common_name, (CompStats *)((s32)a2 + 517)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->best_average_rating_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 20:
            if (a2->most_man_of_match > -1) {
                format_name_by_indexes(a2->most_man_of_match_first_name, a2->field_215, (char *)a2->field_219, frame.text_58, 200, 1, a2->most_man_of_match_player_id);
                man_of_match_record_year = a2->most_man_of_match_year;
                if (man_of_match_record_year > 0) {
                    here::format_club_season(man_of_match_record_year, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, record_text_text_17, a2->most_man_of_match, frame.text_58, frame.text_30);
                } else {
                    format_text(frame.text_2e8, record_text_text_18, a2->most_man_of_match, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_man_of_match_player_id], a2->most_man_of_match_first_name, a2->field_215, (char *)a2->field_219, (CompStats *)((s32)a2 + 545)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->most_man_of_match_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 21:
            if (a2->most_yellow_cards > -1) {
                format_name_by_indexes(a2->most_yellow_cards_first_name, a2->field_231, (char *)a2->field_235, frame.text_58, 200, 1, a2->most_yellow_cards_player_id);
                cards_record_year = a2->most_yellow_cards_year;
                if (cards_record_year > 0) {
                    here::format_club_season(cards_record_year, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, record_text_text_19, frame.text_58, a2->most_yellow_cards, a2->most_yellow_cards_red_cards, frame.text_30);
                } else {
                    format_text(frame.text_2e8, record_text_text_20, frame.text_58, a2->most_yellow_cards, a2->most_yellow_cards_red_cards);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_yellow_cards_player_id], a2->most_yellow_cards_first_name, a2->field_231, (char *)a2->field_235, (CompStats *)((s32)a2 + 573)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->most_yellow_cards_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 22:
            if (a2->most_club_league_apps > -1) {
                format_name_by_indexes(a2->most_club_league_apps_first_name, a2->field_24d, (char *)a2->field_251, frame.text_120, 200, 1, a2->most_club_league_apps_player_id);
                format_text(frame.text_2e8, record_text_text_21, a2->most_club_league_apps, frame.text_120);
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_club_league_apps_player_id], a2->most_club_league_apps_first_name, a2->field_24d, (char *)a2->field_251, (CompStats *)((s32)a2 + 601)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, (s32)&persons[a2->most_club_league_apps_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 23:
            if (a2->most_club_league_goals > -1) {
                format_name_by_indexes(a2->most_club_league_goals_first_name, a2->field_267, (char *)a2->field_26b, frame.text_120, 200, 1, a2->most_club_league_goals_player_id);
                format_text(frame.text_2e8, record_text_text_22, a2->most_club_league_goals, frame.text_120);
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_club_league_goals_player_id], a2->most_club_league_goals_first_name, a2->field_267, (char *)a2->field_26b, (CompStats *)((s32)a2 + 627)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, (s32)&persons[a2->most_club_league_goals_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 24:
            if (a2->youngest_player_competition_id > -1) {
                format_name_by_indexes(a2->youngest_player_first_name, a2->youngest_player_surname, (char *)a2->youngest_player_common_name, frame.text_58, 200, 2, a2->youngest_player_id);
                format_age((s32)a2 + 667, (RecordHolder *)((s32)a2 + 635), frame.text_8, 5);
                club_3 = &clubs[a2->field_2b0];
                strcpy(frame.text_120, club_3->short_name);
                short_name_gender_4 = club_3->short_name_gender;
                here::format_venue_letter(a2->field_2ab, (u32)frame.text_0, 5);
                format_competition_stage_title(&competitions[a2->youngest_player_competition_id], a2->field_2a7, a2->field_2a9, 3, frame.text_220, 200);
                stage_title_gender_2 = get_stage_title_gender(&competitions[a2->youngest_player_competition_id], a2->field_2a7, a2->field_2a9, 3);
                ((Date *)((s32)a2 + 667))->format_short_numeric_date(frame.text_30, 20, 255);
                format_text(frame.text_2e8, record_text_text_23, short_name_gender_4, stage_title_gender_2, stage_title_gender_2, 100, frame.text_58, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_30);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[a2->field_2b0]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->youngest_player_competition_id]);
                if (matches_person_identity(&persons[a2->youngest_player_id], a2->youngest_player_first_name, a2->youngest_player_surname, (char *)a2->youngest_player_common_name, (CompStats *)((s32)a2 + 659)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->youngest_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 25:
            if (a2->oldest_player_competition_id > -1) {
                format_name_by_indexes(a2->oldest_player_first_name, a2->oldest_player_surname, (char *)a2->oldest_player_common_name, frame.text_58, 200, 2, a2->oldest_player_id);
                format_age((s32)a2 + 730, (RecordHolder *)((s32)a2 + 698), frame.text_0, 5);
                club_2 = &clubs[a2->field_2ef];
                strcpy(frame.text_120, club_2->short_name);
                short_name_gender_3 = club_2->short_name_gender;
                here::format_venue_letter(a2->field_2ea, (u32)frame.text_8, 5);
                format_competition_stage_title(&competitions[a2->oldest_player_competition_id], a2->field_2e6, a2->field_2e8, 3, frame.text_220, 200);
                stage_title_gender = get_stage_title_gender(&competitions[a2->oldest_player_competition_id], a2->field_2e6, a2->field_2e8, 3);
                ((Date *)((s32)a2 + 730))->format_short_numeric_date(frame.text_30, 20, 255);
                format_text(frame.text_2e8, record_text_text_23, short_name_gender_3, stage_title_gender, stage_title_gender, 100, frame.text_58, frame.text_0, frame.text_120, frame.text_8, frame.text_220, frame.text_30);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[a2->field_2ef]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[a2->oldest_player_competition_id]);
                if (matches_person_identity(&persons[a2->oldest_player_id], a2->oldest_player_first_name, a2->oldest_player_surname, (char *)a2->oldest_player_common_name, (CompStats *)((s32)a2 + 722)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, (s32)&persons[a2->oldest_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 26:
            if (a2->most_caps_count > -1) {
                format_name_by_indexes(a2->most_capped_first_name, a2->most_capped_surname, (char *)a2->most_capped_common_name, frame.text_120, 200, 1, a2->most_capped_player_id);
                format_text(frame.text_2e8, record_text_text_24, frame.text_120, a2->most_caps_count);
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->most_capped_player_id], a2->most_capped_first_name, a2->most_capped_surname, (char *)a2->most_capped_common_name, (CompStats *)((s32)a2 + 779)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, (s32)&persons[a2->most_capped_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 27:
            if (a2->record_signing_fee > -1) {
                format_name_by_indexes(a2->signed_player_first_name, a2->signed_player_surname, (char *)a2->signed_player_common_name, frame.text_120, 200, 1, a2->signed_player_id);
                ((Date *)((s32)a2 + 819))->format_short_numeric_date(frame.text_58, 100, 255);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u32)&Money(a2->record_signing_fee))->get_converted_amount(6), 6);
                club = &clubs[a2->signed_from_club_id];
                strcpy(frame.text_220, club->short_name);
                short_name_gender_2 = club->short_name_gender;
                if (a2->is_signing_exchange != 0) {
                    format_text(frame.text_2e8, record_text_text_25, short_name_gender_2, short_name_gender_2, 100, frame.text_4dc, frame.text_120, frame.text_220, frame.text_58);
                } else {
                    format_text(frame.text_2e8, record_text_text_26, short_name_gender_2, short_name_gender_2, 100, frame.text_4dc, frame.text_120, frame.text_220, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_220, 2005, (s32)&clubs[a2->signed_from_club_id]);
                if (matches_person_identity(&persons[a2->signed_player_id], a2->signed_player_first_name, a2->signed_player_surname, (char *)a2->signed_player_common_name, (CompStats *)((s32)a2 + 807)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, (s32)&persons[a2->signed_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 28:
            if (a2->record_sale_fee > -1) {
                format_name_by_indexes(a2->sold_player_first_name, a2->sold_player_surname, (char *)a2->sold_player_common_name, frame.text_220, 200, 1, a2->sold_player_id);
                ((Date *)((s32)a2 + 860))->format_short_numeric_date(frame.text_58, 100, 255);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u32)&Money(a2->record_sale_fee))->get_converted_amount(6), 6);
                club_13 = &clubs[a2->sold_to_club_id];
                strcpy(frame.text_120, club_13->short_name);
                short_name_gender_16 = club_13->short_name_gender;
                if (a2->is_sale_exchange != 0) {
                    format_text(frame.text_2e8, record_text_text_27, short_name_gender_16, short_name_gender_16, 100, frame.text_4dc, frame.text_220, frame.text_120, frame.text_58);
                } else {
                    format_text(frame.text_2e8, record_text_text_28, short_name_gender_16, short_name_gender_16, 100, frame.text_4dc, frame.text_220, frame.text_120, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[a2->sold_to_club_id]);
                if (matches_person_identity(&persons[a2->sold_player_id], a2->sold_player_first_name, a2->sold_player_surname, (char *)a2->sold_player_common_name, (CompStats *)((s32)a2 + 848)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_220, 2007, (s32)&persons[a2->sold_player_id]);
                    result = 1;
                    return result;
                }
            }
            result = 1;
            return result;
        case 29:
            v7 = a2->highest_season_transfer_spend;
            if (v7 > -1) {
                {
                    Money o_frame_8(v7);
                    format_money_amount(frame.text_4dc, 200, ((Cash *)(u8 *)&o_frame_8)->get_converted_amount(6), 6);
                    first_fee_year = a2->field_369;
                }
                if (first_fee_year != 0) {
                    format_text(frame.text_2e8, record_text_text_29, frame.text_4dc, first_fee_year);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    result = 1;
                    return result;
                }
                text_4dc_2 = (u32)frame.text_4dc;
                format_text(frame.text_2e8, record_text_text_30, text_4dc_2);
                ((CompText *)a4)->set_text(frame.text_2e8);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 30:
            v6 = a2->highest_season_transfer_income;
            if (v6 > -1) {
                {
                    Money o_frame_c(v6);
                    format_money_amount(frame.text_4dc, 200, ((Cash *)(u8 *)&o_frame_c)->get_converted_amount(6), 6);
                    second_fee_year = a2->highest_season_transfer_income_year;
                }
                if (second_fee_year != 0) {
                    format_text(frame.text_2e8, record_text_text_29, frame.text_4dc, second_fee_year);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    result = 1;
                    return result;
                }
                text_4dc_2 = (u32)frame.text_4dc;
                format_text(frame.text_2e8, record_text_text_30, text_4dc_2);
                ((CompText *)a4)->set_text(frame.text_2e8);
                result = 1;
                return result;
            }
            result = 1;
            return result;
        case 31:
            person_index = a2->player_of_year_id;
            if (person_index > -1) {
                format_name_by_indexes(a2->field_371, a2->field_375, (char *)a2->field_379, frame.text_2e8, 200, 1, person_index);
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity(&persons[a2->player_of_year_id], a2->field_371, a2->field_375, (char *)a2->field_379, (CompStats *)(a2 + 1)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_2e8, 2007, (s32)&persons[a2->player_of_year_id]);
                }
            }
            result = 1;
            return result;
        default:
            REPORT_ERROR(club_records_source, 3791);
            result = 0;
            return result;
        }
        ((CompText *)a4)->set_text(frame.text_2e8);
        result = 1;
        return result;
    }
    result = 0;
    return result;
}

// fn_0044c650 plays
struct T {
    void construct_signing_fee_record();  // fn_004485d0
    void construct_sale_fee_record();  // fn_00448620
    void construct_first_club_run_record();  // fn_00450ad0
    void construct_second_club_run_record();  // fn_00450b20
    void construct_third_club_run_record();  // fn_00450b70
    void construct_fourth_club_run_record();  // fn_00450bc0
    void construct_club_match_player_record();  // fn_00450c10
    void construct_youngest_player_record();  // fn_00450c70
    void construct_oldest_player_record();  // fn_00450cd0
    void do_nothing();  // fn_005a53c0
};
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

u32 ClubRecords::format_record_news(NewsObject *news, s32 value, CompText *comp_text)
{
    struct Frame {
        u8 unused[6];
        s16 read_cursor_and_gender;
        u8 unused_2[948];
        char out[256];
        char frame__5dc_2[256];
        u8 unused_3[16];
        char out_2[200];
        char out_3[200];
        char out_4[1000];
        u8 unused_4[12];
    } frame;
    u8 msg[920];
    char out_5[24];
    char frame__5dc[8];
    s32 values[2];
    s32 result;
    s32 minimum_club_index;
    Club *club;
    s32 club_index;
    Club *clubs_2;
    s32 msg_2;
    s32 cash_amount;
    s32 news_amount;
    s32 cash_amount_2;
    s32 news_amount_2;
    s32 received_fee_second_gender;
    s32 received_fee_first_gender;
    s8 second_transfer_wording_flag;
    s32 cash_amount_3;
    s32 club_10;
    s32 msg_3;
    s32 club_offset;
    s32 paid_fee_second_gender;
    s32 paid_fee_first_gender;
    s8 first_transfer_wording_flag;
    s32 cash_amount_4;
    s32 club_11;
    s32 msg_4;
    s32 club_offset_2;
    s8 stage_title_gender;
    s32 later_person_second_gender;
    s32 later_person_first_gender;
    s8 msg_5;
    Club *club_2;
    s8 stage_title_gender_2;
    s32 early_person_second_gender;
    s32 early_person_first_gender;
    s8 msg_6;
    Club *club_3;
    s8 rating_match_count;
    double msg_7;
    s32 msg_8;
    s8 stage_title_gender_3;
    s32 percentage_second_gender;
    s32 percentage_first_gender;
    s8 msg_9;
    Club *club_4;
    s32 msg_10;
    s32 msg_11;
    s32 msg_12;
    s32 msg_13;
    s16 second_value;
    s8 stage_title_gender_4;
    s32 margin_second_gender;
    s32 arguments;
    s8 msg_14;
    s8 msg_15;
    Club *club_5;
    s8 msg_16;
    s8 msg_17;
    s16 second_value_2;
    s8 stage_title_gender_5;
    s32 scoreline_second_gender;
    s32 arguments_2;
    s8 msg_18;
    s8 msg_19;
    Club *club_6;
    s8 msg_20;
    s8 msg_21;
    s16 second_value_3;
    s8 stage_title_gender_6;
    s32 third_result_gender;
    s32 arguments_3;
    s8 msg_22;
    Club *club_7;
    s16 second_value_4;
    s8 stage_title_gender_7;
    s32 second_result_gender;
    s32 arguments_4;
    s8 msg_23;
    Club *club_8;
    s16 second_value_5;
    s8 stage_title_gender_8;
    s32 first_result_gender;
    s32 arguments_5;
    s8 msg_24;
    Club *club_9;
    s32 msg_25;
    s8 stage_title_gender_9;
    s32 second_opponent_club;
    s32 msg_26;
    s32 second_club_offset_step;
    s32 text_length;
    char *text;
    char *text_2;
    s32 short_name_length;
    char *short_name;
    char *text_3;
    s8 stage_title_gender_10;
    s32 club_12;
    s32 msg_27;
    s32 club_offset_3;
    s32 cash_amount_5;
    s32 msg_28;
    s8 stage_title_gender_11;
    s32 first_opponent_club;
    s32 msg_29;
    s32 first_club_offset_step;
    Competition *competition;
    Competition *competitions_2;
    char *ordinal_text;
    s32 second_finish_position;
    s32 msg_30;
    Competition *competition_2;
    Competition *competitions_3;
    char *ordinal_text_2;
    s32 first_finish_position;
    s32 msg_31;
    u32 news_type_index;
    char *short_name_2;
    s32 short_name_gender;
    s32 is_national_team_2;
    char *short_name_3;
    s32 *record;
    s16 second_record_year;
    s16 first_record_year;
    s8 index;
    s8 index_2;
    s8 index_3;
    s8 index_4;
    s8 index_5;
    s8 index_6;
    u32 record_type_index;
    ((Date *)&msg[18])->init_fixture_date();
    minimum_club_index = 0;
    ((Date *)&msg[53])->init_fixture_date();
    ((Date *)&msg[88])->init_fixture_date();
    ((Date *)&msg[125])->init_fixture_date();
    ((Date *)&msg[156])->init_fixture_date();
    ((Date *)&msg[187])->init_fixture_date();
    ((Date *)&msg[218])->init_fixture_date();
    ((Date *)&msg[249])->init_fixture_date();
    ((T *)&msg[280])->construct_first_club_run_record();
    ((T *)&msg[300])->construct_second_club_run_record();
    ((T *)&msg[320])->construct_third_club_run_record();
    ((T *)&msg[340])->construct_fourth_club_run_record();
    ((ClubRecords *)&msg[360])->construct_dated_streak();
    ((ClubRecords *)&msg[387])->construct_dated_streak();
    ((T *)&msg[414])->construct_club_match_player_record();
    ((ClubRecords *)&msg[470])->construct_dated_streak();
    ((ClubScreens *)&msg[497])->construct_dated_row();
    ((ClubRecords *)&msg[528])->construct_dated_streak();
    ((ClubRecords *)&msg[555])->construct_dated_count();
    ((ClubRecords *)&msg[583])->construct_dated_count();
    ((ClubRecords *)&msg[609])->construct_dated_count();
    ((T *)&msg[635])->construct_youngest_player_record();
    ((T *)&msg[698])->construct_oldest_player_record();
    ((ClubRecords *)&msg[761])->construct_dated_count();
    ((T *)&msg[787])->construct_signing_fee_record();
    ((T *)&msg[828])->construct_sale_fee_record();
    ((ClubRecords *)&msg[881])->construct_dated_person();
    if (comp_text == 0) {
        REPORT_ERROR(club_records_source, 3815);
        ((T *)&msg[340])->do_nothing();
        ((T *)&msg[320])->do_nothing();
        ((T *)&msg[300])->do_nothing();
        ((T *)&msg[280])->do_nothing();
        result = 0;
        return result;
    }
    ((CompUtil *)comp_text)->clear_comp_text();
    comp_text->set_text(empty_text);
    if (news == 0) {
        REPORT_ERROR(club_records_source, 3827);
        ((T *)&msg[340])->do_nothing();
        ((T *)&msg[320])->do_nothing();
        ((T *)&msg[300])->do_nothing();
        ((T *)&msg[280])->do_nothing();
        result = 0;
        return result;
    }
    if (msg == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(club_records_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x19a8);
            show_message(error_title, message_text, 0);
            club_index = values[0];
            left_button_down = 0;
        }
    } else {
        *(s8 *)&frame.read_cursor_and_gender = 1;
        club_index = news->get_value(0);
        *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
        record_type_index = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) - 1;
        switch ((s32)record_type_index) {
        case 0:
            index_6 = *(s8 *)&frame.read_cursor_and_gender;
            *(s8 *)&frame.read_cursor_and_gender = index_6 + 1;
            {
                *(s8 *)msg = news->get_value(index_6);
                *(s32 *)&msg[1] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
                *(s16 *)&msg[5] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
                goto go_on;
            }
        case 1:
            *(s8 *)&msg[7] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            *(s32 *)&msg[8] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            *(s16 *)&msg[12] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 2:
            *(s32 *)&msg[14] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[18]);
            goto go_on;
        case 3:
            *(s32 *)&msg[49] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[53]);
            goto go_on;
        case 4:
            *(s32 *)&msg[84] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[88]);
            goto go_on;
        case 5:
            *(s32 *)&msg[119] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            *(s16 *)&msg[123] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 6:
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[125]);
            goto go_on;
        case 7:
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[156]);
            goto go_on;
        case 8:
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[187]);
            goto go_on;
        case 9:
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[218]);
            goto go_on;
        case 10:
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[249]);
            goto go_on;
        case 11:
            read_spell_record(news, (u32)&frame.read_cursor_and_gender, (u32)&msg[280]);
            goto go_on;
        case 12:
            read_spell_record(news, (u32)&frame.read_cursor_and_gender, (u32)&msg[300]);
            goto go_on;
        case 13:
            read_spell_record(news, (u32)&frame.read_cursor_and_gender, (u32)&msg[320]);
            goto go_on;
        case 14:
            read_spell_record(news, (u32)&frame.read_cursor_and_gender, (u32)&msg[340]);
            goto go_on;
        case 15:
            index_5 = *(s8 *)&frame.read_cursor_and_gender;
            *(s8 *)&frame.read_cursor_and_gender = index_5 + 1;
            {
                *(s8 *)&msg[360] = news->get_value(index_5);
                read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[361]);
                msg[385] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
                goto go_on;
            }
        case 16:
            index_4 = *(s8 *)&frame.read_cursor_and_gender;
            *(s8 *)&frame.read_cursor_and_gender = index_4 + 1;
            {
                *(s8 *)&msg[387] = news->get_value(index_4);
                read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[388]);
                msg[412] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
                goto go_on;
            }
        case 17:
            index_3 = *(s8 *)&frame.read_cursor_and_gender;
            *(s8 *)&frame.read_cursor_and_gender = index_3 + 1;
            {
                *(s8 *)&msg[414] = news->get_value(index_3);
                read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[415]);
                read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[439]);
                goto go_on;
            }
        case 18:
            index_2 = *(s8 *)&frame.read_cursor_and_gender;
            *(s8 *)&frame.read_cursor_and_gender = index_2 + 1;
            {
                *(s8 *)&msg[470] = news->get_value(index_2);
                read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[471]);
                msg[495] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
                goto go_on;
            }
        case 19:
            *(float *)&msg[497] = (double)news->get_value((*(s8 *)&frame.read_cursor_and_gender)++) * 0.01;
            read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[501]);
            rating_match_count = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 20:
            index = *(s8 *)&frame.read_cursor_and_gender;
            *(s8 *)&frame.read_cursor_and_gender = index + 1;
            {
                *(s8 *)&msg[528] = news->get_value(index);
                read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[529]);
                msg[553] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
                goto go_on;
            }
        case 21:
            *(s8 *)&msg[555] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            *(s8 *)&msg[556] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[557]);
            msg[581] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 22:
            *(s16 *)&msg[583] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[585]);
            goto go_on;
        case 23:
            *(s16 *)&msg[609] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            record = (s32 *)&msg[611];
            break;
        case 24:
            first_record_year = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            ((ClubRecords2 *)&msg[635])->copy_date((Date *)((Date *)&out_5)->init_year_day(first_record_year, (s16)news->get_value((*(s8 *)&frame.read_cursor_and_gender)++)));
            read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[643]);
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[667]);
            minimum_club_index = 0;
            goto go_on;
        case 25:
            second_record_year = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            ((ClubRecords2 *)&msg[698])->copy_date((Date *)(u32)&Date(second_record_year, (s16)news->get_value((*(s8 *)&frame.read_cursor_and_gender)++)));
            read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[706]);
            read_match_record(news, (u32)&frame.read_cursor_and_gender, (MatchRecordNews *)&msg[730]);
            minimum_club_index = 0;
            goto go_on;
        case 26:
            *(s16 *)&msg[761] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            record = (s32 *)&msg[763];
            break;
        case 27:
            *(s32 *)&msg[787] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[791]);
            *(s32 *)&msg[815] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            first_transfer_wording_flag = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 28:
            *(s32 *)&msg[828] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            read_person_record(news, (u32)&frame.read_cursor_and_gender, (s32 *)&msg[832]);
            *(s32 *)&msg[856] = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            second_transfer_wording_flag = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 29:
            news_amount_2 = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 30:
            news_amount = news->get_value((*(s8 *)&frame.read_cursor_and_gender)++);
            goto go_on;
        case 31:
            record = (s32 *)&msg[881];
            break;
        default:
            REPORT_ERROR(club_records_source, 0x1b02);
            goto go_on;
        }
        read_person_record(news, (u32)&frame.read_cursor_and_gender, record);
    }
    go_on:;
    if (club_index < minimum_club_index || club_index > club_count - 1) {
        REPORT_ERROR(club_records_source, 3838);
        ((T *)&msg[340])->do_nothing();
        ((T *)&msg[320])->do_nothing();
        ((T *)&msg[300])->do_nothing();
        ((T *)&msg[280])->do_nothing();
        result = 0;
        return result;
    }
    clubs_2 = clubs;
    club = &clubs_2[club_index];
    if (value == 0) {
        if (*(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) == 32) {
            format_text(frame.frame__5dc_2, club_records_format_record_news_text_1);
            short_name_3 = club->short_name;
            format_text(text_buffer, club_records_format_record_news_text_2, club->short_name_gender, club->short_name_gender, short_name_3, frame.frame__5dc_2);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_3, 2005, (s32)club);
            comp_text->add_replacement(frame.frame__5dc_2, 2022, (s32)club);
        } else {
            is_national_team_2 = is_national_team(club);
            short_name_2 = club->short_name;
            short_name_gender = club->short_name_gender;
            if (is_national_team_2 != 0) {
                format_text(text_buffer, club_records_format_record_news_text_3, short_name_gender, short_name_gender, short_name_2);
            } else {
                format_text(text_buffer, club_records_format_record_news_text_4, short_name_gender, short_name_gender, short_name_2);
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_2, 2005, (s32)club);
        }
    } else {
        news_type_index = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) - 1;
        switch ((s32)news_type_index) {
        case 0:
            if (*(s32 *)&msg[1] > -1) {
                msg_31 = *(s32 *)msg;
                strcpy(frame.frame__5dc_2, club->short_name);
                first_finish_position = (u8)msg_31 + 1;
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                ordinal_text_2 = format_ordinal(first_finish_position, -1);
                competitions_3 = competitions;
                strcpy((char *)&out_5, ordinal_text_2);
                competition_2 = &competitions_3[*(s32 *)&msg[1]];
                strcpy(frame.out, competition_2->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_5, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), competition_2->short_name_gender, competition_2->short_name_gender, frame.frame__5dc_2, (u8 *)&out_5, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)&msg[1]]);
            }
            ((T *)&msg[414])->do_nothing();
            ((T *)&msg[340])->do_nothing();
            ((T *)&msg[320])->do_nothing();
            ((T *)&msg[300])->do_nothing();
            ((T *)&msg[280])->do_nothing();
            result = 1;
            return result;
        case 1:
            if (*(s32 *)&msg[8] > -1) {
                msg_30 = *(s32 *)&msg[7];
                strcpy(frame.frame__5dc_2, club->short_name);
                second_finish_position = (u8)msg_30 + 1;
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                ordinal_text = format_ordinal(second_finish_position, -1);
                competitions_2 = competitions;
                strcpy((char *)&out_5, ordinal_text);
                competition = &competitions_2[*(s32 *)&msg[8]];
                strcpy(frame.out, competition->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_6, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), competition->short_name_gender, competition->short_name_gender, frame.frame__5dc_2, (u8 *)&out_5, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)&msg[8]]);
            }
            ((T *)&msg[860])->do_nothing();
            ((T *)&msg[832])->do_nothing();
            ((T *)&msg[787])->do_nothing();
            ((T *)&msg[761])->do_nothing();
            ((T *)&msg[698])->do_nothing();
            ((T *)&msg[635])->do_nothing();
            ((T *)&msg[609])->do_nothing();
            ((T *)&msg[583])->do_nothing();
            ((T *)&msg[555])->do_nothing();
            ((T *)&msg[528])->do_nothing();
            ((T *)&msg[497])->do_nothing();
            ((T *)&msg[470])->do_nothing();
            ((T *)&msg[414])->do_nothing();
            ((T *)&msg[387])->do_nothing();
            ((T *)&msg[360])->do_nothing();
            ((T *)&msg[340])->do_nothing();
            ((T *)&msg[320])->do_nothing();
            ((T *)&msg[300])->do_nothing();
            ((T *)&msg[280])->do_nothing();
            ((T *)&msg[249])->do_nothing();
            ((T *)&msg[218])->do_nothing();
            ((T *)&msg[187])->do_nothing();
            ((T *)&msg[156])->do_nothing();
            ((T *)&msg[125])->do_nothing();
            ((T *)&msg[84])->do_nothing();
            ((T *)&msg[49])->do_nothing();
            ((T *)&msg[14])->do_nothing();
            result = 1;
            return result;
        case 2:
            if (*(s32 *)&msg[14] > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_29 = *(s32 *)&msg[39];
                first_club_offset_step = (s32)clubs_2 + msg_29;
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                first_opponent_club = first_club_offset_step + msg_29 * 580;
                strcpy(frame.out, (char *)(first_opponent_club + 56));
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = *(s8 *)(first_opponent_club + 82);
                format_competition_stage_title(&competitions[*(s32 *)&msg[26]], *(s32 *)&msg[30], *(s32 *)&msg[32], 2, frame.out_2, 200);
                stage_title_gender_11 = get_stage_title_gender(&competitions[*(s32 *)&msg[26]], *(s32 *)&msg[30], *(s32 *)&msg[32], 2);
                format_text(frame.out_4, club_records_format_record_news_text_7, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender_11, stage_title_gender_11, frame.frame__5dc_2, *(s32 *)&msg[14], frame.out, frame.out_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[39]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[26]]);
            }
            break;
        case 3:
            msg_28 = *(s32 *)&msg[49];
            if (msg_28 > -1) {
                s32 amount_5d8;
                cash_amount_5 = (s32)((Cash *)&amount_5d8)->set_amount(msg_28);
                ((Cash *)cash_amount_5)->format_amount(frame.out_3, 200, 34);
                ((T *)&amount_5d8)->do_nothing();
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_27 = *(s32 *)&msg[74];
                club_offset_3 = msg_27 * 9;
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                club_12 = (s32)clubs + msg_27 * 5 + club_offset_3 * 64;
                strcpy(frame.out, (char *)(club_12 + 56));
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = *(s8 *)(club_12 + 82);
                format_competition_stage_title(&competitions[*(s32 *)&msg[61]], *(s32 *)&msg[65], *(s32 *)&msg[67], 2, frame.out_2, 200);
                stage_title_gender_10 = get_stage_title_gender(&competitions[*(s32 *)&msg[61]], *(s32 *)&msg[65], *(s32 *)&msg[67], 2);
                format_text(frame.out_4, club_records_format_record_news_text_8, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender_10, stage_title_gender_10, frame.frame__5dc_2, frame.out_3, frame.out, frame.out_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[74]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[61]]);
            }
            break;
        case 4:
            if (*(s32 *)&msg[84] > -1) {
                short_name = club->short_name;
                short_name_length = strlen(short_name) + 1;
                text_3 = short_name;
                *(s32 *)&frame__5dc = (u32)frame.frame__5dc_2;
                strcpy((char *)*(s32 *)&frame__5dc, text_3);
                msg_26 = *(s32 *)&msg[109];
                second_club_offset_step = (s32)clubs_2 + msg_26;
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                second_opponent_club = second_club_offset_step + msg_26 * 580;
                text = (char *)(second_opponent_club + 56);
                text_length = strlen(text) + 1;
                text_2 = text;
                *(s32 *)((u8 *)&frame__5dc + 4) = (u32)frame.out;
                strcpy((char *)*(s32 *)((u8 *)&frame__5dc + 4), text_2);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = *(s8 *)(second_opponent_club + 82);
                format_competition_stage_title(&competitions[*(s32 *)&msg[96]], *(s32 *)&msg[100], *(s32 *)&msg[102], 2, frame.out_2, 200);
                stage_title_gender_9 = get_stage_title_gender(&competitions[*(s32 *)&msg[96]], *(s32 *)&msg[100], *(s32 *)&msg[102], 2);
                format_text(frame.out_4, club_records_format_record_news_text_9, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender_9, stage_title_gender_9, frame.frame__5dc_2, *(s32 *)&msg[84], frame.out, frame.out_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[109]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[96]]);
            }
            break;
        case 5:
            msg_25 = *(s32 *)&msg[119];
            if (msg_25 > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_10, club->short_name_gender, club->short_name_gender, frame.frame__5dc_2, msg_25);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 6:
            if (*(s32 *)&msg[133] > -1) {
                strcpy(frame.out_3, club->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                print_to_text((char *)&out_5, hyphenated_numbers_format, *(s8 *)&msg[150], *(s8 *)&msg[151]);
                club_9 = &clubs[*(s32 *)&msg[146]];
                strcpy(frame.out_2, club_9->short_name);
                *(s8 *)&frame.read_cursor_and_gender = club_9->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[133]], *(s32 *)&msg[137], *(s32 *)&msg[139], 2, frame.out, 200);
                stage_title_gender_8 = get_stage_title_gender(&competitions[*(s32 *)&msg[133]], *(s32 *)&msg[137], *(s32 *)&msg[139], 2);
                msg_24 = *(s8 *)&msg[141];
                if (msg_24 == 1) {
                    format_text(frame.out_4, club_records_format_record_news_text_11, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, stage_title_gender_8, stage_title_gender_8, frame.out_3, (u8 *)&out_5, frame.out_2, frame.out);
                } else {
                    first_result_gender = *(s8 *)&frame.read_cursor_and_gender;
                    arguments_5 = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                    if (msg_24 == 2) {
                        format_text(frame.out_4, club_records_format_record_news_text_12, arguments_5, arguments_5, first_result_gender, first_result_gender, stage_title_gender_8, stage_title_gender_8, frame.out_3, (u8 *)&out_5, frame.out_2, frame.out);
                    } else {
                        format_text(frame.out_4, club_records_format_record_news_text_13, arguments_5, arguments_5, first_result_gender, first_result_gender, stage_title_gender_8, stage_title_gender_8, frame.out_3, (u8 *)&out_5, frame.out_2, frame.out);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out_3, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[146]]);
                comp_text->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)&msg[133]]);
                second_value_5 = ((ClubRecords2 *)&msg[125])->get_second_value();
                if (match_stats->matches_index_entry(*(s32 *)&msg[152], (Club *)*(s32 *)&msg[142], (Club *)*(s32 *)&msg[146], ((ClubRecords2 *)&msg[125])->get_first_value(), second_value_5) != 0) {
                    comp_text->add_replacement((char *)&out_5, 2003, *(s32 *)&msg[152]);
                }
            }
            break;
        case 7:
            if (*(s32 *)&msg[164] > -1) {
                strcpy(frame.out, club->short_name);
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                print_to_text((char *)&out_5, hyphenated_numbers_format, *(s8 *)&msg[181], *(s8 *)&msg[182]);
                club_8 = &clubs[*(s32 *)&msg[177]];
                strcpy(frame.out_2, club_8->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club_8->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[164]], *(s32 *)&msg[168], *(s32 *)&msg[170], 2, frame.out_3, 200);
                stage_title_gender_7 = get_stage_title_gender(&competitions[*(s32 *)&msg[164]], *(s32 *)&msg[168], *(s32 *)&msg[170], 2);
                msg_23 = *(s8 *)&msg[172];
                if (msg_23 == 1) {
                    format_text(frame.out_4, club_records_format_record_news_text_14, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender_7, stage_title_gender_7, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    second_result_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                    arguments_4 = *(s8 *)&frame.read_cursor_and_gender;
                    if (msg_23 == 2) {
                        format_text(frame.out_4, club_records_format_record_news_text_15, arguments_4, arguments_4, second_result_gender, second_result_gender, stage_title_gender_7, stage_title_gender_7, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    } else {
                        format_text(frame.out_4, club_records_format_record_news_text_16, arguments_4, arguments_4, second_result_gender, second_result_gender, stage_title_gender_7, stage_title_gender_7, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[177]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[164]]);
                second_value_4 = ((ClubRecords2 *)&msg[156])->get_second_value();
                if (match_stats->matches_index_entry(*(s32 *)&msg[183], (Club *)*(s32 *)&msg[173], (Club *)*(s32 *)&msg[177], ((ClubRecords2 *)&msg[156])->get_first_value(), second_value_4) != 0) {
                    comp_text->add_replacement((char *)&out_5, 2003, *(s32 *)&msg[183]);
                }
            }
            break;
        case 8:
            if (*(s32 *)&msg[195] > -1) {
                strcpy(frame.out, club->short_name);
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                print_to_text((char *)&out_5, hyphenated_numbers_format, *(s8 *)&msg[213], *(s8 *)&msg[212]);
                club_7 = &clubs[*(s32 *)&msg[208]];
                strcpy(frame.out_2, club_7->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club_7->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[195]], *(s32 *)&msg[199], *(s32 *)&msg[201], 2, frame.out_3, 200);
                stage_title_gender_6 = get_stage_title_gender(&competitions[*(s32 *)&msg[195]], *(s32 *)&msg[199], *(s32 *)&msg[201], 2);
                msg_22 = *(s8 *)&msg[203];
                if (msg_22 == 1) {
                    format_text(frame.out_4, club_records_format_record_news_text_17, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender_6, stage_title_gender_6, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    third_result_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                    arguments_3 = *(s8 *)&frame.read_cursor_and_gender;
                    if (msg_22 == 2) {
                        format_text(frame.out_4, club_records_format_record_news_text_18, arguments_3, arguments_3, third_result_gender, third_result_gender, stage_title_gender_6, stage_title_gender_6, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    } else {
                        format_text(frame.out_4, club_records_format_record_news_text_19, arguments_3, arguments_3, third_result_gender, third_result_gender, stage_title_gender_6, stage_title_gender_6, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[208]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[195]]);
                second_value_3 = ((ClubRecords2 *)&msg[187])->get_second_value();
                if (match_stats->matches_index_entry(*(s32 *)&msg[214], (Club *)*(s32 *)&msg[204], (Club *)*(s32 *)&msg[208], ((ClubRecords2 *)&msg[187])->get_first_value(), second_value_3) != 0) {
                    comp_text->add_replacement((char *)&out_5, 2003, *(s32 *)&msg[214]);
                }
            }
            break;
        case 9:
            if (*(s32 *)&msg[226] > -1) {
                strcpy(frame.out, club->short_name);
                msg_21 = *(s8 *)&msg[243];
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                msg_20 = *(s8 *)&msg[244];
                if (msg_21 < msg_20) {
                    print_to_text((char *)&out_5, hyphenated_numbers_format, msg_20, msg_21);
                } else {
                    print_to_text((char *)&out_5, hyphenated_numbers_format, msg_21, msg_20);
                }
                club_6 = &clubs[*(s32 *)&msg[239]];
                strcpy(frame.out_2, club_6->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club_6->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[226]], *(s32 *)&msg[230], *(s32 *)&msg[232], 2, frame.out_3, 200);
                stage_title_gender_5 = get_stage_title_gender(&competitions[*(s32 *)&msg[226]], *(s32 *)&msg[230], *(s32 *)&msg[232], 2);
                msg_19 = *(s8 *)&msg[243];
                msg_18 = *(s8 *)&msg[244];
                scoreline_second_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                arguments_2 = *(s8 *)&frame.read_cursor_and_gender;
                if (msg_19 > msg_18) {
                    format_text(frame.out_4, club_records_format_record_news_text_20, arguments_2, arguments_2, scoreline_second_gender, scoreline_second_gender, stage_title_gender_5, stage_title_gender_5, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else if (msg_19 < msg_18) {
                    format_text(frame.out_4, club_records_format_record_news_text_21, arguments_2, arguments_2, scoreline_second_gender, scoreline_second_gender, stage_title_gender_5, stage_title_gender_5, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    format_text(frame.out_4, club_records_format_record_news_text_22, arguments_2, arguments_2, scoreline_second_gender, scoreline_second_gender, stage_title_gender_5, stage_title_gender_5, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[239]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[226]]);
                second_value_2 = ((ClubRecords2 *)&msg[218])->get_second_value();
                if (match_stats->matches_index_entry(*(s32 *)&msg[245], (Club *)*(s32 *)&msg[235], (Club *)*(s32 *)&msg[239], ((ClubRecords2 *)&msg[218])->get_first_value(), second_value_2) != 0) {
                    comp_text->add_replacement((char *)&out_5, 2003, *(s32 *)&msg[245]);
                }
            }
            break;
        case 10:
            if (*(s32 *)&msg[257] > -1) {
                strcpy(frame.out, club->short_name);
                msg_17 = *(s8 *)&msg[274];
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                msg_16 = *(s8 *)&msg[275];
                if (msg_17 < msg_16) {
                    print_to_text((char *)&out_5, hyphenated_numbers_format, msg_16, msg_17);
                } else {
                    print_to_text((char *)&out_5, hyphenated_numbers_format, msg_17, msg_16);
                }
                club_5 = &clubs[*(s32 *)&msg[270]];
                strcpy(frame.out_2, club_5->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club_5->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[257]], *(s32 *)&msg[261], *(s32 *)&msg[263], 2, frame.out_3, 200);
                stage_title_gender_4 = get_stage_title_gender(&competitions[*(s32 *)&msg[257]], *(s32 *)&msg[261], *(s32 *)&msg[263], 2);
                msg_15 = *(s8 *)&msg[274];
                msg_14 = *(s8 *)&msg[275];
                margin_second_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                arguments = *(s8 *)&frame.read_cursor_and_gender;
                if (msg_15 > msg_14) {
                    format_text(frame.out_4, club_records_format_record_news_text_23, arguments, arguments, margin_second_gender, margin_second_gender, stage_title_gender_4, stage_title_gender_4, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else if (msg_15 < msg_14) {
                    format_text(frame.out_4, club_records_format_record_news_text_24, arguments, arguments, margin_second_gender, margin_second_gender, stage_title_gender_4, stage_title_gender_4, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                } else {
                    format_text(frame.out_4, club_records_format_record_news_text_25, arguments, arguments, margin_second_gender, margin_second_gender, stage_title_gender_4, stage_title_gender_4, frame.out, (u8 *)&out_5, frame.out_2, frame.out_3);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[270]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[257]]);
                second_value = ((ClubRecords2 *)&msg[249])->get_second_value();
                if (match_stats->matches_index_entry(*(s32 *)&msg[276], (Club *)*(s32 *)&msg[266], (Club *)*(s32 *)&msg[270], ((ClubRecords2 *)&msg[249])->get_first_value(), second_value) != 0) {
                    comp_text->add_replacement((char *)&out_5, 2003, *(s32 *)&msg[276]);
                }
            }
            break;
        case 11:
            msg_13 = *(s32 *)&msg[280];
            if (msg_13 > -1 && msg_13 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                ((Date *)&msg[284])->format_long_day_month(frame.out_2, 200, 255);
                ((Date *)&msg[292])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, club_records_format_record_news_text_26, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), 100, 100, frame.frame__5dc_2, *(s32 *)&msg[280], frame.out_2, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 12:
            msg_12 = *(s32 *)&msg[300];
            if (msg_12 > -1 && msg_12 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                ((Date *)&msg[304])->format_long_day_month(frame.out_2, 200, 255);
                ((Date *)&msg[312])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, club_records_format_record_news_text_27, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), 100, 100, frame.frame__5dc_2, *(s32 *)&msg[300], frame.out_2, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 13:
            msg_11 = *(s32 *)&msg[320];
            if (msg_11 > -1 && msg_11 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                ((Date *)&msg[324])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, club_records_format_record_news_text_28, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), 100, frame.frame__5dc_2, *(s32 *)&msg[320], frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 14:
            msg_10 = *(s32 *)&msg[340];
            if (msg_10 > -1 && msg_10 > 1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                ((Date *)&msg[344])->format_long_day_month(frame.out, 200, 255);
                format_text(frame.out_4, club_records_format_record_news_text_29, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), 100, frame.frame__5dc_2, *(s32 *)&msg[340], frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 15:
            if (*(s8 *)&msg[360] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[361], (Club *)*(s32 *)&msg[365], (char *)*(s32 *)&msg[369], frame.out, 200, 1, *(s32 *)&msg[373]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_30, 100, club->short_name_gender, club->short_name_gender, frame.out, *(s8 *)&msg[360], frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[373]], (Club *)*(s32 *)&msg[361], (Club *)*(s32 *)&msg[365], (char *)*(s32 *)&msg[369], (CompStats *)&msg[377]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[373]]);
                }
            }
            break;
        case 16:
            if (*(s8 *)&msg[387] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[388], (Club *)*(s32 *)&msg[392], (char *)*(s32 *)&msg[396], frame.out, 200, 1, *(s32 *)&msg[400]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_31, 100, club->short_name_gender, club->short_name_gender, frame.out, *(s8 *)&msg[387], frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[400]], (Club *)*(s32 *)&msg[388], (Club *)*(s32 *)&msg[392], (char *)*(s32 *)&msg[396], (CompStats *)&msg[404]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[400]]);
                }
            }
            break;
        case 17:
            if (*(s8 *)&msg[414] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[415], (Club *)*(s32 *)&msg[419], (char *)*(s32 *)&msg[423], frame.frame__5dc_2, 200, 1, *(s32 *)&msg[427]);
                strcpy(frame.out, club->short_name);
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                club_4 = &clubs[*(s32 *)&msg[460]];
                strcpy(frame.out_2, club_4->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club_4->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[447]], *(s32 *)&msg[451], *(s32 *)&msg[453], 2, frame.out_3, 200);
                stage_title_gender_3 = get_stage_title_gender(&competitions[*(s32 *)&msg[447]], *(s32 *)&msg[451], *(s32 *)&msg[453], 2);
                msg_9 = *(s8 *)&msg[455];
                if (msg_9 == 1) {
                    format_text(frame.out_4, club_records_format_record_news_text_32, 100, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender_3, stage_title_gender_3, *(s8 *)&msg[414], frame.frame__5dc_2, frame.out, frame.out_2, frame.out_3);
                } else {
                    percentage_second_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                    percentage_first_gender = *(s8 *)&frame.read_cursor_and_gender;
                    msg_8 = *(s8 *)&msg[414];
                    if (msg_9 == 2) {
                        format_text(frame.out_4, club_records_format_record_news_text_33, 100, percentage_first_gender, percentage_first_gender, percentage_second_gender, percentage_second_gender, stage_title_gender_3, stage_title_gender_3, msg_8, frame.frame__5dc_2, frame.out, frame.out_2, frame.out_3);
                    } else {
                        format_text(frame.out_4, club_records_format_record_news_text_34, 100, percentage_first_gender, percentage_first_gender, percentage_second_gender, percentage_second_gender, stage_title_gender_3, stage_title_gender_3, msg_8, frame.frame__5dc_2, frame.out, frame.out_2, frame.out_3);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.out, 2005, (s32)club);
                comp_text->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)&msg[460]]);
                comp_text->add_replacement(frame.out_3, 2000, (s32)&competitions[*(s32 *)&msg[447]]);
                if (matches_person_identity(&persons[*(s32 *)&msg[427]], (Club *)*(s32 *)&msg[415], (Club *)*(s32 *)&msg[419], (char *)*(s32 *)&msg[423], (CompStats *)&msg[431]) != 0) {
                    comp_text->add_replacement(frame.frame__5dc_2, 2007, (s32)&persons[*(s32 *)&msg[427]]);
                }
            }
            break;
        case 18:
            if (*(s8 *)&msg[470] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[471], (Club *)*(s32 *)&msg[475], (char *)*(s32 *)&msg[479], frame.out, 200, 1, *(s32 *)&msg[483]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_35, 100, club->short_name_gender, club->short_name_gender, *(s8 *)&msg[470], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[483]], (Club *)*(s32 *)&msg[471], (Club *)*(s32 *)&msg[475], (char *)*(s32 *)&msg[479], (CompStats *)&msg[487]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[483]]);
                }
            }
            break;
        case 19:
            if (*(float *)&msg[497] > -1.0) {
                format_name_by_indexes((Club *)*(s32 *)&msg[501], (Club *)*(s32 *)&msg[505], (char *)*(s32 *)&msg[509], frame.out, 200, 1, *(s32 *)&msg[513]);
                msg_7 = *(float *)&msg[497];
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_36, 100, club->short_name_gender, club->short_name_gender, msg_7, frame.out, rating_match_count, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[513]], (Club *)*(s32 *)&msg[501], (Club *)*(s32 *)&msg[505], (char *)*(s32 *)&msg[509], (CompStats *)&msg[517]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[513]]);
                }
            }
            break;
        case 20:
            if (*(s8 *)&msg[528] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[529], (Club *)*(s32 *)&msg[533], (char *)*(s32 *)&msg[537], frame.out, 200, 1, *(s32 *)&msg[541]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_37, 100, club->short_name_gender, club->short_name_gender, *(s8 *)&msg[528], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[541]], (Club *)*(s32 *)&msg[529], (Club *)*(s32 *)&msg[533], (char *)*(s32 *)&msg[537], (CompStats *)&msg[545]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[541]]);
                }
            }
            break;
        case 21:
            if (*(s8 *)&msg[555] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[557], (Club *)*(s32 *)&msg[561], (char *)*(s32 *)&msg[565], frame.out, 200, 1, *(s32 *)&msg[569]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_38, 100, club->short_name_gender, club->short_name_gender, frame.out, *(s8 *)&msg[555], *(s8 *)&msg[556], frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[569]], (Club *)*(s32 *)&msg[557], (Club *)*(s32 *)&msg[561], (char *)*(s32 *)&msg[565], (CompStats *)&msg[573]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[569]]);
                }
            }
            break;
        case 22:
            if (*(s16 *)&msg[583] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[585], (Club *)*(s32 *)&msg[589], (char *)*(s32 *)&msg[593], frame.out, 200, 1, *(s32 *)&msg[597]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_39, 100, club->short_name_gender, club->short_name_gender, *(s16 *)&msg[583], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[597]], (Club *)*(s32 *)&msg[585], (Club *)*(s32 *)&msg[589], (char *)*(s32 *)&msg[593], (CompStats *)&msg[601]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[597]]);
                }
            }
            break;
        case 23:
            if (*(s16 *)&msg[609] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[611], (Club *)*(s32 *)&msg[615], (char *)*(s32 *)&msg[619], frame.out, 200, 1, *(s32 *)&msg[623]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_40, 100, club->short_name_gender, club->short_name_gender, *(s16 *)&msg[609], frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[623]], (Club *)*(s32 *)&msg[611], (Club *)*(s32 *)&msg[615], (char *)*(s32 *)&msg[619], (CompStats *)&msg[627]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[623]]);
                }
            }
            break;
        case 24:
            if (*(s32 *)&msg[675] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[643], (Club *)*(s32 *)&msg[647], (char *)*(s32 *)&msg[651], frame.out_3, 200, 1, *(s32 *)&msg[655]);
                format_age((u32)&msg[667], (RecordHolder *)&msg[635], (char *)&out_5, 5);
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                club_3 = &clubs[*(s32 *)&msg[688]];
                strcpy(frame.out, club_3->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club_3->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[675]], *(s32 *)&msg[679], *(s32 *)&msg[681], 2, frame.out_2, 200);
                stage_title_gender_2 = get_stage_title_gender(&competitions[*(s32 *)&msg[675]], *(s32 *)&msg[679], *(s32 *)&msg[681], 2);
                msg_6 = *(s8 *)&msg[683];
                if (msg_6 == 1) {
                    format_text(frame.out_4, club_records_format_record_news_text_41, 100, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender_2, stage_title_gender_2, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                } else {
                    early_person_second_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                    early_person_first_gender = *(s8 *)&frame.read_cursor_and_gender;
                    if (msg_6 == 2) {
                        format_text(frame.out_4, club_records_format_record_news_text_42, 100, early_person_first_gender, early_person_first_gender, early_person_second_gender, early_person_second_gender, stage_title_gender_2, stage_title_gender_2, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    } else {
                        format_text(frame.out_4, club_records_format_record_news_text_43, 100, early_person_first_gender, early_person_first_gender, early_person_second_gender, early_person_second_gender, stage_title_gender_2, stage_title_gender_2, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[688]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[675]]);
                if (matches_person_identity(&persons[*(s32 *)&msg[655]], (Club *)*(s32 *)&msg[643], (Club *)*(s32 *)&msg[647], (char *)*(s32 *)&msg[651], (CompStats *)&msg[659]) != 0) {
                    comp_text->add_replacement(frame.out_3, 2007, (s32)&persons[*(s32 *)&msg[655]]);
                }
            }
            break;
        case 25:
            if (*(s32 *)&msg[738] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[706], (Club *)*(s32 *)&msg[710], (char *)*(s32 *)&msg[714], frame.out_3, 200, 1, *(s32 *)&msg[718]);
                format_age((u32)&msg[730], (RecordHolder *)&msg[698], (char *)&out_5, 5);
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                club_2 = &clubs[*(s32 *)&msg[751]];
                strcpy(frame.out, club_2->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club_2->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)&msg[738]], *(s32 *)&msg[742], *(s32 *)&msg[744], 2, frame.out_2, 200);
                stage_title_gender = get_stage_title_gender(&competitions[*(s32 *)&msg[738]], *(s32 *)&msg[742], *(s32 *)&msg[744], 2);
                msg_5 = *(s8 *)&msg[746];
                if (msg_5 == 1) {
                    format_text(frame.out_4, club_records_format_record_news_text_41, 100, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)&frame.read_cursor_and_gender, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), stage_title_gender, stage_title_gender, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                } else {
                    later_person_second_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                    later_person_first_gender = *(s8 *)&frame.read_cursor_and_gender;
                    if (msg_5 == 2) {
                        format_text(frame.out_4, club_records_format_record_news_text_42, 100, later_person_first_gender, later_person_first_gender, later_person_second_gender, later_person_second_gender, stage_title_gender, stage_title_gender, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    } else {
                        format_text(frame.out_4, club_records_format_record_news_text_43, 100, later_person_first_gender, later_person_first_gender, later_person_second_gender, later_person_second_gender, stage_title_gender, stage_title_gender, frame.out_3, (u8 *)&out_5, frame.frame__5dc_2, frame.out, frame.out_2);
                    }
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[751]]);
                comp_text->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)&msg[738]]);
                if (matches_person_identity(&persons[*(s32 *)&msg[718]], (Club *)*(s32 *)&msg[706], (Club *)*(s32 *)&msg[710], (char *)*(s32 *)&msg[714], (CompStats *)&msg[722]) != 0) {
                    comp_text->add_replacement(frame.out_3, 2007, (s32)&persons[*(s32 *)&msg[718]]);
                }
            }
            break;
        case 26:
            if (*(s16 *)&msg[761] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[763], (Club *)*(s32 *)&msg[767], (char *)*(s32 *)&msg[771], frame.out, 200, 1, *(s32 *)&msg[775]);
                strcpy(frame.frame__5dc_2, club->short_name);
                format_text(frame.out_4, club_records_format_record_news_text_44, club->short_name_gender, club->short_name_gender, frame.out, frame.frame__5dc_2, *(s16 *)&msg[761]);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[775]], (Club *)*(s32 *)&msg[763], (Club *)*(s32 *)&msg[767], (char *)*(s32 *)&msg[771], (CompStats *)&msg[779]) != 0) {
                    comp_text->add_replacement(frame.out, 2007, (s32)&persons[*(s32 *)&msg[775]]);
                }
            }
            break;
        case 27:
            if (*(s32 *)&msg[787] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[791], (Club *)*(s32 *)&msg[795], (char *)*(s32 *)&msg[799], frame.out_2, 200, 1, *(s32 *)&msg[803]);
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_4 = *(s32 *)&msg[815];
                club_offset_2 = msg_4 * 9;
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                club_11 = (s32)clubs + msg_4 * 5 + club_offset_2 * 64;
                strcpy(frame.out, (char *)(club_11 + 56));
                *(s8 *)&frame.read_cursor_and_gender = *(s8 *)(club_11 + 82);
                s32 amount;
                cash_amount_4 = (s32)((Cash *)&amount)->set_amount(*(s32 *)&msg[787]);
                ((Cash *)cash_amount_4)->format_amount(frame.out_3, 200, 6);
                ((T *)&amount)->do_nothing();
                paid_fee_first_gender = *(s8 *)&frame.read_cursor_and_gender;
                paid_fee_second_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                if (first_transfer_wording_flag != 0) {
                    format_text(frame.out_4, club_records_format_record_news_text_45, 100, paid_fee_first_gender, paid_fee_first_gender, paid_fee_second_gender, paid_fee_second_gender, frame.out_3, frame.out_2, frame.out, frame.frame__5dc_2);
                } else {
                    format_text(frame.out_4, club_records_format_record_news_text_46, 100, paid_fee_first_gender, paid_fee_first_gender, paid_fee_second_gender, paid_fee_second_gender, frame.out_3, frame.out_2, frame.out, frame.frame__5dc_2);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[815]]);
                if (matches_person_identity(&persons[*(s32 *)&msg[803]], (Club *)*(s32 *)&msg[791], (Club *)*(s32 *)&msg[795], (char *)*(s32 *)&msg[799], (CompStats *)&msg[807]) != 0) {
                    comp_text->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)&msg[803]]);
                }
            }
            break;
        case 28:
            if (*(s32 *)&msg[828] > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[832], (Club *)*(s32 *)&msg[836], (char *)*(s32 *)&msg[840], frame.out_2, 200, 1, *(s32 *)&msg[844]);
                strcpy(frame.frame__5dc_2, club->short_name);
                msg_3 = *(s32 *)&msg[856];
                club_offset = msg_3 * 9;
                *(s8 *)&frame.read_cursor_and_gender = club->short_name_gender;
                club_10 = (s32)clubs + msg_3 * 5 + club_offset * 64;
                strcpy(frame.out, (char *)(club_10 + 56));
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = *(s8 *)(club_10 + 82);
                s32 amount_5d0;
                cash_amount_3 = (s32)((Cash *)&amount_5d0)->set_amount(*(s32 *)&msg[828]);
                ((Cash *)cash_amount_3)->format_amount(frame.out_3, 200, 6);
                ((T *)&amount_5d0)->do_nothing();
                received_fee_first_gender = *(s8 *)&frame.read_cursor_and_gender;
                received_fee_second_gender = *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1);
                if (second_transfer_wording_flag != 0) {
                    format_text(frame.out_4, club_records_format_record_news_text_47, 100, received_fee_first_gender, received_fee_first_gender, received_fee_second_gender, received_fee_second_gender, frame.out_3, frame.out_2, frame.frame__5dc_2, frame.out);
                } else {
                    format_text(frame.out_4, club_records_format_record_news_text_48, 100, received_fee_first_gender, received_fee_first_gender, received_fee_second_gender, received_fee_second_gender, frame.out_3, frame.out_2, frame.frame__5dc_2, frame.out);
                }
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)&msg[856]]);
                if (matches_person_identity(&persons[*(s32 *)&msg[844]], (Club *)*(s32 *)&msg[832], (Club *)*(s32 *)&msg[836], (char *)*(s32 *)&msg[840], (CompStats *)&msg[848]) != 0) {
                    comp_text->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)&msg[844]]);
                }
            }
            break;
        case 29:
            if (news_amount_2 > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                s32 amount_5c8;
                cash_amount_2 = (s32)((Cash *)&amount_5c8)->set_amount(news_amount_2);
                ((Cash *)cash_amount_2)->format_amount(frame.out, 200, 6);
                ((T *)&amount_5c8)->do_nothing();
                format_text(frame.out_4, club_records_format_record_news_text_49, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 30:
            if (news_amount > -1) {
                strcpy(frame.frame__5dc_2, club->short_name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->short_name_gender;
                s32 amount_5c0;
                cash_amount = (s32)((Cash *)&amount_5c0)->set_amount(news_amount);
                ((Cash *)cash_amount)->format_amount(frame.out, 200, 6);
                ((T *)&amount_5c0)->do_nothing();
                format_text(frame.out_4, club_records_format_record_news_text_50, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), frame.out, frame.frame__5dc_2);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
            }
            break;
        case 31:
            msg_2 = *(s32 *)&msg[893];
            if (msg_2 > -1) {
                format_name_by_indexes((Club *)*(s32 *)&msg[881], (Club *)*(s32 *)&msg[885], (char *)*(s32 *)&msg[889], frame.out_2, 200, 1, msg_2);
                strcpy(frame.frame__5dc_2, club->name);
                *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1) = club->name_gender;
                format_text(frame.out, club_records_format_record_news_text_51);
                format_text(frame.out_4, club_records_format_record_news_text_52, *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), *(s8 *)((u8 *)&frame.read_cursor_and_gender + 1), 100, frame.out_2, frame.frame__5dc_2, frame.out);
                comp_text->set_text(frame.out_4);
                comp_text->add_replacement(frame.frame__5dc_2, 2005, (s32)club);
                comp_text->add_replacement(frame.out, 2022, (s32)club);
                if (matches_person_identity(&persons[*(s32 *)&msg[893]], (Club *)*(s32 *)&msg[881], (Club *)*(s32 *)&msg[885], (char *)*(s32 *)&msg[889], (CompStats *)&msg[897]) != 0) {
                    comp_text->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)&msg[893]]);
                }
            }
            break;
        default:
            REPORT_ERROR(club_records_source, 0x14a7);
            ((T *)msg)->do_nothing();
            result = 0;
            return result;
        }
        ((T *)msg)->do_nothing();
        result = 1;
        return result;
    }
    ((T *)&msg[340])->do_nothing();
    ((T *)&msg[320])->do_nothing();
    ((T *)&msg[300])->do_nothing();
    ((T *)&msg[280])->do_nothing();
    result = 1;
    return result;
}

// fn_00450a70 exact
s16 ClubRecords2::get_first_value()
{
    return *(s16 *)this;
}

// fn_00450a80 exact
s16 ClubRecords2::get_second_value()
{
    return *(s16 *)((s32)this + 2);
}

// fn_00450a90 exact
ClubRecords *Cash::set_amount(s32 amount)
{
    void *self = (void *)this;
    *(u32 *)self = amount;
    return (ClubRecords *)self;
}

// fn_00450aa0 exact
s32 Cash::format_amount(char *out, s32 size, s32 flags)
{
    return format_money_amount(out, size, get_converted_amount(flags), flags);
}

// fn_00450ad0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct FirstClubRunRecordObject { u8 gap_0[0x4]; Date m_4; Date m_c; FirstClubRunRecordObject(); };  // fn_00450ad0
#pragma pack(pop)

FirstClubRunRecordObject::FirstClubRunRecordObject()
{
    u32 self = (u32)this;
}

// fn_00450b20 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct SecondClubRunRecordObject { u8 gap_0[0x4]; Date m_4; Date m_c; SecondClubRunRecordObject(); };  // fn_00450b20
#pragma pack(pop)

SecondClubRunRecordObject::SecondClubRunRecordObject()
{
    u32 self = (u32)this;
}

// fn_00450b70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct ThirdClubRunRecordObject { u8 gap_0[0x4]; Date m_4; Date m_c; ThirdClubRunRecordObject(); };  // fn_00450b70
#pragma pack(pop)

ThirdClubRunRecordObject::ThirdClubRunRecordObject()
{
    u32 self = (u32)this;
}

// fn_00450bc0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct FourthClubRunRecordObject { u8 gap_0[0x4]; Date m_4; Date m_c; FourthClubRunRecordObject(); };  // fn_00450bc0
#pragma pack(pop)

FourthClubRunRecordObject::FourthClubRunRecordObject()
{
    u32 self = (u32)this;
}

// fn_00450c10 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct ClubMatchPlayerRecordObject { u8 gap_0[0x1]; Held10 m_1; Date m_19; ClubMatchPlayerRecordObject(); };  // fn_00450c10
#pragma pack(pop)

ClubMatchPlayerRecordObject::ClubMatchPlayerRecordObject()
{
    u32 self = (u32)this;
}

// fn_00450c60 exact
ClubRecords *ClubRecords::construct_dated_streak()
{
    ClubRecords *self = this;
    ((Date *)((u32)self + 0x11u))->init_default_date_2();
    return self;
}

// fn_00450c70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct YoungestPlayerRecordObject { Date m_0; Held10 m_8; Date m_20; YoungestPlayerRecordObject(); };  // fn_00450c70
#pragma pack(pop)

YoungestPlayerRecordObject::YoungestPlayerRecordObject()
{
    u32 self = (u32)this;
}

// fn_00450cd0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct OldestPlayerRecordObject { Date m_0; Held10 m_8; Date m_20; OldestPlayerRecordObject(); };  // fn_00450cd0
#pragma pack(pop)

OldestPlayerRecordObject::OldestPlayerRecordObject()
{
    u32 self = (u32)this;
}

// fn_00450d30 exact
ClubRecords *ClubRecords::construct_dated_count()
{
    ClubRecords *self = this;
    ((Date *)((u32)self + 0x12u))->init_default_date_2();
    return self;
}

// fn_00450d40 exact
ClubRecords *ClubRecords::construct_dated_person()
{
    ClubRecords *self = this;
    ((Date *)&self->field_10)->init_default_date_2();
    return self;
}

// fn_00450d50 plays
#pragma optimize("p", on)

ClubSeasonRecord *ClubRecords::collect_record_history(Club *club, s32 out_count)
{
    char unused[512];
    Date *history_item;
    ClubRecords2 *third_match_target;
    ClubRecords2 *second_match_target;
    ClubRecords2 *second_match_source;
    ClubRecords2 *best_match_target;
    ClubRecords2 *best_match_source;
    *(s32 *)out_count = 0;
    if (club == 0) {
        REPORT_ERROR(club_records_source, 0x14c1);
        return 0;
    }
    ClubRecordSet *season_record = (ClubRecordSet *)get_season_record(club, 0);
    s32 all_time_record = get_all_time_record(club, 0);
    ClubSeasonRecord *entries = (ClubSeasonRecord *)allocate(0x6ef64);
    if (entries == 0) {
        REPORT_ERROR(club_records_source, 0x14cd);
        return 0;
    }
    entries[*(s32 *)out_count].season_year = 0;
    s32 entry_index = *(s32 *)out_count;
    s32 index_times_five = entry_index * 5;
    if (all_time_record != 0) {
        ClubRecordSet *record_set = (ClubRecordSet *)(entry_index * 9 + index_times_five * 180 + (s32)entries + 2);
        record_set->field_0 = ((ClubRecordSet *)all_time_record)->field_0;
        record_set->field_4 = ((ClubRecordSet *)all_time_record)->field_4;
        s32 second_stamp_target = (s32)record_set + 7;
        record_set->field_6 = ((ClubRecordSet *)all_time_record)->field_6;
        s32 second_stamp_source = all_time_record + 7;
        *(s32 *)second_stamp_target = *(s32 *)(all_time_record + 7);
        *(s16 *)(second_stamp_target + 4) = *(s16 *)(second_stamp_source + 4);
        best_match_source = (ClubRecords2 *)(all_time_record + 18);
        *(s8 *)(second_stamp_target + 6) = *(s8 *)(second_stamp_source + 6);
        best_match_target = (ClubRecords2 *)((s32)record_set + 18);
        record_set->highest_attendance = ((ClubRecordSet *)all_time_record)->highest_attendance;
        best_match_target->copy_match_record(best_match_source);
        second_match_source = (ClubRecords2 *)(all_time_record + 53);
        second_match_target = (ClubRecords2 *)((s32)record_set + 53);
        record_set->highest_receipts = ((ClubRecordSet *)all_time_record)->highest_receipts;
        second_match_target->copy_match_record(second_match_source);
        ((CompStats *)&record_set->lowest_attendance)->copy_history_entry((MatchRecordSummary *)(all_time_record + 84));
        s32 pair_field_source = all_time_record + 119;
        s32 pair_field_target = (s32)&record_set->average_attendance;
        *(s32 *)pair_field_target = *(s32 *)pair_field_source;
        third_match_target = (ClubRecords2 *)((s32)record_set + 125);
        *(s16 *)(pair_field_target + 4) = *(s16 *)(pair_field_source + 4);
        third_match_target->copy_match_record((ClubRecords2 *)(all_time_record + 125));
        ((ClubRecords2 *)((s32)record_set + 156))->copy_match_record((ClubRecords2 *)(all_time_record + 156));
        ((ClubRecords2 *)((s32)record_set + 187))->copy_match_record((ClubRecords2 *)(all_time_record + 187));
        ((ClubRecords2 *)((s32)record_set + 218))->copy_match_record((ClubRecords2 *)(all_time_record + 218));
        ((ClubRecords2 *)((s32)record_set + 249))->copy_match_record((ClubRecords2 *)(all_time_record + 249));
        s32 pair_slot = 14;
        ((ClubRecords *)((s32)record_set + pair_slot++ * 20))->copy_dated_pair((u8 *)(all_time_record + 280));
        ((ClubRecords *)((s32)record_set + pair_slot++ * 20))->copy_dated_pair((u8 *)(all_time_record + 300));
        ((ClubRecords *)((s32)record_set + pair_slot++ * 20))->copy_dated_pair((u8 *)(all_time_record + 320));
        ((ClubRecords *)((s32)record_set + pair_slot++ * 20))->copy_dated_pair((u8 *)(all_time_record + 340));
        ((PlayerCountRecord *)&record_set->top_scorer_goals)->copy_single_streak_record((u8 *)(all_time_record + 360));
        ((PlayerCountRecord *)&record_set->top_league_scorer_goals)->copy_single_streak_record((u8 *)(all_time_record + 387));
        ((ClubRecords *)&record_set->most_match_goals)->copy_match_streak_record((u8 *)(all_time_record + 414));
        ((PlayerCountRecord *)&record_set->most_assists)->copy_single_streak_record((u8 *)(all_time_record + 470));
        ((ClubRecords3 *)&record_set->best_rating)->copy_rating_record((u8 *)(all_time_record + 497));
        ((PlayerCountRecord *)&record_set->most_man_of_match)->copy_single_streak_record((u8 *)(all_time_record + 528));
        ((ClubRecords3 *)&record_set->worst_discipline_yellow_cards)->copy_pair_streak_record((u8 *)(all_time_record + 555));
        ((ClubRecords2 *)&record_set->most_league_appearances)->copy_count_record((u8 *)(all_time_record + 583));
        ((ClubRecords2 *)&record_set->most_league_goals)->copy_count_record((u8 *)(all_time_record + 609));
        ((ClubRecords2 *)&record_set->youngest_player_birth_date)->copy_match_record_comp_stats((Date *)(all_time_record + 635));
        ((ClubRecords2 *)&record_set->oldest_player_birth_date)->copy_match_record_comp_stats((Date *)(all_time_record + 698));
        ((ClubRecords2 *)((s32)record_set + 761))->copy_count_record((u8 *)(all_time_record + 761));
        ((ClubRecords3 *)((s32)record_set + 787))->copy_transfer_record((ClubRecords3 *)(all_time_record + 787));
        ((ClubRecords3 *)((s32)record_set + 828))->copy_transfer_record((ClubRecords3 *)(all_time_record + 828));
        s32 fee_total_source = all_time_record + 869;
        s32 fee_total_target = (s32)&record_set->transfer_fee_total;
        *(s32 *)fee_total_target = *(s32 *)fee_total_source;
        s32 record_fee_total_target = (s32)&record_set->record_transfer_fee_total;
        *(s16 *)(fee_total_target + 4) = *(s16 *)(fee_total_source + 4);
        s32 record_fee_total_source = all_time_record + 875;
        s32 fan_player_record = all_time_record + 881;
        *(s32 *)record_fee_total_target = *(s32 *)record_fee_total_source;
        *(s16 *)(record_fee_total_target + 4) = *(s16 *)(record_fee_total_source + 4);
        ((ClubRecords3 *)((s32)record_set + 881))->copy_fan_player_record((u8 *)fan_player_record);
    } else {
        clear_club_record((ClubRecordBook *)(entry_index * 9 + index_times_five * 180 + (s32)entries + 2));
    }
    *(s32 *)out_count += 1;
    if (season_record != 0 && season_record->best_rating == -1.0) {
        update_best_rating(club);
    }
    entries[*(s32 *)out_count].season_year = get_club_season_year(club);
    if (season_record != 0) {
        ((ClubRecords *)((s32)&entries[*(s32 *)out_count] + 2))->copy_all_records(season_record);
    } else {
        clear_club_record((ClubRecordBook *)((s32)&entries[*(s32 *)out_count] + 2));
    }
    *(s32 *)out_count += 1;
    s32 history_list = (s32)((FileLlist *)this->field_0)->read_file_records(this->club_records[club->id].field_8, this->club_records[club->id].field_c);
    if (history_list != 0) {
        *(s32 *)(history_list + 10) = *(s32 *)(history_list + 6);
        history_item = ((LinkedList *)history_list)->previous_item();
        if (history_item != 0) {
            do {
                s32 entry_count = *(s32 *)out_count;
                if (entry_count == 500) {
                    break;
                }
                s32 entry = (s32)&entries[entry_count];
                *(s32 *)out_count = entry_count + 1;
                *(s16 *)entry = (*history_item).day;
                ((ClubRecords *)(entry + 2))->copy_all_records((ClubRecordSet *)&history_item->year);
                history_item = ((LinkedList *)history_list)->previous_item();
            } while (history_item != 0);
        }
        ((CompScreens *)history_list)->delete_all_items();
        delete_object(history_list);
    }
    return entries;
}

// fn_00451200 exact
struct T {
    void copy_match_record(s32);  // fn_00448110
    void copy_dated_pair(s32);  // fn_00448170
    void copy_person_record(s32);  // fn_00448490
    void copy_transfer_record(s32);  // fn_00448550
    u32 copy_all_records(s32);  // fn_00451200
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
};

#pragma pack(push, 1)
template<int N> struct Gap { u8 x[N]; };
struct S0 { s32 m0; s16 m4; s8 m6; };
struct S7 { s32 m0; s16 m4; s8 m6; };
struct E00448110_31 { u8 x[31]; E00448110_31 &operator=(const E00448110_31 &o) { ((T *)this)->copy_match_record((s32)((((&o))))); return *this; } };
struct S119 { s32 m0; s16 m4; };
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)((((&o))))); return *this; } };
struct E00448490_24 { u8 x[24]; E00448490_24 &operator=(const E00448490_24 &o) { ((T *)this)->copy_person_record((s32)((((&o))))); return *this; } };
struct E004a1fb0_63 { u8 x[63]; E004a1fb0_63 &operator=(const E004a1fb0_63 &o) { ((T *)this)->copy_match_record_comp_stats((s32)((((&o))))); return *this; } };
struct E00448550_41 { u8 x[41]; E00448550_41 &operator=(const E00448550_41 &o) { ((T *)this)->copy_transfer_record((s32)((((&o))))); return *this; } };
struct S869 { s32 m0; s16 m4; };
struct S875 { s32 m0; s16 m4; };
struct Q881 { E00448490_24 a; s16 b; };
struct R {
    S0 f0;
    S7 f7;
    s32 f14;
    E00448110_31 f18;
    s32 f49;
    E00448110_31 f53;
    s32 f84;
    E00448110_31 f88;
    S119 f119;
    E00448110_31 f125;
    E00448110_31 f156;
    E00448110_31 f187;
    E00448110_31 f218;
    E00448110_31 f249;
    E00448170_20 f280;
    E00448170_20 f300;
    E00448170_20 f320;
    E00448170_20 f340;
    s8 f360;
    E00448490_24 f361;
    s16 f385;
    s8 f387;
    E00448490_24 f388;
    s16 f412;
    s8 f414;
    E00448490_24 f415;
    E00448110_31 f439;
    s8 f470;
    E00448490_24 f471;
    s16 f495;
    s32 f497;
    E00448490_24 f501;
    s8 f525;
    s16 f526;
    s8 f528;
    E00448490_24 f529;
    s16 f553;
    s8 f555;
    s8 f556;
    E00448490_24 f557;
    s16 f581;
    s16 f583;
    E00448490_24 f585;
    s16 f609;
    E00448490_24 f611;
    E004a1fb0_63 f635;
    E004a1fb0_63 f698;
    s16 f761;
    E00448490_24 f763;
    E00448550_41 f787;
    E00448550_41 f828;
    S869 f869;
    S875 f875;
    Q881 f881;
};
#pragma pack(pop)

u32 T::copy_all_records(s32 source)
{
    *(R *)this = *(R *)source;
    return (u32)this;
}

// fn_00451570 exact
ClubRecords *ClubRecords::copy_match_streak_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    ((ClubRecords3 *)(self + 1))->copy_person_record(source + 1);
    ((ClubRecords2 *)(self + 25))->copy_match_record((ClubRecords2 *)(source + 25));
    return (ClubRecords *)self;
}

// fn_004515a0 plays
namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void close_buffered_file(s32);  // fn_00932b00
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
}

struct T {
    u32 load(s32);  // fn_004515a0
};
#pragma pack(1)

u32 T::load(s32 path)  // fn_004515a0
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        u8 unused_8[520];
    } frame;
    ClubRecords *self = (ClubRecords *)this;



    s32 third_count_address;
    s32 third_read_count;
    s32 third_count;
    s32 third_records;
    s32 third_capacity;
    s32 third_capacity_address;
    s32 row_index;
    s32 no_index;
    s32 error_shown;
    ClubRecordLinks *row;
    ClubRecordLinks *rows_address;
    s32 first_record_index;
    s32 second_record_index;
    s32 row_total;
    s32 row_total_address;
    ClubRecordLinks *rows;
    s32 second_count_address;
    s32 second_read_count;
    s32 second_count;
    s32 second_records;
    s32 second_capacity;
    s32 second_capacity_address;
    s32 first_count_address;
    s32 first_read_count;
    s32 first_count;
    s32 first_records;
    s32 first_capacity;
    s32 first_capacity_address;
    if (path == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 0x1515);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    *&frame.part_4 = (s32)open_zip_entry((char *)path, club_records_load_text_1, 0, 22, 4);
    if (*&frame.part_4 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_1, (char *)file_type_2);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 0x151d);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    first_capacity_address = (s32)&self->field_8;
    if (read_buffered((char *)first_capacity_address, 4, 1, (ZipArchive *)*&frame.part_4) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_3, (char *)file_type_4);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_3, file_type_4, 0x1524);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    first_count_address = (s32)&self->field_c;
    if (read_buffered((char *)first_count_address, 4, 1, (ZipArchive *)*&frame.part_4) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_5, (char *)file_type_6);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 0x152c);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    first_capacity = *(s32 *)first_capacity_address;
    if (first_capacity > 0) {
        first_records = allocate(first_capacity * 907);
        self->field_4 = (char *)first_records;
        if (first_records == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_7, (char *)file_type_8);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 0x1538);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        first_count = *(s32 *)first_count_address;
        if (first_count > 0) {
            first_read_count = read_buffered((char *)first_records, 907, first_count, (ZipArchive *)*&frame.part_4);
            if (first_read_count != *(s32 *)first_count_address) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_9, (char *)file_type_10);
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_9, file_type_10, 0x1543);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    left_button_down = 0;
                }
                here::shut_down_game();
                do_nothing_at_all();
                here::exit_program(-1);
            }
        }
    } else {
        self->field_4 = 0;
    }
    second_capacity_address = (s32)&self->field_14;
    if (read_buffered((char *)second_capacity_address, 4, 1, (ZipArchive *)*&frame.part_4) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_11, (char *)file_type_12);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_11, file_type_12, 0x1552);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    second_count_address = (s32)&self->field_18;
    if (read_buffered((char *)second_count_address, 4, 1, (ZipArchive *)*&frame.part_4) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_13, (char *)file_type_14);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_13, file_type_14, 0x155a);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    second_capacity = *(s32 *)second_capacity_address;
    if (second_capacity > 0) {
        second_records = allocate(second_capacity * 907);
        self->field_10 = (char *)second_records;
        if (second_records == 0) {
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_15, (char *)file_type_16);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_15, file_type_16, 0x1566);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        second_count = *(s32 *)second_count_address;
        if (second_count > 0) {
            second_read_count = read_buffered((char *)second_records, 907, second_count, (ZipArchive *)*&frame.part_4);
            if (second_read_count != *(s32 *)second_count_address) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_17, (char *)file_type_18);
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_17, file_type_18, 0x1571);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    left_button_down = 0;
                }
                here::shut_down_game();
                do_nothing_at_all();
                here::exit_program(-1);
            }
        }
    } else {
        self->field_10 = 0;
    }
    row_total_address = (s32)&self->field_20;
    if (read_buffered((char *)row_total_address, 4, 1, (ZipArchive *)*&frame.part_4) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_19, (char *)file_type_20);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_19, file_type_20, 0x1580);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    rows = (ClubRecordLinks *)allocate(*(s32 *)row_total_address * 106);
    self->club_records = rows;
    if (rows == 0) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_21, (char *)file_type_22);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_21, file_type_22, 0x1589);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    row_total = *(s32 *)row_total_address;
    if (read_buffered((char *)rows, 106, row_total, (ZipArchive *)*&frame.part_4) != row_total) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_23, (char *)file_type_24);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_23, file_type_24, 0x1591);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (row_total > 0) {
        row_index = 0;
        error_shown = 0;
        do {
            rows_address = self->club_records;
            row = &rows_address[row_index];
            second_record_index = (&rows_address[row_index])->field_4;
            no_index = -1;
            if (!(second_record_index < self->field_14 && second_record_index >= -1 && (first_record_index = row->field_0) < self->field_8 && first_record_index >= -1 &&
            (s32)row->field_8 >= -1 && (s32)row->field_c >= -1)) {
                if (error_shown == 0) {
                    error_shown = 1;
                    {
                        u8 file_name_25[256];
                        u8 file_type_26[256];
                        split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_25, (char *)file_type_26);
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_25, file_type_26, 0x15a2);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        left_button_down = 0;
                    }
                }
                (&self->club_records[row_index])->field_0 = no_index;
                (&self->club_records[row_index])->field_4 = no_index;
                self->club_records[row_index].field_8 = (Club *)no_index;
                self->club_records[row_index].field_c = (Club *)no_index;
                (&self->club_records[row_index])->matches_played_count = 0;
                (&self->club_records[row_index])->field_11 = 0;
                (&self->club_records[row_index])->field_12 = 0;
                (&self->club_records[row_index])->field_14 = 0;
                (&self->club_records[row_index])->field_18 = 0;
                (&self->club_records[row_index])->field_2c = 0;
                (&self->club_records[row_index])->field_40 = 0;
                (&self->club_records[row_index])->field_54 = 0;
                (&self->club_records[row_index])->seasons_tracked = 0;
            }
            row_index++;
        } while (row_index < self->field_20);
    }
    third_capacity_address = (s32)&self->field_28;
    if (read_buffered((char *)third_capacity_address, 4, 1, (ZipArchive *)*&frame.part_4) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_27, (char *)file_type_28);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_27, file_type_28, 0x15b9);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    third_count_address = (s32)&self->pending_news_count;
    if (read_buffered((char *)third_count_address, 4, 1, (ZipArchive *)*&frame.part_4) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_29, (char *)file_type_30);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_29, file_type_30, 0x15c1);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    third_capacity = *(s32 *)third_capacity_address;
    if (third_capacity > 0) {
        third_records = allocate(third_capacity * 6);
        self->pending_news = (char *)third_records;
        if (third_records == 0) {
            {
                u8 file_name_31[256];
                u8 file_type_32[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_31, (char *)file_type_32);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_31, file_type_32, 0x15cd);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        third_count = *(s32 *)third_count_address;
        if (third_count > 0) {
            third_read_count = read_buffered((char *)third_records, 6, third_count, (ZipArchive *)*&frame.part_4);
            if (third_read_count != *(s32 *)third_count_address) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_33, (char *)file_type_34);
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_33, file_type_34, 0x15d8);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    left_button_down = 0;
                }
                here::shut_down_game();
                do_nothing_at_all();
                here::exit_program(-1);
            }
        }
    } else {
        self->pending_news = 0;
    }
    here::close_buffered_file((u32)&frame.part_4);
    return 1;
}

// fn_00451ff0 exact
namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void close_buffered_file(s32);  // fn_00932b00
    void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
}

struct T {
    u32 save(s32);  // fn_00451ff0
};

u32 T::save(s32 path)  // fn_00451ff0
{
    ClubRecords *self = (ClubRecords *)this;
    BufferedFile *file_handle;
    if (path == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name, (u32)file_type, 0x15fa);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        return 0;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry((char *)path, club_records_load_text_1, 1, 22, 4);
    file_handle = file;
    if (file == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_2, (char *)file_type_2);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_2, (u32)file_type_2, 0x1602);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (write_buffered((char *)&self->field_8, 4, 1, file) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_3, (char *)file_type_3);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_3, (u32)file_type_3, 0x1609);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 all_time_count_address = (s32)&self->field_c;
    if (write_buffered((char *)all_time_count_address, 4, 1, file_handle) != 1) {
        {
            u8 file_name_4[256];
            {
                u8 file_type_4[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_4, (char *)file_type_4);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_4, (u32)file_type_4, 0x1611);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 count = *(s32 *)all_time_count_address;
    if (count > 0 && write_buffered(self->field_4, 907, count, file_handle) != *(s32 *)all_time_count_address) {
        {
            u8 file_name_5[256];
            {
                u8 file_type_5[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_5, (char *)file_type_5);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_5, (u32)file_type_5, 0x161c);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (write_buffered((char *)&self->field_14, 4, 1, file_handle) != 1) {
        {
            u8 file_name_6[256];
            {
                u8 file_type_6[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_6, (char *)file_type_6);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_6, (u32)file_type_6, 0x1625);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 season_count_address = (s32)&self->field_18;
    if (write_buffered((char *)season_count_address, 4, 1, file_handle) != 1) {
        {
            u8 file_name_7[256];
            {
                u8 file_type_7[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_7, (char *)file_type_7);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_7, (u32)file_type_7, 0x162d);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 count_2 = *(s32 *)season_count_address;
    if (count_2 > 0 && write_buffered(self->field_10, 907, count_2, file_handle) != *(s32 *)season_count_address) {
        {
            u8 file_name_8[256];
            {
                u8 file_type_8[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_8, (char *)file_type_8);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_8, (u32)file_type_8, 0x1638);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 index_count_address = (s32)&self->field_20;
    if (write_buffered((char *)index_count_address, 4, 1, file_handle) != 1) {
        {
            u8 file_name_9[256];
            {
                u8 file_type_9[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_9, (char *)file_type_9);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_9, (u32)file_type_9, 0x1641);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (write_buffered((char *)self->club_records, 106, *(s32 *)index_count_address, file_handle) != *(s32 *)index_count_address) {
        {
            u8 file_name_10[256];
            {
                u8 file_type_10[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_10, (char *)file_type_10);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_10, (u32)file_type_10, 0x1649);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (write_buffered((char *)&self->field_28, 4, 1, file_handle) != 1) {
        {
            u8 file_name_11[256];
            {
                u8 file_type_11[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_11, (char *)file_type_11);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_11, (u32)file_type_11, 0x1651);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 news_count_address = (s32)&self->pending_news_count;
    if (write_buffered((char *)news_count_address, 4, 1, file_handle) != 1) {
        {
            u8 file_name_12[256];
            {
                u8 file_type_12[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_12, (char *)file_type_12);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_12, (u32)file_type_12, 0x1659);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 count_3 = *(s32 *)news_count_address;
    if (count_3 > 0 && write_buffered(self->pending_news, 6, count_3, file_handle) != *(s32 *)news_count_address) {
        {
            u8 file_name_13[256];
            {
                u8 file_type_13[256];
                split_path(club_records_source, (char *)0, (char *)0, (char *)file_name_13, (char *)file_type_13);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_13, (u32)file_type_13, 0x1664);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    here::close_buffered_file((u32)&file_handle);
    return 1;
}

// fn_00452710 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void clear_club_record(s32);  // fn_00452fe0
}

u32 ClubRecords::get_all_time_record(Club *club, s32 create)
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    if (club == 0) {
        REPORT_ERROR(club_records_source, 0x1680);
    } else {
        s32 index_table_base = self[7];
        s32 club_record = club->id * 106 + index_table_base;
        s32 club_record_2 = club_record;
        if (*(s32 *)club_record == -1 && create != 0) {
            s32 record_capacity = self[2];
            if (self[3] == record_capacity) {
                s32 record_capacity_2 = record_capacity + 50;
                self[2] = record_capacity_2;
                s32 record_block = resize_memory_block(self[1], record_capacity_2 * 907);
                self[1] = record_block;
                if (record_block == 0) {
                    REPORT_ERROR(club_records_source, 0x1694);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
            }
            *(s32 *)club_record_2 = self[3];
            self[3]++;
            here::clear_club_record(*(s32 *)club_record_2 * 907 + self[1]);
        }
        s32 record_number = *(s32 *)club_record_2;
        if (record_number > -1) {
            return record_number * 907 + self[1];
        }
    }
    return 0;
}

// fn_004528d0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void clear_club_record(s32);  // fn_00452fe0
}

u32 ClubRecords::get_season_record(Club *club, s32 create)
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    if (club == 0) {
        REPORT_ERROR(club_records_source, 0x16b5);
    } else {
        s32 index_table_base = self[7];
        s32 club_record = club->id * 106 + index_table_base;
        s32 club_record_2 = club_record;
        if (*(s32 *)(club_record + 4) == -1 && create != 0) {
            s32 record_capacity = self[5];
            if (self[6] == record_capacity) {
                s32 record_capacity_2 = record_capacity + 50;
                self[5] = record_capacity_2;
                s32 record_block = resize_memory_block(self[4], record_capacity_2 * 907);
                self[4] = record_block;
                if (record_block == 0) {
                    REPORT_ERROR(club_records_source, 0x16c9);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
            }
            *(s32 *)(club_record_2 + 4) = self[6];
            self[6]++;
            here::clear_club_record(*(s32 *)(club_record_2 + 4) * 907 + self[4]);
        }
        s32 record_index = *(s32 *)(club_record_2 + 4);
        if (record_index > -1) {
            return record_index * 907 + self[4];
        }
    }
    return 0;
}

// fn_00452a90 exact
u32 ClubRecords::update_best_rating(Club *club)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Player *player;
    Club *club_2;
    if (club == 0) {
        REPORT_ERROR(club_records_source, 0x16f2);
        return 0;
    }
    s32 club_record = (s32)&this->club_records[club->id];
    if (*(s8 *)(club_record + 16) == 0) {
        return 0;
    }
    s32 record = get_season_record(club, 0);
    if (record == 0) {
        return 0;
    }
    *(s32 *)(record + 497) = -0x40800000;
    s32 updated = 0;
    club_2 = club;
    for (s32 index = 0; index < 50; index++) {
        person = club->squad[index];
        if (person != 0) {
            player = person->player;
            if (player != 0 && person->id < person_count && (person->club == club_2 || person->club == get_linked_club(club_2, 0, 1))) {
                StatTotals *area_stats = (StatTotals *)player_stats->get_area_stats(player, 6);
                if (area_stats != 0) {
                    u8 stat_value = (s32)player_stats->get_stat_value(area_stats, 1, 6.5f);
                    if (stat_value >= *(s8 *)(club_record + 16) / 2) {
                        float stat_value_2 = player_stats->get_stat_value(area_stats, 17, 6.5f);
                        if (*(float *)(record + 497) == -1.0 || stat_value_2 > *(float *)(record + 497)) {
                            *(float *)(record + 497) = stat_value_2;
                            *(s8 *)(record + 525) = stat_value;
                            fill_person_record(person, (s32 *)(record + 501));
                            *(s16 *)(record + 526) = 0;
                            updated = 1;
                        }
                    }
                    club_2 = club;
                }
            }
        }
    }
    return updated;
}

// fn_00452cb0 exact
u32 ClubRecords::queue_record_news(u32 club_id, u8 record_type)
{
    u32 *self = (u32 *)this;
    char local_area[512];
    char *new_ptr;
    u32 cap = self[10];
    if (self[11] == cap) {
        cap += 5u;
        self[10] = cap;
        new_ptr = (char *)resize_memory_block(self[9], cap * 6u);
        self[9] = (u32)new_ptr;
        if (new_ptr == 0u) {
            {
                char file_name[256];
                char file_type[256];
                split_path(club_records_source, (char *)0u, (char *)0u, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x174fu);
                show_message(error_title, message_text, 0);
                left_button_down = 0u;
            }
            return 0u;
        }
    }
    *(u32 *)(self[9] + self[11] * 6u) = club_id;
    *(u8 *)(self[9] + self[11] * 6u + 4u) = record_type;
    self[11] += 1u;
    return 1u;
}

// fn_00452da0 plays alone
#include "game.h"
#pragma optimize("p", on)

u32 ClubRecords::pick_player_of_year(Club *club, ClubRecordSet *record)
{
    Person *best_person;
    Person *person;
    Person **squad;
    double number;
    s32 count;
    double best_score;
    double candidate_score;
    SeasonAreaStats *area_stats;
    u8 appearances;
    s8 club_match_count;
    Player *player;
    number = 0.6;
    best_person = 0;
    best_score = -1000.0;
    number = 0.6;
    best_person = 0;
    best_score = -1000.0;
    if (this->club_records[club->id].matches_played_count != 0 || club->reputation >= 3000) {
        do {
            if (best_person != 0) {
                break;
            }
            club_match_count = this->club_records[club->id].matches_played_count;
            squad = club->squad;
            count = 50;
            while (count != 0) {
                person = *squad;
                if (person != 0 && person->id < person_count) {
                    player = person->player;
                    if (player != 0 && person->club == club) {
                        area_stats = (SeasonAreaStats *)player_stats->get_area_stats(player, 6);
                        if (area_stats != 0) {
                            appearances = area_stats->appearance_count;
                            if ((s16)appearances >= (s16)(s32)((double)club_match_count * number) && appearances != 0) {
                                candidate_score = (double)area_stats->rating_total / (double)appearances + (double)(u8)area_stats->field_2 * 0.025 + (double)(u8)area_stats->field_6 * 0.016666666666666666;
                                if (does_club_favour_person(person, club) != 0) {
                                    candidate_score = candidate_score + 0.2;
                                } else if (does_club_dislike_person(person, club) != 0) {
                                    candidate_score = candidate_score - 2.0;
                                }
                                if (is_favourite_club(person, club) != 0) {
                                    candidate_score += 0.2;
                                } else if (is_disliked_club(person, club) != 0) {
                                    candidate_score -= 1.5;
                                }
                                if (candidate_score > best_score) {
                                    best_score = candidate_score;
                                    best_person = person;
                                }
                            }
                        }
                    }
                }
                squad++;
                count--;
            }
            number -= 0.1;
        } while (number > 0.2);
        if (best_person == 0) {
            return 0;
        }
        fill_person_record(best_person, (s32 *)((s32)record + 881));
        return 1;
    }
    return 0;
}

// fn_00452fe0 exact
u32 clear_club_record(ClubRecordBook *record)
{
    char file_type[256];
    char file_name[256];
    if (record == 0) {
        split_path(club_records_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x17ed);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)((s32)record + 497) = -0x40800000;
    record->best_league_finish_competition_id = -1;
    record->worst_league_finish_competition_id = -1;
    record->highest_attendance = -1;
    record->highest_gate_receipts = -1;
    record->lowest_attendance = -1;
    record->highest_average_attendance = -1;
    record->biggest_win_competition_id = -1;
    record->biggest_league_win_competition_id = -1;
    record->biggest_defeat_competition_id = -1;
    record->highest_scoring_competition_id = -1;
    record->highest_scoring_league_competition_id = -1;
    record->longest_winning_run = -1;
    record->longest_losing_run = -1;
    record->longest_unbeaten_run = -1;
    record->longest_winless_run = -1;
    record->most_goals = -1;
    record->most_league_goals = -1;
    record->most_goals_in_match = -1;
    record->most_assists = -1;
    record->most_man_of_match = -1;
    record->most_yellow_cards = -1;
    record->most_club_league_apps = -1;
    record->most_club_league_goals = -1;
    record->youngest_player_competition_id = -1;
    record->oldest_player_competition_id = -1;
    record->most_caps_count = -1;
    record->record_signing_fee = -1;
    record->record_sale_fee = -1;
    record->highest_season_transfer_spend = -1;
    record->highest_season_transfer_income = -1;
    record->player_of_year_id = -1;
    return 1;
}

// fn_00453120 exact

u32 pack_record_news(s32 club_id, Block86 *record, s8 record_type, NewsObject *news)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(club_records_source, 0x1829);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(club_records_source, 0x1831);
        return 0;
    }
    s8 count = 1;
    news->set_value(0, club_id);
    news->set_value(count++, record_type);
    u32 record_case = record_type - 1;
    switch ((s32)record_case) {
    case 0:
        news->set_value(count++, record->field_0);
        news->set_value(count++, record->field_1);
        news->set_value(count++, record->field_5);
        return 1;
    case 1:
        news->set_value(count++, record->field_7);
        news->set_value(count++, record->field_8);
        news->set_value(count++, record->field_c);
        return 1;
    case 2:
        news->set_value(count++, record->field_e);
        write_match_record((ScoutReport *)((s32)record + 18), news, (u32)&count);
        return 1;
    case 3:
        news->set_value(count++, record->field_31);
        write_match_record((ScoutReport *)((s32)record + 53), news, (u32)&count);
        return 1;
    case 4:
        news->set_value(count++, record->field_54);
        write_match_record((ScoutReport *)((s32)record + 88), news, (u32)&count);
        return 1;
    case 5:
        news->set_value(count++, record->field_77);
        news->set_value(count++, record->field_7b);
        return 1;
    case 6:
        write_match_record((ScoutReport *)((s32)record + 125), news, (u32)&count);
        return 1;
    case 7:
        write_match_record((ScoutReport *)((s32)record + 156), news, (u32)&count);
        return 1;
    case 8:
        write_match_record((ScoutReport *)((s32)record + 187), news, (u32)&count);
        return 1;
    case 9:
        write_match_record((ScoutReport *)((s32)record + 218), news, (u32)&count);
        return 1;
    case 10:
        write_match_record((ScoutReport *)((s32)record + 249), news, (u32)&count);
        return 1;
    case 11:
        write_spell_record((s32)record + 280, news, (u32)&count);
        return 1;
    case 12:
        write_spell_record((s32)record + 300, news, (u32)&count);
        return 1;
    case 13:
        write_spell_record((s32)record + 320, news, (u32)&count);
        return 1;
    case 14:
        write_spell_record((s32)record + 340, news, (u32)&count);
        return 1;
    case 15:
        news->set_value(count++, record->field_168);
        write_person_record((Person *)((s32)record + 361), news, (u32)&count);
        news->set_value(count++, record->field_181);
        return 1;
    case 16:
        news->set_value(count++, record->field_183);
        write_person_record((Person *)((s32)record + 388), news, (u32)&count);
        news->set_value(count++, record->field_19c);
        return 1;
    case 17:
        news->set_value(count++, record->field_19e);
        write_person_record((Person *)((s32)record + 415), news, (u32)&count);
        write_match_record((ScoutReport *)((s32)record + 439), news, (u32)&count);
        return 1;
    case 18:
        news->set_value(count++, record->field_1d6);
        write_person_record((Person *)((s32)record + 471), news, (u32)&count);
        news->set_value(count++, record->field_1ef);
        return 1;
    case 19:
        news->set_value(count++, (s32)(record->field_1f1 * 100.0f));
        write_person_record((Person *)((s32)record + 501), news, (u32)&count);
        news->set_value(count++, record->field_20d);
        news->set_value(count++, record->field_20e);
        return 1;
    case 20:
        news->set_value(count++, record->field_210);
        write_person_record((Person *)((s32)record + 529), news, (u32)&count);
        news->set_value(count++, record->field_229);
        return 1;
    case 21:
        news->set_value(count++, record->field_22b);
        news->set_value(count++, record->field_22c);
        write_person_record((Person *)((s32)record + 557), news, (u32)&count);
        news->set_value(count++, record->field_245);
        return 1;
    case 22:
        news->set_value(count++, record->field_247);
        write_person_record((Person *)((s32)record + 585), news, (u32)&count);
        return 1;
    case 23:
        news->set_value(count++, record->field_261);
        write_person_record((Person *)((s32)record + 611), news, (u32)&count);
        return 1;
    case 24:
        news->set_value(count++, record->field_27b);
        news->set_value(count++, record->field_27d);
        write_person_record((Person *)((s32)record + 643), news, (u32)&count);
        write_match_record((ScoutReport *)((s32)record + 667), news, (u32)&count);
        return 1;
    case 25:
        news->set_value(count++, record->field_2ba);
        news->set_value(count++, record->field_2bc);
        write_person_record((Person *)((s32)record + 706), news, (u32)&count);
        write_match_record((ScoutReport *)((s32)record + 730), news, (u32)&count);
        return 1;
    case 26:
        news->set_value(count++, record->field_2f9);
        write_person_record((Person *)((s32)record + 763), news, (u32)&count);
        return 1;
    case 27:
        news->set_value(count++, record->field_313);
        write_person_record((Person *)((s32)record + 791), news, (u32)&count);
        news->set_value(count++, record->field_32f);
        news->set_value(count++, record->field_33b);
        return 1;
    case 28:
        news->set_value(count++, record->field_33c);
        write_person_record((Person *)((s32)record + 832), news, (u32)&count);
        news->set_value(count++, record->field_358);
        news->set_value(count++, record->field_364);
        return 1;
    case 29:
        news->set_value(count++, record->field_365);
        return 1;
    case 30:
        news->set_value(count++, record->field_36b);
        return 1;
    case 31:
        write_person_record((Person *)((s32)record + 881), news, (u32)&count);
        return 1;
    default:
        REPORT_ERROR(club_records_source, 0x1989);
        return 0;
    }
    left_button_down = 0;
    return 0;
}
