// match_man.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006db2d0 exact
void format_team_player_name(s32 teams, s8 player, s8 team, s32 out, s32 out_size, s8 allow_short, u32 font, s32 name_style_2)
{
    char second[200];
    s32 out_players[100];
    s32 club_index;
    if (allow_short != 0 && random_below(5) == 0) {
        format_name_by_indexes((Club *)*(s32 *)(player * 73 + teams + team * 1573 + 408), (Club *)*(s32 *)(player * 73 + teams + team * 1573 + 412), (char *)*(s32 *)(player * 73 + teams + team * 1573 + 416), (char *)out, out_size, 1, *(s32 *)(player * 73 + teams + team * 1573 + 400));
        return;
    }
    format_name_by_indexes((Club *)*(s32 *)(player * 73 + teams + team * 1573 + 408), (Club *)*(s32 *)(player * 73 + teams + team * 1573 + 412), (char *)*(s32 *)(player * 73 + teams + team * 1573 + 416), (char *)out, out_size, 5, *(s32 *)(player * 73 + teams + team * 1573 + 400));
    for (s16 i = 0; i <= 1; i++) {
        if (i == 0) {
            club_index = ((Row73_284 *)teams)->field_0;
        } else {
            club_index = ((Row73_284 *)teams)->field_4;
        }
        get_combined_squad(&clubs[club_index], (RoundScheduleEntry *)out_players, 1);
        s16 count = 0;
        while (count < 100) {
            if (out_players[count] != 0 && (*(s32 *)out_players[count] != *(s32 *)(player * 73 + teams + team * 1573 + 400) || *(s32 *)(*(s32 *)(out_players[count] + 4) + 51) != *(s32 *)(player * 73 + teams + team * 1573 + 408) || *(s32 *)(*(s32 *)(out_players[count] + 8) + 51) != *(s32 *)(player * 73 + teams + team * 1573 + 412) || *(s32 *)(*(s32 *)(out_players[count] + 12) + 51) != *(s32 *)(player * 73 + teams + team * 1573 + 416))) {
                format_name_by_indexes((Club *)*(s32 *)(*(s32 *)(out_players[count] + 4) + 51), (Club *)*(s32 *)(*(s32 *)(out_players[count] + 8) + 51), (char *)*(s32 *)(*(s32 *)(out_players[count] + 12) + 51), second, 200, 5, *(s32 *)(player * 73 + teams + team * 1573 + 400));
                if (compare_text_folded((char *)out, second, 1, 0) == 0) {
                    format_name_by_indexes((Club *)*(s32 *)(player * 73 + teams + team * 1573 + 408), (Club *)*(s32 *)(player * 73 + teams + team * 1573 + 412), (char *)*(s32 *)(player * 73 + teams + team * 1573 + 416), (char *)out, out_size, name_style_2, *(s32 *)(player * 73 + teams + team * 1573 + 400));
                    return;
                }
            }
            count++;
        }
    }
}

// fn_006db500 exact alone
#define MIN_(a, b) ((a) < (b) ? (a) : (b))
#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u16 before : 4;
    u16 field : 4;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_man_source[];  // g_00a15da4
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 human_managers[];  // g_00b63c98
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 tactics_manager[];  // g_00de1d08
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s32 get_acting_manager(s32);  // fn_0053ca90
s32 is_youth_national_team(s32);  // fn_005409b0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s32 get_best_coach(s32);  // fn_00600e90
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 get_current_tactics(s32);  // fn_005fbd00
    void choose_active_profile(s32, s32, s32);  // fn_005fbe20
    s32 is_first_option_set(s32);  // fn_005fd480
    s32 is_second_option_set(s32, s32);  // fn_005fd6b0
    s8 set_up_match_manager(s32, s32, s32, s32, s8, s32, s32, s32, s32);  // fn_006db500
    s8 fn_006dbb80();  // count_available_players
    s8 select_match_squad(s32, s32);  // fn_006dbc50
    void copy_club_record_out(s32, s32, s32);  // fn_008983f0
};

s8 T::set_up_match_manager(s32 engine, s32 manager, s32 tactics, s32 players, s8 team, s32 club, s32 opponent, s32 fixture, s32 out_squad_size)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s8 available_count;
    s8 i;
    s32 value;
    s32 value_2;
    s32 best_coach;
    s32 best_coach_2;
    s32 best_coach_3;
    s32 current_tactics;
    if (engine == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 105);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (tactics == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_2, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_2, file_type_2, 107);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (players == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_3, (s32)file_type_3);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_3, 109);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (club == 0) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_4, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_4, file_type_4, 111);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (opponent == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_5[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_5, (s32)file_type_5);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_5, 113);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (manager != 0) {
        *(s32 *)(self + 27) = manager;
        *(s32 *)(self + 31) = *(s32 *)(manager + 105);
    } else {
        *(s32 *)(self + 27) = 0;
        *(s32 *)(self + 31) = 0;
    }
    *(s32 *)(self + 35) = players;
    *(s8 *)(self + 24) = team;
    *(s32 *)(self + 39) = tactics;
    *(s32 *)(self + 47) = club;
    *(s32 *)(self + 18) = engine;
    *(s32 *)(self + 55) = fixture;
    *(s32 *)(self + 59) = 0;
    *(s32 *)(self + 14) = 0;
    *(s32 *)(self + 10) = 0;
    *(s32 *)(self + 6) = 0;
    *(s32 *)(self + 43) = team * 0x18e3 + engine + 0x91e2;
    *(s32 *)(self + 51) = opponent;
    if ((club != *(s32 *)(fixture + 28) || *(s8 *)(fixture + 64) != 0) && (club != *(s32 *)(fixture + 32) || *(s8 *)(fixture + 65) != 0)) {
        *(s8 *)(self + 25) = 0;
        *(s8 *)(self + 26) = 3;
    } else {
        *(s8 *)(self + 25) = 1;
        *(s8 *)(self + 26) = 0;
    }
    if (*(s32 *)(self + 31) != 0) {
        *(s16 *)self = *(s16 *)(*(s32 *)(self + 31) + 10);
        *(s16 *)(self + 2) = *(s16 *)(*(s32 *)(self + 31) + 8);
        *(s16 *)(self + 4) = *(s16 *)(*(s32 *)(self + 31) + 12);
    }
    if (*(s8 *)engine == 0 && get_acting_manager(club) != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        if (is_youth_national_team(club) != 0) {
            *(s32 *)(self + 27) = *(s32 *)(get_national_team(*(s32 *)(club + 83)) + 207);
        }
        ((T *)*(s32 *)human_managers)->choose_active_profile(*(s8 *)(self + 25), club, *(s32 *)(club + 207));
        current_tactics = ((T *)*(s32 *)human_managers)->get_current_tactics(*(s32 *)(club + 207));
        if (current_tactics == 0 || *(s32 *)(self + 43) == 0) {
            {
                u8 file_name_6[256];
                u8 file_type_6[256];
                split_path((u32)match_man_source, 0, 0, (s32)file_name_6, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_6, file_type_6, 188);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        memcpy((s32 *)*(s32 *)(self + 43), (s32 *)current_tactics, 0x18e3);
        if (*(s8 *)(self + 25) != 0 && is_human_club(club) == 0) {
            if (((T *)*(s32 *)human_managers)->is_first_option_set(*(s32 *)(club + 207)) == 0) {
                best_coach_3 = get_best_coach(*(s32 *)(self + 47));
                *(s32 *)(self + 27) = best_coach_3;
                if (best_coach_3 != 0) {
                    *(s32 *)(self + 31) = *(s32 *)(best_coach_3 + 105);
                } else {
                    *(s32 *)(self + 31) = 0;
                }
                available_count = ((T *)self)->select_match_squad(opponent, 1);
            } else {
                available_count = ((T *)self)->fn_006dbb80();
            }
        } else if (*(s8 *)(self + 25) != 0 && is_human_club(club) != 0 && ((T *)*(s32 *)human_managers)->is_second_option_set(*(s32 *)(club + 207), 0) == 0) {
            best_coach_2 = get_best_coach(*(s32 *)(self + 47));
            *(s32 *)(self + 27) = best_coach_2;
            if (best_coach_2 != 0) {
                *(s32 *)(self + 31) = *(s32 *)(best_coach_2 + 105);
            } else {
                *(s32 *)(self + 31) = 0;
            }
            available_count = ((T *)self)->select_match_squad(opponent, 1);
        } else {
            available_count = ((T *)self)->fn_006dbb80();
        }
        *(s8 *)out_squad_size = ((Bits0_4 *)(fixture + 77))->field + 11;
    } else {
        if (*(s32 *)(self + 27) != 0 && *(s32 *)*(s32 *)(self + 27) >= *(s32 *)person_count - 16 && *(s32 *)*(s32 *)(self + 27) < *(s32 *)person_count && *(s8 *)(*(s32 *)(self + 27) + 95) != 0) {
            best_coach = get_best_coach(*(s32 *)(self + 47));
            *(s32 *)(self + 27) = best_coach;
            if (best_coach != 0) {
                *(s32 *)(self + 31) = *(s32 *)(best_coach + 105);
            } else {
                *(s32 *)(self + 31) = 0;
            }
        }
        available_count = ((T *)self)->select_match_squad(opponent, 2);
        value_2 = *(s32 *)(self + 35);
        *(s8 *)out_squad_size = 0;
        value = value_2;
        for (i = 0; i < (s8)(((Bits0_4 *)(fixture + 77))->field + 11); i = i + 1, value = value + 446) {
            if (*(s32 *)(value + 105) != 0 && *(s32 *)*(s32 *)(value + 105) < *(s32 *)person_count) {
                *(s8 *)out_squad_size += 1;
            }
        }
    }
    {
        s8 have = ((Bits4_4 *)(fixture + 77))->field;
        s8 room = available_count - 11;
        *(s8 *)(self + 23) = MIN_(have, room) > 0 ? MIN_(have, room) : 0;
    }
    ((T *)*(s32 *)tactics_manager)->copy_club_record_out(*(s32 *)(self + 47), self + 63, *(s8 *)(self + 25));
    return available_count;
}

// fn_006dbb10 exact
Club *MatchMan::get_preset_tactic()
{
    Club *club;
    club = this->club;
    if (club != 0 && tactics_manager != 0) {
        if (this->field_19 != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            club = (Club *)human_managers->is_first_option_set(this->club->manager);
            if (club != 0) {
                club = (Club *)tactics_manager->copy_club_record_in(this->club, (s32)(this + 1), this->field_19);
            }
        } else {
            club = (Club *)tactics_manager->copy_club_record_in(this->club, (s32)(this + 1), this->field_19);
        }
    }
    return club;
}

// fn_006dbb80 exact
struct T {
    s8 add_player_to_squad(s8, s32, s8);  // fn_006e0d00
    s32 get_selected_player(s32, s8, s32);  // fn_008968f0
};

s8 MatchMan::count_available_players()
{
    Person *person;
    Preferences *preferences_2;
    s8 result = 0;
    s8 count = 0;
    s8 i = 0;
    if ((u8)(*(s8 *)((s32)this->field_37 + 77) & 15) + 11 > 0) {
        do {
            person = (Person *)((T *)tactics_manager)->get_selected_player((s32)this->club, i, this->field_19);
            if (person != 0 && injury_manager->get_injury_state(person) != 2) {
                preferences_2 = this->field_37;
                if ((preferences_2->id == -2 || discipline_manager->check_player_suspended(person, (Competition *)preferences_2->disliked_clubs[1], 1, 0) == 0) && competition_manager->get_international_duty_team(person, &game_date, this->club, 0, 0) == 0 && ((T *)this)->add_player_to_squad(i, (s32)person, i) != 0) {
                    count++;
                }
            }
            i++;
        } while (i < (u8)(*(s8 *)((s32)this->field_37 + 77) & 15) + 11);
        result = count;
    }
    return result;
}

// fn_006dbc50 plays alone
#include "match.h"
#include "records.h"
#include "never_set.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s32 RESERVE;  // g_009cf684
extern "C" s32 EUROPEAN_CHAMPIONS_CUP;  // g_009cf6e8
extern "C" s32 UEFA_CUP;  // g_009cf6f0
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" u8 not_set_text[];  // g_00a15934
extern "C" u8 attacking_352_formation_name[];  // g_00a1593c
extern "C" u8 formation_343_text[];  // g_00a1594c
extern "C" u8 match_man_source[];  // g_00a15da4
extern "C" u8 g_00a520c2[];
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 competitions;  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 discipline_manager;  // g_00ae28f0
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 human_managers;  // g_00b63c98
extern "C" s32 injury_manager;  // g_00b63d28
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" u8 g_00c520c2[];
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 all_transfers;  // g_00de1f54
s8 get_table_clash_type(s32, s32);  // fn_004b02e0
s32 has_club_league_table(s32);  // fn_004b0700
s32 fn_0053b900(s32);  // is_human_club
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void assign_players_to_positions(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2000
void enforce_team_selection_rules(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e8910
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 fn_0048f150(s32);  // is_club_still_competing
    s32 find_club_record(s32);  // fn_004a4850
    s32 find_second_contract(s32);  // fn_004cf6d0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 check_player_suspended(s32, s32, s32, s32);  // fn_0055d270
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s16 get_slot_player(s32, s32);  // fn_005b2ae0
    void set_tactic_flag(s32);  // fn_005b50d0
    s64 fn_005b5270(s32);
    s8 get_man_status(s32);  // fn_005b57c0
    s32 get_holiday_value(s32);  // fn_005fd210
    s8 get_match_option(s32, s32);  // fn_005fea50
    s8 get_injury_state(s32);  // fn_0062c400
    s32 next_item();  // fn_0068d1b0
    s8 select_match_squad(Club *, s32);  // fn_006dbc50
    void set_tactical_instructions();  // fn_006ddab0
    s8 choose_team_mentality();  // fn_006df460
    void choose_formation(s32, s32, s32, s32);  // fn_006e0230
    void add_player_to_squad(s32, s32, s32);  // fn_006e0d00
    s32 find_best_captain_person(s32, s32);  // fn_006e1940
    s32 get_international_duty_team(s32, s32, s32, s32, s32);  // fn_007757d0
    s32 get_selected_player(s32, s32, s32);  // fn_008968f0
    void set_selected_player(s32, s32, s32, s32);  // fn_00896a90
    void remove_player_from_tactics(s32, s32, s32, s32);  // fn_00896c60
    void clear_or_restore_selection(s32, s32, s32, s32);  // fn_00896fe0
    s8 find_shirt_of_player(s32, s32, s32);  // fn_008972c0
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
    s8 check_signing_rules(s32, s32);  // fn_008cf5e0
    s32 fn_008cf880(s32, s32, s32, s32, s32, s32);
};
#pragma pack(1)

#pragma optimize("p", on)
s8 T::select_match_squad(Club *opponent, s32 mode)
{
    struct Frame {
        s16 values_0[20];
        char text_28[8];
        u8 unused_30[16];
        s32 values_40[5];
        u8 unused_54[16];
        char text_64[52];
        char text_98[100];
        char text_fc[44];
        char text_128[156];
        char text_1c4[100];
        s32 values_228[50];
        char text_2f0[44];
        char text_31c[256];
        u8 unused_41c[256];
        s32 values_51c[20];
        char text_56c[400];
        u8 unused_6fc[12];
    } frame;
    MatchMan *self = (MatchMan *)((s32)this);
    u32 o_frame_28_plain[2];
    u32 o_frame_c_plain[2];
    u8 text[8];
    s32 value;
    s32 value_2;
    s32 i;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    NonPlayer *value_6;
    s8 value_7;
    NonPlayer *value_8;
    NonPlayer *value_9;
    NonPlayer *value_10;
    NonPlayer *value_11;
    s32 value_12;
    s8 result;
    NonPlayer *value_13;
    u32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s8 value_18;
    s8 value_19;
    s32 value_20;
    MatchEng *value_21;
    s32 best_captain_person;
    s32 value_22;
    s32 person;
    s8 value_23;
    s8 o_frame_c_plain_2;
    s8 count;
    s32 value_24;
    s32 value_25;
    s32 result_2;
    s32 o_frame_c_plain_3;
    s8 reserve_count;
    s8 value_26;
    s32 extra;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s8 value_31;
    s32 value_32;
    s32 value_33;
    s8 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s8 value_38;
    Preferences *value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 use_pending;
    s8 value_46;
    s32 person_2;
    s32 slot;
    s16 value_47;
    s32 value_48;
    s8 value_49;
    s8 value_50;
    s64 value_51;
    s32 value_52;
    s64 value_53;
    s32 value_54;
    s16 slot_player;
    s32 value_55;
    s16 slot_player_2;
    s16 value_56;
    s32 value_57;
    s32 value_58;
    s64 value_59;
    s32 value_60;
    s16 slot_player_3;
    s32 value_61;
    s16 slot_player_4;
    s8 value_62;
    s16 value_63;
    s8 value_64;
    s16 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s16 o_frame_c_plain_4;
    s8 value_69;
    s32 best_captain_person_2;
    s8 value_70;
    s32 is_human_club;
    s32 club;
    s32 value_71;
    s32 value_72;
    s32 result_3;
    s8 value_73;
    s8 value_74;
    s32 value_75;
    s32 person_3;
    s8 value_76;
    s8 value_77;
    s8 shirt;
    s32 linked_club;
    s32 value_78;
    Preferences *offer;
    Preferences *value_79;
    s32 is_human_club_2;
    s8 value_80;
    s8 j;
    s8 reserve;
    s32 value_81;
    s32 value_82;
    s32 count_2;
    s32 person_4;
    s32 best_captain_person_3;
    s32 value_83;
    s8 value_84;
    s8 value_85;
    s32 person_5;
    s32 linked_club_2;
    s32 value_86;
    s32 item;
    s32 competition;
    Preferences *value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    double number;
    s32 value_91;
    s32 value_92;
    s32 value_93;
    double number_2;
    double number_3;
    s8 club_squad_count;
    double number_4;
    s32 o_frame_c_2;
    s32 value_94;
    s32 value_95;
    s32 o_frame_c_3;
    s32 value_96;
    s32 value_97;
    s32 o_frame_c_4;
    s32 value_98;
    s32 value_99;
    s32 o_frame_c_5;
    s32 value_100;
    s32 value_101;
    s32 o_frame_c_6;
    s32 value_102;
    s32 value_103;
    s32 o_frame_c_7;
    s32 value_104;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    double number_5;
    double number_6;
    double number_7;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 home_club;
    double number_8;
    s32 value_114;
    s32 value_115;
    s32 home_club_2;
    u8 value_116;
    s32 club_record;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s8 value_120;
    Club *club_2;
    s32 value_121;
    s32 value_122;
    s32 value_123;
    s32 away_club;
    s32 value_124;
    s32 value_125;
    Person *value_126;
    s32 is_club_still_competing;
    s32 value_127;
    s32 value_128;
    s16 value_129;
    Club *club_3;
    s32 club_4;
    NEVER_SET(*(u16 *)(frame.text_1c4 + 22), 0x8c17);
    value_48 = 0;
    result = 0;
    {
        List list;
        {
            Date date;
            {
                Date result_4 = ((T *)(u32)game_date)->add_days_to_date(2);
                value_80 = 0;
                value_74 = 0;
                if (opponent == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_man_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 372);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                memset((s32 *)frame.text_98, 0, 300);
                value_21 = (MatchEng *)((s32)self->match_engine);
                club_4 = (s32)self->club;
                frame.values_40[0] = 0;
                value_20 = (s32)value_21->fixture;
                frame.values_40[1] = 0;
                frame.values_40[2] = 0;
                value_19 = *(s8 *)(value_20 + 77);
                frame.values_40[3] = 0;
                value_18 = (value_19 & 15) + 11;
                frame.values_40[4] = 0;
                club_squad_count = count_club_squad(club_4, 0, 1);
                self->field_16 = 0;
                item = 0;
                if (self->field_19 == 0) {
                    club_3 = (Club *)((s32)self->club);
                    item = 0;
                    if (club_3->reputation >= 0x1770) {
                        item = 0;
                        if (*(s32 *)(s32)self->field_37 != -2) {
                            item = 0;
                            if (is_managed_by_human((s32)club_3, 0, 1, 0, 0) == 0) {
                                item = 0;
                                if (fn_0053b900((s32)self->club) == 0) {
                                    item = 0;
                                    if (club_squad_count > 30) {
                                        Date o_frame_8c = ((T *)(u32)game_date)->add_days_to_date(1);
                                        Date result_5 = ((T *)(u32)game_date)->add_days_to_date(7);
                                        item = 0;
                                        if (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&o_frame_8c, *(s32 *)((u8 *)&o_frame_8c + 2), *(s32 *)&result_5, *(s32 *)((u8 *)&result_5 + 2), *(s32 *)(s32)self->club, (u32)(u8 *)&list, -1, -2, 1) != 0) {
                                            value_93 = (s32)self->field_37;
                                            value_92 = *(s32 *)(value_93 + 20);
                                            value_128 = *(s32 *)value_92;
                                            if (value_128 == INTER_TOTO_CUP) {
                                                value_91 = opponent->reputation / 3 + ((Competition *)(UEFA_CUP * 107 + competitions))->reputation * 333;
                                            } else {
                                                value_91 = opponent->reputation / 3 + *(s16 *)(value_92 + 105) * 333;
                                                if (*(s8 *)(value_93 + 58) == 8) {
                                                    if (self->team_side != 1) {
                                                        value_129 = *(s16 *)(value_93 + 48);
                                                        if (value_129 != 120 && value_129 != 121 && value_129 != 122 && value_129 != 123 && value_129 != 124 && value_129 != 130 && value_129 != 131 && value_129 != 132 && value_129 != 133 && value_129 != 134 && value_129 != 135 && value_129 != 150 && value_129 != 151 && value_129 != 152 && value_129 != 153 && value_129 != 154) {
                                                            if (value_129 == 155) {
                                                                self->field_16 = 1;
                                                            }
                                                        } else {
                                                            self->field_16 = 1;
                                                        }
                                                    } else {
                                                        self->field_16 = 1;
                                                    }
                                                } else if (!(value_128 != EUROPEAN_CHAMPIONS_CUP || *(s8 *)(value_93 + 66) != -1)) {
                                                    self->field_16 = 1;
                                                }
                                            }
                                            *(s32 *)&o_frame_c_plain = *(s8 *)(self->team_side + (s32)self->match_engine + 429);
                                            number = (double)*(s32 *)&o_frame_c_plain * 0.06666666666666667 + 1.0;
                                            if (number > 1.4) {
                                                number = 1.4;
                                            }
                                            value_90 = (s32)((double)value_91 * number);
                                            if (get_table_clash_type((s32)opponent, (s32)self->club) != 0) {
                                                value_90 = (s32)((double)value_90 * 1.75);
                                                self->field_16 = 1;
                                            } else {
                                                value_127 = (s32)self->club;
                                                if ((s32)opponent == *(s32 *)(value_127 + 179) || (s32)opponent == *(s32 *)(value_127 + 183) || (s32)opponent == *(s32 *)(value_127 + 187)) {
                                                    value_90 = (s32)((double)value_90 * 1.5);
                                                }
                                            }
                                            is_club_still_competing = ((T *)*(s32 *)(competition_objects + *(s32 *)(s32)self->field_37 * 4))->fn_0048f150((s32)self->club);
                                            if (is_club_still_competing == 0) {
                                                self->field_16 = is_club_still_competing;
                                                value_126 = (Person *)((s32)self->manager);
                                                if (value_126 != 0) {
                                                    *(s32 *)&o_frame_c_plain = value_126->sportsmanship;
                                                    value_90 = (s32)((double)value_90 * ((double)*(s32 *)&o_frame_c_plain * 0.04));
                                                } else {
                                                    value_90 = value_90 / 2;
                                                }
                                            }
                                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                            item = ((T *)(u32)(u8 *)&list)->next_item();
                                            if (item != 0 && *(s32 *)item != -2) {
                                                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(Date(*(s16 *)(item + 42), *(s16 *)(item + 40))));
                                                away_club = (s32)self->club;
                                                home_club = *(s32 *)(item + 28);
                                                value_112 = *(s32 *)(item + 20);
                                                if (away_club == home_club) {
                                                    home_club_2 = *(s32 *)(item + 32);
                                                    if (*(s32 *)value_112 == INTER_TOTO_CUP) {
                                                        value_114 = ((Competition *)(UEFA_CUP * 107 + competitions))->reputation * 333;
                                                        value_115 = *(s16 *)(home_club_2 + 128) / 3;
                                                    } else {
                                                        value_114 = *(s16 *)(value_112 + 105) * 333;
                                                        value_115 = *(s16 *)(home_club_2 + 128) / 3;
                                                    }
                                                    value_110 = value_115 + value_114;
                                                    *(s32 *)text = value_110;
                                                    if (get_table_clash_type(home_club_2, away_club) != 0) {
                                                        number_8 = (double)*(s32 *)text * 1.5;
                                                    } else {
                                                        value_124 = (s32)self->club;
                                                        value_125 = *(s32 *)(item + 32);
                                                        if (value_125 != *(s32 *)(value_124 + 179) && value_125 != *(s32 *)(value_124 + 183) && value_125 != *(s32 *)(value_124 + 187)) {
                                                            goto go_on_2;
                                                        }
                                                        number_8 = (double)*(s32 *)text * 1.35;
                                                    }
                                                    value_110 = (s32)number_8;
                                                    *(s32 *)text = value_110;
                                                    go_on_2:;
                                                    club_2 = (Club *)((s32)self->club);
                                                    if (*(s32 *)(item + 24) != (s32)club_2->stadium) {
                                                        value_121 = *(s32 *)(item + 32);
                                                    } else {
                                                        goto go_on_4;
                                                    }
                                                } else {
                                                    if (*(s32 *)value_112 == INTER_TOTO_CUP) {
                                                        value_111 = ((Competition *)(UEFA_CUP * 107 + competitions))->reputation * 333;
                                                        value_113 = *(s16 *)(home_club + 128) / 3;
                                                    } else {
                                                        value_111 = *(s16 *)(value_112 + 105) * 333;
                                                        value_113 = *(s16 *)(home_club + 128) / 3;
                                                    }
                                                    value_110 = value_113 + value_111;
                                                    *(s32 *)text = value_110;
                                                    if (get_table_clash_type(home_club, away_club) != 0) {
                                                        number_7 = (double)*(s32 *)text * 1.5;
                                                    } else {
                                                        value_122 = (s32)self->club;
                                                        value_123 = *(s32 *)(item + 28);
                                                        if (value_123 != *(s32 *)(value_122 + 179) && value_123 != *(s32 *)(value_122 + 183) && value_123 != *(s32 *)(value_122 + 187)) {
                                                            goto go_on_3;
                                                        }
                                                        number_7 = (double)*(s32 *)text * 1.35;
                                                    }
                                                    value_110 = (s32)number_7;
                                                    *(s32 *)text = value_110;
                                                    go_on_3:;
                                                    club_2 = (Club *)((s32)self->club);
                                                    if (*(s32 *)(item + 24) != (s32)club_2->stadium) {
                                                        value_121 = *(s32 *)(item + 28);
                                                    } else {
                                                        goto go_on_4;
                                                    }
                                                }
                                                number_6 = (double)*(s32 *)text;
                                                if ((s32)club_2->nation != *(s32 *)(value_121 + 83)) {
                                                    number_5 = number_6 * 1.2;
                                                } else {
                                                    number_5 = number_6 * 1.1;
                                                }
                                                value_110 = (s32)number_5;
                                                *(s32 *)text = value_110;
                                                go_on_4:;
                                                if (((T *)*(s32 *)(competition_objects + *(s32 *)item * 4))->fn_0048f150((s32)club_2) == 0) {
                                                    *(s32 *)text = value_110 / 3;
                                                } else if (has_club_league_table(*(s32 *)(s32)self->field_37) != 0) {
                                                    value_120 = *(s8 *)(item + 58);
                                                    if (value_120 == 8 || value_120 == 7) {
                                                        value_119 = *(s32 *)item;
                                                        if (value_119 > -1) {
                                                            value_118 = *(s32 *)(competition_objects + value_119 * 4);
                                                            if (value_118 != 0) {
                                                                value_117 = *(s32 *)(value_118 + 8);
                                                                if (value_117 != 0) {
                                                                    club_record = ((T *)value_117)->find_club_record((s32)self->club);
                                                                    if (club_record != 0) {
                                                                        value_116 = *(u8 *)(club_record + 114);
                                                                        if (value_116 != 0) {
                                                                            if (value_116 > 6) {
                                                                                value_109 = value_110 * 6 / value_116;
                                                                                goto go_on_5;
                                                                            }
                                                                            goto go_on_6;
                                                                        }
                                                                    }
                                                                    value_109 = value_110 / 2;
                                                                    go_on_5:;
                                                                    *(s32 *)text = value_109;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                go_on_6:;
                                                Date result_6 = ((T *)(u32)game_date)->add_days_to_date(1);
                                                value_107 = (u32)&result_6;
                                                value_106 = *(s32 *)value_107;
                                                value_108 = *(s32 *)(value_107 + 4);
                                                Date o_frame_c = *(Date *)(s32 *)value_107;
                                                if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)value_106 == *(s16 *)&date) {
                                                    number_4 = (double)*(s32 *)text * 1.36;
                                                } else {
                                                    Date o_frame_c4 = ((T *)(u32)game_date)->add_days_to_date(2);
                                                    value_104 = (u32)&o_frame_c4;
                                                    o_frame_c_7 = *(s32 *)value_104;
                                                    value_105 = *(s32 *)(value_104 + 4);
                                                    *(s32 *)&o_frame_c = o_frame_c_7;
                                                    if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_7 == *(s16 *)&date) {
                                                        number_4 = (double)*(s32 *)text * 1.24;
                                                    } else {
                                                        Date o_frame_bc = ((T *)(u32)game_date)->add_days_to_date(3);
                                                        value_102 = (u32)&o_frame_bc;
                                                        o_frame_c_6 = *(s32 *)value_102;
                                                        value_103 = *(s32 *)(value_102 + 4);
                                                        *(s32 *)&o_frame_c = o_frame_c_6;
                                                        if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_6 == *(s16 *)&date) {
                                                            number_4 = (double)*(s32 *)text * 1.12;
                                                        } else {
                                                            Date o_frame_b4 = ((T *)(u32)game_date)->add_days_to_date(4);
                                                            value_100 = (u32)&o_frame_b4;
                                                            o_frame_c_5 = *(s32 *)value_100;
                                                            value_101 = *(s32 *)(value_100 + 4);
                                                            *(s32 *)&o_frame_c = o_frame_c_5;
                                                            if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_5 == *(s16 *)&date) {
                                                                goto go_on_7;
                                                            }
                                                            Date o_frame_ac = ((T *)(u32)game_date)->add_days_to_date(5);
                                                            value_98 = (u32)&o_frame_ac;
                                                            o_frame_c_4 = *(s32 *)value_98;
                                                            value_99 = *(s32 *)(value_98 + 4);
                                                            *(s32 *)&o_frame_c = o_frame_c_4;
                                                            if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_4 == *(s16 *)&date) {
                                                                number_4 = (double)*(s32 *)text * 0.88;
                                                            } else {
                                                                Date o_frame_a4 = ((T *)(u32)game_date)->add_days_to_date(6);
                                                                value_96 = (u32)&o_frame_a4;
                                                                o_frame_c_3 = *(s32 *)value_96;
                                                                value_97 = *(s32 *)(value_96 + 4);
                                                                *(s32 *)&o_frame_c = o_frame_c_3;
                                                                if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_3 == *(s16 *)&date) {
                                                                    number_4 = (double)*(s32 *)text * 0.76;
                                                                } else {
                                                                    Date o_frame_9c = ((T *)(u32)game_date)->add_days_to_date(7);
                                                                    value_94 = (u32)&o_frame_9c;
                                                                    o_frame_c_2 = *(s32 *)value_94;
                                                                    value_95 = *(s32 *)(value_94 + 4);
                                                                    *(s32 *)&o_frame_c = o_frame_c_2;
                                                                    if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_2 == *(s16 *)&date) {
                                                                        number_4 = (double)*(s32 *)text * 0.64;
                                                                    } else {
                                                                        goto go_on_7;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                *(s32 *)text = (s32)number_4;
                                                go_on_7:;
                                                number_3 = (double)*(s32 *)text;
                                                number_2 = (double)value_90;
                                                if (number_3 > number_2 + number_2 && club_squad_count > 40 && value_90 < 0x1b58) {
                                                    self->field_1a = 0;
                                                } else if (number_3 > number_2 * 1.4 && club_squad_count > 35 && value_90 < 0x2134) {
                                                    self->field_1a = 1;
                                                } else if (number_3 > number_2 * 1.1 && value_90 < 0x2710) {
                                                    self->field_1a = 2;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (self->field_1a != 3 && is_managed_by_human((s32)self->club, 0, 1, 0, 0) == 0 && fn_0053b900((s32)self->club) == 0) {
                    value_89 = self->field_1a;
                    if (value_89 != 0) {
                        if (value_89 != 1) {
                            value_80 = 0;
                            if (value_89 == 2) {
                                frame.values_0[0] = 4;
                                frame.values_0[1] = 16;
                                value_80 = 2;
                                frame.values_0[2] = 64;
                            }
                        } else {
                            frame.values_0[2] = 516;
                            frame.values_0[0] = 4;
                            frame.values_0[1] = 4;
                            frame.values_0[3] = 16;
                            frame.values_0[4] = 16;
                            frame.values_0[5] = 528;
                            frame.values_0[6] = 64;
                            value_80 = 7;
                            frame.values_0[7] = 64;
                        }
                    } else {
                        frame.values_0[0] = 1;
                        frame.values_0[3] = 516;
                        frame.values_0[4] = 516;
                        frame.values_0[5] = 516;
                        frame.values_0[1] = 2052;
                        frame.values_0[2] = 132;
                        frame.values_0[6] = 2064;
                        frame.values_0[7] = 144;
                        frame.values_0[8] = 528;
                        frame.values_0[9] = 528;
                        frame.values_0[10] = 528;
                        frame.values_0[11] = 64;
                        frame.values_0[12] = 64;
                        frame.values_0[13] = 64;
                        value_80 = 14;
                        frame.values_0[14] = 64;
                    }
                    *(s8 *)text = 0;
                    value_83 = 0;
                    while (value_83 < 200) {
                        person_5 = *(s32 *)(value_83 + self->field_27);
                        if (person_5 != 0 && *(s32 *)(person_5 + 97) != 0) {
                            if (*(s8 *)(person_5 + 24) < 16) {
                                value_88 = *(s32 *)((s32)self->field_37 + 20);
                                if (value_88 != 0 && *(s16 *)(value_88 + 105) > 10) {
                                    goto next_round;
                                }
                            }
                            if (((T *)injury_manager)->get_injury_state(person_5) != 2) {
                                if (self->field_19 != 0) {
                                    value_87 = (Preferences *)((s32)self->field_37);
                                    if (value_87->id != -2) {
                                        if (((T *)discipline_manager)->check_player_suspended(person_5, *(s32 *)((s32)value_87 + 20), 1, 0) != 0) {
                                            goto next_round;
                                        }
                                    }
                                } else if (item != 0) {
                                    competition = *(s32 *)(item + 20);
                                    if (*(s32 *)((s32)self->field_37 + 20) != competition && ((T *)discipline_manager)->check_player_suspended(person_5, competition, 1, 0) != 0 || ((T *)all_transfers)->check_signing_rules(person_5, item) != 0 || ((T *)competition_manager)->get_international_duty_team(person_5, (u32)(u8 *)&date, (s32)self->club, 0, 0) != 0) {
                                        goto next_round;
                                    }
                                }
                                if (*(s32 *)(s32)self->field_37 == RESERVE) {
                                    if (((T *)competition_manager)->get_international_duty_team(person_5, (u32)(u8 *)&result_4, (s32)self->club, 0, 0) != 0) {
                                        goto next_round;
                                    }
                                } else if (((T *)competition_manager)->get_international_duty_team(person_5, (u32)game_date, (s32)self->club, 0, 0) != 0) {
                                    goto next_round;
                                }
                                if (((T *)*(s32 *)contract_manager_2)->find_second_contract(person_5) != 0) {
                                    value_86 = club_of(person_5);
                                    if (value_86 != (s32)self->club) {
                                        linked_club_2 = club_of(person_5);
                                        if (linked_club_2 == get_linked_club((s32)self->club, 0, 1)) {
                                            goto next_round;
                                        }
                                    } else {
                                        goto next_round;
                                    }
                                }
                                value_85 = *(s8 *)text;
                                value_84 = value_85 + 1;
                                frame.values_228[value_85] = person_5;
                                *(s8 *)text = value_84;
                            }
                        }
                        next_round:;
                        value_83 = value_83 + 4;
                    }
                    count_2 = *(s32 *)text;
                    if (*(s8 *)text != 0) {
                        best_captain_person_3 = ((T *)(s32)self)->find_best_captain_person((u32)frame.values_228, count_2);
                        *(s32 *)((s32)self + 59) = best_captain_person_3;
                        if (best_captain_person_3 == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)match_man_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 770);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    }
                    if (self->field_19 == 0) {
                        value_82 = (u32)g_00a520c2;
                    } else {
                        value_82 = 0x8520c2;
                        if (is_managed_by_human((s32)self->club, 1, 1, 0, 0) != 0) {
                            person_4 = (s32)self->club->manager;
                            value_82 = 0x8520c2;
                            if (person_4 != 0) {
                                value_82 = 0x8520c2;
                                if (((T *)human_managers)->get_holiday_value(person_4) != 0) {
                                    value_82 = 0x8520c2;
                                    if (((T *)human_managers)->get_match_option(3, (s32)self->club->manager) != 0) {
                                        value_82 = (u32)g_00c520c2;
                                    }
                                }
                            }
                        }
                    }
                    assign_players_to_positions((u32)frame.values_228, count_2, (u32)frame.values_0, value_80, 0, (u32)frame.values_51c, value_82, (s32)self->club, (s32)self, (s32)self->manager, 0, 0, 0, 0, 0);
                }
                value_70 = mode;
                if (value_70 == 2) {
                    ((T *)tactics_manager)->clear_or_restore_selection((s32)self->club, self->field_19, 0, 0);
                }
                value_75 = 0;
                *(s8 *)text = 0;
                while (value_75 < 200) {
                    person_3 = *(s32 *)(value_75 + self->field_27);
                    if (person_3 != 0 && *(s32 *)(person_3 + 97) != 0) {
                        if (self->field_19 == 0 && *(s8 *)(person_3 + 24) < 16) {
                            value_81 = *(s32 *)((s32)self->field_37 + 20);
                            if (value_81 != 0 && *(s16 *)(value_81 + 105) > 10) {
                                goto next_round_2;
                            }
                        }
                        if (self->field_1a != 3) {
                            if (is_managed_by_human((s32)self->club, 0, 1, 0, 0) != 0) {
                                if (fn_0053b900((s32)self->club) != 0) {
                                    if ((s8)(*(s8 *)(person_3 + 94) & 8) == 0) {
                                        goto next_round_2;
                                    }
                                } else {
                                    reserve = self->field_19;
                                    if (reserve != 0 && ((Bits0_1 *)(person_3 + 94))->field != 0 && ((T *)tactics_manager)->find_shirt_of_player((s32)self->club, person_3, reserve) == -1) {
                                        goto next_round_2;
                                    }
                                    if (self->field_19 == 0 && (s8)(*(s8 *)(person_3 + 94) & 2) != 0) {
                                        goto next_round_2;
                                    }
                                }
                            } else if (*(s32 *)person_3 < *(s32 *)person_count) {
                                if (fn_0053b900((s32)self->club) != 0) {
                                    if ((s8)(*(s8 *)(person_3 + 94) & 4) != 0) {
                                        goto next_round_2;
                                    }
                                } else {
                                    for (j = 0; j < value_80; j = j + 1) {
                                        if (frame.values_51c[j] == person_3) {
                                            goto next_round_2;
                                        }
                                    }
                                }
                            }
                        } else if (fn_0053b900((s32)self->club) != 0 && (s8)(*(s8 *)(person_3 + 94) & 8) != 0) {
                            goto next_round_2;
                        }
                        is_human_club_2 = fn_0053b900((s32)self->club);
                        if (is_human_club_2 == 0 && ((T *)all_transfers)->is_work_permit_needed(person_3, (s32)self->club, is_human_club_2) != 0) {
                            if (!(value_70 != 1 || ((T *)tactics_manager)->find_shirt_of_player((s32)self->club, person_3, self->field_19) <= -1)) {
                                ((T *)tactics_manager)->remove_player_from_tactics((s32)self->club, person_3, self->field_19, 1);
                            }
                        } else if (((T *)injury_manager)->get_injury_state(person_3) != 2 && (self->field_19 == 0 || ((T *)injury_manager)->get_injury_state(person_3) == 0)) {
                            value_79 = (Preferences *)((s32)self->field_37);
                            if (value_79->id == -2 || ((T *)discipline_manager)->check_player_suspended(person_3, *(s32 *)((s32)value_79 + 20), 1, 0) == 0) {
                                if (((T *)competition_manager)->get_international_duty_team(person_3, (u32)game_date, (s32)self->club, 0, 0) == 0) {
                                    offer = (Preferences *)((s32)self->field_37);
                                    if (offer->id != -2 && ((T *)all_transfers)->check_signing_rules(person_3, (s32)offer) != 0) {
                                        goto go_on_9;
                                    }
                                    if (((T *)*(s32 *)contract_manager_2)->find_second_contract(person_3) != 0) {
                                        value_78 = club_of(person_3);
                                        if (value_78 != (s32)self->club) {
                                            linked_club = club_of(person_3);
                                            if (linked_club == get_linked_club((s32)self->club, 0, 1)) {
                                                goto go_on_8;
                                            }
                                        } else {
                                            goto go_on_8;
                                        }
                                    }
                                    if (value_70 == 1) {
                                        shirt = ((T *)tactics_manager)->find_shirt_of_player((s32)self->club, person_3, self->field_19);
                                        if (shirt > -1 && shirt < value_18) {
                                            *(s8 *)((u32)frame.values_40 + shirt) = value_70;
                                            value_74 = value_70;
                                            goto next_round_2;
                                        }
                                    }
                                    value_77 = *(s8 *)text;
                                    value_76 = value_77 + 1;
                                    frame.values_228[value_77] = person_3;
                                    *(s8 *)text = value_76;
                                } else {
                                    go_on_8:;
                                    if (value_70 == 1 && ((T *)tactics_manager)->find_shirt_of_player((s32)self->club, person_3, self->field_19) > -1) {
                                        ((T *)tactics_manager)->remove_player_from_tactics((s32)self->club, person_3, self->field_19, 1);
                                    }
                                }
                            } else {
                                go_on_9:;
                                if (value_70 == 1 && ((T *)tactics_manager)->find_shirt_of_player((s32)self->club, person_3, self->field_19) > -1) {
                                    ((T *)tactics_manager)->remove_player_from_tactics((s32)self->club, person_3, self->field_19, 1);
                                }
                            }
                        } else if (!(value_70 != 1 || ((T *)tactics_manager)->find_shirt_of_player((s32)self->club, person_3, self->field_19) <= -1)) {
                            ((T *)tactics_manager)->remove_player_from_tactics((s32)self->club, person_3, self->field_19, 1);
                        }
                    }
                    next_round_2:;
                    value_75 = value_75 + 4;
                }
                if (value_70 == 1 && value_74 == 0) {
                    value_70 = 2;
                    mode = 2;
                }
                extra = fn_0053b900((s32)self->club) != 0 ? 0x208a09c : 0xca0ca;
                if (self->field_19 != 0) {
                    value_27 = extra | 0x20100;
                    go_on_10:;
                    extra = value_27 ^ 0x80000;
                } else {
                    value_73 = *(s8 *)((s32)self->field_37 + 58);
                    if (value_73 == 1 || value_73 == 9) {
                        result_3 = random_below(2000);
                        if (self->club->reputation - opponent->reputation > result_3 + random_below(-4000)) {
                            extra = extra | 256;
                            goto go_on_12;
                        }
                    }
                    club = (s32)self->club;
                    if (((Club *)club)->reputation - opponent->reputation > random_below(3000) + 3000) {
                        extra = extra | 256;
                        is_human_club = fn_0053b900(club);
                    } else {
                        if (self->field_1a == 3) {
                            value_72 = *(s32 *)(s32)self->field_37;
                            if (value_72 > -1) {
                                value_71 = *(s32 *)(competition_objects + value_72 * 4);
                                if (value_71 != 0 && ((T *)value_71)->fn_0048f150(club) == 0) {
                                    value_27 = extra | 256;
                                    goto go_on_10;
                                }
                            }
                            is_human_club = fn_0053b900((s32)self->club);
                            if (is_human_club == 0) {
                                extra = extra | 0x10000;
                            }
                            goto go_on_12;
                        }
                        value_27 = extra | 256;
                        goto go_on_10;
                    }
                    if (is_human_club == 0) {
                        extra = extra | 0x10000;
                    }
                }
                go_on_12:;
                if (self->field_16 != 0) {
                    extra = extra | 0x800000;
                }
                if (*(s8 *)text != 0 && value_70 == 2) {
                    best_captain_person_2 = ((T *)(s32)self)->find_best_captain_person((u32)frame.values_228, *(s32 *)text);
                    *(s32 *)((s32)self + 59) = best_captain_person_2;
                    if (best_captain_person_2 == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)match_man_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1067);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    if ((extra & 0x80000) != 0) {
                        value_62 = 0;
                        do {
                            value_69 = *(s8 *)text;
                            value_64 = 0;
                            *(s16 *)((u32)(u8 *)&o_frame_28_plain + value_62 * 2) = -0x2710;
                            *(s16 *)((u32)(u8 *)&o_frame_c_plain + value_62 * 2) = -1;
                            if (value_69 > 0) {
                                o_frame_c_plain_4 = *(s16 *)&o_frame_c_plain;
                                value_68 = (u32)frame.values_228;
                                do {
                                    value_67 = *(s32 *)value_68;
                                    if (value_67 != 0 && *(s32 *)value_67 < *(s32 *)person_count) {
                                        value_66 = *(s32 *)(value_67 + 97);
                                        if (value_66 != 0) {
                                            if (value_62 != 0) {
                                                if (value_62 == 1) {
                                                    if (o_frame_c_plain_4 == value_64) {
                                                        goto next_round_3;
                                                    }
                                                } else if (value_62 != 2 || o_frame_c_plain_4 == value_64 || *(s16 *)((u8 *)&o_frame_c_plain + 2) == value_64) {
                                                    goto next_round_3;
                                                }
                                            }
                                            value_65 = *(s16 *)(value_66 + 13) + *(s16 *)(value_66 + 11);
                                            if (value_65 > *(s16 *)((u32)(u8 *)&o_frame_28_plain + value_62 * 2)) {
                                                *(s16 *)((u32)(u8 *)&o_frame_c_plain + value_62 * 2) = value_64;
                                                o_frame_c_plain_4 = *(s16 *)&o_frame_c_plain;
                                                *(s16 *)((u32)(u8 *)&o_frame_28_plain + value_62 * 2) = value_65;
                                            }
                                        }
                                    }
                                    next_round_3:;
                                    value_64 = value_64 + 1;
                                    value_68 = value_68 + 4;
                                } while (value_64 < *(s8 *)text);
                            }
                            value_63 = *(s16 *)((u32)(u8 *)&o_frame_c_plain + value_62 * 2);
                            if (value_63 > -1) {
                                *(s32 *)((s32)self + value_62 * 4 + 6) = frame.values_228[value_63];
                            }
                            value_62 = value_62 + 1;
                        } while (value_62 < 3);
                    }
                }
                ((T *)(s32)self)->choose_formation((u32)frame.values_228, *(s32 *)text, extra, mode);
                value_17 = value_18;
                value_51 = 0;
                value_49 = 0;
                slot = 0;
                value_50 = 0;
                *(s8 *)&o_frame_28_plain = 0;
                if (value_17 > 0) {
                    use_pending = 0;
                    value_46 = 0;
                    do {
                        if ((s8)mode == 1) {
                            if (*(s8 *)((u32)frame.values_40 + slot) == 0) {
                                if (slot <= 10) {
                                    slot_player_4 = ((T *)(s32)self->formation)->get_slot_player(slot, 0);
                                    value_61 = (s32)self->formation;
                                    *(s16 *)((u32)frame.text_98 + value_49 * 2) = slot_player_4;
                                    slot_player_3 = ((T *)value_61)->get_slot_player(slot, 1);
                                    value_60 = (s32)self->formation;
                                    *(s16 *)((u32)frame.text_1c4 + value_49 * 2) = slot_player_3;
                                    value_59 = ((T *)value_60)->fn_005b5270(slot);
                                    value_58 = (s32)self->formation;
                                    *(s64 *)((u32)frame.text_56c + value_49 * 8) = value_59;
                                    *(s8 *)((u32)frame.text_64 + value_49) = ((T *)value_58)->get_man_status(slot);
                                    value_46 = value_46 + 1;
                                    value_49 = value_49 + 1;
                                    use_pending = 0;
                                    value_51 = 0;
                                    value_50 = value_49;
                                } else {
                                    *(s32 *)((u32)frame.text_56c + value_50 * 8) = 0;
                                    *(s32 *)((u32)((u8 *)&frame.text_56c + 4) + value_50 * 8) = 0;
                                    *(s8 *)((u32)frame.text_64 + value_50) = 0;
                                    value_57 = (u32)frame.text_98 + value_50 * 2;
                                    *(s16 *)value_57 = random_below(10);
                                    *(s16 *)((u32)frame.text_1c4 + value_50 * 2) = 0;
                                    if (slot == 12 && (s8)value_48 == 0 && (value_18 > 14 || random_below(20) == 0)) {
                                        *(s16 *)value_57 = 1;
                                        value_48 = 1;
                                    } else {
                                        value_56 = *(s16 *)value_57;
                                        if (value_56 < 3) {
                                            *(s16 *)value_57 = 4;
                                        } else {
                                            *(s16 *)value_57 = value_56 < 6 ? 16 : 64;
                                        }
                                    }
                                    value_49 = value_50 + 1;
                                    *(s8 *)&o_frame_28_plain += 1;
                                    use_pending = 0;
                                    value_51 = 0;
                                    value_50 = value_49;
                                }
                            }
                        } else if (slot <= 10) {
                            value_49 = value_49 + 1;
                            value_46 = value_46 + 1;
                            slot_player_2 = ((T *)(s32)self->formation)->get_slot_player(slot, use_pending);
                            value_55 = (s32)self->formation;
                            *(s16 *)((u32)frame.text_98 + slot * 2) = slot_player_2;
                            slot_player = ((T *)value_55)->get_slot_player(slot, 1);
                            value_54 = (s32)self->formation;
                            *(s16 *)((u32)frame.text_1c4 + slot * 2) = slot_player;
                            value_53 = ((T *)value_54)->fn_005b5270(slot);
                            value_52 = (s32)self->formation;
                            *(s64 *)((u32)frame.text_56c + slot * 8) = value_53;
                            *(s8 *)((u32)frame.text_64 + slot) = ((T *)value_52)->get_man_status(slot);
                            value_50 = value_49;
                        } else {
                            value_49 = value_49 + 1;
                            *(s8 *)&o_frame_28_plain += 1;
                            *(s64 *)((u32)frame.text_56c + slot * 8) = value_51;
                            *(s8 *)((u32)frame.text_64 + slot) = 0;
                            *(s16 *)((u32)frame.text_98 + slot * 2) = random_below(10);
                            *(s16 *)((u32)frame.text_1c4 + value_49 * 2) = use_pending;
                            if (slot == 12 && (s8)value_48 == 0 && (value_18 > 14 || random_below(10) == 0)) {
                                *(s16 *)(frame.text_98 + 24) = 1;
                                value_48 = 1;
                                value_50 = value_49;
                            } else {
                                value_47 = *(s16 *)((u32)frame.text_98 + slot * 2);
                                if (value_47 < 3) {
                                    *(s16 *)((u32)frame.text_98 + slot * 2) = 4;
                                    value_50 = value_49;
                                } else {
                                    *(s16 *)((u32)frame.text_98 + slot * 2) = value_47 < 6 ? 16 : 64;
                                    value_50 = value_49;
                                }
                            }
                        }
                        slot = slot + 1;
                    } while (slot < value_17);
                } else {
                    use_pending = 0;
                    value_46 = 0;
                }
                if (is_managed_by_human((s32)self->club, 1, 1, use_pending, use_pending) != 0 && self->field_19 == 0) {
                    person_2 = (s32)self->club->manager;
                    if (person_2 != use_pending && ((T *)human_managers)->get_holiday_value(person_2) != 0 && ((T *)human_managers)->get_match_option(3, (s32)self->club->manager) != 0) {
                        extra = extra | 0x400000;
                    }
                }
                assign_players_to_positions((u32)frame.values_228, *(s32 *)text, (u32)frame.text_98, value_46, *(s32 *)&o_frame_28_plain, (u32)frame.text_fc, extra, (s32)self->club, (s32)self, (s32)self->manager, use_pending, (u32)frame.text_56c, (u32)frame.text_64, self->formation->tactic_flags, (u32)frame.text_1c4);
                if (value_17 - 1 > use_pending) {
                    value_40 = 1;
                    value_44 = (u32)frame.text_fc;
                    while (1) {
                        if (value_40 < value_17) {
                            value_43 = value_44 + 4;
                            value_42 = value_17 - value_40;
                            do {
                                value_45 = *(s32 *)value_44;
                                if (value_45 != 0 && value_45 == *(s32 *)value_43) {
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        split_path((u32)match_man_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 1225);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                }
                                value_43 = value_43 + 4;
                                value_42 = value_42 - 1;
                            } while (value_42 != 0);
                        }
                        value_41 = value_40 + 1;
                        value_44 = value_44 + 4;
                        if (value_40 >= value_17 - 1) {
                            break;
                        }
                        value_40 = value_41;
                    }
                }
                value_39 = (Preferences *)((s32)self->field_37);
                if (value_39->id != -2) {
                    value_38 = 0;
                    if (((T *)all_transfers)->fn_008cf880((s32)self->club, (s32)value_39, 0, (u32)frame.text_fc, 2, (u32)frame.text_28) != 0) {
                        do {
                            if (value_38 != 1 && value_38 == 2) {
                                break;
                            }
                            value_38 = value_38 + 1;
                            memcpy((s32 *)frame.text_2f0, (s32 *)frame.text_fc, 44);
                            if (value_18 > 11) {
                                *(s32 *)&o_frame_c_plain = allocate_zeroed(value_17 - 11, 4);
                                if (value_18 > 11) {
                                    value_37 = *(s32 *)&o_frame_c_plain - (u32)frame.text_128;
                                    value_35 = value_17 - 11;
                                    value_36 = (u32)frame.text_128;
                                    do {
                                        *(s32 *)(value_37 + value_36) = *(s32 *)value_36;
                                        value_36 = value_36 + 4;
                                        value_35 = value_35 - 1;
                                    } while (value_35 != 0);
                                }
                            } else {
                                *(s32 *)&o_frame_c_plain = 0;
                            }
                            reserve_count = 0;
                            if (*(s8 *)text > value_18) {
                                result_2 = allocate_zeroed(50, 4);
                                value_34 = *(s8 *)text;
                                value_26 = value_18;
                                if (value_34 > 0) {
                                    *&value_2 = value_34;
                                    value_30 = (u32)frame.values_228;
                                    do {
                                        value_29 = *(s32 *)value_30;
                                        value_31 = 0;
                                        if (value_29 != 0) {
                                            if (value_18 > 0) {
                                                value_32 = value_17;
                                                value_33 = (u32)frame.text_fc;
                                                do {
                                                    if (*(s32 *)value_33 == value_29) {
                                                        value_31 = 1;
                                                    }
                                                    value_33 = value_33 + 4;
                                                    value_32 = value_32 - 1;
                                                } while (value_32 != 0);
                                                if (value_31 == 0) {
                                                    *(s32 *)(result_2 + reserve_count++ * 4) = value_29;
                                                }
                                            } else {
                                                *(s32 *)(result_2 + reserve_count++ * 4) = value_29;
                                            }
                                        }
                                        value_30 = value_30 + 4;
                                        value_28 = *&value_2 -= 1;
                                    } while (value_28 != 0);
                                    value_26 = value_18;
                                }
                            } else {
                                result_2 = 0;
                                value_26 = value_18;
                            }
                            o_frame_c_plain_3 = *(s32 *)&o_frame_c_plain;
                            enforce_team_selection_rules((s32)self->club, (s32)self->manager, (u32)frame.text_28, extra, 11, (s8)(value_26 - 11), reserve_count, (u32)frame.text_2f0, o_frame_c_plain_3, result_2, (u32)frame.text_fc, (u32)frame.text_98, (u32)frame.text_1c4, (u32)frame.text_56c, (u32)frame.text_64, 0);
                            free_memory(o_frame_c_plain_3);
                            if (result_2 != 0) {
                                free_memory(result_2);
                            }
                        } while (((T *)all_transfers)->fn_008cf880((s32)self->club, (s32)self->field_37, 0, (u32)frame.text_fc, 2, (u32)frame.text_28) != 0);
                    }
                }
                if ((s8)mode == 1) {
                    o_frame_c_plain_2 = 0;
                    count = 0;
                    *(s8 *)&o_frame_c_plain = 0;
                    if (value_18 > 0) {
                        value_25 = (u32)frame.values_40;
                        value_24 = (u32)frame.text_31c;
                        value_23 = value_18;
                        do {
                            if (*(s8 *)value_25 != 0) {
                                *(s32 *)value_24 = ((T *)tactics_manager)->get_selected_player((s32)self->club, *(s32 *)&o_frame_c_plain, self->field_19);
                                value_23 = value_18;
                            } else {
                                *(s32 *)value_24 = *(s32 *)((u32)frame.text_fc + count++ * 4);
                            }
                            o_frame_c_plain_2 = o_frame_c_plain_2 + 1;
                            value_25 = value_25 + 1;
                            value_24 = value_24 + 4;
                            *(s8 *)&o_frame_c_plain = o_frame_c_plain_2;
                        } while (o_frame_c_plain_2 < value_23);
                        if (value_23 > 0) {
                            memcpy((s32 *)frame.text_fc, (s32 *)frame.text_31c, value_17 * 4);
                        }
                    }
                }
                best_captain_person = ((T *)(s32)self)->find_best_captain_person((u32)frame.text_fc, 11);
                i = 0;
                value_22 = (u32)frame.text_fc;
                for (i = 0; i < value_17; i = i + 1, value_22 = value_22 + 4) {
                    ((T *)(s32)self)->add_player_to_squad(i, *(s32 *)value_22, i);
                    person = *(s32 *)value_22;
                    if (person != 0) {
                        ((T *)tactics_manager)->set_selected_player((s32)self->club, i, person, self->field_19);
                        result = result + 1;
                        if (*(s32 *)value_22 == best_captain_person) {
                            ((T *)tactics_manager)->set_captain_from_shirt((s32)self->club, i, self->field_19);
                        }
                    }
                }
                ((T *)(s32)self)->set_tactical_instructions();
                value_15 = (s32)self->formation;
                value_16 = value_15;
                if (value_15 == 0) {
                    value_16 = (u32)not_set_text;
                }
                if (strcmp((s8 *)value_16, (s8 *)formation_343_text) != 0) {
                    if (value_15 == 0) {
                        value_15 = (u32)not_set_text;
                    }
                    if (strcmp((s8 *)value_15, (s8 *)attacking_352_formation_name) != 0) {
                        value_12 = 1;
                    } else {
                        value_12 = 0;
                    }
                } else {
                    value_12 = 0;
                }
                *&value = value_12;
                value_14 = ((T *)(s32)self)->choose_team_mentality() - 1;
                switch ((s32)value_14) {
                case 0:
                    value_13 = (NonPlayer *)((s32)self->manager_attributes);
                    if (value_13 != 0 && *(float *)((s32)self->match_engine + self->team_side * 4 + 0x476a) < 2.5) {
                        if (value_13->attacking > 6 && value_12 != 0) {
                            goto otherwise;
                        }
                    } else if (value_12 != 0 || *(float *)((s32)self->match_engine + self->team_side * 4 + 0x476a) > 10.0) {
                        goto otherwise;
                    }
                    break;
                case 2:
                    value_11 = (NonPlayer *)((s32)self->manager_attributes);
                    if (value_11 != 0) {
                        if (value_11->attacking > 16) {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x20000);
                        } else {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x8000);
                        }
                        if (self->manager_attributes->directness >= (*(s8 *)(self->team_side + (s32)self->match_engine + 429) > 0 ? 13 : 10)) {
                            goto go_on_15;
                        }
                    } else {
                        ((T *)(s32)self->formation)->set_tactic_flag(0x8000);
                    }
                    ((T *)(s32)self->formation)->set_tactic_flag(0x1000);
                    goto go_on_16;
                case 3:
                    value_10 = (NonPlayer *)((s32)self->manager_attributes);
                    if (value_10 != 0) {
                        if (value_10->attacking > 18) {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x20000);
                        } else {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x8000);
                        }
                        value_9 = (NonPlayer *)((s32)self->manager_attributes);
                        if (value_9->attacking > 12) {
                            if (value_9->directness < (*(s8 *)(self->team_side + (s32)self->match_engine + 429) > 0 ? 13 : 10)) {
                                ((T *)(s32)self->formation)->set_tactic_flag(0x1000);
                                goto go_on_16;
                            }
                            goto go_on_15;
                        }
                    } else {
                        ((T *)(s32)self->formation)->set_tactic_flag(0x8000);
                    }
                    ((T *)(s32)self->formation)->set_tactic_flag(2048);
                    ((T *)(s32)self->formation)->set_tactic_flag(0x4000);
                    goto done;
                case 4:
                    value_8 = (NonPlayer *)((s32)self->manager_attributes);
                    if (value_8 != 0) {
                        value_7 = value_8->attacking;
                        if (value_7 > 16) {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x10000);
                        } else if (value_7 > 12) {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x20000);
                        } else {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x8000);
                        }
                        if (self->manager_attributes->directness >= (*(s8 *)(self->team_side + (s32)self->match_engine + 429) > 0 ? 13 : 10)) {
                            goto go_on_15;
                        }
                    } else {
                        ((T *)(s32)self->formation)->set_tactic_flag(0x20000);
                    }
                    ((T *)(s32)self->formation)->set_tactic_flag(0x1000);
                    goto go_on_16;
                default:
                    value_6 = (NonPlayer *)((s32)self->manager_attributes);
                    if (value_6 != 0) {
                        value_3 = (s32)self->match_engine;
                        value_5 = value_6->attacking;
                        value_4 = *(s8 *)(self->team_side + value_3 + 429);
                        if (value_5 > (value_4 > 0 ? 18 : 15) && *&value != 0) {
                            goto otherwise;
                        }
                        if (value_5 <= 5 && value_4 != 0 && *(float *)(value_3 + i * 4 + 0x476a) <= 1.0) {
                            ((T *)(s32)self->formation)->set_tactic_flag(0x8000);
                            if (self->manager_attributes->directness < (*(s8 *)(self->team_side + (s32)self->match_engine + 429) > 0 ? 7 : 4)) {
                                ((T *)(s32)self->formation)->set_tactic_flag(0x1000);
                                goto go_on_16;
                            }
                            goto go_on_15;
                        }
                    }
                    break;
                }
                ((T *)(s32)self->formation)->set_tactic_flag(0x20000);
            }
        }
        go_on_15:;
        ((T *)(s32)self->formation)->set_tactic_flag(2048);
        go_on_16:;
        ((T *)(s32)self->formation)->set_tactic_flag(0x2000);
        done:;
        return result;
        otherwise:;
        ((T *)(s32)self->formation)->set_tactic_flag(0x10000);
        goto go_on_15;
    }
}

// fn_006ddab0 plays
struct T {
    void set_slot_player(s32, s32, s32);  // fn_005b2ba0
    s64 fn_005b5270(s32);
    void set_slot_flags(s32, s32, s32);  // fn_005b5290
    s32 get_match_option(s32, s32);  // fn_005fea50
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 fn_005431e0(s32, s32);
    s8 fn_00543f30(s32, s32);
    s8 fn_00544410(s32, s32);
}
// number 0x00800000

NonPlayer *MatchMan::set_tactical_instructions()
{
    MatchMan *self = this;
    NonPlayer *slot_index;
    NonPlayer *manager_stats;
    NonPlayer *match_option;
    Person *taker_person;
    MatchScreens *participant;
    Club *taker_club;
    double threshold;
    double aggression;
    double match_importance;
    Club *own_club;
    s32 taker_rating_subtotal;
    s8 taker_rating_part;
    s8 rating_part_middle_cut;
    s8 rating_part_listed_roles;
    s8 rating_part_low_cut;
    s8 rating_part_high_cut;
    s16 role_flags;
    double target_bonus_flank_midfield;
    s8 target_man_strength;
    s8 technique_rating;
    s8 *teammate_player;
    s32 teammate;
    s8 jumping_rating;
    double threshold_times_ten;
    double target_bonus_flank_other;
    double target_bonus_central;
    s32 low_margin_step;
    s8 low_margin_rating_part;
    s32 high_margin_step;
    s8 high_margin_rating_part;
    Player *free_role_player;
    s8 lower_check_rating_part;
    s8 upper_check_rating_part;
    double threshold_times_fourteen;
    s32 formation_medium_rating;
    s32 formation_low_rating;
    Person *marked_person;
    s32 opponent_record;
    s8 direct_opponent;
    Formation *marking_formation;
    Player *marker_player;
    float second_stat_rate;
    float rate_base_stat;
    float second_rate_stat;
    double first_stat_rate;
    float first_rate_stat;
    s16 own_reputation_midfielder_mark;
    s16 reputation_3;
    s16 own_reputation_key_mark;
    s32 midfielder_formation;
    s32 formation_5;
    s32 rating_subtotal;
    s8 rating_part;
    Player *roaming_player;
    Player *right_centre_forward_player;
    Player *left_centre_forward_player;
    Player *central_forward_player;
    Player *right_centre_mid_player;
    Player *left_centre_mid_player;
    Player *central_mid_player;
    s32 slots_left;
    Formation *own_formation;
    s8 manager_pressing;
    s8 directness;
    s32 random_roll;
    s8 reserve_side;
    s8 competition_type;
    Person *manager;
    s32 person_count_2;
    s32 manager_id;
    target_man_strength = 0;
    own_club = self->club;
    match_importance = ((double)own_club->reputation + (double)self->opponent_club->reputation) * 5.882352941176471e-05;
    if (self->field_19 == 0) {
        manager = own_club->manager;
        if (manager != 0) {
            person_count_2 = person_count;
            manager_id = manager->id;
            if (manager_id >= person_count_2 - 16 && manager_id < person_count_2 && manager->classification != 0 && human_managers->get_holiday_value(manager) != 0) {
                match_option = (NonPlayer *)((T *)human_managers)->get_match_option(2, (s32)self->club->manager);
                if ((s8)(s32)match_option != 0) {
                    return match_option;
                }
            }
        }
    }
    reserve_side = self->field_19;
    if (reserve_side != 0 || !(competition_type = *(s8 *)((s32)self->field_37 + 58), competition_type != 1 && competition_type != 9)) {
        if (reserve_side == 0) {
            random_roll = random_below(2000);
            if (!(self->club->reputation - self->opponent_club->reputation <= random_roll + random_below(-4000))) {
                self->formation->set_tactic_flag(32);
            }
        } else {
            self->formation->set_tactic_flag(32);
        }
    }
    manager_stats = self->manager_attributes;
    if (manager_stats != 0) {
        directness = manager_stats->directness;
        aggression = (1.0 - ((double)manager_stats->attacking - 10.0) * 0.03333333333333333) * match_importance;
        if (directness <= 8) {
            self->formation->set_tactic_flag(2);
        } else if (directness <= 14) {
            self->formation->set_tactic_flag(1);
        } else if (directness <= 18) {
            self->formation->set_tactic_flag(4);
        } else if (directness <= 20) {
            self->formation->set_tactic_flag(8);
        }
        manager_pressing = self->manager_attributes->pressing;
        if (manager_pressing >= 15) {
            self->formation->set_tactic_flag(256);
        } else if (manager_pressing <= 5) {
            self->formation->set_tactic_flag(128);
        }
        if ((double)self->manager_attributes->offside > 19.0 - (double)self->club->reputation * 0.0003) {
            own_formation = (Formation *)((s32)self->formation);
            if ((s8)(*(s8 *)((s32)own_formation + 0x187b) & 8) == 0) {
                own_formation->set_tactic_flag(1024);
            }
        }
        tactics_manager->set_penalty_order_taker(self->club, 0, 0, self->field_19);
        tactics_manager->set_penalty_order_taker(self->club, 1, 0, self->field_19);
        teammate = (s32)self->match_engine + self->team_side * 0x22d8 + 0x4796;
        for (slots_left = 20; slots_left != 0; slots_left--) {
            if (*(s8 *)(teammate + 25) >= 0 && (s8)(((MatchScreens *)teammate)->get_player_flags() & 64) != 0 && (s16)(((MatchScreens *)teammate)->get_player_flags() & 512) != 0) {
                teammate_player = (s8 *)*(s32 *)(teammate + 109);
                jumping_rating = teammate_player[46];
                if (jumping_rating > 14) {
                    target_man_strength += (s32)pow((double)(jumping_rating - 14), 1.5);
                    technique_rating = teammate_player[64];
                    if (technique_rating < 8) {
                        target_man_strength += (8 - technique_rating);
                    }
                }
            }
            teammate += 446;
        }
        participant = (MatchScreens *)((s32)self->match_engine + self->team_side * 0x22d8 + 0x4796);
        slot_index = 0;
        while ((s32)slot_index < 20) {
            if (((MatchParticipant *)participant)->formation_slot >= 0) {
                threshold = (((double)((self->manager_attributes->id + ((MatchParticipant *)participant)->player->id) % (-(here::fn_00544410((s32)self->manager_attributes, 11) / 2) + 13)) * 0.05 + 1.0) * aggression) * 1.2;
                if (threshold < 0.6) {
                    threshold = 0.6;
                }
                if ((self->formation->position_mask & 0x1c00000) == 0) {
                    if ((s8)(participant->get_player_flags() & 16) != 0 && (s16)(participant->get_player_flags() & 512) != 0) {
                        central_mid_player = ((MatchParticipant *)participant)->player;
                        if (central_mid_player->attacking_midfielder > central_mid_player->midfielder - 1 && central_mid_player->central == 20 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) > threshold * 16.0) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 544, 0);
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 544, 1);
                            goto go_on_2;
                        }
                    }
                    if ((s8)(participant->get_player_flags() & 16) != 0 && (s8)(participant->get_player_flags_2() & 32) == 0 && (s16)(participant->get_player_flags() & 256) != 0) {
                        left_centre_mid_player = ((MatchParticipant *)participant)->player;
                        if (left_centre_mid_player->attacking_midfielder >= left_centre_mid_player->midfielder - 1 && left_centre_mid_player->central == 20 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) > threshold * 16.0) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 544, 1);
                            goto go_on_2;
                        }
                    }
                    if ((s8)(participant->get_player_flags() & 16) != 0 && (s8)(participant->get_player_flags_2() & 32) == 0 && (s16)(participant->get_player_flags() & 1024) != 0) {
                        right_centre_mid_player = ((MatchParticipant *)participant)->player;
                        if (right_centre_mid_player->attacking_midfielder >= right_centre_mid_player->midfielder - 1 && right_centre_mid_player->central == 20 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) > threshold * 16.0) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 544, 1);
                            goto go_on_2;
                        }
                    }
                    if ((s8)(participant->get_player_flags() & 64) != 0 && (s16)(participant->get_player_flags() & 512) != 0) {
                        central_forward_player = ((MatchParticipant *)participant)->player;
                        if (central_forward_player->attacking_midfielder >= central_forward_player->attacker - 1 && central_forward_player->central == 20 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) > threshold * 17.0) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 544, 0);
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 576, 1);
                            goto go_on_2;
                        }
                    }
                    if ((s8)(participant->get_player_flags() & 64) != 0 && (s16)(participant->get_player_flags() & 256) != 0) {
                        left_centre_forward_player = ((MatchParticipant *)participant)->player;
                        if (left_centre_forward_player->attacking_midfielder >= left_centre_forward_player->attacker - 1 && left_centre_forward_player->central == 20 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) > threshold * 17.0) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 288, 0);
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 320, 1);
                            goto go_on_2;
                        }
                    }
                    if ((s8)(participant->get_player_flags() & 64) != 0 && (s16)(participant->get_player_flags() & 1024) != 0) {
                        right_centre_forward_player = ((MatchParticipant *)participant)->player;
                        if (right_centre_forward_player->attacking_midfielder >= right_centre_forward_player->attacker - 1 && right_centre_forward_player->central == 20 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) > threshold * 17.0) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 1056, 0);
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 1088, 1);
                        }
                    }
                }
                go_on_2:;
                if (((s8)(participant->get_player_flags() & 2) != 0 || (s8)(participant->get_player_flags() & 32) != 0 || (s8)(participant->get_player_flags() & 64) != 0) && ((MatchParticipant *)participant)->field_4d > 8250.0 && ((MatchParticipant *)participant)->player->stamina > 12 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) > threshold * 17.0 && ((MatchParticipant *)participant)->player->free_role > 15 && (double)(here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 20) + self->manager_attributes->free_roles * 3 - 30) > threshold * 40.0) {
                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x200000, 0);
                    if (((MatchParticipant *)participant)->field_4d >= 8500.0) {
                        roaming_player = ((MatchParticipant *)participant)->player;
                        if (!(roaming_player->stamina >= 18 && roaming_player->work_rate <= 16)) {
                            ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x4000, 0);
                        }
                    } else {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x4000, 0);
                    }
                } else {
                    rating_part = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 20);
                    rating_subtotal = rating_part + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 13);
                    if ((double)(rating_subtotal + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) + self->manager_attributes->free_roles * 3 + ((MatchParticipant *)participant)->player->free_role * 3 - 60) < threshold * 40.0) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x100000, 0);
                    }
                }
                if ((s8)(participant->get_player_flags() & 32) != 0 && (s8)(participant->get_player_flags() & 128) == 0 && (s16)(participant->get_player_flags() & 2048) == 0) {
                    if ((u8)(((T *)self->formation)->fn_005b5270(((MatchParticipant *)participant)->formation_slot) & 1) != 0) {
                        formation_5 = (s32)self->formation;
                        if ((s8)(*(s8 *)(formation_5 + 1412) & 8) != 0) {
                            ((T *)formation_5)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 2, 0);
                        } else {
                            ((T *)formation_5)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 4, 0);
                        }
                    } else {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 4, 0);
                    }
                }
                if (((s8)(participant->get_player_flags() & 8) != 0 || (s8)(participant->get_player_flags() & 16) != 0) && (s8)(participant->get_player_flags() & 128) == 0 && (s16)(participant->get_player_flags() & 2048) == 0 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7) < threshold * 16.0) {
                    if ((u8)(((T *)self->formation)->fn_005b5270(((MatchParticipant *)participant)->formation_slot) & 1) != 0) {
                        midfielder_formation = (s32)self->formation;
                        if ((s8)(*(s8 *)(midfielder_formation + 1412) & 8) != 0) {
                            ((T *)midfielder_formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 2, 0);
                        } else {
                            ((T *)midfielder_formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 4, 0);
                        }
                    } else {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 4, 0);
                    }
                    direct_opponent = self->match_engine->find_direct_opponent(((MatchParticipant *)participant)->team_index, ((MatchParticipant *)participant)->formation_slot);
                    if (direct_opponent != -1) {
                        opponent_record = (s32)self->match_engine + direct_opponent * 446 + (((MatchParticipant *)participant)->formation_slot == 0) * 0x22d8 + 0x4796;
                        if (opponent_record != 0 && (s32)((MatchParticipant *)opponent_record)->person != 0) {
                            if (((s8)(((MatchScreens *)opponent_record)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)opponent_record)->get_player_flags_2() & 32) != 0) && ((s16)(((MatchScreens *)opponent_record)->get_player_flags() & 512) != 0 || (s16)(((MatchScreens *)opponent_record)->get_player_flags() & 256) != 0 || (s16)(((MatchScreens *)opponent_record)->get_player_flags() & 1024) != 0)) {
                                own_reputation_key_mark = self->club->reputation;
                                if ((own_reputation_key_mark < (s16)(self->opponent_club->reputation + 250) || (s16)(((Player *)(s32)((MatchParticipant *)opponent_record)->player)->current_reputation + 250) > own_reputation_key_mark) && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 28) > 12 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 17) > 10 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 31) > 10 && ((MatchParticipant *)participant)->player->defensive_midfielder == 20 && (s8)(participant->get_player_flags() & 16) != 0 && ((s16)(participant->get_player_flags() & 512) != 0 || (s16)(participant->get_player_flags() & 256) != 0 || (s16)(participant->get_player_flags() & 1024) != 0) && here::fn_00543f30((s32)self->manager, 11) > (s8)(((Person *)(s32)((MatchParticipant *)opponent_record)->person)->id % 5 + 10)) {
                                    if ((s32)self->match_engine->fixture->home_club == (s32)self->club) {
                                        if (here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 26) > 15) {
                                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 520, 1);
                                        }
                                    } else {
                                        ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 520, 1);
                                    }
                                    marking_formation = (Formation *)(((MatchParticipant *)participant)->team_index * 0x18e3 + (s32)self->match_engine + 0x91e2);
                                    if (marking_formation != 0) {
                                        marking_formation->set_slot_person(((MatchParticipant *)participant)->formation_slot, (Person *)(s32)((MatchParticipant *)opponent_record)->person);
                                    }
                                    goto go_on_5;
                                }
                            }
                            if ((s32)((MatchParticipant *)opponent_record)->person != 0) {
                                if ((s8)(participant->get_player_flags() & 8) != 0 && ((s16)(participant->get_player_flags() & 512) != 0 || (s16)(participant->get_player_flags() & 256) != 0 || (s16)(participant->get_player_flags() & 1024) != 0) && ((s8)(((MatchScreens *)opponent_record)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)opponent_record)->get_player_flags_2() & 32) != 0) && (s16)(((MatchScreens *)opponent_record)->get_player_flags() & 512) != 0) {
                                    reputation_3 = self->club->reputation;
                                    if (reputation_3 < (s16)(self->opponent_club->reputation + 250) || (s16)(((Player *)(s32)((MatchParticipant *)opponent_record)->player)->current_reputation + 250) > reputation_3) {
                                        switch (((MatchParticipant *)participant)->team_index * 0x18e3 + (s32)self->match_engine) {
                                        default:
                                            if (here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 31) > 10 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 28) > 15 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 19) > 10 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 26) > 10) {
                                                marked_person = (Person *)(s32)((MatchParticipant *)opponent_record)->person;
                                                if (here::fn_00543f30((s32)self->manager, 11) > (s8)(marked_person->id % 5 + 7)) {
                                                    ((Formation *)(((MatchParticipant *)participant)->team_index * 0x18e3 + (s32)self->match_engine + 0x91e2))->set_slot_person(((MatchParticipant *)participant)->formation_slot, marked_person);
                                                    goto go_on_5;
                                                }
                                            }
                                            break;
                                        case -37346:
                                            break;
                                        }
                                    }
                                }
                                if ((s32)((MatchParticipant *)opponent_record)->person != 0 && ((s8)(((MatchScreens *)opponent_record)->get_player_flags() & 16) != 0 || (s8)(((MatchScreens *)opponent_record)->get_player_flags_2() & 16) != 0) && ((s16)(((MatchScreens *)opponent_record)->get_player_flags() & 512) != 0 || (s16)(((MatchScreens *)opponent_record)->get_player_flags() & 256) != 0 || (s16)(((MatchScreens *)opponent_record)->get_player_flags() & 1024) != 0)) {
                                    own_reputation_midfielder_mark = self->club->reputation;
                                    if (own_reputation_midfielder_mark >= (s16)(self->opponent_club->reputation + 250) && (s16)(((Player *)(s32)((MatchParticipant *)opponent_record)->player)->current_reputation + 250) <= own_reputation_midfielder_mark) {
                                        goto go_on_5;
                                    }
                                    switch (((MatchParticipant *)participant)->team_index * 0x18e3 + (s32)self->match_engine) {
                                    default:
                                        if (here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 31) > 10 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 28) > 12 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 19) > 10 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 26) > 10 && here::fn_00543f30((s32)self->manager, 11) > (s8)(((Person *)(s32)((MatchParticipant *)opponent_record)->person)->id % 5 + 8)) {
                                            rate_base_stat = ((T *)player_stats)->get_weighted_stat((s32)((MatchParticipant *)opponent_record)->player, 6, 1, 6.5);
                                            first_rate_stat = ((T *)player_stats)->get_weighted_stat((s32)((MatchParticipant *)opponent_record)->player, 6, 2, 6.5);
                                            second_rate_stat = ((T *)player_stats)->get_weighted_stat((s32)((MatchParticipant *)opponent_record)->player, 6, 5, 6.5);
                                            first_stat_rate = 0.0;
                                            second_stat_rate = 0.0;
                                            if (rate_base_stat > 2.0) {
                                                first_stat_rate = (double)first_rate_stat / rate_base_stat;
                                                second_stat_rate = (double)second_rate_stat / rate_base_stat;
                                            }
                                            if (first_stat_rate <= 0.35 && second_stat_rate <= 0.4) {
                                                goto go_on_5;
                                            }
                                            if ((s8)(((MatchScreens *)opponent_record)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)opponent_record)->get_player_flags_2() & 32) != 0) {
                                                marker_player = ((MatchParticipant *)participant)->player;
                                                if ((marker_player->defensive_midfielder == 20 || marker_player->midfielder == 20) && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 26) > 14) {
                                                    ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 520, 1);
                                                }
                                            }
                                            marked_person = (Person *)(s32)((MatchParticipant *)opponent_record)->person;
                                        } else {
                                            goto go_on_5;
                                        }
                                        break;
                                    case -37346:
                                        goto go_on_5;
                                    }
                                    ((Formation *)(((MatchParticipant *)participant)->team_index * 0x18e3 + (s32)self->match_engine + 0x91e2))->set_slot_person(((MatchParticipant *)participant)->formation_slot, marked_person);
                                }
                            }
                        }
                    }
                }
                go_on_5:;
                threshold_times_ten = threshold * 10.0;
                if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 18) < threshold_times_ten) {
                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x10000000, 0);
                } else if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 18) > threshold * 13.0) {
                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x20000000, 0);
                }
                if (((s8)(participant->get_player_flags() & 8) != 0 || (s8)(participant->get_player_flags() & 16) != 0 || (s8)(participant->get_player_flags() & 32) != 0) && (s8)(participant->get_player_flags() & 128) == 0 && (s16)(participant->get_player_flags() & 2048) == 0 && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 2) < (double)(self->manager_attributes->pressing / 5) + threshold_times_ten) {
                    if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 31) < (double)(self->manager_attributes->pressing / 5) + threshold * 5.0) {
                        if ((((T *)self->formation)->fn_005b5270(((MatchParticipant *)participant)->formation_slot) & 512) != 0) {
                            formation_low_rating = (s32)self->formation;
                            if ((s8)(*(s8 *)(formation_low_rating + 1412) & 32) != 0) {
                                ((T *)formation_low_rating)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 1024, 0);
                                ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x8000, 0);
                            } else {
                                ((T *)formation_low_rating)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x1000, 0);
                                ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x8000, 0);
                            }
                        } else {
                            ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x1000, 0);
                            ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x8000, 0);
                        }
                    } else if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 31) < (double)(self->manager_attributes->pressing / 5) + threshold_times_ten) {
                        if ((((T *)self->formation)->fn_005b5270(((MatchParticipant *)participant)->formation_slot) & 512) != 0) {
                            formation_medium_rating = (s32)self->formation;
                            if ((s8)(*(s8 *)(formation_medium_rating + 1412) & 32) != 0) {
                                ((T *)formation_medium_rating)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 1024, 0);
                            } else {
                                ((T *)formation_medium_rating)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x1000, 0);
                            }
                        } else {
                            ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x1000, 0);
                        }
                    }
                }
                if (((MatchParticipant *)participant)->field_24 != 0 && here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 2) > self->manager_attributes->pressing / 4 + 8) {
                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 2048, 0);
                }
                if ((s8)(participant->get_player_flags() & 8) != 0 || (s8)(participant->get_player_flags() & 16) != 0 || self->manager_attributes->attacking > 16 && (s8)(participant->get_player_flags() & 64) != 0) {
                    threshold_times_fourteen = threshold * 14.0;
                    if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 20) > threshold_times_fourteen - (double)(self->manager_attributes->attacking / 4) && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 12) > threshold_times_fourteen - (double)(self->manager_attributes->attacking / 4) && ((MatchParticipant *)participant)->field_4d > 8000.0) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x800000, 0);
                    } else if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 20) < threshold_times_ten - (double)(self->manager_attributes->attacking / 4) && (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 12) > threshold_times_ten - (double)(self->manager_attributes->attacking / 4) || ((MatchParticipant *)participant)->field_4d < 8000.0) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x400000, 0);
                    }
                }
                if ((s8)(participant->get_player_flags() & 16) != 0 || (s8)(participant->get_player_flags() & 32) != 0 || (s8)(participant->get_player_flags() & 64) != 0 || (double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 11) > threshold * 16.0) {
                    if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 11) <= threshold * 14.0) {
                        upper_check_rating_part = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 21);
                        if ((double)(upper_check_rating_part + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 11)) <= threshold * 34.0 - (double)(self->manager_attributes->attacking / 4)) {
                            goto go_on_6;
                        }
                    }
                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x2000000, 0);
                } else {
                    go_on_6:;
                    lower_check_rating_part = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 21);
                    if ((double)(lower_check_rating_part + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 11)) < threshold * 25.0 - (double)(self->manager_attributes->attacking / 4)) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x1000000, 0);
                    }
                }
                if ((s8)(participant->get_player_flags() & 16) != 0) {
                    free_role_player = ((MatchParticipant *)participant)->player;
                    if (free_role_player->free_role > 12 && free_role_player->attacking_midfielder >= free_role_player->midfielder) {
                        if ((s8)(participant->get_player_flags() & 128) != 0 && ((MatchParticipant *)participant)->player->central > ((MatchParticipant *)participant)->player->left_side) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 288, 1);
                        } else if ((s16)(participant->get_player_flags() & 2048) != 0 && ((MatchParticipant *)participant)->player->central > ((MatchParticipant *)participant)->player->right_side) {
                            ((T *)self->formation)->set_slot_player(((MatchParticipant *)participant)->formation_slot, 1056, 1);
                        }
                    }
                }
                if ((s8)(participant->get_player_flags() & 64) != 0 && (s8)(participant->get_player_flags() & 128) == 0 && (s16)(participant->get_player_flags() & 2048) == 0) {
                    high_margin_rating_part = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 27);
                    high_margin_step = high_margin_rating_part - here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 21);
                    if (high_margin_step - here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 20) > 0) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x8000000, 0);
                        goto go_on_8;
                    }
                }
                low_margin_rating_part = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 27);
                low_margin_step = low_margin_rating_part - here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 21);
                if (low_margin_step - here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 20) < -5) {
                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0x4000000, 0);
                }
                go_on_8:;
                if ((s8)(participant->get_player_flags() & 128) == 0 && (s16)(participant->get_player_flags() & 2048) == 0) {
                    target_bonus_central = (double)target_man_strength;
                    if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 8) > threshold * 16.0 - target_bonus_central) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 4);
                    } else if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 8) < threshold_times_ten - target_bonus_central) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 8);
                    }
                } else if ((s8)(participant->get_player_flags() & 8) == 0 && (s8)(participant->get_player_flags() & 16) == 0 && (s8)(participant->get_player_flags() & 32) == 0) {
                    target_bonus_flank_other = (double)target_man_strength;
                    if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 8) > threshold * 13.0 - target_bonus_flank_other) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 4);
                    } else if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 8) < threshold * 7.0 - target_bonus_flank_other) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 8);
                    }
                } else {
                    target_bonus_flank_midfield = (double)target_man_strength;
                    if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 8) > threshold_times_ten - target_bonus_flank_midfield) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 4);
                    } else if ((double)here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 8) < threshold * 5.0 - target_bonus_flank_midfield) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 8);
                    }
                }
                role_flags = participant->get_player_flags();
                if (role_flags <= 528) {
                    if (role_flags != 528) {
                        if (role_flags <= 272) {
                            switch (role_flags) {
                            default:
                                break;
                            case 272:
                            case 160:
                                rating_part_listed_roles = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                                if ((double)(rating_part_listed_roles + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) > threshold * 23.0) {
                                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 1);
                                }
                                goto go_on_10;
                            case 144:
                            case 264:
                                goto otherwise_2;
                            }
                        } else {
                            switch (role_flags) {
                            default:
                                break;
                            case 288:
                                rating_part_listed_roles = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                                if ((double)(rating_part_listed_roles + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) > threshold * 23.0) {
                                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 1);
                                }
                                goto go_on_10;
                            case 514:
                            case 520:
                                goto otherwise_2;
                            }
                        }
                    } else {
                        rating_part_listed_roles = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                        if ((double)(rating_part_listed_roles + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) > threshold * 23.0) {
                            ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 1);
                        }
                        goto go_on_10;
                    }
                } else if (role_flags <= 1056) {
                    switch (role_flags) {
                    default:
                        break;
                    case 1056:
                    case 544:
                    case 1040:
                        rating_part_listed_roles = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                        if ((double)(rating_part_listed_roles + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) > threshold * 23.0) {
                            ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 1);
                        }
                        goto go_on_10;
                    case 1032:
                        goto otherwise_2;
                    }
                } else {
                    switch (role_flags) {
                    case 2080:
                        rating_part_listed_roles = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                        if ((double)(rating_part_listed_roles + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) > threshold * 23.0) {
                            ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 1);
                        }
                        goto go_on_10;
                    case 2064:
                        goto otherwise_2;
                    }
                }
                rating_part_high_cut = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                if ((double)(rating_part_high_cut + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) <= threshold * 31.0) {
                    rating_part_low_cut = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                    if ((double)(rating_part_low_cut + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) < threshold * 20.0) {
                        ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 2);
                    }
                    goto go_on_10;
                }
                ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 1);
                goto go_on_10;
                otherwise_2:;
                rating_part_middle_cut = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                if (!((double)(rating_part_middle_cut + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) <= threshold * 27.0)) {
                    ((T *)self->formation)->set_slot_flags(((MatchParticipant *)participant)->formation_slot, 0, 1);
                }
                go_on_10:;
                if (((s8)(participant->get_player_flags() & 16) != 0 || (s8)(participant->get_player_flags() & 8) != 0 || (s8)(participant->get_player_flags() & 32) != 0) && (s8)(participant->get_player_flags() & 128) == 0 && (s16)(participant->get_player_flags() & 2048) == 0 && (s8)(participant->get_player_flags_2() & 64) == 0) {
                    taker_club = self->club;
                    taker_rating_part = here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 22);
                    taker_rating_subtotal = taker_rating_part + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 9);
                    if ((double)(taker_rating_subtotal + here::fn_005431e0((s32)((MatchParticipant *)participant)->person, 7)) > (double)(taker_club->reputation / 500) + threshold * 30.0) {
                        taker_person = ((MatchParticipant *)participant)->person;
                        if (self->field_6 == taker_person || self->field_a == taker_person || self->field_e == taker_person) {
                            tactics_manager->set_penalty_order_taker(taker_club, 0, taker_person, self->field_19);
                        }
                    }
                }
            }
            participant++;
            slot_index = (NonPlayer *)((s32)slot_index + 1);
        }
        return slot_index;
    }
    return manager_stats;
}

// fn_006df460 plays
struct T {
    void get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
};
extern "C" s32 abs(s32);
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s16 fn_006e86d0(s32, s32, s32, s32, s32);
}

u8 MatchMan::choose_team_mentality()
{
    struct Frame {
        u8 unused[1];
        s8 own_goals;
        s8 opponent_goals;
        u8 unused_2[1];
        s8 away_goals_apply;
        u8 unused_3[1];
        s8 value_4;
        char is_second_leg[33];
        u8 unused_4[24];
    } frame;
    MatchMan *self = this;
    double attack_ratio;
    double capped_minute_again;
    double minute;
    double attack_cap;
    double manager_ratio;
    double ratio_floor;
    double time_factor;
    double minute_divisor;
    double score_factor;
    double attack_score;
    double record_factor;
    double urgency;
    double match_play_factor;
    double strength_factor;
    double count_ratio;
    double ratio_denominator;
    double ratio_numerator;
    s32 clock_weight;
    double gap_factor;
    double weighted_gap;
    double reputation_weight;
    s32 side_slot;
    MatchEng *match_eng;
    Club *other_club;
    Club *our_club;
    s32 goal_margin;
    s8 value_8;
    MatchEng *match_eng_2;
    s8 team_side_5;
    s32 stored_side;
    double late_push_minutes;
    s32 adjusted_opponent_goals;
    s32 adjusted_own_goals;
    s8 away_goals_flag;
    s8 is_second_leg_2;
    double capped_minute;
    s8 active_player_diff;
    s8 opponent_active_count;
    s32 opponent_reputation;
    s32 attacking;
    NonPlayer *non_player;
    s32 goals_behind;
    double clamped_minute;
    s8 opponent_goals_copy;
    s8 own_goals_copy;
    s8 opponent_goals_now;
    s32 goal_lead;
    s32 total_goals;
    MatchEng *match_eng_3;
    s8 team_side_2;
    u8 value_24;
    char *opponent_club_record;
    s32 reputation_excess;
    s32 reputation_above_base;
    s32 club_reputation;
    s32 reputation_threshold;
    s16 competition_reputation;
    Preferences *preferences_2;
    s16 value_29;
    u8 value_30;
    ClubForm *own_club_record;
    s8 value_31;
    double record_adjustment;
    s32 record_floor;
    s32 record_count;
    s32 negated_record_limit;
    s32 negated_record_count;
    CompStats *comp_stats;
    s32 competition_object;
    Preferences *preferences_3;
    Club *own_club;
    Competition *match_competition;
    s8 value_37;
    MatchEng *match_eng_4;
    s8 team_side_3;
    s8 value_39;
    MatchEng *match_eng_5;
    s8 team_side_4;
    s8 own_goals_raised;
    s8 own_goals_before;
    s8 opponent_goals_before;
    s8 capped_clock_weight;
    s8 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s8 value_49;
    s16 opponent_strength;
    s32 opponent_strength_step;
    s32 first_quality;
    s32 second_quality;
    s16 own_strength;
    s8 i;
    s32 players_left;
    s32 player_slot;
    s8 side_index;
    s8 value_56;
    first_quality = 0;
    own_strength = self->club->reputation;
    opponent_strength = self->opponent_club->reputation;
    value_56 = self->match_engine->field_8ea5;
    second_quality = 0;
    active_player_diff = 0;
    *(s32 *)&frame.is_second_leg[9] = own_strength;
    *(s32 *)&frame.is_second_leg[17] = (u16)opponent_strength;
    if (value_56 != 0) {
        for (i = 0; i < 2; i++) {
            *(s32 *)&frame.is_second_leg[13] = 20;
            player_slot = (s32)self->match_engine + i * 0x22d8 + 0x47ff;
            side_index = i;
            do {
                if (*(s8 *)(player_slot - 80) >= 0) {
                    if (side_index == 0) {
                        first_quality += here::fn_006e86d0((s32)self->manager, *(s32 *)player_slot, (s32)self->club, 2, -1);
                    } else {
                        second_quality += here::fn_006e86d0((s32)self->manager, *(s32 *)player_slot, (s32)self->club, 2, -1);
                    }
                }
                player_slot += 446;
                players_left = *(s32 *)&frame.is_second_leg[13] -= 1;
                side_index = i;
            } while (players_left != 0);
        }
        if (self->team_side == 0) {
            own_strength = first_quality * 50 / 11;
            opponent_strength_step = second_quality * 25;
        } else {
            own_strength = second_quality * 50 / 11;
            opponent_strength_step = first_quality * 25;
        }
        opponent_strength = opponent_strength_step * 2 / 11;
    }
    ((T *)self->match_engine)->get_match_score(self->team_side, (u32)&frame.own_goals, (u32)&frame.opponent_goals, (u32)&frame.value_4, (u32)frame.is_second_leg, (u32)&frame.away_goals_apply, 0);
    *(s32 *)&frame.is_second_leg[5] = own_strength;
    *(s32 *)&frame.is_second_leg[13] = own_strength - opponent_strength;
    match_eng_5 = self->match_engine;
    value_48 = match_eng_5->field_1fc;
    value_47 = match_eng_5->field_210;
    value_46 = match_eng_5->field_206 + value_48 + value_47;
    strength_factor = (double)*(s32 *)&frame.is_second_leg[13] / ((1.5 - (double)*(s32 *)&frame.is_second_leg[5] * 0.0001) * 6000.0) + 1.0;
    if (value_46 != 0) {
        value_45 = value_47 * 100 / value_46;
    } else {
        value_45 = 0;
    }
    if (value_46 != 0) {
        value_49 = value_48 * 100 / value_46;
    } else {
        value_49 = 0;
    }
    team_side_4 = self->team_side;
    if (team_side_4 == 0 && value_49 != 0) {
        *(s32 *)&frame.is_second_leg[13] = value_45;
        ratio_numerator = (double)*(s32 *)&frame.is_second_leg[13];
        *(s32 *)&frame.is_second_leg[13] = value_49;
        ratio_denominator = (double)*(s32 *)&frame.is_second_leg[13];
    } else if (team_side_4 == 1 && value_45 != 0) {
        *(s32 *)&frame.is_second_leg[13] = value_49;
        ratio_numerator = (double)*(s32 *)&frame.is_second_leg[13];
        *(s32 *)&frame.is_second_leg[13] = value_45;
        ratio_denominator = (double)*(s32 *)&frame.is_second_leg[13];
    } else {
        match_play_factor = strength_factor;
        goto go_on;
    }
    count_ratio = ratio_numerator / ratio_denominator;
    if (count_ratio > 1.0) {
        match_play_factor = (count_ratio + count_ratio) - 1.0;
    } else {
        match_play_factor = count_ratio * 1.29 - 0.29;
    }
    go_on:;
    if (match_play_factor < 0.05) {
        match_play_factor = 0.05;
    } else if (match_play_factor > 6.0) {
        match_play_factor = 6.0;
    }
    capped_clock_weight = match_eng_5->match_clock * 4 / 99;
    if (capped_clock_weight > 20) {
        capped_clock_weight = 20;
    }
    *(s32 *)&frame.is_second_leg[13] = capped_clock_weight;
    clock_weight = *(s32 *)&frame.is_second_leg[13];
    *(s32 *)&frame.is_second_leg[13] = *(s8 *)(team_side_4 + (s32)match_eng_5 + 429);
    urgency = (1.0 - (double)*(s32 *)&frame.is_second_leg[13] * 0.07) * ((strength_factor * (25.0 - (double)clock_weight) + (double)clock_weight * match_play_factor) * 0.04);
    if (urgency <= 0.0) {
        urgency = 0.01;
    }
    if (frame.away_goals_apply != 0) {
        if (team_side_4 == 1) {
            own_goals_before = frame.own_goals;
            if (own_goals_before != 0) {
                own_goals_raised = own_goals_before + 2;
                frame.own_goals = own_goals_raised;
                goto go_on_3;
            }
        }
        if (team_side_4 == 0) {
            opponent_goals_before = frame.opponent_goals;
            if (opponent_goals_before != 0) {
                frame.opponent_goals = opponent_goals_before + 2;
            } else {
                own_goals_raised = frame.own_goals + 1;
                frame.own_goals = own_goals_raised;
            }
        }
    }
    go_on_3:;
    if (match_eng_5->field_8ea5 != 0) {
        opponent_active_count = match_eng_5->count_active_players((s8)(team_side_4 == 0));
        active_player_diff = self->match_engine->count_active_players(self->team_side) - opponent_active_count;
        if (active_player_diff != 0) {
            frame.own_goals += active_player_diff * 254;
        }
    }
    match_eng_4 = self->match_engine;
    *(s32 *)&frame.is_second_leg[13] = match_eng_4->match_clock / 11;
    minute = (double)*(s32 *)&frame.is_second_leg[13];
    if (frame.away_goals_apply == 0 && frame.is_second_leg[0] == 0 && frame.own_goals + frame.opponent_goals == 0) {
        team_side_3 = self->team_side;
        value_39 = *(s8 *)((team_side_3 == 0) + (s32)match_eng_4 + 429);
        value_37 = *(s8 *)(team_side_3 + (s32)match_eng_4 + 429);
        if (value_39 > value_37) {
            urgency = urgency * (minute * 0.014925373134328358 + 1.25);
        } else if (value_39 < value_37) {
            urgency = urgency * 0.75;
        }
    }
    own_club = self->club;
    *(s32 *)&frame.is_second_leg[13] = frame.own_goals - frame.opponent_goals;
    attack_score = urgency * (1.0 - (double)*(s32 *)&frame.is_second_leg[13] * 0.1);
    if (own_club->nation != self->opponent_club->nation) {
        attack_score = attack_score * 0.9;
    } else {
        preferences_3 = self->field_37;
        match_competition = (Competition *)preferences_3->disliked_clubs[1];
        if (match_competition != 0) {
            attack_score += attack_score;
            if (match_competition == own_club->division) {
                competition_object = *(s32 *)((s32)competition_objects + preferences_3->id * 4);
                if (competition_object != 0) {
                    comp_stats = (CompStats *)*(s32 *)(competition_object + 8);
                    if (comp_stats != 0) {
                        own_club_record = (ClubForm *)comp_stats->find_club_record(own_club);
                        *(s32 *)&frame.is_second_leg[1] = 0;
                        if (own_club_record != 0) {
                            if (own_club_record->field_55 > 1 && ((DbFiles *)&game_date)->get_days_since(own_club_record->field_61, own_club_record->field_65) < 30) {
                                negated_record_count = -own_club_record->field_55;
                                negated_record_limit = -(own_club_record->field_2d * 2);
                                *(s32 *)&frame.is_second_leg[13] = negated_record_count;
                                if (negated_record_count >= negated_record_limit) {
                                    *(s32 *)&frame.is_second_leg[13] = negated_record_limit;
                                }
                                record_adjustment = (double)*(s32 *)&frame.is_second_leg[13];
                                *(float *)&frame.is_second_leg[1] = record_adjustment;
                            } else if (own_club_record->field_41 > 1 && ((DbFiles *)&game_date)->get_days_since(own_club_record->field_4d, own_club_record->field_51) < 10) {
                                record_count = own_club_record->field_41;
                                record_floor = own_club_record->field_19 * 2;
                                *(s32 *)&frame.is_second_leg[13] = record_count;
                                if (record_count <= record_floor) {
                                    *(s32 *)&frame.is_second_leg[13] = record_floor;
                                }
                                record_adjustment = (double)*(s32 *)&frame.is_second_leg[13];
                                *(float *)&frame.is_second_leg[1] = record_adjustment;
                            }
                            value_31 = *(s8 *)(self->team_side + (s32)self->match_engine + 429);
                            *(float *)&frame.is_second_leg[1] = fabs(*(float *)&frame.is_second_leg[1]) * *(float *)&frame.is_second_leg[1];
                            if (value_31 == 0 && 0.0 > *(float *)&frame.is_second_leg[1]) {
                                *(s32 *)&frame.is_second_leg[1] = 0;
                            }
                            if (own_club_record->field_72 < 5 && frame.own_goals - 3 < frame.opponent_goals) {
                                opponent_club_record = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + self->field_37->id * 4) + 8))->find_club_record(self->opponent_club);
                                if (opponent_club_record != 0) {
                                    value_24 = *(u8 *)(opponent_club_record + 114);
                                    value_30 = own_club_record->field_72;
                                    frame.is_second_leg[5] = value_30;
                                    if (value_24 > value_30) {
                                        preferences_2 = self->field_37;
                                        value_29 = *(s16 *)(*(s32 *)((s32)competition_objects + preferences_2->id * 4) + 62);
                                        if (value_29 > 0) {
                                            *(s32 *)&frame.is_second_leg[13] = value_29;
                                            *(double *)&frame.is_second_leg[25] = 22.0 / (double)*(s32 *)&frame.is_second_leg[13];
                                        } else {
                                            *(s32 *)&frame.is_second_leg[25] = 0;
                                            *(s32 *)&frame.is_second_leg[29] = 0x3ff00000;
                                        }
                                        competition_reputation = *(s16 *)&preferences_2->disliked_clubs[1]->stadium;
                                        if (competition_reputation >= 10) {
                                            club_reputation = self->club->reputation;
                                            reputation_threshold = competition_reputation * 500;
                                            if (club_reputation > reputation_threshold) {
                                                reputation_above_base = club_reputation - 0x1388;
                                                *(s32 *)&frame.is_second_leg[13] = club_reputation - reputation_threshold;
                                                reputation_excess = *(s32 *)&frame.is_second_leg[13];
                                                *(s32 *)&frame.is_second_leg[13] = reputation_above_base;
                                                *(double *)&frame.is_second_leg[25] = (((double)reputation_excess + (double)*(s32 *)&frame.is_second_leg[13]) * 0.0002 + 1.0) * *(double *)&frame.is_second_leg[25];
                                            }
                                        }
                                        reputation_weight = *(double *)&frame.is_second_leg[25];
                                        match_eng_3 = self->match_engine;
                                        team_side_2 = self->team_side;
                                        *(s32 *)&frame.is_second_leg[13] = value_24 - (u8)*(s32 *)&frame.is_second_leg[5];
                                        weighted_gap = pow(reputation_weight, 1.5) * (double)*(s32 *)&frame.is_second_leg[13];
                                        *(s32 *)&frame.is_second_leg[13] = *(s8 *)(team_side_2 + (s32)match_eng_3 + 429) * *(s8 *)(team_side_2 + (s32)match_eng_3 + 429);
                                        gap_factor = (weighted_gap * (weighted_gap * weighted_gap)) / ((double)*(s32 *)&frame.is_second_leg[13] * 50.0 + 250.0) + 1.0;
                                        if (gap_factor < 1.0) {
                                            attack_score = attack_score * 1.0;
                                        } else {
                                            if (gap_factor > 10.0) {
                                                gap_factor = 10.0;
                                            }
                                            attack_score = gap_factor * attack_score;
                                        }
                                    }
                                }
                            }
                        }
                        record_factor = *(float *)&frame.is_second_leg[1] * 0.013333333333333334 + 1.0;
                        if (record_factor < 0.25) {
                            record_factor = 0.25;
                        } else if (record_factor > 5.0) {
                            record_factor = 5.0;
                        }
                        attack_score = attack_score * record_factor;
                    }
                }
            }
        }
    }
    adjusted_own_goals = frame.own_goals;
    adjusted_opponent_goals = frame.opponent_goals;
    total_goals = adjusted_own_goals + adjusted_opponent_goals;
    *(s32 *)&frame.is_second_leg[1] = total_goals;
    if (total_goals > 6) {
        attack_score = attack_score * 0.825;
    } else if (total_goals > 4) {
        attack_score = attack_score * 0.875;
    }
    team_side_5 = self->team_side;
    match_eng_2 = self->match_engine;
    *(s32 *)&frame.is_second_leg[5] = team_side_5;
    *(s32 *)&frame.is_second_leg[13] = (s32)match_eng_2;
    value_8 = *(s8 *)(team_side_5 + (s32)match_eng_2 + 429);
    if (value_8 == 0 && active_player_diff >= 0) {
        opponent_reputation = *(s32 *)&frame.is_second_leg[17];
    } else {
        opponent_reputation = *(s32 *)&frame.is_second_leg[17];
        if (((s16)opponent_reputation > 0x1d4c && (s16)opponent_reputation - *(s16 *)&frame.is_second_leg[9] > 2000 || (s16)opponent_reputation > 0x2134 && (s16)opponent_reputation - *(s16 *)&frame.is_second_leg[9] > 750 || (s16)opponent_reputation > 0x1f40 && adjusted_own_goals - 1 > adjusted_opponent_goals) && (adjusted_opponent_goals - adjusted_own_goals < 2 && *(s16 *)(*(s32 *)&frame.is_second_leg[13] + 0x8ed4) == 495 || frame.opponent_goals <= frame.own_goals)) {
            attack_score = attack_score * 0.3;
        }
    }
    if (value_8 == 0) {
        *(s32 *)&frame.is_second_leg[9] = adjusted_own_goals - adjusted_opponent_goals;
        score_factor = 1.0 - (double)*(s32 *)&frame.is_second_leg[9] * 0.1;
    } else {
        goal_lead = adjusted_own_goals - adjusted_opponent_goals;
        *(s32 *)&frame.is_second_leg[9] = goal_lead;
        *(s32 *)&frame.is_second_leg[17] = value_8 + goal_lead * 2;
        score_factor = 0.967 - (double)*(s32 *)&frame.is_second_leg[17] * 0.067;
    }
    opponent_goals_now = frame.opponent_goals;
    attack_ratio = attack_score * score_factor;
    if (frame.own_goals <= opponent_goals_now && (frame.own_goals != opponent_goals_now || frame.value_4 == 0 && team_side_5 != 1)) {
        own_goals_copy = frame.own_goals;
        opponent_goals_copy = frame.opponent_goals;
        if (own_goals_copy >= opponent_goals_copy && (own_goals_copy != opponent_goals_copy || value_8 != 0)) {
            goto go_on_5;
        }
        time_factor = minute * 0.03333333333333333;
        if (time_factor < 1.0) {
            time_factor = 1.0;
        }
    } else {
        if (1.0 > minute) {
            clamped_minute = 1.0;
        } else {
            clamped_minute = minute;
        }
        time_factor = 1.0;
        if (30.0 / clamped_minute <= 1.0) {
            if (1.0 > minute) {
                minute_divisor = 1.0;
            } else {
                minute_divisor = minute;
            }
            time_factor = 30.0 / minute_divisor;
        }
    }
    attack_ratio = attack_ratio * time_factor;
    go_on_5:;
    goals_behind = adjusted_opponent_goals - adjusted_own_goals;
    *(s32 *)&frame.is_second_leg[17] = goals_behind;
    if (goals_behind > 2 && goals_behind < 6) {
        attack_ratio = attack_ratio * (1.01 - (double)*(s32 *)&frame.is_second_leg[17] * 0.2);
    }
    if ((*(s32 *)&frame.is_second_leg[1] < 5 && active_player_diff > -1 && frame.own_goals == frame.opponent_goals && frame.away_goals_apply == 0 && self->club->reputation > self->opponent_club->reputation || active_player_diff > 0) && attack_ratio <= 1.0) {
        attack_ratio = 1.0;
    }
    if (*(s32 *)&frame.is_second_leg[1] < 4 && active_player_diff > -1 && adjusted_own_goals - 2 >= adjusted_opponent_goals && self->club->reputation > self->opponent_club->reputation && attack_ratio <= 1.15) {
        attack_ratio = 1.15;
    }
    non_player = self->manager_attributes;
    if (non_player != 0 && active_player_diff > -1) {
        attacking = non_player->attacking;
        *(s32 *)&frame.is_second_leg[25] = attacking;
        *(s32 *)&frame.is_second_leg[17] = attacking - 10;
        *(double *)&frame.is_second_leg[17] = ((double)*(s32 *)&frame.is_second_leg[17] * 0.06666666666666667 + 1.0) * attack_ratio;
        *(double *)&frame.is_second_leg[25] = pow((double)*(s32 *)&frame.is_second_leg[25], 2.0);
        manager_ratio = *(double *)&frame.is_second_leg[17];
        if (manager_ratio < *(double *)&frame.is_second_leg[25] * 0.005) {
            manager_ratio = *(double *)&frame.is_second_leg[25] * 0.0025 + manager_ratio * 0.5;
        }
        ratio_floor = attack_ratio - 1.0;
        if (manager_ratio < ratio_floor) {
            manager_ratio = ratio_floor;
        }
        attack_ratio = manager_ratio;
    }
    if (((s16)opponent_reputation > 0x1d4c || active_player_diff < 0) && value_8 != 0 && abs(*(s32 *)&frame.is_second_leg[9]) < 2 && (frame.own_goals >= frame.opponent_goals || minute < 75.0 || *(s32 *)&frame.is_second_leg[1] > 3)) {
        attack_cap = minute * 0.02857142857142857 + 0.2;
        if (attack_ratio >= attack_cap) {
            attack_ratio = attack_cap;
        }
    }
    is_second_leg_2 = frame.is_second_leg[0];
    away_goals_flag = frame.away_goals_apply;
    if (is_second_leg_2 != 0 && away_goals_flag == 0 && frame.value_4 == 0 && (frame.own_goals == frame.opponent_goals || adjusted_own_goals + 1 == adjusted_opponent_goals) && value_8 == 0) {
        if (minute < 45.0) {
            capped_minute = minute;
        } else {
            capped_minute = 45.0;
        }
        if (attack_ratio <= capped_minute * 0.02857142857142857 + 0.2) {
            if (minute < 45.0) {
                capped_minute_again = minute;
            } else {
                capped_minute_again = 45.0;
            }
            attack_ratio = capped_minute_again * 0.02857142857142857 + 0.2;
        }
    }
    if (frame.opponent_goals > 1 && frame.own_goals > 1) {
        if (away_goals_flag == 0) {
            if (is_second_leg_2 != 0) {
                if ((minute + 90.0) / (double)*(s32 *)&frame.is_second_leg[1] < 18.0) {
                    attack_ratio = attack_ratio * 0.3;
                    goto go_on_8;
                } else if (is_second_leg_2 != 0 && away_goals_flag == 0) {
                    goto go_on_8;
                }
            }
        } else if (is_second_leg_2 != 0 && away_goals_flag == 0) {
            goto go_on_8;
        }
        if (!(minute / (double)*(s32 *)&frame.is_second_leg[1] >= 18.0)) {
            attack_ratio = attack_ratio * 0.3;
        }
    }
    go_on_8:;
    late_push_minutes = attack_ratio * 10.0;
    match_eng = (MatchEng *)*(s32 *)&frame.is_second_leg[13];
    if (minute > 85.0 - late_push_minutes && match_eng->period_end_clock == 990 && (adjusted_own_goals + 1 == adjusted_opponent_goals || frame.is_second_leg[0] != 0 && frame.away_goals_apply == 0 && frame.value_4 == 0 && frame.own_goals == frame.opponent_goals)) {
        *(s32 *)((s32)match_eng + *(s32 *)&frame.is_second_leg[5] * 4 + 0x476a) = 0x41200000;
        return 1;
    }
    if (*(s32 *)&frame.is_second_leg[1] < 5) {
        if (minute > 82.0 - late_push_minutes && match_eng->period_end_clock == 990 && frame.own_goals == frame.opponent_goals && frame.value_4 == 0) {
            stored_side = *(s32 *)&frame.is_second_leg[5];
            if (attack_ratio > 1.0 || *(s8 *)(stored_side + (s32)match_eng + 427) == 1) {
                *(s32 *)((s32)match_eng + stored_side * 4 + 0x476a) = 0x41200000;
                return 1;
            }
        }
    }
    side_slot = *(s32 *)&frame.is_second_leg[5];
    if (attack_ratio < 1.4 && value_8 != 0) {
        goal_margin = *(s32 *)&frame.is_second_leg[9];
        if (goal_margin > 1) {
            attack_ratio = 0.2;
        }
    } else {
        goal_margin = *(s32 *)&frame.is_second_leg[9];
    }
    if (goal_margin <= 3 || attack_ratio <= 1.0) {
        if (minute > 30.0 && frame.own_goals >= frame.opponent_goals) {
            *(s32 *)&frame.is_second_leg[25] = (goal_margin + 1) * (goal_margin + 1);
            if ((double)*(s32 *)&frame.is_second_leg[25] > 10.0 / attack_ratio) {
                other_club = self->opponent_club;
                our_club = self->club;
                if (our_club != other_club->rivals[0] && our_club != other_club->rivals[1] && our_club != other_club->rivals[2]) {
                    *(s32 *)((s32)match_eng + side_slot * 4 + 0x476a) = -0x40800000;
                    return 5;
                }
            }
        }
        if (match_eng->field_8ea5 != 0 && fabs(attack_ratio - *(float *)((s32)match_eng + side_slot * 4 + 0x476a)) < 0.5) {
            return *(s8 *)(side_slot + (s32)match_eng + 427);
        }
        *(float *)((s32)match_eng + side_slot * 4 + 0x476a) = attack_ratio;
        if (attack_ratio <= 0.3) {
            return 4;
        }
        if (attack_ratio < 0.7) {
            return 3;
        }
        if (attack_ratio <= 1.5) {
            return 2;
        }
        return 1;
    }
    *(s32 *)((s32)match_eng + side_slot * 4 + 0x476a) = -0x40800000;
    return 5;
}

// fn_006e0230 plays alone
#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    s32 get_current_tactics(s32);  // fn_005fbd00
    s32 get_formation(s32, s32);  // fn_00896570
    s32 get_club_formation(s32, s32);  // fn_00896660
    void set_club_formation_index(s32, s32, s32);  // fn_008967d0
};
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" double fabs(double);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)
// number 0x00800000

u32 MatchMan::choose_formation(s32 persons, s8 count, s32 extra, s8 mode)
{
    struct Frame {
        char text_0[120];
        s32 list_78[34];
        u8 unused_100[264];
    } frame;
    MatchMan *self = this;
    Formation *current_tactics;
    Formation *match_formation;
    Tactics *tactics_owner;
    s8 chosen_index_byte;
    s8 chosen_index;
    s32 best_formation_index;
    s32 formation_index;
    s32 score_buffer;
    double best_score;
    double formation_score;
    s32 reputation_divisor;
    Club *own_club;
    s32 rating_total;
    s32 slot_row;
    s32 slot_column;
    s16 slot_position_flags;
    double formation_strength;
    double scaled_strength;
    s8 *manager_traits;
    s32 games_played_capped;
    FormationResults *formation_results;
    s32 results_offset;
    double points_rating;
    double squad_size_scale;
    double shape_imbalance;
    float attacking_midfielder_count;
    float forward_count;
    float defender_count;
    float defensive_midfielder_count;
    double defenders_squared;
    double forwards_squared;
    double *score_cursor;
    s8 team_mentality;
    s32 slot;
    s8 second_position_flags;
    s8 man_status;
    s64 instruction_flags;
    s32 formation_flags;
    Formation *formation;
    Formation *slot_formation;
    s32 preferred_position_mask;
    s8 preferred_formation_type;
    s32 row_three_left_total;
    s32 row_three_right_total;
    s32 row_two_left_total;
    s32 row_two_right_total;
    s32 row_one_left_total;
    s32 row_one_right_total;
    s32 count_3;
    s32 side_column;
    s32 best_pair_total;
    s32 second_rating;
    s32 position_rating;
    s32 best_rating;
    s32 rating_cell_address;
    u32 position_row;
    s32 players_left;
    s8 ratings_held;
    s32 position_bit;
    s32 side_bit;
    s32 carried_side_bit;
    s32 *person_cursor;
    Person *club_manager;
    s32 people_total;
    s32 person_id;
    best_formation_index = -1;
    best_score = 0.0;
    team_mentality = self->choose_team_mentality();
    own_club = self->club;
    reputation_divisor = own_club->reputation * 8;
    if (reputation_divisor <= 2000) {
        reputation_divisor = 2000;
    }
    if (self->match_engine->match_mode != 0 || mode == 2) {
        if (self->match_engine->match_mode != 0) {
            chosen_index = random_below(tactics_manager->user_formation_count + tactics_manager->preset_formation_count);
        } else {
            if (self->field_19 == 0) {
                club_manager = own_club->manager;
                if (club_manager != 0) {
                    people_total = person_count;
                    person_id = club_manager->id;
                    if (person_id >= people_total - 16 && person_id < people_total && club_manager->classification != 0 && human_managers->get_holiday_value(club_manager) != 0 && human_managers->get_match_option(2, self->club->manager) != 0) {
                        human_managers->choose_active_profile(0, self->club, self->club->manager);
                        current_tactics = (Formation *)((T *)human_managers)->get_current_tactics((s32)self->club->manager);
                        goto go_on_6;
                    }
                }
            }
            position_row = 0;
            count_3 = 0;
            do {
                switch ((s32)position_row) {
                case 0:
                    position_bit = 1;
                    break;
                case 1:
                    position_bit = 2;
                    break;
                case 2:
                    position_bit = 4;
                    break;
                case 3:
                    position_bit = 8;
                    break;
                case 4:
                    position_bit = 16;
                    break;
                case 5:
                    position_bit = 32;
                    break;
                case 6:
                    position_bit = 64;
                    break;
                }
                side_column = 0;
                side_bit = position_row;
                while (side_column < 5) {
                    rating_cell_address = (u32)frame.text_0 + position_row * 20 + side_column * 4;
                    *(s32 *)rating_cell_address = 0;
                    if (side_bit == 0) {
                        if (side_column != 2) {
                            side_column++;
                            side_bit = count_3;
                            continue;
                        }
                    } else {
                        side_bit = carried_side_bit;
                        switch (side_column) {
                        case 0:
                            side_bit = 128;
                            break;
                        case 1:
                            side_bit = 256;
                            break;
                        case 2:
                            side_bit = 512;
                            break;
                        case 3:
                            side_bit = 1024;
                            break;
                        case 4:
                            side_bit = 2048;
                            break;
                        }
                    }
                    players_left = count;
                    best_rating = -0x2710;
                    ratings_held = 0;
                    second_rating = -0x2710;
                    if (players_left > 0) {
                        second_rating = -0x2710;
                        person_cursor = (s32 *)persons;
                        do {
                            position_rating = rate_player_for_position((Person *)*person_cursor, (Player *)*(s32 *)(*person_cursor + 97), 0, (s16)(side_bit | position_bit), extra, self->club, self, self->manager, -1, 0, 0, 0, 0, 0, 0);
                            if (position_rating < -0x2710) {
                                position_rating = -0x2710;
                            }
                            switch (ratings_held) {
                            default:
                                if (position_rating > best_rating) {
                                    second_rating = best_rating;
                                    best_rating = position_rating;
                                } else if (position_rating > second_rating) {
                                    second_rating = position_rating;
                                }
                                break;
                            case 1:
                                if (position_rating > best_rating) {
                                    second_rating = best_rating;
                                } else {
                                    second_rating = position_rating;
                                    position_rating = best_rating;
                                }
                                ratings_held++;
                                best_rating = position_rating;
                                break;
                            case 0:
                                ratings_held++;
                                best_rating = position_rating;
                                break;
                            }
                            person_cursor++;
                            players_left--;
                        } while (players_left != 0);
                    } else {
                        best_rating = -0x2710;
                    }
                    best_pair_total = best_rating + second_rating;
                    *(s32 *)rating_cell_address = best_pair_total;
                    carried_side_bit = side_bit;
                    if (count < 11) {
                        if (count_3 == 6) {
                            frame.list_78[side_column] = best_pair_total / 2;
                            carried_side_bit = side_bit;
                        } else if ((count_3 == 1 || count_3 == 2) && side_column != 0 && side_column != 4) {
                            *(s32 *)rating_cell_address = best_pair_total;
                            carried_side_bit = side_bit;
                        } else {
                            if (count_3 != 3) {
                                carried_side_bit = side_bit;
                            }
                            if (count_3 == 3 || count_3 == 4) {
                                carried_side_bit = side_bit;
                                if (side_column != 0) {
                                    carried_side_bit = side_bit;
                                    if (side_column != 4) {
                                        *(s32 *)rating_cell_address = best_pair_total;
                                        carried_side_bit = side_bit;
                                    }
                                }
                            }
                        }
                    }
                    side_column++;
                    side_bit = count_3;
                }
                count_3++;
                position_row = count_3;
            } while (count_3 < 7);
            if (count < 11) {
                row_one_left_total = *(s32 *)&frame.text_0[20];
                row_one_right_total = *(s32 *)&frame.text_0[36];
                if (row_one_left_total >= row_one_right_total) {
                    *(s32 *)&frame.text_0[20] = row_one_right_total;
                } else {
                    *(s32 *)&frame.text_0[36] = row_one_left_total;
                }
                row_two_left_total = *(s32 *)&frame.text_0[40];
                row_two_right_total = *(s32 *)&frame.text_0[56];
                if (row_two_left_total >= row_two_right_total) {
                    *(s32 *)&frame.text_0[40] = row_two_right_total;
                } else {
                    *(s32 *)&frame.text_0[56] = row_two_left_total;
                }
                row_three_left_total = *(s32 *)&frame.text_0[60];
                row_three_right_total = *(s32 *)&frame.text_0[76];
                if (row_three_left_total >= row_three_right_total) {
                    *(s32 *)&frame.text_0[60] = row_three_right_total;
                } else {
                    *(s32 *)&frame.text_0[76] = row_three_left_total;
                }
            }
            score_buffer = allocate_zeroed(tactics_manager->user_formation_count + tactics_manager->preset_formation_count, 8);
            results_offset = 0;
            formation_index = 0;
            score_cursor = (double *)score_buffer;
            while (1) {
                chosen_index = best_formation_index;
                chosen_index_byte = best_formation_index;
                tactics_owner = tactics_manager;
                if (formation_index < tactics_owner->user_formation_count + tactics_owner->preset_formation_count) {
                    formation_results = (FormationResults *)(results_offset + (s32)tactics_owner->field_0);
                    games_played_capped = formation_results->games_played;
                    if ((double)games_played_capped > 3000.0) {
                        games_played_capped = 3000;
                    }
                    if (team_mentality != 1) {
                        if (team_mentality > 2 && team_mentality <= 5) {
                            if (formation_results->field_20 > 3.0) {
                                points_rating = 3.0;
                            } else {
                                points_rating = formation_results->field_20;
                            }
                        } else if (formation_results->field_18 > 3.0) {
                            points_rating = 3.0;
                        } else {
                            points_rating = formation_results->field_18;
                        }
                    } else if (formation_results->field_10 > 3.0) {
                        points_rating = 3.0;
                    } else {
                        points_rating = formation_results->field_10;
                    }
                    slot = 0;
                    formation_strength = ((3000.0 - (double)games_played_capped) * 5.0 + points_rating * (double)games_played_capped) * 0.005;
                    formation = (Formation *)((T *)tactics_owner)->get_formation(*(s16 *)(s32)formation_results, 0);
                    manager_traits = (s8 *)self->manager_attributes;
                    formation_flags = formation->tactic_flags;
                    if (manager_traits != 0) {
                        if ((formation_flags & 1024) != 0) {
                            formation_strength = (double)(manager_traits[28] - 10) + formation_strength;
                        }
                        if ((formation_flags & 0x1000) != 0) {
                            formation_strength += (double)(-manager_traits[14] + 10);
                        }
                        if ((formation_flags & 256) != 0) {
                            formation_strength += (double)(manager_traits[31] - 10);
                        }
                        preferred_formation_type = manager_traits[67];
                        if (preferred_formation_type > 0 && preferred_formation_type < 10 && (preferred_position_mask = ((s32 *)tactics_manager)[preferred_formation_type + 2]) != 0 && preferred_position_mask == formation->position_mask) {
                            if (count >= 11) {
                                squad_size_scale = (double)count * 0.2 - 0.2;
                                if (squad_size_scale > 3.75) {
                                    squad_size_scale = 3.75;
                                }
                                formation_strength = squad_size_scale * formation_strength;
                            } else {
                                scaled_strength = formation_strength * 1.1;
                                formation_strength = scaled_strength;
                            }
                        } else {
                            scaled_strength = formation_strength * 0.1;
                            formation_strength = scaled_strength;
                        }
                    }
                    rating_total = 0;
                    forward_count = 0.0;
                    attacking_midfielder_count = 0.0;
                    defensive_midfielder_count = 0.0;
                    defender_count = 0.0;
                    slot_formation = formation;
                    while (1) {
                        slot_position_flags = slot_formation->get_slot_player(slot, 0);
                        second_position_flags = slot_formation->get_slot_player(slot, 1);
                        slot_column = -1;
                        if (self->manager_attributes != 0) {
                            instruction_flags = ((T *)formation)->fn_005b5270(slot);
                            man_status = formation->get_man_status(slot);
                            if ((instruction_flags & 0x8000) != 0 && (formation_flags & 256) == 0) {
                                formation_strength = (double)self->manager_attributes->pressing * 0.25 - 2.5 + formation_strength;
                            }
                            if ((instruction_flags & 0x200000) != 0) {
                                formation_strength = (double)self->manager_attributes->free_roles - 10.0 + formation_strength;
                            }
                            if ((instruction_flags & 0x800000i64) != 0) {
                                formation_strength = (double)self->manager_attributes->attacking * 0.5 - 5.0 + formation_strength;
                            }
                            if ((s8)(man_status & 4) != 0) {
                                formation_strength = (double)self->manager_attributes->marking * 1.5 - 15.0 + formation_strength;
                            }
                        }
                        if ((s8)(slot_position_flags & 1) != 0) {
                            slot_row = 0;
                            slot_column = 2;
                        } else if ((s8)(slot_position_flags & 2) != 0) {
                            defender_count += 1.0;
                            slot_row = 1;
                        } else if ((s8)(slot_position_flags & 4) != 0) {
                            defender_count += 1.0;
                            slot_row = 2;
                        } else if ((s8)(slot_position_flags & 8) != 0) {
                            defensive_midfielder_count += 1.0;
                            slot_row = 3;
                        } else if ((s8)(slot_position_flags & 16) != 0) {
                            slot_row = 4;
                        } else if ((s8)(slot_position_flags & 32) != 0) {
                            attacking_midfielder_count += 1.0;
                            slot_row = 5;
                        } else {
                            forward_count += 1.0;
                            slot_row = 6;
                        }
                        if ((s8)(second_position_flags & 2) != 0) {
                            defender_count += 0.5;
                            slot_row = 1;
                        } else if ((s8)(second_position_flags & 4) != 0) {
                            defender_count += 0.5;
                            slot_row = 2;
                        } else if ((s8)(second_position_flags & 8) != 0) {
                            defensive_midfielder_count += 0.5;
                            slot_row = 3;
                        } else if ((s8)(second_position_flags & 16) != 0) {
                            slot_row = 4;
                        } else if ((s8)(second_position_flags & 32) != 0) {
                            attacking_midfielder_count += 0.5;
                            slot_row = 5;
                        } else if ((s8)(second_position_flags & 64) != 0) {
                            forward_count += 0.5;
                            slot_row = 6;
                        }
                        if (slot_column == -1) {
                            if ((s8)(slot_position_flags & 128) != 0) {
                                slot_column = 0;
                            } else if ((s16)(slot_position_flags & 256) != 0) {
                                slot_column = 1;
                            } else if ((s16)(slot_position_flags & 512) != 0) {
                                slot_column = 2;
                            } else {
                                slot_column = (s16)(slot_position_flags & 1024) != 0 ? 3 : 4;
                            }
                        }
                        rating_total += *(s32 *)((u32)frame.text_0 + slot_row * 20 + slot_column * 4);
                        slot++;
                        if (slot >= 11) {
                            break;
                        }
                        slot_formation = formation;
                    }
                    forwards_squared = pow(forward_count, 2.0);
                    defenders_squared = pow(defender_count, 2.0);
                    shape_imbalance = 44.0 - (32.0 - (forwards_squared + forwards_squared + pow(attacking_midfielder_count, 2.0) - (defenders_squared + defenders_squared) - pow(defensive_midfielder_count, 2.0)) - fabs((double)defender_count - forward_count - attacking_midfielder_count * 0.5) * ((double)defender_count - forward_count - attacking_midfielder_count)) * 0.8;
                    switch (team_mentality) {
                    case 4:
                        formation_strength = (1.0 - shape_imbalance * 0.025) * formation_strength;
                        break;
                    case 3:
                        formation_strength = (1.0 - shape_imbalance * 0.015) * formation_strength;
                        break;
                    case 1:
                        formation_strength = (shape_imbalance * 0.015 + 1.0) * formation_strength;
                        break;
                    default:
                        break;
                    }
                    formation_score = formation_strength * ((double)rating_total / (double)reputation_divisor);
                    *score_cursor = formation_score;
                    if (best_formation_index == -1 || formation_score > best_score) {
                        best_score = formation_score;
                        best_formation_index = formation_index;
                    }
                    formation_index++;
                    results_offset += 40;
                    score_cursor++;
                } else {
                    break;
                }
            }
            if (score_buffer != 0) {
                free_memory(score_buffer);
            }
        }
        tactics_owner = tactics_manager;
        chosen_index_byte = chosen_index;
        ((T *)tactics_owner)->set_club_formation_index((s32)self->club, chosen_index_byte, self->field_19);
    }
    current_tactics = (Formation *)((T *)tactics_manager)->get_club_formation((s32)self->club, self->field_19);
    go_on_6:;
    memcpy((s32 *)(self->team_side * 0x18e3 + (s32)self->match_engine + 0x91e2), (s32 *)current_tactics, 0x18e3);
    if (current_tactics != 0) {
        match_formation = self->formation;
        if (match_formation != 0) {
            memcpy((s32 *)match_formation, (s32 *)current_tactics, 0x18e3);
            self->set_tactical_instructions();
            return 0;
        }
    }
    REPORT_ERROR(match_man_source, 3101);
    shut_down_game();
    do_nothing_finland_awards();
    fn_00945934(-1);
}

// fn_006e0d00 exact
struct T {
    u8 add_player_to_squad(s32, s32, s32);  // fn_006e0d00
};
extern "C" __declspec(noreturn) void fn_00945934(s32);

u8 T::add_player_to_squad(s32 slot, s32 person, s32 extra)
{
    char unused[256];
    char unused_2[256];
    if (((s8)slot >= 0 && (s8)slot <= 19) == 0) {
        print_to_text(text_buffer, player_to_squad_text_1, (s8)slot);
        REPORT_ERROR(match_man_source, 3129);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (person == 0) {
        return 0;
    }
    ((MatchOfficial *)((s32)((MatchMan *)this)->match_players + (s8)slot * 446))->set_up_match_player(((MatchMan *)this)->match_engine, (Person *)person, ((MatchMan *)this)->team_side, slot, extra);
    return 1;
}

// fn_006e0df0 plays alone
#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};
#pragma optimize("p", on)

s32 compare_substitutes(s32 left, s32 right)
{
    s32 second_value;
    s32 second;
    s32 first_value;
    s32 first;
    first = *(s32 *)left;
    second = *(s32 *)right;
    if (first != 0 && *(s32 *)(first + 109) != 0) {
        if (second != 0 && *(s32 *)(second + 109) != 0) {
            if (*(s8 *)(first + 25) == -2) {
                return -1;
            }
            if (*(s8 *)(second + 25) != -2) {
                if (((T *)first)->get_player_flags() != 1 || *(s8 *)(*(s32 *)(first + 109) + 15) >= 20) {
                    if (((T *)second)->get_player_flags() == 1 && *(s8 *)(*(s32 *)(second + 109) + 15) < 20) {
                        return 1;
                    }
                    first_value = (s32)((double)*(s16 *)(first + 53) + *(float *)(first + 77));
                    if (((T *)first)->get_player_flags() != 4 && ((T *)first)->get_player_flags() != 2) {
                        if (((T *)first)->get_player_flags() == 8) {
                            first_value = (s32)((double)first_value * 1.2);
                        } else if (((T *)first)->get_player_flags() == 16) {
                            first_value = (s32)((double)first_value * 1.1);
                        } else if (((T *)first)->get_player_flags() == 32 || ((T *)first)->get_player_flags() == 64) {
                            first_value = (s32)(double)first_value;
                        }
                    } else {
                        first_value = (s32)((double)first_value * 1.35);
                    }
                    second_value = (s32)((double)*(s16 *)(second + 53) + *(float *)(second + 77));
                    if (((T *)first)->get_player_flags() != 4 && ((T *)first)->get_player_flags() != 2) {
                        if (((T *)first)->get_player_flags() == 8) {
                            return first_value - (s32)((double)second_value * 1.25);
                        }
                        if (((T *)first)->get_player_flags() == 16) {
                            return first_value - (s32)((double)second_value * 1.1);
                        }
                        if (((T *)first)->get_player_flags() == 32 || ((T *)first)->get_player_flags() == 64) {
                            return first_value - (s32)(double)second_value;
                        }
                    } else {
                        second_value = (s32)((double)second_value * 1.35);
                    }
                    return first_value - second_value;
                }
            } else {
                return 1;
            }
        }
        return -1;
    }
    return 1;
}

// fn_006e0fe0 exact
struct T {
    s16 get_player_flags();  // fn_00717410
};

s32 compare_players_by_condition(s32 left, s32 right)
{
    s32 first = *(s32 *)left;
    s32 second = *(s32 *)right;
    if (first != 0 && *(s32 *)(first + 109) != 0) {
        if (second != 0 && *(s32 *)(second + 109) != 0) {
            if (*(s8 *)(first + 25) == -2) {
                return -1;
            }
            if (*(s8 *)(second + 25) == -2) {
                return 1;
            }
            if (((T *)first)->get_player_flags() == 1 && *(s8 *)(*(s32 *)(first + 109) + 15) < 20) {
                return -1;
            }
            if (((T *)second)->get_player_flags() == 1 && *(s8 *)(*(s32 *)(second + 109) + 15) < 20) {
                return 1;
            }
            return (s32)((float)*(s16 *)(first + 53) + *(float *)(first + 77)) - (s32)((float)*(s16 *)(second + 53) + *(float *)(second + 77));
        }
        return -1;
    }
    return 1;
}

// fn_006e1090 plays alone
#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
    void pick_starting_eleven(s8);  // fn_006e1090
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
// number 0x00800000

void T::pick_starting_eleven(s8 keep_first)
{
    struct Frame {
        char text[20];
        s32 values[20];
        char text_2[20];
        s16 values_2[20];
        s16 values_3[20];
        s32 values_4[20];
        s32 values_5[19];
        s32 value;
        char text_3[80];
        s32 values_6[20];
        s32 value_2;
        u8 unused[668];
    } frame;
    MatchMan *self = (MatchMan *)this;
    s8 captain_shirt;
    s8 shirt_index;
    s16 best_captain_score;
    s16 captain_score;
    MatchPl *captain_candidate;
    s32 changes_left;
    s8 came_on_count;
    MatchEng2 *change_commentary;
    s8 off_team_index;
    s8 off_squad_index;
    MatchPl *leaving_player;
    s32 change_offset;
    s8 on_squad_index;
    MatchPl *replacement_player;
    MatchEng2 *injury_commentary;
    s8 injured_team_index;
    s8 injured_squad_index;
    s8 injury_cover_squad_index;
    MatchPl *injury_replacement;
    MatchPl *rating_checked_player;
    s32 ability_roll;
    s32 rating_roll;
    MatchPl *mood_checked_player;
    s32 assignments_left;
    s8 players_to_assign;
    s8 places_to_fill;
    s8 current_player_count;
    MatchPl *assigned_player;
    s8 went_off_count;
    s32 minute_went_off;
    s8 extra_second_off_minute;
    s8 extra_first_off_minute;
    s8 first_half_off_minute;
    s8 off_minute;
    s32 off_period_end;
    s8 assigned_index;
    s8 position_index;
    s8 previous_slot;
    s32 minute_came_on;
    s8 on_minute;
    s32 on_period_end;
    s8 not_found_marker;
    s8 search_index;
    Person *assigned_person;
    Person **person_2;
    s32 selection_flags;
    s32 adjusted_flags;
    Person *manager_person;
    s32 human_club_flag;
    Club *club;
    s32 competition_id;
    s32 reputation_roll;
    s8 competition_type;
    s32 copies_left;
    s32 list_offset;
    s32 next_list_offset;
    s32 match_rules_address;
    s8 bench_index;
    s8 *bench_player_address;
    s8 i;
    Formation *formation;
    s8 slot_index;
    s64 position_info;
    s8 live_slot;
    s8 *slot_player_address;
    MatchScreens *match_screens;
    s16 player_flags;
    s32 listed_player_address;
    s32 players_left;
    MatchPl *squad_player;
    s8 squad_player_slot;
    came_on_count = 0;
    places_to_fill = self->field_17;
    went_off_count = 0;
    if (places_to_fill != 0) {
        current_player_count = 0;
        memset(frame.values, 0, 80);
        squad_player = self->match_players;
        for (players_left = 20; players_left != 0; players_left--) {
            squad_player_slot = squad_player->position_slot;
            if (squad_player_slot >= 0 || squad_player_slot == -2 && squad_player->field_1e == 0) {
                frame.values[current_player_count++] = (s32)squad_player;
            }
            squad_player = (MatchPl *)&squad_player->markers[4];
        }
        if (current_player_count < 11) {
            here::fn_00945333((u32)frame.values, current_player_count, 4, (u32)compare_substitutes);
        } else {
            here::fn_00945333((u32)frame.values, current_player_count, 4, (u32)compare_players_by_condition);
        }
        if (current_player_count < places_to_fill) {
            places_to_fill = current_player_count;
        }
        for (i = 0; i < places_to_fill; i++) {
            listed_player_address = frame.values[i];
            if (*(s8 *)(listed_player_address + 25) == -2) {
                frame.values_3[i] = ((MatchScreens *)listed_player_address)->get_player_other_flags();
                frame.values_2[i] = 0;
            } else {
                player_flags = ((MatchScreens *)listed_player_address)->get_player_flags();
                match_screens = (MatchScreens *)frame.values[i];
                frame.values_3[i] = player_flags;
                frame.values_2[i] = match_screens->get_player_flags_2();
            }
            if (i == 0 && keep_first != 0) {
                frame.text[0] = i;
            } else {
                slot_player_address = (s8 *)frame.values[i];
                live_slot = slot_player_address[25];
                if (live_slot == -2) {
                    *(s8 *)((u32)frame.text + i) = slot_player_address[26];
                } else {
                    *(s8 *)((u32)frame.text + i) = live_slot;
                }
            }
            slot_index = *(s8 *)((u32)frame.text + i);
            position_info = ((T *)self->formation)->fn_005b5270(slot_index);
            formation = self->formation;
            ((s64 *)&frame.value_2)[i] = position_info;
            *(s8 *)((u32)frame.text_2 + i) = formation->get_man_status(slot_index);
        }
        match_rules_address = (s32)self->field_37;
        bench_player_address = (s8 *)((s32)self->match_players + 0x132a);
        bench_index = 11;
        if ((u8)(*(s8 *)(match_rules_address + 77) & 15) + 11 > 11) {
            players_to_assign = places_to_fill;
            do {
                if (bench_player_address != 0 && bench_player_address[25] == -1) {
                    frame.values[players_to_assign++] = (s32)bench_player_address;
                }
                bench_index++;
                bench_player_address += 446;
            } while (bench_index < (u8)(*(s8 *)(match_rules_address + 77) & 15) + 11);
        } else {
            players_to_assign = places_to_fill;
        }
        if (players_to_assign > 0) {
            list_offset = 0;
            copies_left = players_to_assign;
            do {
                next_list_offset = list_offset + 4;
                copies_left--;
                *(s32 *)((u32)&frame.value + next_list_offset) = *(s32 *)(*(s32 *)((u32)frame.values + list_offset) + 105);
                list_offset = next_list_offset;
            } while (copies_left != 0);
        }
        selection_flags = is_human_club(self->club) != 0 ? 0x208a09d : 0x8a0cb;
        if (self->field_19 != 0) {
            adjusted_flags = selection_flags | 0x20100;
            selection_flags = adjusted_flags ^ 0x80000;
        } else {
            competition_type = *(s8 *)((s32)self->field_37 + 58);
            if (competition_type == 1 || competition_type == 9) {
                reputation_roll = random_below(2000);
                if (self->club->reputation - self->opponent_club->reputation > reputation_roll + random_below(-4000)) {
                    selection_flags = selection_flags | 256;
                    goto go_on_2;
                }
            }
            club = self->club;
            if (club->reputation - self->opponent_club->reputation > random_below(3000) + 3000) {
                selection_flags = selection_flags | 256;
                human_club_flag = is_human_club(club);
                if (human_club_flag == 0) {
                    selection_flags = selection_flags | 0x10000;
                }
            } else if (self->field_1a == 3) {
                competition_id = self->field_37->id;
                if (competition_id <= -1 || ((Comp2 *)*(s32 *)((s32)competition_objects + competition_id * 4))->is_club_still_competing(club) != 0) {
                    human_club_flag = is_human_club(self->club);
                    if (human_club_flag == 0) {
                        selection_flags = selection_flags | 0x10000;
                    }
                } else {
                    adjusted_flags = selection_flags | 256;
                    selection_flags = adjusted_flags ^ 0x80000;
                }
            } else {
                adjusted_flags = selection_flags | 256;
                selection_flags = adjusted_flags ^ 0x80000;
            }
        }
        go_on_2:;
        if (self->field_16 != 0) {
            selection_flags = selection_flags | 0x800000;
        }
        if (is_managed_by_human(self->club, 1, 1, 0, 0) != 0 && self->field_19 == 0) {
            manager_person = self->club->manager;
            if (manager_person != 0 && human_managers->get_holiday_value(manager_person) != 0 && human_managers->get_match_option(3, self->club->manager) != 0) {
                selection_flags = selection_flags | 0x400000;
            }
        }
        assign_players_to_positions((u32)frame.text_3, players_to_assign, (u32)frame.values_3, places_to_fill, 0, (u32)frame.values_6, selection_flags, self->club, self, self->manager, 0, (char *)&frame.value_2, frame.text_2, self->formation->tactic_flags, (char *)frame.values_2);
        if (players_to_assign > 0) {
            assignments_left = players_to_assign;
            person_2 = (Person **)frame.text_3;
            do {
                assigned_player = self->match_players;
                assigned_person = *person_2;
                search_index = 0;
                while (search_index < 20) {
                    if (assigned_player->person == assigned_person) {
                        if (assigned_player == 0) {
                            break;
                        }
                        assigned_index = -1;
                        position_index = 0;
                        if (places_to_fill > 0) {
                            do {
                                not_found_marker = -1;
                                if (assigned_index != -1) {
                                    break;
                                }
                                if (frame.values_6[position_index] == (s32)assigned_player->person) {
                                    assigned_index = position_index;
                                }
                                position_index++;
                            } while (position_index < places_to_fill);
                            not_found_marker = -1;
                            if (assigned_index > not_found_marker) {
                                if (assigned_player->position_slot == -1) {
                                    self->field_17--;
                                    self->match_engine->add_player_to_square(assigned_player);
                                    on_minute = self->match_engine->match_clock / 11;
                                    assigned_player->minute_came_on = on_minute;
                                    on_period_end = self->match_engine->period_end_clock;
                                    if (on_period_end <= 1155) {
                                        if (on_period_end != 1155) {
                                            if (on_period_end != 495) {
                                                if (on_period_end == 990) {
                                                    minute_came_on = on_minute;
                                                    if (on_minute >= 90) {
                                                        minute_came_on = 90;
                                                    }
                                                } else {
                                                    goto go_on_4;
                                                }
                                            } else {
                                                minute_came_on = on_minute;
                                                if (on_minute >= 45) {
                                                    minute_came_on = 45;
                                                }
                                            }
                                        } else {
                                            minute_came_on = on_minute;
                                            if (on_minute >= 105) {
                                                minute_came_on = 105;
                                            }
                                        }
                                    } else if (on_period_end == 1320) {
                                        minute_came_on = on_minute;
                                        if (on_minute >= 120) {
                                            minute_came_on = 120;
                                        }
                                    } else {
                                        goto go_on_4;
                                    }
                                    assigned_player->minute_came_on = minute_came_on;
                                    go_on_4:;
                                    frame.values_4[came_on_count++] = (s32)assigned_player;
                                }
                                previous_slot = assigned_player->position_slot;
                                if (previous_slot < 0 && previous_slot != -1) {
                                    goto next_round;
                                }
                                assigned_player->position_slot = *(s8 *)((u32)frame.text + assigned_index);
                                goto next_round;
                            }
                        }
                        if (assigned_player->position_slot != -1) {
                            self->match_engine->take_player_off_square(assigned_player, -1);
                            assigned_player->position_slot = -4;
                            assigned_player->field_1e = 1;
                            off_minute = self->match_engine->match_clock / 11;
                            assigned_player->minute_went_off = off_minute;
                            off_period_end = self->match_engine->period_end_clock;
                            if (off_period_end <= 1155) {
                                if (off_period_end != 1155) {
                                    if (off_period_end != 495) {
                                        if (off_period_end == 990) {
                                            minute_went_off = off_minute;
                                            if (off_minute >= 90) {
                                                minute_went_off = 90;
                                            }
                                        } else {
                                            frame.values_5[went_off_count++] = (s32)assigned_player;
                                            goto next_round;
                                        }
                                    } else {
                                        first_half_off_minute = assigned_player->minute_went_off;
                                        minute_went_off = first_half_off_minute;
                                        if (first_half_off_minute >= 45) {
                                            minute_went_off = 45;
                                        }
                                    }
                                } else {
                                    extra_first_off_minute = assigned_player->minute_went_off;
                                    minute_went_off = extra_first_off_minute;
                                    if (extra_first_off_minute >= 105) {
                                        minute_went_off = 105;
                                    }
                                }
                            } else if (off_period_end == 1320) {
                                extra_second_off_minute = assigned_player->minute_went_off;
                                minute_went_off = extra_second_off_minute;
                                if (extra_second_off_minute >= 120) {
                                    minute_went_off = 120;
                                }
                            } else {
                                frame.values_5[went_off_count++] = (s32)assigned_player;
                                goto next_round;
                            }
                            assigned_player->minute_went_off = minute_went_off;
                            frame.values_5[went_off_count++] = (s32)assigned_player;
                        }
                        goto next_round;
                    }
                    search_index++;
                    assigned_player = (MatchPl *)&assigned_player->markers[4];
                }
                REPORT_ERROR(match_man_source, 3493);
                next_round:;
                person_2++;
                assignments_left--;
            } while (assignments_left != 0);
        }
        self->match_engine->clear_set_piece_keeper(self->team_side);
        self->match_engine->get_goalkeeper(self->team_side);
        if (came_on_count > 2) {
            ((T *)self->match_engine->commentary)->add_match_event(0x1f59, (s32)self->match_engine, -1, self->team_side, -1, -1, 0);
        } else if (came_on_count == 2) {
            ((T *)self->match_engine->commentary)->add_match_event(0x1f5c, (s32)self->match_engine, -1, self->team_side, -1, -1, 0);
        } else if (came_on_count != 0) {
            ((T *)self->match_engine->commentary)->add_match_event(0x1f5a, (s32)self->match_engine, -1, self->team_side, -1, -1, 0);
        } else {
            return;
        }
        if (came_on_count > 0) {
            changes_left = came_on_count;
            change_offset = 0;
            do {
                if (self->match_engine->field_8ebb != 0) {
                    mood_checked_player = (MatchPl *)*(s32 *)((u32)frame.values_5 + change_offset);
                    if (random_below(mood_checked_player->match_mood) < -10) {
                        goto go_on_6;
                    }
                }
                if (self->match_engine->field_8ebb != 0) {
                    mood_checked_player = (MatchPl *)*(s32 *)((u32)frame.values_4 + change_offset);
                    if (!(random_below(mood_checked_player->match_mood) >= -10)) {
                        go_on_6:;
                        ((T *)self->match_engine->commentary)->add_match_event(0x211d, (s32)self->match_engine, -1, (s8)(mood_checked_player->team_side == 0), -1, -1, 0);
                    }
                }
                if (self->match_engine->field_8ebb != 0) {
                    rating_checked_player = (MatchPl *)*(s32 *)((u32)frame.values_5 + change_offset);
                    rating_roll = random_below(rating_checked_player->rating_points / 30 + rating_checked_player->field_33 - 233);
                    if (rating_roll > random_below(30)) {
                        goto go_on_8;
                    }
                }
                if (self->match_engine->field_8ebb != 0) {
                    rating_checked_player = (MatchPl *)*(s32 *)((u32)frame.values_4 + change_offset);
                    ability_roll = random_below(rating_checked_player->field_33);
                    if (!(ability_roll <= random_below(30))) {
                        go_on_8:;
                        ((T *)self->match_engine->commentary)->add_match_event(0x211e, (s32)self->match_engine, -1, rating_checked_player->team_side, -1, -1, 0);
                    }
                }
                leaving_player = (MatchPl *)*(s32 *)((u32)frame.values_5 + change_offset);
                if (leaving_player->injury_minute > -1) {
                    injured_squad_index = leaving_player->squad_index;
                    injury_replacement = (MatchPl *)*(s32 *)((u32)frame.values_4 + change_offset);
                    injury_cover_squad_index = injury_replacement->squad_index;
                    injury_commentary = self->match_engine->commentary;
                    injured_team_index = leaving_player->get_team_index();
                    ((T *)injury_commentary)->add_match_event(0x20d7, (s32)self->match_engine, injury_cover_squad_index, injury_replacement->get_team_index(), injured_squad_index, injured_team_index, 0);
                } else {
                    off_squad_index = leaving_player->squad_index;
                    replacement_player = (MatchPl *)*(s32 *)((u32)frame.values_4 + change_offset);
                    on_squad_index = replacement_player->squad_index;
                    change_commentary = self->match_engine->commentary;
                    off_team_index = leaving_player->get_team_index();
                    ((T *)change_commentary)->add_match_event(0x1f5b, (s32)self->match_engine, on_squad_index, replacement_player->get_team_index(), off_squad_index, off_team_index, 0);
                }
                change_offset += 4;
                changes_left--;
            } while (changes_left != 0);
        }
        captain_candidate = self->match_players;
        best_captain_score = 0;
        captain_shirt = -1;
        shirt_index = 0;
        do {
            if (captain_candidate->position_slot >= 0) {
                captain_score = rate_captain_suitability(0, captain_candidate, self->club);
                if (captain_shirt == -1 || captain_score > best_captain_score) {
                    best_captain_score = captain_score;
                    captain_shirt = shirt_index;
                }
            }
            shirt_index++;
            captain_candidate = (MatchPl *)&captain_candidate->markers[4];
        } while (shirt_index < 20);
        ((T *)tactics_manager)->set_captain_from_shirt((s32)self->club, captain_shirt, self->field_19);
        self->reorder_starting_eleven();
    }
}

// fn_006e1940 plays
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}

Person *MatchMan::find_best_captain_person(s32 persons, s8 count)
{
    Person *best;
    Person *person;
    Person *person_2;
    NonPlayer *non_player;
    best = 0;
    s16 best_score = 0;
    if (count > 0) {
        s32 count_2 = count;
        person_2 = 0;
        do {
            person = (Person *)*(s32 *)persons;
            if (person != 0 && person->player != 0) {
                s16 score = rate_captain_suitability(person, 0, this->club);
                non_player = this->manager_attributes;
                if (non_player != 0) {
                    if (here::fn_00544410((s32)non_player, non_player->judgement) < person->id % 20) {
                        score = (s32)((1.1 - (double)((s32)this->manager_attributes % 20) * 0.01) * (double)score);
                    }
                    best = person_2;
                }
                if (best == 0 || score > best_score) {
                    best = person;
                    best_score = score;
                    person_2 = person;
                }
            }
            persons += 4;
            count_2--;
        } while (count_2 != 0);
        return best;
    }
    return 0;
}

// fn_006e1a40 exact
s8 MatchMan::find_best_captain_slot()
{
    MatchPl *player;
    s16 best_score = 0;
    s8 best_index = -1;
    s8 i = 0;
    player = this->match_players;
    do {
        if (player->position_slot >= 0) {
            s16 result = rate_captain_suitability(0, player, this->club);
            if (best_index == -1 || result > best_score) {
                best_score = result;
                best_index = i;
            }
        }
        i++;
        player = (MatchPl *)&player->markers[4];
    } while (i < 20);
    return best_index;
}

// fn_006e1aa0 plays alone
#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s8 choose_formation(s32, s32, s32, s32);  // fn_006e0230
    s16 get_player_flags();  // fn_00717410
};
#pragma pack(1)

void MatchMan::reorder_starting_eleven()
{
    struct Frame {
        char text[12];
        char text_c[12];
        s32 persons[11];
        s16 values[12];
        s16 values_2[12];
        s32 values_3[11];
        s32 value;
        u8 unused[84];
    } frame;
    s32 persons_left;
    s8 kept_count;
    MatchPl *player;
    s8 match_index;
    Person *found_person;
    s8 search_index;
    Person *wanted_person;
    Person **person_3;
    s32 assign_flags;
    Person *manager;
    s32 players_left;
    s32 player_address;
    Formation *formation;
    s64 value_4;
    s8 starter_count;
    s32 collect_left;
    s32 person_field_address;
    starter_count = 0;
    person_field_address = (s32)&this->match_players->person;
    for (collect_left = 20; collect_left != 0; collect_left--) {
        if (*(s8 *)(person_field_address - 80) >= 0) {
            frame.persons[starter_count++] = *(s32 *)person_field_address;
        }
        person_field_address += 446;
    }
    if (starter_count == 11 && ((T *)this)->choose_formation((u32)frame.persons, 11, 2241, 2) != 0) {
        ((T *)this->match_engine->commentary)->add_match_event(0x2007, (s32)this->match_engine, -1, this->team_side, -1, -1, 0);
    }
    player_address = (s32)this->match_players;
    kept_count = 0;
    for (players_left = 20; players_left != 0; players_left--) {
        if (*(s8 *)(player_address + 25) >= 0 && ((T *)player_address)->get_player_flags() != 1) {
            *(s8 *)((u32)frame.text + kept_count) = *(s8 *)(player_address + 25);
            frame.values[kept_count] = ((T *)player_address)->get_player_flags();
            frame.values_2[kept_count] = ((MatchScreens *)player_address)->get_player_flags_2();
            value_4 = ((T *)this->formation)->fn_005b5270(*(s8 *)(player_address + 25));
            formation = this->formation;
            ((s64 *)&frame.value)[kept_count] = value_4;
            *(s8 *)((u32)frame.text_c + kept_count) = formation->get_man_status(*(s8 *)(player_address + 25));
            frame.persons[kept_count++] = *(s32 *)(player_address + 105);
        }
        player_address += 446;
    }
    assign_flags = 0x8800;
    if (is_managed_by_human(this->club, 1, 1, 0, 0) != 0) {
        assign_flags = 0x8800;
        if (this->field_19 == 0) {
            manager = this->club->manager;
            assign_flags = 0x8800;
            if (manager != 0) {
                assign_flags = 0x8800;
                if (human_managers->get_holiday_value(manager) != 0) {
                    assign_flags = 0x8800;
                    if (human_managers->get_match_option(3, this->club->manager) != 0) {
                        assign_flags = 0x408800;
                    }
                }
            }
        }
    }
    assign_players_to_positions((u32)frame.persons, kept_count, (u32)frame.values, kept_count, 0, (u32)frame.values_3, assign_flags, this->club, this, this->manager, 0, (char *)&frame.value, frame.text_c, this->formation->tactic_flags, (char *)frame.values_2);
    if (kept_count > 0) {
        persons_left = kept_count;
        person_3 = (Person **)frame.persons;
        do {
            player = this->match_players;
            wanted_person = *person_3;
            for (search_index = 0; search_index < 20; search_index++) {
                if (player->person == wanted_person) {
                    break;
                }
                player = (MatchPl *)&player->markers[4];
            }
            if (search_index >= 20) {
                player = 0;
            }
            found_person = player->person;
            match_index = 0;
            do {
                if (frame.values_3[match_index] == (s32)found_person) {
                    player->position_slot = *(s8 *)((u32)frame.text + match_index);
                    player->update_match_attributes(0);
                    break;
                }
                match_index++;
            } while (match_index < kept_count);
            person_3++;
            persons_left--;
        } while (persons_left != 0);
    }
}

// fn_006e1cd0 exact
MatchPl *MatchMan::find_squad_player(Person *person)
{
    MatchPl *player;
    player = this->match_players;
    s8 i = 0;
    while (1) {
        if (player->person != person) {
            i++;
            player = (MatchPl *)&player->markers[4];
            if (i >= 20) {
                break;
            }
        } else {
            return player;
        }
    }
    return 0;
}

// fn_006e1cf0 exact
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
namespace here {
    s8 fn_0053ce90(s32, s32);
}

s16 rate_captain_suitability(Person *person, MatchPl *player, Club *club)
{
    Club *contract;
    double days_at_club;
    double tenure_factor = 1.0;
    double contract_factor = 0.0;
    if (player != 0) {
        person = player->person;
    }
    if (person == 0) {
        return -0x2710;
    }
    double hidden_score = (float)here::fn_0053ce90((s32)person, (s32)club);
    double reputation_bonus = (float)(person->player->world_reputation - club->reputation) * 0.002 + 1.5;
    if (-4.0 > reputation_bonus) {
        reputation_bonus = -4.0;
    } else {
        if (4.0 < reputation_bonus) {
            reputation_bonus = 4.0;
        }
    }
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (contract != 0) {
        u32 contract_status = (s8)((Bits4_4 *)&contract->short_name[23])->field;
        contract_factor = (float)contract->short_name[12] / 75.0 + 0.5;
        switch ((s32)contract_status) {
        case 0:
        case 5:
            contract_factor -= 10.0;
            break;
        case 1:
            contract_factor += 2.5;
            break;
        case 2:
            contract_factor += 2.0;
            break;
        case 4:
            contract_factor -= 3.0;
            break;
        case 6:
            contract_factor -= 15.0;
            break;
        case 7:
            contract_factor -= 20.0;
            break;
        case 8:
            contract_factor -= 50.0;
            break;
        }
    }
    if (is_human_club(club) != 0) {
        days_at_club = (float)(u8)person->international_caps * 75.0;
    } else {
        days_at_club = (float)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
    }
    if (days_at_club > 1000.0) {
        tenure_factor = (days_at_club - 1000.0) * 0.000125 + 1.0;
    }
    s16 score = (s32)((float)person->player->leadership * tenure_factor - (hidden_score * hidden_score + 5.0) * 0.1 + reputation_bonus + contract_factor + 0.5);
    s8 year_of_birth = *(s8 *)&person->year_of_birth;
    if (year_of_birth < 18) {
        score = (s32)((float)score * 0.5);
    } else if (year_of_birth < 21) {
        score = (s32)((float)score * 0.75);
    } else if (year_of_birth < 24) {
        score = (s32)((float)score * 0.9);
    } else if (year_of_birth > 25) {
        score = (s32)((float)score * 1.05);
    }
    if (days_at_club < (float)(-(person->loyalty * 10) + 500)) {
        score = (s32)((float)score * 0.9);
    }
    s8 professionalism = person->professionalism;
    if (professionalism < 10) {
        score = (s32)(((float)professionalism * 0.01 + 0.9) * (double)score);
    }
    return score;
}

// fn_006e2000 plays
struct T {

};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 fn_006e2f20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_009452ca(s32) throw();
}

s32 assign_players_to_positions(s32 persons, s8 person_count_2, s32 positions, s8 slot_count, s8 extra_count, s32 selected, s32 flags, s32 club, MatchMan *manager, s32 staff, s32 value, s32 fixed_slots, s32 fixed_flags, s32 style, s32 roles)
{
    s32 spare_persons[50];
    s32 value_2;
    s32 owns_roles;
    s32 value_4;
    s32 owns_fixed_slots;
    s32 value_6;
    s32 owns_fixed_flags;
    char *match_player_list;
    char *times_picked;
    s32 swap_pass_count;
    s8 swapped_in_pass;
    s32 has_swapped;
    s8 i;
    s32 all_slot_count;
    s32 starting_slot_count;
    s32 other_slot_index;
    s8 other_slot;
    Person *swapped_person;
    s32 other_in_slot_rating;
    s32 slot_person_in_other_rating;
    s32 slot_own_rating;
    Club *saved_lineup;
    MatchPl *other_match_player;
    Person *other_person;
    MatchPl *slot_match_player;
    Person *slot_person;
    Player *other_player;
    s8 other_match_index;
    Player *slot_player;
    s8 slot_match_index;
    s8 spare_count;
    s32 persons_remaining;
    char *spare_picked_flag;
    s8 extra_pick_count;
    s32 repeat_persons_left;
    char *repeat_times_picked;
    char *repeat_flag_cursor;
    Person *replacement_person;
    Person *best_substitute;
    Person *substitute_person;
    MatchPl **match_pl_3;
    s32 resolve_offset_to_persons;
    s32 slot_to_refill;
    s8 repeat_slot_index;
    s8 substitute_times_picked;
    s32 substitute_times_picked_address;
    s32 replacement_person_index;
    u8 best_substitute_index;
    s8 substitute_index;
    s32 smallest_rating_loss;
    s32 best_substitute_rating;
    s32 substitute_rating;
    s32 repeated_rating;
    char *substitute_picked_flag;
    Player *substitute_player;
    Person *repeated_person;
    MatchPl **match_pl_4;
    s32 resolve_pass_count;
    s32 pick_slots_left;
    Person *best_person;
    Person *rated_person;
    s32 pick_offset_to_persons;
    MatchPl **match_pl_5;
    Person **person_10;
    s8 best_times_picked;
    s32 best_times_picked_address;
    s8 best_person_index;
    s8 rated_person_index;
    s32 top_rating;
    s32 pick_rating;
    s16 *slot_position_cursor;
    char *slot_flag_cursor;
    s32 *slot_fixed_cursor;
    Player *rated_player;
    s32 goalkeeper_slots_left;
    s32 *goalkeeper_check_cursor;
    s32 keeper_search_left;
    char *keeper_picked_flag;
    s32 *keeper_person_cursor;
    s32 checked_person;
    s32 outfield_search_left;
    char *outfield_picked_flag;
    s32 *outfield_person_cursor;
    s32 position_bits_address;
    s32 fill_persons_left;
    char *picked_flag;
    Person *candidate_person;
    s32 fill_offset_to_persons;
    MatchPl **match_pl_6;
    s32 best_slot_address;
    s32 best_slot_index;
    s32 best_slot;
    s8 slot_index;
    s32 displaced_search_left;
    char *displaced_flag;
    Person **person_12;
    s32 candidate_rating;
    s16 *position_cursor;
    s32 roles_offset_from_positions;
    char *fixed_flag_cursor;
    s32 *fixed_slot_cursor;
    Person *slot_holder;
    Person **person_14;
    s32 best_rating;
    Player *candidate_player;
    s32 fill_pass_count;
    s8 filled_slot_count;
    Person *club_manager;
    s32 total_persons;
    s32 manager_id;
    s32 lookups_left;
    MatchPl *found_match_player;
    MatchPl **match_pl_8;
    s8 match_player_index;
    Person *wanted_person;
    s32 list_offset_to_persons;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 slot_count_3;
    s32 cleared_slot_total;
    s32 total_slots;
    s32 total_slots_2;
    s32 total_slots_3;
    smallest_rating_loss = 0x2710;
    extra_pick_count = 0;
    owns_fixed_flags = 0;
    owns_fixed_slots = 0;
    owns_roles = 0;
    if (fixed_slots == 0) {
        total_slots_3 = slot_count + extra_count;
        if (total_slots_3 != 0) {
            fixed_slots = allocate_zeroed(total_slots_3, 8);
        } else {
            fixed_slots = 0;
        }
        owns_fixed_slots = 1;
    }
    if (fixed_flags == 0) {
        total_slots_2 = extra_count + slot_count;
        if (total_slots_2 != 0) {
            fixed_flags = allocate_zeroed(total_slots_2, 1);
        } else {
            fixed_flags = 0;
        }
        owns_fixed_flags = 1;
    }
    if (roles == 0) {
        total_slots = slot_count + extra_count;
        if (total_slots != 0) {
            roles = allocate_zeroed(total_slots, 2);
        } else {
            roles = 0;
        }
        owns_roles = 1;
    }
    if (person_count_2 < 1) {
        slot_count_3 = slot_count;
        cleared_slot_total = extra_count + slot_count_3;
        if (cleared_slot_total != 0) {
            slot_count_3 = 0;
            memset((s32 *)selected, 0, cleared_slot_total * 4);
        }
        value_45 = (u8)owns_fixed_flags;
        if ((s8)owns_fixed_flags != 0 && fixed_flags != 0) {
            value_45 = here::fn_009452ca(fixed_flags);
        }
        value_44 = (u8)owns_fixed_slots;
        if ((s8)owns_fixed_slots != 0 && fixed_slots != 0) {
            value_44 = here::fn_009452ca(fixed_slots);
        }
        value_43 = (u8)owns_roles;
        if ((s8)owns_roles != 0) {
            value_43 = roles;
            if (roles != 0) {
                value_43 = here::fn_009452ca(roles);
            }
        }
        return 0;
    }
    persons_remaining = person_count_2;
    match_player_list = (char *)allocate_zeroed(persons_remaining, 4);
    if (manager != 0 && person_count_2 > 0) {
        list_offset_to_persons = persons - (s32)match_player_list;
        match_pl_8 = (MatchPl **)match_player_list;
        lookups_left = persons_remaining;
        do {
            found_match_player = manager->match_players;
            wanted_person = (Person *)*(s32 *)(list_offset_to_persons + (s32)match_pl_8);
            match_player_index = 0;
            while (match_player_index < 20) {
                if (found_match_player->person == wanted_person) {
                    goto go_on;
                }
                match_player_index++;
                found_match_player = (MatchPl *)&found_match_player->markers[4];
            }
            found_match_player = 0;
        go_on:;
            *match_pl_8 = found_match_player;
            match_pl_8++;
            lookups_left--;
        } while (lookups_left != 0);
    }
    saved_lineup = 0;
    if ((flags & 0x400000) != 0) {
        saved_lineup = 0;
        if (club != 0) {
            club_manager = ((Club *)club)->manager;
            saved_lineup = 0;
            if (club_manager != 0) {
                total_persons = person_count;
                manager_id = club_manager->id;
                saved_lineup = 0;
                if (manager_id >= total_persons - 16) {
                    saved_lineup = 0;
                    if (manager_id < total_persons) {
                        saved_lineup = 0;
                        if (club_manager->classification != 0) {
                            saved_lineup = human_managers->get_saved_lineup(club_manager);
                        }
                    }
                }
            }
        }
    }
    times_picked = (char *)allocate_zeroed(persons_remaining, 1);
    starting_slot_count = slot_count;
    all_slot_count = extra_count + starting_slot_count;
    if (all_slot_count != 0) {
        memset((s32 *)selected, 0, all_slot_count * 4);
    }
    if (slot_count == 0 && extra_count == 0) {
        here::fn_009452ca((s32)times_picked);
        if ((s8)owns_fixed_flags != 0 && fixed_flags != 0) {
            here::fn_009452ca(fixed_flags);
        }
        if ((s8)owns_fixed_slots != 0 && fixed_slots != 0) {
            here::fn_009452ca(fixed_slots);
        }
        if ((s8)owns_roles != 0 && roles != 0) {
            here::fn_009452ca(roles);
        }
        here::fn_009452ca((s32)match_player_list);
        return 0;
    }
    fill_pass_count = 0;
    filled_slot_count = 0;
    best_rating = 0;
    if (person_count_2 < slot_count) {
        while (1) {
            if (filled_slot_count < person_count_2 && fill_pass_count < 0x2710) {
                fill_pass_count++;
                if (person_count_2 > 0) {
                    fill_offset_to_persons = persons - (s32)match_player_list;
                    match_pl_6 = (MatchPl **)match_player_list;
                    picked_flag = times_picked;
                    fill_persons_left = persons_remaining;
                    do {
                        if (*picked_flag == 0) {
                            best_slot = 255;
                            candidate_person = (Person *)*(s32 *)((s32)match_pl_6 + fill_offset_to_persons);
                            if (candidate_person != 0) {
                                candidate_player = candidate_person->player;
                                if (candidate_player != 0) {
                                    slot_index = 0;
                                    if (slot_count > 0) {
                                        roles_offset_from_positions = roles - positions;
                                        position_cursor = (s16 *)positions;
                                        fixed_flag_cursor = (char *)fixed_flags;
                                        person_14 = (Person **)selected;
                                        fixed_slot_cursor = (s32 *)fixed_slots;
                                        do {
                                            candidate_rating = here::fn_006e2f20((s32)candidate_person, (s32)candidate_player, (s32)*match_pl_6, *position_cursor, flags, club, (s32)manager, staff, -1, *fixed_slot_cursor, fixed_slot_cursor[1], *fixed_flag_cursor, style, *(s16 *)(roles_offset_from_positions + (s32)position_cursor), (s32)saved_lineup);
                                            if ((s8)best_slot == -1 || candidate_rating > best_rating) {
                                                slot_holder = *person_14;
                                                if (slot_holder == 0 || here::fn_006e2f20((s32)slot_holder, (s32)slot_holder->player, (s32)*match_pl_6, *position_cursor, flags, club, (s32)manager, staff, -1, *fixed_slot_cursor, fixed_slot_cursor[1], *fixed_flag_cursor, style, *(s16 *)(roles_offset_from_positions + (s32)position_cursor), (s32)saved_lineup) < candidate_rating) {
                                                    best_slot = (u8)slot_index;
                                                    best_rating = candidate_rating;
                                                }
                                            }
                                            slot_index++;
                                            fixed_flag_cursor++;
                                            fixed_slot_cursor += 2;
                                            position_cursor++;
                                            person_14++;
                                        } while (slot_index < slot_count);
                                        if ((s8)best_slot > -1) {
                                            best_slot_index = (s8)best_slot;
                                            best_slot_address = selected + best_slot_index * 4;
                                            if (((s32 *)selected)[best_slot_index] != 0) {
                                                displaced_flag = times_picked;
                                                person_12 = (Person **)persons;
                                                displaced_search_left = persons_remaining;
                                                do {
                                                    if ((s32)*person_12 == *(s32 *)best_slot_address) {
                                                        *displaced_flag = 0;
                                                        filled_slot_count--;
                                                    }
                                                    person_12++;
                                                    displaced_flag++;
                                                    displaced_search_left--;
                                                } while (displaced_search_left != 0);
                                            }
                                            *(s32 *)best_slot_address = (s32)candidate_person;
                                            filled_slot_count++;
                                            *picked_flag = 1;
                                        }
                                    }
                                }
                            }
                        }
                        match_pl_6++;
                        picked_flag++;
                        fill_persons_left--;
                    } while (fill_persons_left != 0);
                }
            } else {
                break;
            }
        }
        if (slot_count > 0) {
            goalkeeper_check_cursor = (s32 *)selected;
            position_bits_address = positions;
            goalkeeper_slots_left = starting_slot_count;
            do {
                checked_person = *goalkeeper_check_cursor;
                if (checked_person != 0) {
                    if (((Bits0_1 *)position_bits_address)->field != 0) {
                        if (*(s8 *)(*(s32 *)(checked_person + 97) + 15) < 10) {
                            if (person_count_2 > 0) {
                                outfield_picked_flag = times_picked;
                                outfield_person_cursor = (s32 *)persons;
                                outfield_search_left = persons_remaining;
                                do {
                                    if (*outfield_person_cursor == *goalkeeper_check_cursor) {
                                        *outfield_picked_flag = 0;
                                    }
                                    outfield_person_cursor++;
                                    outfield_picked_flag++;
                                    outfield_search_left--;
                                } while (outfield_search_left != 0);
                            }
                            *goalkeeper_check_cursor = 0;
                        }
                    } else if (*(s8 *)(*(s32 *)(checked_person + 97) + 15) == 20) {
                        if (person_count_2 > 0) {
                            keeper_picked_flag = times_picked;
                            keeper_person_cursor = (s32 *)persons;
                            keeper_search_left = persons_remaining;
                            do {
                                if (*keeper_person_cursor == *goalkeeper_check_cursor) {
                                    *keeper_picked_flag = 0;
                                }
                                keeper_person_cursor++;
                                keeper_picked_flag++;
                                keeper_search_left--;
                            } while (keeper_search_left != 0);
                        }
                        *goalkeeper_check_cursor = 0;
                    }
                }
                position_bits_address += 2;
                goalkeeper_check_cursor++;
                goalkeeper_slots_left--;
            } while (goalkeeper_slots_left != 0);
        }
    } else {
        if (slot_count > 0) {
            top_rating = 0;
            person_10 = (Person **)selected;
            slot_flag_cursor = (char *)fixed_flags;
            slot_fixed_cursor = (s32 *)fixed_slots;
            pick_slots_left = starting_slot_count;
            slot_position_cursor = (s16 *)positions;
            do {
                best_person = 0;
                rated_person_index = 0;
                best_person = 0;
                if (person_count_2 > 0) {
                    pick_offset_to_persons = persons - (s32)match_player_list;
                    match_pl_5 = (MatchPl **)match_player_list;
                    do {
                        rated_person = (Person *)*(s32 *)((s32)match_pl_5 + pick_offset_to_persons);
                        if (rated_person != 0) {
                            rated_player = rated_person->player;
                            if (rated_player != 0) {
                                pick_rating = here::fn_006e2f20((s32)rated_person, (s32)rated_player, (s32)*match_pl_5, *slot_position_cursor, flags, club, (s32)manager, staff, -1, *slot_fixed_cursor, slot_fixed_cursor[1], *slot_flag_cursor, style, *(s16 *)(roles + (s32)slot_position_cursor - positions), (s32)saved_lineup);
                                if (best_person == 0 || pick_rating > top_rating) {
                                    best_person = rated_person;
                                    top_rating = pick_rating;
                                    best_person_index = rated_person_index;
                                }
                            }
                        }
                        rated_person_index++;
                        match_pl_5++;
                    } while (rated_person_index < person_count_2);
                    if (best_person != 0) {
                        best_times_picked_address = best_person_index + (s32)times_picked;
                        best_times_picked = *(s8 *)best_times_picked_address += 1;
                        if (best_times_picked > 1) {
                            extra_pick_count++;
                        }
                    }
                }
                slot_fixed_cursor += 2;
                *person_10 = best_person;
                person_10++;
                slot_flag_cursor++;
                slot_position_cursor++;
                pick_slots_left--;
            } while (pick_slots_left != 0);
        }
        resolve_pass_count = 0;
        if (extra_pick_count > 0) {
            do {
                if (resolve_pass_count >= 0x2710) {
                    break;
                }
                resolve_pass_count++;
                slot_to_refill = 255;
                replacement_person_index = 255;
                if (person_count_2 > 0) {
                    resolve_offset_to_persons = persons - (s32)match_player_list;
                    repeat_flag_cursor = times_picked;
                    match_pl_4 = (MatchPl **)match_player_list;
                    repeat_persons_left = persons_remaining;
                    do {
                        replacement_person = 0;
                        repeat_slot_index = 0;
                        repeated_person = (Person *)*(s32 *)(resolve_offset_to_persons + (s32)match_pl_4);
                        if (slot_count > 0) {
                            repeat_times_picked = repeat_flag_cursor;
                            while (1) {
                                if (repeated_person != 0 && *repeat_times_picked > 1) {
                                    if ((s32)repeated_person == ((s32 *)selected)[repeat_slot_index]) {
                                        repeated_rating = here::fn_006e2f20((s32)repeated_person, (s32)repeated_person->player, (s32)*match_pl_4, ((s16 *)positions)[repeat_slot_index], flags, club, (s32)manager, staff, -1, *(s32 *)(fixed_slots + repeat_slot_index * 8), *(s32 *)(fixed_slots + repeat_slot_index * 8 + 4), *(s8 *)(repeat_slot_index + fixed_flags), style, ((s16 *)roles)[repeat_slot_index], (s32)saved_lineup);
                                        best_substitute = 0;
                                        best_substitute_rating = 0;
                                        substitute_index = 0;
                                        match_pl_3 = (MatchPl **)match_player_list;
                                        substitute_picked_flag = times_picked;
                                        do {
                                            substitute_person = (Person *)*(s32 *)(resolve_offset_to_persons + (s32)match_pl_3);
                                            if (substitute_person != 0) {
                                                substitute_player = substitute_person->player;
                                                if (substitute_player != 0 && substitute_person != repeated_person) {
                                                    substitute_rating = here::fn_006e2f20((s32)substitute_person, (s32)substitute_player, (s32)*match_pl_3, ((s16 *)positions)[repeat_slot_index], flags, club, (s32)manager, staff, -1, *(s32 *)(fixed_slots + repeat_slot_index * 8), *(s32 *)(fixed_slots + repeat_slot_index * 8 + 4), *(s8 *)(repeat_slot_index + fixed_flags), style, ((s16 *)roles)[repeat_slot_index], (s32)saved_lineup);
                                                    if ((best_substitute == 0 || substitute_rating > best_substitute_rating) && (substitute_rating < repeated_rating || *substitute_picked_flag == 0)) {
                                                        best_substitute_rating = substitute_rating;
                                                        best_substitute = substitute_person;
                                                        best_substitute_index = substitute_index;
                                                    }
                                                }
                                            }
                                            substitute_index++;
                                            match_pl_3++;
                                            substitute_picked_flag++;
                                        } while (substitute_index < person_count_2);
                                        if (replacement_person == 0 || repeated_rating - best_substitute_rating < smallest_rating_loss) {
                                            slot_to_refill = (u8)repeat_slot_index;
                                            smallest_rating_loss = (s16)(repeated_rating - best_substitute_rating);
                                            replacement_person_index = best_substitute_index;
                                            replacement_person = best_substitute;
                                        }
                                    }
                                    repeat_slot_index++;
                                    if (repeat_slot_index >= slot_count) {
                                        break;
                                    }
                                    repeat_times_picked = repeat_flag_cursor;
                                } else {
                                    goto go_on_2;
                                }
                            }
                            repeat_times_picked = repeat_flag_cursor;
                        go_on_2:;
                            repeat_flag_cursor = repeat_times_picked;
                            if (replacement_person != 0) {
                                substitute_times_picked_address = (s8)replacement_person_index + (s32)times_picked;
                                substitute_times_picked = *(s8 *)substitute_times_picked_address += 1;
                                if (substitute_times_picked > 1) {
                                    extra_pick_count++;
                                }
                                ((s32 *)selected)[(s8)slot_to_refill] = (s32)replacement_person;
                                extra_pick_count--;
                                *repeat_times_picked -= 1;
                                repeat_flag_cursor = repeat_times_picked;
                            }
                        }
                        match_pl_4++;
                        repeat_flag_cursor++;
                        repeat_persons_left--;
                    } while (repeat_persons_left != 0);
                }
            } while (extra_pick_count > 0);
        }
    }
    if (extra_count != 0) {
        spare_count = 0;
        memset(spare_persons, 0, 200);
        spare_count = 0;
        if (person_count_2 > 0) {
            spare_picked_flag = times_picked;
            do {
                if (*spare_picked_flag == 0) {
                    spare_persons[spare_count++] = *(s32 *)persons;
                }
                spare_picked_flag++;
                persons += 4;
                persons_remaining--;
            } while (persons_remaining != 0);
        }
        assign_players_to_positions((u32)spare_persons, spare_count, positions + starting_slot_count * 2, extra_count, 0, selected + starting_slot_count * 4, flags | 512, (Club *)club, manager, (Person *)staff, 0, (char *)fixed_slots, (char *)fixed_flags, style, (char *)(roles + starting_slot_count * 2));
    }
    swap_pass_count = 0;
    do {
        has_swapped = 0;
        swapped_in_pass = 0;
        for (i = 0; i < slot_count; i++) {
            swapped_in_pass = has_swapped;
            if ((s8)has_swapped != 0) {
                break;
            }
            slot_person = (Person *)((s32 *)selected)[i];
            if (slot_person != 0) {
                slot_player = slot_person->player;
                if (slot_player != 0) {
                    if (manager != 0) {
                        slot_match_player = manager->match_players;
                        slot_match_index = 0;
                        while (slot_match_index < 20) {
                            if (slot_match_player->person == slot_person) {
                                goto go_on_3;
                            }
                            slot_match_index++;
                            slot_match_player = (MatchPl *)&slot_match_player->markers[4];
                        }
                    }
                    slot_match_player = 0;
                go_on_3:;
                    slot_own_rating = here::fn_006e2f20((s32)slot_person, (s32)slot_player, (s32)slot_match_player, ((s16 *)positions)[i], flags, club, (s32)manager, staff, -1, *(s32 *)(fixed_slots + i * 8), *(s32 *)(fixed_slots + i * 8 + 4), *(s8 *)(i + fixed_flags), style, ((s16 *)roles)[i], (s32)saved_lineup);
                    other_slot = i + 1;
                    other_slot_index = other_slot;
                    if (other_slot_index < all_slot_count) {
                        do {
                            if ((s8)has_swapped != 0) {
                                break;
                            }
                            other_person = (Person *)((s32 *)selected)[other_slot_index];
                            if (other_person != 0) {
                                other_player = other_person->player;
                                if (other_player != 0) {
                                    if (manager != 0) {
                                        other_match_player = manager->match_players;
                                        other_match_index = 0;
                                        while (other_match_index < 20) {
                                            if (other_match_player->person == other_person) {
                                                goto go_on_4;
                                            }
                                            other_match_index++;
                                            other_match_player = (MatchPl *)&other_match_player->markers[4];
                                        }
                                    }
                                    other_match_player = 0;
                                go_on_4:;
                                    other_in_slot_rating = here::fn_006e2f20((s32)other_person, (s32)other_player, (s32)other_match_player, ((s16 *)positions)[i], flags, club, (s32)manager, staff, -1, *(s32 *)(fixed_slots + i * 8), *(s32 *)(fixed_slots + i * 8 + 4), *(s8 *)(i + fixed_flags), style, ((s16 *)roles)[i], (s32)saved_lineup);
                                    if (other_slot >= slot_count) {
                                        if (slot_own_rating < other_in_slot_rating) {
                                        } else {
                                            goto go_on_5;
                                        }
                                    } else {
                                        slot_person_in_other_rating = here::fn_006e2f20((s32)slot_person, (s32)slot_person->player, (s32)slot_match_player, ((s16 *)positions)[other_slot_index], flags, club, (s32)manager, staff, -1, *(s32 *)(fixed_slots + other_slot_index * 8), *(s32 *)(fixed_slots + other_slot_index * 8 + 4), *(s8 *)(other_slot_index + fixed_flags), style, ((s16 *)roles)[other_slot_index], (s32)saved_lineup);
                                        if (here::fn_006e2f20((s32)other_person, (s32)other_person->player, (s32)other_match_player, ((s16 *)positions)[other_slot_index], flags, club, (s32)manager, staff, -1, *(s32 *)(fixed_slots + other_slot_index * 8), *(s32 *)(fixed_slots + other_slot_index * 8 + 4), *(s8 *)(other_slot_index + fixed_flags), style, ((s16 *)roles)[other_slot_index], (s32)saved_lineup) + slot_own_rating >= slot_person_in_other_rating + other_in_slot_rating) {
                                            goto go_on_5;
                                        }
                                    }
                                    has_swapped = 1;
                                    swapped_person = (Person *)((s32 *)selected)[i];
                                    ((s32 *)selected)[i] = ((s32 *)selected)[other_slot_index];
                                    ((s32 *)selected)[other_slot_index] = (s32)swapped_person;
                                }
                            }
                        go_on_5:;
                            other_slot++;
                            other_slot_index = other_slot;
                        } while (other_slot_index < all_slot_count);
                    }
                }
            }
            swapped_in_pass = has_swapped;
        }
        swap_pass_count++;
    } while (swapped_in_pass != 0 && swap_pass_count < 100);
    here::fn_009452ca((s32)times_picked);
    here::fn_009452ca((s32)match_player_list);
    value_6 = (u8)owns_fixed_flags;
    if ((s8)owns_fixed_flags != 0) {
        value_6 = fixed_flags;
        if (fixed_flags != 0) {
            value_6 = here::fn_009452ca(fixed_flags);
        }
    }
    value_4 = (u8)owns_fixed_slots;
    if ((s8)owns_fixed_slots != 0 && fixed_slots != 0) {
        value_4 = here::fn_009452ca(fixed_slots);
    }
    value_2 = (u8)owns_roles;
    if ((s8)owns_roles != 0) {
        value_2 = roles;
        if (roles != 0) {
            value_2 = here::fn_009452ca(roles);
        }
    }
    return 1;
}

// fn_006e2f20 plays alone
#include "match.h"
#include "records.h"
// number 0x00800000

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00a15cfc[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u16 game_year;  // g_00ae2c92
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 human_managers;  // g_00b63c98
extern "C" s32 injury_manager;  // g_00b63d28
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 all_transfers;  // g_00de1f54
extern "C" s32 abs(s32);
s32 is_human_club(s32);  // fn_0053b900
s32 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 has_first_contract_flag(s32, s32);  // fn_005444a0
s32 is_favourite_person_of(s32, s32);  // fn_00547810
s32 is_disliked_person_of(s32, s32);  // fn_00547840
s32 is_disliked_club(s32, s32);  // fn_00547d30
s32 is_favourite_club(s32, s32);  // fn_00547d60
s16 get_player_position_mask(s32);  // fn_005b7d20
s32 estimate_player_ability(s32, s32, s32, s32, s32);  // fn_006e86d0
struct T {
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 fn_0054c8e0(s32, s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 get_holiday_value(s32);  // fn_005fd210
    s32 is_first_option_set(s32);  // fn_005fd480
    s8 get_match_option(s32, s32);  // fn_005fea50
    s16 get_jadedness(s32);  // fn_0062c3d0
    s32 get_match_fitness(s32, s32);  // fn_0062c590
    s32 get_current_injury(s32);  // fn_0062ed70
    s8 get_recent_form_rating(s32);  // fn_007c1950
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    s32 find_work_permit(s32);  // fn_008c7260
    s32 fn_008c7560(s32, s32, s32);  // is_work_permit_needed
};

#pragma optimize("p", on)
u32 fn_006e2f20(Person *person, Player *player, MatchPl *match_player, s16 position, s32 flags, Club *club, MatchMan *manager, s32 staff, s32 slot, s32 wanted_first, u32 wanted_second, s8 wanted_third, s32 style, s32 role, s32 preselected)
{
    u8 whole_frame[48];
    s32 result;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    double number;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    double number_2;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s8 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    double number_3;
    double number_4;
    double number_5;
    s32 value_33;
    s32 condition;
    s32 value_34;
    s16 value_35;
    s32 quality;
    s8 count;
    s32 value_36;
    s32 value_37;
    float number_6;
    double number_7;
    PlayerStats2 *value_38;
    double weighted_stat;
    float number_8;
    s16 result_2;
    s16 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s8 value_43;
    s32 value_44;
    float default_value;
    double weighted_stat_2;
    double number_9;
    double number_10;
    double number_11;
    Competition *value_45;
    s32 value_46;
    s32 value_47;
    s8 value_48;
    s32 value_49;
    s32 value_50;
    s32 work_permit;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 as_percent;
    s32 judge;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    s16 value_63;
    PlayerInjury *current_injury;
    double number_16;
    double number_17;
    s16 value_64;
    s16 value_65;
    s32 contract;
    s32 value_66;
    Club *value_67;
    s32 value_68;
    s32 value_69;
    double number_18;
    s32 value_70;
    double number_19;
    s32 value_71;
    s8 value_72;
    PlayerInjury *current_injury_2;
    double number_20;
    s8 value_73;
    double number_21;
    s32 value_74;
    double number_22;
    s8 value_75;
    s32 value_76;
    s32 value_77;
    s32 work_permit_2;
    s32 value_78;
    s32 result_3;
    s32 value_79;
    s32 value_80;
    s8 count_2;
    s32 value_81;
    s16 player_position_mask;
    Nation *value_82;
    s32 club_2;
    u32 value_83;
    s32 is_work_permit_needed;
    s32 club_3;
    u32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s8 value_88;
    s8 language_level;
    double number_23;
    double number_24;
    u8 value_89;
    s32 value_90;
    s8 language;
    Nation *value_91;
    u8 value_92;
    u8 value_93;
    u8 value_94;
    u32 value_95;
    s32 value_96;
    double number_25;
    double number_26;
    float default_value_2;
    double number_27;
    s16 value_97;
    s32 known_percent;
    s32 value_98;
    s16 value_99;
    s32 reputation_seen_by;
    s32 value_100;
    s32 value_101;
    s8 value_102;
    Player *value_103;
    s8 value_104;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s8 value_108;
    s32 value_109;
    MatchEng *value_110;
    s32 value_111;
    s8 value_112;
    s32 club_4;
    s32 person_2;
    s32 value_113;
    s8 value_114;
    s32 value_115;
    s32 value_116;
    s32 value_117;
    s16 value_118;
    s32 value_119;
    s32 value_120;
    s32 value_121;
    s32 value_122;
    s8 value_123;
    s32 value_124;
    as_percent = 0;
    value_4 = 0;
    value_36 = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = -1;
    value_101 = 0;
    condition = 0x2710;
    value_33 = 100;
    if (person == 0) {
        return -0x2710;
    }
    if (player == 0) {
        return -0x2710;
    }
    value_124 = *(s32 *)contract_manager_2;
    value_72 = *(s8 *)((s32)person + 24);
    if (value_124 != 0) {
        contract = ((T *)value_124)->find_contract_with_club((s32)person, (s32)club);
        as_percent = 0;
    } else {
        contract = 0;
    }
    value_79 = flags & 2048;
    if (value_79 == 0 || (flags & 0x210000) != 0) {
        condition = ((T *)injury_manager)->get_match_fitness((s32)person, as_percent);
        value_33 = (s16)condition / 100;
        as_percent = 0;
    }
    if (preselected != as_percent) {
        slot = as_percent;
        value_101 = 1;
    } else if (!(slot <= -1)) {
        value_101 = 1;
    }
    if ((s32)manager != as_percent) {
        value_53 = (s32)manager->manager_attributes;
        judge = (s32)manager->manager;
    } else if (staff != as_percent) {
        value_53 = (s32)((Person *)staff)->non_player;
        judge = staff;
    } else if ((s32)club != as_percent) {
        judge = (s32)club->manager;
        if (judge != as_percent) {
            value_53 = (s32)((Person *)judge)->non_player;
        } else {
            judge = 0;
            value_53 = as_percent;
        }
    } else {
        judge = 0;
        value_53 = as_percent;
    }
    reputation_seen_by = get_reputation_seen_by((s32)person, judge, as_percent);
    value_99 = reputation_seen_by;
    value_97 = reputation_seen_by;
    player_position_mask = get_player_position_mask((s32)player);
    if (player_position_mask == 0) {
        value_4 = -100;
    }
    value_118 = role;
    if ((flags & 1024) == 0) {
        if ((s8)(position & 1) != 0) {
            value_3 = value_4 + player->goalkeeper * player->goalkeeper - 300;
        } else if ((s8)(player_position_mask & 1) != 0) {
            value_3 = value_4 - 200;
        } else if ((s8)(position & 2) != 0) {
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + player->sweeper * 4);
        } else if ((s8)(position & 4) != 0) {
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + player->defender * 4);
        } else if (position == 8) {
            value_7 = player->wing_back;
            value_10 = player->defender;
            if (value_10 > value_7) {
                value_7 = value_10;
            }
            value_9 = player->defensive_midfielder;
            if (value_9 > value_7) {
                value_7 = value_9;
            }
            value_8 = player->midfielder;
            if (value_8 > value_7) {
                value_7 = value_8;
            }
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + value_7 * 4);
        } else if ((s8)(position & 8) != 0) {
            if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + player->defensive_midfielder * 4);
            } else {
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + player->wing_back * 4);
            }
        } else if ((s8)(position & 16) != 0) {
            if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                if (position == 16) {
                    value_15 = player->attacking_midfielder;
                    value_17 = player->defensive_midfielder;
                    value_123 = value_15;
                    if (value_15 <= value_17) {
                        value_123 = value_17;
                    }
                    value_16 = player->midfielder;
                    if (value_123 > value_16) {
                        if (value_15 <= value_17) {
                            value_15 = value_17;
                        }
                    } else {
                        value_15 = value_16;
                    }
                    value_118 = role;
                    value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + value_15 * 4);
                } else {
                    value_14 = player->midfielder;
                    value_121 = value_14;
                    value_12 = player->attacking_midfielder - 5;
                    value_122 = value_12;
                    if (value_12 <= value_121) {
                        value_122 = value_121;
                    }
                    value_13 = player->defensive_midfielder - 5;
                    if (value_122 > value_13) {
                        if (value_12 <= value_121) {
                            value_12 = (u8)value_14;
                        }
                    } else {
                        value_12 = (u8)value_13;
                    }
                    value_118 = role;
                    value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + (s8)value_12 * 4);
                }
            } else {
                value_5 = player->attacking_midfielder;
                value_6 = player->midfielder;
                if (value_5 <= value_6) {
                    value_5 = value_6;
                }
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + value_5 * 4);
            }
        } else if ((s8)(position & 32) != 0) {
            if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                value_11 = player->attacking_midfielder;
                number = (double)value_11;
                *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = (double)(player->free_role + value_11) * 0.5;
                if (number <= *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8)) {
                    number = *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8);
                }
                value_118 = role;
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + (s32)number * 4);
            } else {
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + player->attacking_midfielder * 4);
            }
        } else if ((s8)(position & 64) != 0) {
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + player->attacker * 4);
        } else {
            value_3 = value_4 + 100;
        }
        value_23 = 0;
        if (value_118 != 0) {
            value_23 = 0;
            if (value_118 != position) {
                if ((s8)(value_118 & 1) != 0) {
                    value_23 = player->goalkeeper * player->goalkeeper - 300;
                } else if ((s8)(player_position_mask & 1) != 0) {
                    value_23 = -200;
                } else if ((s8)(value_118 & 2) != 0) {
                    value_23 = *(s32 *)((u32)g_00a15cfc + player->sweeper * 4);
                } else if ((s8)(value_118 & 4) != 0) {
                    value_23 = *(s32 *)((u32)g_00a15cfc + player->defender * 4);
                } else if ((s8)(value_118 & 8) != 0) {
                    if ((s16)(value_118 & 2048) == 0 && (s8)(value_118 & 128) == 0) {
                        value_23 = *(s32 *)((u32)g_00a15cfc + player->defensive_midfielder * 4);
                    } else {
                        value_23 = *(s32 *)((u32)g_00a15cfc + player->wing_back * 4);
                    }
                } else if ((s8)(value_118 & 16) != 0) {
                    value_27 = player->midfielder;
                    value_119 = value_27;
                    value_25 = player->attacking_midfielder - 5;
                    value_120 = value_25;
                    if (value_25 <= value_119) {
                        value_120 = value_119;
                    }
                    value_26 = player->defensive_midfielder - 5;
                    if (value_120 > value_26) {
                        if (value_25 <= value_119) {
                            value_25 = (u8)value_27;
                        }
                    } else {
                        value_25 = (u8)value_26;
                    }
                    value_118 = role;
                    value_23 = *(s32 *)((u32)g_00a15cfc + (s8)value_25 * 4);
                } else if ((s8)(value_118 & 32) != 0) {
                    if ((s16)(value_118 & 2048) == 0 && (s8)(value_118 & 128) == 0) {
                        value_24 = player->attacking_midfielder;
                        number_2 = (double)value_24;
                        *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = (double)(player->free_role + value_24) * 0.5;
                        if (number_2 <= *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8)) {
                            number_2 = *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8);
                        }
                        value_23 = *(s32 *)((u32)g_00a15cfc + (s32)number_2 * 4);
                        value_118 = role;
                    } else {
                        value_23 = *(s32 *)((u32)g_00a15cfc + player->attacking_midfielder * 4);
                    }
                } else if ((s8)(value_118 & 64) != 0) {
                    value_23 = *(s32 *)((u32)g_00a15cfc + player->attacker * 4);
                } else {
                    value_23 = 100;
                }
            }
        }
    } else {
        value_3 = value_4 + 100;
        value_23 = 0;
    }
    if ((flags & 512) == 0) {
        if ((s16)(position & 0x1000) != 0) {
            value_2 = value_3 + player->free_role * 10 - 100;
        } else if ((s8)(position & 128) != 0) {
            value_2 = value_3 + player->left_side * 10 - 100;
        } else if ((s16)(position & 256) != 0) {
            value_21 = player->central;
            value_20 = player->left_side / 2;
            if (value_20 <= value_21) {
                value_20 = value_21;
            }
            value_2 = player->left_foot + value_3 + value_20 * 10 - 120;
            value_118 = role;
        } else if ((s16)(position & 512) != 0) {
            value_2 = value_3 + player->central * 10 - 100;
        } else if ((s16)(position & 1024) != 0) {
            value_19 = player->central;
            value_18 = player->right_side / 2;
            if (value_18 <= value_19) {
                value_18 = value_19;
            }
            value_2 = player->right_foot + value_3 + value_18 * 10 - 120;
            value_118 = role;
        } else if ((s16)(position & 2048) != 0) {
            value_2 = value_3 + player->right_side * 10 - 100;
        } else {
            value_2 = value_3 + 100;
        }
        if (value_118 != 0 && (s16)role != position) {
            if ((s16)(role & 0x1000) != 0) {
                value_22 = value_23 + player->free_role * 10 - 100;
            } else if ((s8)(role & 128) != 0) {
                value_22 = value_23 + player->left_side * 10 - 100;
            } else if ((s16)(role & 256) != 0) {
                value_31 = player->central;
                value_30 = player->left_side / 2;
                if (value_30 <= value_31) {
                    value_30 = value_31;
                }
                value_22 = player->left_foot + value_23 + value_30 * 10 - 120;
            } else if ((s16)(role & 512) != 0) {
                value_22 = value_23 + player->central * 10 - 100;
            } else if ((s16)(role & 1024) != 0) {
                value_29 = player->central;
                value_28 = player->right_side / 2;
                if (value_28 <= value_29) {
                    value_28 = value_29;
                }
                value_22 = player->right_foot + value_23 + value_28 * 10 - 120;
            } else if ((s16)(role & 2048) != 0) {
                value_22 = value_23 + player->right_side * 10 - 100;
            } else {
                value_22 = value_23 + 100;
            }
            value_2 = (value_22 + value_2 * 2) / 3;
        }
    } else {
        value_2 = value_3 + 100;
    }
    if ((s8)(flags & 64) != 0) {
        value_37 = player->current_reputation / 50;
        if ((s32)club == (s32)person->club && staff != 0) {
            value_117 = *(s32 *)(staff + 66);
            *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = *(s32 *)(staff + 62);
            *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 12) = value_117;
            if (date_earlier((u32)((*(u8 (*)[16])(whole_frame + 24)) + 8), (s32)person + 62) != 0) {
                value_116 = ((T *)(u32)game_date)->fn_0054c8e0((u32)(*(u8 (*)[16])(whole_frame + 24)), 365);
                value_115 = *(s32 *)(value_116 + 4);
                *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = *(s32 *)value_116;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 12) = value_115;
                if (date_earlier((u32)((*(u8 (*)[16])(whole_frame + 24)) + 8), (s32)person + 62) != 0) {
                    role = game_year * 365 + *(s16 *)game_date - *(u16 *)((s32)person + 64) * 365 - *(s16 *)((s32)person + 62);
                    value_37 = (s32)((1.375 - (double)role * 0.001) * (double)value_37);
                }
            }
        }
        value_114 = value_101;
        value_36 = 1;
        if (value_114 != 0) {
            value_36 = 1;
            if (value_37 * 200 < slot) {
                return -0x2710;
            }
        }
    } else {
        value_114 = value_101;
        value_37 = 0;
    }
    count = value_36;
    if ((s8)(flags & 16) != 0) {
        count = value_36 + 1;
        role = person->nation->reputation;
        value_37 += (s32)((double)player->home_reputation / ((2.0 - (double)role * 0.0001) * 50.0));
        if (value_114 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    }
    if ((s8)(flags & 32) != 0) {
        count++;
        value_37 += player->world_reputation / 50;
        if (value_114 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    }
    if ((s8)(flags & 1) != 0 && match_player != 0 && (s8)(player_position_mask & 1) == 0) {
        value_110 = (MatchEng *)((s32)match_player->match_engine);
        value_42 = 0;
        role = 0;
        if (value_110->period_end_clock != 495) {
            value_112 = match_player->team_side;
            value_111 = value_112 * 208;
            person_2 = *(s32 *)(value_111 + (s32)value_110 + 0x904d);
            value_109 = value_111 + (s32)value_110;
            if (person_2 != 0) {
                value_113 = *(s32 *)person_2;
                value_42 = 0;
                role = 0;
                if (value_113 >= *(s32 *)person_count - 16) {
                    value_42 = 0;
                    role = 0;
                    if (value_113 < *(s32 *)person_count) {
                        value_42 = 0;
                        role = 0;
                        if (*(s8 *)(person_2 + 95) != 0) {
                            value_42 = 0;
                            role = 0;
                            if (((T *)human_managers)->get_holiday_value(person_2) == 0) {
                                if (*(s8 *)(value_109 + 0x904b) != 0) {
                                    if (value_112 == 0) {
                                        club_4 = (s32)value_110->fixture->home_club;
                                    } else {
                                        club_4 = (s32)value_110->fixture->away_club;
                                    }
                                    if (is_human_club(club_4) == 0) {
                                        value_42 = 0;
                                        role = 0;
                                        if (((T *)human_managers)->is_first_option_set(*(s32 *)(value_109 + 0x904d)) == 0) {
                                            goto go_on_4;
                                        }
                                    }
                                }
                            } else {
                                goto go_on_4;
                            }
                        } else {
                            goto go_on_4;
                        }
                    } else {
                        goto go_on_4;
                    }
                } else {
                    goto go_on_4;
                }
            } else {
                goto go_on_4;
            }
        }
        value_42 = 0;
        role = 0;
        if (match_player->field_0 < 11) {
            value_42 = -2000;
            role = -2000;
        }
        go_on_4:;
        value_108 = match_player->position_slot;
        if (value_108 == -1) {
            value_44 = -(match_player->match_engine->match_clock / 11 * 150) + 0x2328;
            if (value_44 >= 3000) {
                value_44 = 3000;
            }
            value_42 = role + value_44;
            if (player->goalkeeper > 1) {
                value_42 += 3500;
            } else if (value_42 < -2000) {
                value_42 = -2000;
            }
        } else if (value_108 >= 0) {
            value_43 = match_player->match_engine->match_clock / 11 - match_player->minute_came_on;
            if (value_43 < 60) {
                value_42 = role + value_43 * 40 - 2400;
            }
        }
        count++;
        value_37 += (match_player->rating_points - value_42) / 50;
    }
    value_107 = flags & 4;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = value_107;
    if (value_107 != 0 && person->id < *(s32 *)person_count) {
        value_41 = (s32)(((T *)player_stats)->get_weighted_stat((s32)player, 5, 18, 6.5) * 20.0);
        if (value_41 != 0) {
            count++;
            value_37 += value_41;
        }
    }
    if ((s8)(flags & 128) != 0) {
        if (count != 0) {
            known_percent = value_37 * 50 / count;
            value_97 = known_percent;
        } else {
            known_percent = reputation_seen_by;
        }
        count++;
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = estimate_player_ability(judge, (s32)person, (s32)club, 2, known_percent);
        value_37 += (s16)*(s32 *)(*(u8 (*)[8])(whole_frame + 4));
        if ((s8)value_101 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    } else {
        known_percent = reputation_seen_by;
        value_97 = value_99;
    }
    value_106 = flags & 256;
    *(s32 *)(*(u8 (*)[16])(whole_frame + 24)) = value_106;
    if (value_106 != 0) {
        if (count != 0) {
            value_105 = club_of((s32)person);
            value_98 = value_37 * 25;
            if (value_105 == (s32)club) {
                known_percent = value_98 / count + (u16)(person->player->potential_ability * 25);
            } else {
                known_percent = value_98 * 2 / count;
            }
            value_97 = known_percent;
        }
        result_2 = estimate_player_ability(judge, (s32)person, (s32)club, 1, known_percent);
        if (*(s16 *)(*(u8 (*)[8])(whole_frame + 4)) > -1) {
            value_40 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
            value_39 = value_40;
            if (result_2 < (s16)value_40) {
                result_2 = value_39;
            }
        }
        value_103 = (Player *)((s32)person->player);
        if (value_103 != 0) {
            value_104 = value_103->acceleration;
            if (value_104 < 6) {
                result_2 -= 10;
            } else if (value_104 < 10) {
                result_2 -= 5;
            }
            value_102 = value_103->pace;
            if (value_102 < 6) {
                result_2 -= 15;
            } else if (value_102 < 10) {
                result_2 -= 10;
            }
        }
        count++;
        value_37 += result_2;
        if ((s8)value_101 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    }
    if ((flags & 0x40000) != 0 && person->id < *(s32 *)person_count) {
        number_8 = (double)((T *)player_stats)->get_recent_form_rating((s32)player) * 0.2;
        if ((s32)club == (s32)person->club && staff != 0) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(staff + 62);
            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), (s32)person + 62) != 0) {
                {
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)((T *)(u32)game_date)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 40)), 365);
                }
                if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), (s32)person + 62) != 0) {
                    number_8 = ((365.0 - (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)((s32)person + 64) * 365 - *(s16 *)((s32)person + 62))) * 7.5 + (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)((s32)person + 64) * 365 - *(s16 *)((s32)person + 62)) * number_8) * 0.0027397260273972603;
                }
            }
        }
        if (number_8 > 6.8) {
            role = count;
            value_37 += (s8)(s32)((number_8 * 3.125 - 21.0) * (double)role);
        } else if (number_8 > 0.0) {
            role = count;
            value_37 += (s8)(s32)((number_8 * 6.25 - 42.0) * (double)role);
        }
    }
    if ((s8)(flags & 2) != 0 && person->id < *(s32 *)person_count) {
        default_value_2 = 6.800000190734863;
        if (count != 0) {
            value_100 = value_37 / count;
            if (value_100 > 150) {
                number_27 = (double)(value_100 - 150) * 0.05000000074505806 + 6.800000190734863;
                if (7.3 < number_27) {
                    goto go_on_5;
                }
                goto go_on_6;
            }
        }
        if (value_97 > 150) {
            number_27 = (double)(value_97 - 150) * 0.05000000074505806 + 6.800000190734863;
            if (7.3 >= number_27) {
                goto go_on_6;
            } else {
                go_on_5:;
                number_27 = 7.3;
                go_on_6:;
                default_value_2 = number_27;
            }
        }
        weighted_stat = ((T *)player_stats)->get_weighted_stat((s32)player, 6, 18, default_value_2);
        value_38 = (PlayerStats2 *)player_stats;
        number_6 = weighted_stat;
        if (value_72 > 33) {
            if (value_38->rating_count != 0.0) {
                number_26 = value_38->rating_total / value_38->rating_count;
            } else {
                number_26 = 6.8;
            }
            if (number_6 > number_26 + 0.125) {
                if (value_38->rating_count != 0.0) {
                    number_7 = value_38->rating_total / value_38->rating_count;
                } else {
                    number_7 = 6.8;
                }
                number_6 = number_7 + 0.125;
            }
        }
        if ((s32)club == (s32)person->club && staff != 0) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(staff + 62);
            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), (s32)person + 62) != 0) {
                {
                    u8 text[8];
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)((T *)(u32)game_date)->fn_0054c8e0((u32)text, 365);
                }
                if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), (s32)person + 62) != 0) {
                    number_6 = ((365.0 - (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)((s32)person + 64) * 365 - *(s16 *)((s32)person + 62))) * 7.5 + number_6 * (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)((s32)person + 64) * 365 - *(s16 *)((s32)person + 62))) * 0.0027397260273972603;
                    if (value_72 > person->player->goalkeeper / 10 + 34) {
                        value_38 = (PlayerStats2 *)player_stats;
                        if (value_38->rating_count != 0.0) {
                            number_25 = value_38->rating_total / value_38->rating_count;
                        } else {
                            number_25 = 6.8;
                        }
                        if (number_6 > number_25) {
                            if (value_38->rating_count != 0.0) {
                                number_6 = (value_38->rating_total / value_38->rating_count + number_6) * 0.5;
                            } else {
                                number_6 = (6.8 + number_6) * 0.5;
                            }
                        }
                    } else {
                        value_38 = (PlayerStats2 *)player_stats;
                    }
                } else {
                    value_38 = (PlayerStats2 *)player_stats;
                }
            }
        }
        if (number_6 > 8.0) {
            value_37 += (s8)(s32)((number_6 * 25.0 - 170.0) * (double)count);
        } else if (number_6 > 6.8) {
            value_37 += (s8)(s32)((number_6 * 12.5 - 85.0) * (double)count);
        } else if (number_6 > 0.0) {
            value_37 += (s8)(s32)((number_6 * 25.0 - 170.0) * (double)count);
        }
        if (club != 0) {
            value_96 = (s32)person->club;
            if ((s32)club == value_96 || value_96 != 0 && (s32)club->nation == (s32)((Club *)value_96)->nation) {
                default_value = number_6 * 0.9;
                weighted_stat_2 = ((T *)(s32)value_38)->get_weighted_stat((s32)player, 1, 18, default_value);
                if (weighted_stat_2 > 6.8) {
                    value_37 += (s8)(s32)((weighted_stat_2 * 6.25 - 43.0) * (double)count);
                } else if (weighted_stat_2 < default_value) {
                    value_37 += (s8)(s32)(((weighted_stat_2 * 85.0) / default_value - 85.0) * (double)count);
                }
                role = count;
                value_37 += (s32)((((T *)player_stats)->get_weighted_stat((s32)player, 6, 20, 1.350000023841858) * 40.0 - 60.0) * (double)role);
            }
        }
    }
    quality = 0;
    if (count != 0) {
        quality = value_37 / count;
        if (quality > 150) {
            role = quality - 150;
            quality = (s32)((double)role * 1.5 + 150.0);
        }
    }
    if ((s8)(flags & 8) != 0 && person->id < *(s32 *)person_count) {
        role = player->morale - 10;
        quality += (s32)((double)role * 0.8);
    }
    if ((flags & 0x8000) != 0) {
        if ((u32)(wanted_first & 4) == 0) {
            value_95 = wanted_first & 1;
            if (value_95 == 0 || (s8)(style & 2) == 0) {
                if ((u32)(wanted_first & 8) == 0 && (value_95 == 0 || (s8)(style & 4) == 0)) {
                    if (!((u32)(wanted_first & 16) == 0 && (value_95 == 0 || (s8)(style & 8) == 0))) {
                        role = player->jumping - 10;
                        quality = quality + (s32)((double)(player->pace - 10) * 0.6666666666666666) - (s32)((double)(player->stamina - 10) * -0.6666666666666666) - (s32)((double)role * -0.6666666666666666);
                    }
                } else {
                    role = player->jumping - 10;
                    quality = quality + (s32)((double)(player->pace - 10) * 0.4) - (s32)((double)(player->stamina - 10) * -0.4) - (s32)((double)role * -0.4);
                }
            } else {
                role = player->technique - 10;
                quality = quality + player->passing / 7 - (s32)((double)role * -0.6666666666666666);
            }
        } else {
            role = player->technique - 10;
            quality = quality + player->passing / 7 - (s32)((double)role * -0.6666666666666666);
        }
        if ((u32)(wanted_first & 0x8000) == 0 && ((u32)(wanted_first & 0x2000) == 0 || (style & 256) == 0)) {
            if ((s8)(wanted_third & 1) != 0) {
                quality = player->movement / 12 + quality + player->vision / 12 - (s32)((double)(player->flair - 10) * -0.6666666666666666);
            }
        } else {
            quality = player->anticipation / 10 + quality + (s32)((double)(abs(player->work_rate - 15) * (player->work_rate - 15)) * 0.4) - (s32)((double)(abs(player->stamina - 15) * (player->stamina - 15)) * -0.4);
        }
        if ((s8)(wanted_third & 2) != 0) {
            value_70 = player->positioning / 7;
            quality += value_70;
        } else if ((s8)(wanted_third & 4) != 0) {
            value_70 = player->marking / 7;
            quality += value_70;
        }
        if ((u32)(wanted_first & 64) != 0) {
            number_18 = (double)(player->right_foot - 20);
            quality += (s32)(number_18 * 0.2857142857142857);
        } else if ((u32)(wanted_first & 256) != 0) {
            number_18 = (double)(player->left_foot - 20);
            quality += (s32)(number_18 * 0.2857142857142857);
        }
        if ((u32)(wanted_first & 0x200000) != 0) {
            quality = player->free_role + quality + player->movement / 9 + player->vision / 10 - 20;
        }
        if ((u32)(wanted_first & 0x20000) != 0) {
            value_69 = player->jumping - 10;
            quality += value_69 / 4;
        } else if ((u32)(wanted_first & 0x40000000) != 0) {
            value_69 = -player->jumping + 10;
            quality += value_69 / 4;
        }
        if ((wanted_first & 0x80000000u) != 0) {
            value_68 = -player->jumping + 10;
            quality += value_68 / 4;
        } else if ((u32)(wanted_first & 0x80000) != 0) {
            value_68 = player->jumping - 10;
            quality += value_68 / 4;
        }
        if ((u32)(wanted_first & 0x800000) != 0) {
            quality = player->finishing / 15 + quality + player->vision / 15 + (player->stamina - 10) / 2;
        }
        if ((u32)(wanted_first & 0x2000000) != 0) {
            quality += player->dribbling / 7;
        }
        if ((u32)(wanted_first & 0x8000000) != 0) {
            quality = (player->strength - 10) / 2 + quality + (player->technique - 10) / 3;
        }
        if ((u32)(wanted_first & 0x20000000) != 0) {
            quality = player->finishing / 14 + quality + player->long_shots / 14 + (player->flair - 10) / 2;
        }
    }
    if (contract != 0 && club != 0 && (flags & 0x2000000) != 0 && person->id < *(s32 *)person_count) {
        value_67 = (Club *)((s32)person->club);
        if (value_67 == 0) {
            if (((T *)(u32)game_date)->get_days_since(*(s32 *)((s32)person + 62), *(s32 *)((s32)person + 66)) > 60) {
                number_16 = (double)quality * 0.75;
                quality = (s32)number_16;
            }
        } else {
            value_35 = club->reputation;
            value_66 = value_67->reputation - 1250;
            role = value_35;
            value_65 = ((PersonContract *)contract)->happiness;
            if (role > value_66) {
                value_64 = value_65 + 100;
                if (value_64 < 125) {
                    number_17 = 0.75;
                    if (value_35 != 0) {
                        number_17 = (((double)value_66 / (double)role) * (double)value_64) * 0.00800000037997961;
                        if (number_17 > 1.0) {
                            number_17 = 1.0;
                        } else if (number_17 < 0.75) {
                            number_17 = 0.75;
                        }
                    }
                    if (value_72 > 34) {
                        number_17 = number_17 * 0.75;
                    } else if (value_72 > 30) {
                        number_17 = number_17 * 0.85;
                    } else if (value_72 > 27) {
                        number_17 = number_17 * 0.95;
                    }
                    if (player->goalkeeper == 20) {
                        if (value_72 < 18) {
                            number_17 = number_17 * 0.75;
                        } else if (value_72 < 20) {
                            number_17 = number_17 * 0.85;
                        } else {
                            number_17 = number_17 * 0.95;
                        }
                    }
                } else {
                    goto go_on_16;
                }
            } else if (value_65 < 25 && value_72 > 30) {
                if (value_72 > 37) {
                    number_17 = 0.5;
                } else if (value_72 > 34) {
                    number_17 = 0.75;
                } else {
                    number_17 = 0.8500000238418579;
                }
                if (value_35 > 0x1482 && value_72 < 20) {
                    if (value_65 < -75) {
                        number_17 = 0.5;
                    } else if (value_65 < -25) {
                        number_17 = 0.6499999761581421;
                    } else if (value_65 < 0) {
                        number_17 = 0.8500000238418579;
                    }
                }
                if (player->goalkeeper == 20) {
                    if (value_72 < 18) {
                        number_17 = number_17 * 0.75;
                    } else if (value_72 < 21) {
                        number_17 = number_17 * 0.85;
                    } else {
                        number_17 = number_17 * 0.95;
                    }
                }
            } else {
                goto go_on_16;
            }
            quality = (s32)((double)quality * number_17);
            go_on_16:;
            if (has_first_contract_flag((s32)person, 0) != 0) {
                number_16 = (double)quality * 0.95;
                quality = (s32)number_16;
            }
        }
        if (value_72 > 34) {
            value_94 = *(u8 *)((s32)person + 34);
            if (value_94 == 0) {
                quality = (s32)((double)quality * 0.25);
            } else if (value_94 < 8) {
                quality = (s32)((double)quality * 0.5);
            } else if (value_72 > 35 && value_94 < 25) {
                quality = (s32)((double)quality * 0.65);
            } else if (value_94 < 15) {
                quality = (s32)((double)quality * 0.75);
            } else if (value_94 < 35) {
                quality = (s32)((double)quality * 0.85);
            }
        } else if (value_72 > 27) {
            value_93 = *(u8 *)((s32)person + 34);
            if (value_93 == 0) {
                quality = (s32)((double)quality * 0.5);
            } else if (value_93 < 8) {
                quality = (s32)((double)quality * 0.65);
            } else if (value_93 < 15) {
                quality = (s32)((double)quality * 0.8);
            }
        } else if (value_72 > 24) {
            value_92 = person->international_caps;
            if (value_92 == 0) {
                quality = (s32)((double)quality * 0.65);
            } else if (value_92 < 8) {
                quality = (s32)((double)quality * 0.75);
            } else if (value_92 < 15) {
                quality = (s32)((double)quality * 0.85);
            } else if (!(value_92 <= 20)) {
                quality = 5;
            }
        } else {
            value_92 = person->international_caps;
            if (value_72 > 21) {
                if (value_92 == 0) {
                    quality = (s32)((double)quality * 0.85);
                } else if (value_92 < 6) {
                    quality = (s32)((double)quality * 0.9);
                } else if (value_92 < 10) {
                    quality = (s32)((double)quality * 0.95);
                } else if (!(value_92 <= 20)) {
                    quality = 5;
                }
            } else if (value_92 > 10) {
                quality = 5;
            }
        }
    }
    if ((flags & 0x4000) != 0) {
        current_injury_2 = (PlayerInjury *)(((T *)injury_manager)->get_current_injury((s32)person));
        if (current_injury_2 != 0) {
            quality -= current_injury_2->field_2c;
        }
        if ((s8)(*(s8 *)(person->id * 79 + person_contract_index + 11) & 48) != 0) {
            if (value_72 > 40) {
                return -0xf4240;
            }
            if (value_72 > 34) {
                quality -= 75;
            } else {
                quality -= 25;
            }
            if (person->player->stamina < 10) {
                quality -= 50;
            }
        }
        if (value_72 > 42) {
            return -0xf4240;
        }
        if (value_72 > 34 && (s8)(player_position_mask & 1) == 0) {
            quality = quality - value_72 * 10 + 340;
        } else if (value_72 < 23 && (s8)(player_position_mask & 1) != 0) {
            quality = quality + value_72 * 10 - 230;
        } else if (value_72 > 32 && (s8)(position & 64) != 0) {
            quality = quality - value_72 * 5 + 160;
        }
        value_90 = *(s32 *)(*(u8 (*)[16])(whole_frame + 24));
        if (value_90 != 0) {
            value_73 = 25;
            if ((s8)(player_position_mask & 1) != 0) {
                value_73 = 29;
            }
            number_20 = 3.5 - (double)count * 0.67;
            if (value_72 > value_73 && number_20 > 0.0) {
                quality -= (s32)((double)(value_72 - value_73) * number_20);
            }
        }
        if ((s8)(position & 1) == 0) {
            value_71 = player->central / 2 + player->left_side / 2 + player->right_side / 2 + player->wing_back / 2 + player->attacker / 2 + player->attacking_midfielder / 2 + player->midfielder / 2 + player->defensive_midfielder / 2 + player->defender / 2 + player->sweeper / 2;
            if (value_71 > 35) {
                quality += (value_71 - 20) * (value_71 - 20) / 250;
            }
        }
        quality += (s32)((double)(player->leadership - 10) * 0.6666666666666666);
        value_91 = (Nation *)((s32)club->nation);
        value_88 = value_72;
        if (value_91 != 0) {
            language = value_91->first_language;
            value_88 = value_72;
            if (language != person->nation->first_language) {
                language_level = ((T *)player_stats)->get_language_level((s32)person, (s32)club, language, 1);
                if (value_90 != 0) {
                    number_24 = (double)language_level;
                    *(double *)(*(u8 (*)[16])(whole_frame + 24)) = 26.0 - (double)(s8)(value_72 - person->adaptability / 2 + 5) * 0.83;
                    if (number_24 <= *(double *)(*(u8 (*)[16])(whole_frame + 24))) {
                        number_24 = *(double *)(*(u8 (*)[16])(whole_frame + 24));
                    }
                    language_level = (s32)number_24;
                } else {
                    number_23 = (double)quality * 0.06 - 5.0;
                    if (number_23 > (double)language_level) {
                        language_level = (s32)number_23;
                    }
                }
                value_89 = *(u8 *)((s32)person + 34);
                if (value_89 != 0 && value_89 * value_89 + person->nation->reputation > 0x1388 && language_level <= 5) {
                    language_level = 5;
                }
                value_88 = value_72;
                switch (language_level) {
                case 9:
                    number_19 = (double)quality;
                    if (person->nation->actual_region != 14) {
                        quality = (s32)(number_19 * 0.99);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    break;
                case 8:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.96);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    break;
                case 7:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.93);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.96);
                    value_88 = value_72;
                    goto go_on_21;
                case 6:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.89);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.93);
                    value_88 = value_72;
                    goto go_on_21;
                case 5:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.84);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.89);
                    value_88 = value_72;
                    goto go_on_21;
                case 4:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.78);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.84);
                    value_88 = value_72;
                    goto go_on_21;
                case 3:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.71);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.78);
                    value_88 = value_72;
                    goto go_on_21;
                case 2:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.63);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.71);
                    value_88 = value_72;
                    goto go_on_21;
                case 1:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.54);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.63);
                    value_88 = value_72;
                    goto go_on_21;
                case 0:
                    number_19 = (double)quality;
                    if (person->nation->actual_region == 14) {
                        quality = (s32)(number_19 * 0.45);
                        value_88 = value_72;
                        goto go_on_21;
                    }
                    quality = (s32)(number_19 * 0.54);
                    value_88 = value_72;
                    goto go_on_21;
                default:
                    goto go_on_21;
                }
                quality = (s32)(number_19 * 0.98);
                value_88 = value_72;
            }
        }
    } else {
        value_88 = value_72;
    }
    go_on_21:;
    if (value_79 == 0) {
        if (match_player != 0) {
            if (match_player->position_slot == -2) {
                return -0xf4240;
            }
            value_34 = (s16)(s32)(((double)match_player->condition_recovery + match_player->condition_recovery) + match_player->condition);
            role = value_34;
            if (match_player->match_engine->period_end_clock == 495) {
                value_34 += 1500;
                if (value_34 > 0x2710) {
                    value_34 = 0x2710;
                    role = value_34;
                } else {
                    role = value_34;
                }
            }
        } else {
            value_34 = (s16)condition;
            role = value_34;
        }
        if ((flags & 0x200000) == 0 && ((T *)injury_manager)->get_jadedness(person->id) > 1000) {
            role = value_34 - ((T *)injury_manager)->get_jadedness(person->id) + 500;
            value_34 = role;
        }
        if (value_34 < 0x1676) {
            result_3 = value_34 + value_2 * 100 - 0x61a8;
            if (value_34 < 3500) {
                return result_3 - 0x7a120;
            }
            return result_3;
        }
        if ((u32)(wanted_first & 0x8000) != 0 || (u32)(wanted_first & 0x2000) != 0 && (style & 256) != 0) {
            role = (s32)((double)role * ((double)role * 0.0001));
            value_34 = role;
        }
        if (value_34 < 0x2328) {
            quality = quality + value_34 * 3 / 100 - 280;
        } else {
            quality += (-value_34 + 0x2710) / -100;
        }
        current_injury = (PlayerInjury *)(((T *)injury_manager)->get_current_injury((s32)person));
        if (current_injury != 0) {
            value_63 = current_injury->field_28;
            if (value_63 <= 10) {
                quality -= value_63 * 2;
            } else {
                quality = quality - value_63 - 20;
            }
        }
        value_88 = value_72;
    }
    if ((flags & 0x200000) != 0) {
        role = (s16)value_33;
        if (role >= 99 && player->stamina > 14 && player->injury_proneness < 8 && ((T *)injury_manager)->get_jadedness(person->id) < 500) {
            quality -= 200;
        } else {
            quality = quality - role + 100;
        }
    }
    if ((flags & 0x1000) != 0 && value_53 != 0 && club != 0 && value_2 >= 100) {
        if (value_88 <= 23) {
            quality += (s32)((double)(*(s8 *)(value_53 + 34) - 10) * 0.6666666666666666);
        }
        if (is_disliked_club((s32)person, (s32)club) != 0) {
            number_14 = (double)(quality - 10);
            number_21 = (double)quality * 0.75;
            if (number_14 >= number_21) {
                number_14 = number_21;
                quality = (s32)number_14;
            } else {
                quality = (s32)number_14;
            }
        } else if (is_favourite_club((s32)person, (s32)club) != 0) {
            number_14 = (double)(quality + 10);
            number_15 = (double)quality * 1.1;
            if (number_14 <= number_15) {
                number_14 = number_15;
                quality = (s32)number_14;
            } else {
                quality = (s32)number_14;
            }
        }
        if (is_disliked_person_of((s32)person, staff) != 0) {
            quality -= 50;
        } else if (is_favourite_person_of((s32)person, staff) != 0) {
            number_12 = (double)quality * 1.25;
            number_13 = (double)(quality + 20);
            if (number_12 <= number_13) {
                number_12 = number_13;
            }
            quality = (s32)number_12;
        }
        value_55 = player->work_rate;
        value_58 = *(s8 *)(value_53 + 20);
        value_60 = value_55 - 10;
        value_59 = value_58 * value_60 / 3;
        if (value_59 >= 10) {
            value_59 = 10;
        }
        value_57 = (person->professionalism - 10) * value_58 / 3;
        if (value_57 >= 10) {
            value_57 = 10;
        }
        value_56 = (person->loyalty - 10) * ((Person *)judge)->loyalty / 3;
        if (value_56 >= 10) {
            value_56 = 10;
        }
        value_52 = value_59 + value_57 + value_56;
        if ((s8)(position & 1) == 0) {
            if ((s8)(position & 128) == 0 && (s16)(position & 2048) == 0) {
                value_87 = 1;
            } else {
                value_87 = 0;
            }
            if ((s8)(position & 6) == 0) {
                if ((s8)(position & 8) != 0) {
                    value_52 = player->finishing / 15 + value_52 + *(s8 *)(value_53 + 31) * value_60 / 6 + player->vision * *(s8 *)(value_53 + 14) / 150 + player->dribbling * *(s8 *)(value_53 + 14) / 325 + *(s8 *)(value_53 + 26) * player->marking / 40 + (player->flair - 10) * *(s8 *)(value_53 + 14) / 8 - 10;
                    if (value_87 != 0) {
                        value_54 = player->tackling / 15 + value_55;
                        value_52 = value_52 + value_54 - 15;
                    }
                } else if ((s8)(position & 16) != 0) {
                    value_52 = player->finishing / 10 + value_52 + *(s8 *)(value_53 + 31) * value_60 / 6 + player->vision * *(s8 *)(value_53 + 14) / 100 + player->dribbling * *(s8 *)(value_53 + 14) / 150 + (player->flair - 10) * *(s8 *)(value_53 + 14) / 5 + *(s8 *)(value_53 + 26) * player->marking / 60 - 10;
                    if (value_87 != 0) {
                        value_54 = player->passing / 15 + value_55 + player->tackling / 15;
                        value_52 = value_52 + value_54 - 15;
                    } else {
                        value_52 += player->crossing / 15;
                    }
                } else if ((s8)(position & 32) != 0) {
                    value_52 = player->finishing / 8 + value_52 + *(s8 *)(value_53 + 14) * player->vision / 75 + player->dribbling * *(s8 *)(value_53 + 14) / 150 + *(s8 *)(value_53 + 26) * player->marking / 150 + (player->flair - 10) * *(s8 *)(value_53 + 14) / 4 + *(s8 *)(value_53 + 31) * value_60 / 8 - 10;
                    if (value_87 != 0) {
                        value_52 = player->vision / 15 + value_52 + player->free_role - 15;
                    } else {
                        value_52 += player->crossing / 15;
                    }
                } else if ((s8)(position & 64) != 0) {
                    value_62 = player->dribbling;
                    value_52 = player->finishing / 5 + value_52 + *(s8 *)(value_53 + 14) * value_62 / 175 + *(s8 *)(value_53 + 31) * value_60 / 10 + player->vision * *(s8 *)(value_53 + 14) / 200 + (player->flair - 10) * *(s8 *)(value_53 + 14) / 3 + *(s8 *)(value_53 + 26) * player->marking / 400 - 10;
                    if (value_87 != 0) {
                        value_61 = player->pace;
                        value_52 = value_52 + player->finishing / 15 + player->technique + value_61 + player->movement / 15 - 20;
                        if (player->dribbling > 30 && player->pace > 15) {
                            value_52 += player->acceleration * (value_62 / 3) * value_61 / 1500;
                        }
                    }
                }
            } else {
                value_52 = *(s8 *)(value_53 + 31) * value_60 / 8 + value_52 + player->vision * *(s8 *)(value_53 + 14) / 250 + player->finishing * *(s8 *)(value_53 + 14) / 350 + player->dribbling * *(s8 *)(value_53 + 14) / 500 + (player->flair - 10) * *(s8 *)(value_53 + 14) / 10 + *(s8 *)(value_53 + 26) * player->marking / 40 - 10;
                if (value_87 != 0) {
                    value_54 = player->jumping;
                    value_52 = value_52 + value_54 - 15;
                }
            }
        }
        if ((s8)(player_position_mask & 64) != 0 && (s8)(position & 64) != 0) {
            value_52 += (player->pace * player->jumping - 200) * *(s8 *)(value_53 + 19) / 500;
        }
        if (value_52 != 0) {
            value_51 = (s32)((1.0 - (double)quality * 0.00375) * (double)value_52);
            if (value_51 < -80) {
                value_51 = -80;
            } else if (value_51 > 80) {
                value_51 = 80;
            }
            quality += value_51;
        }
    }
    if ((flags & 0x2000) != 0 && manager != 0 && (s32)manager->field_3b == (s32)person) {
        quality += 100;
    }
    if ((flags & 0x1000000) != 0 && club != 0) {
        value_86 = (s32)club->nation;
        if ((s32)person->nation != value_86 && (s32)person->second_nation != value_86) {
            quality -= 50;
        }
    }
    if ((flags & 0x80000) != 0 && manager != 0) {
        if ((s32)manager->field_6 == (s32)person) {
            quality += 30;
        } else if ((s32)manager->field_a == (s32)person) {
            quality += 20;
        } else if ((s32)manager->field_e == (s32)person) {
            quality += 10;
        }
    }
    if ((flags & 0x10000) != 0) {
        value_74 = 0;
        value_75 = 0;
        if (contract != 0) {
            value_85 = *(s32 *)(contract + 69);
            if ((value_85 & 0x2808) != 0) {
                number_22 = (double)((PersonContract *)contract)->mood * 0.6666666666666666;
                if (number_22 > -25.0) {
                    number_22 = -25.0;
                    value_74 = (s32)number_22;
                } else {
                    value_74 = (s32)number_22;
                }
            } else if (value_85 != 0) {
                number_22 = (double)((PersonContract *)contract)->mood * 0.4;
                if (number_22 > -5.0) {
                    number_22 = -5.0;
                    value_74 = (s32)number_22;
                } else {
                    value_74 = (s32)number_22;
                }
            }
            value_84 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
            switch ((s32)value_84) {
            case 0:
                value_74 += 25;
                break;
            case 1:
                value_74 += 15;
                break;
            case 2:
                if ((flags & 0x800000) != 0) {
                    value_74 += 10;
                    goto go_on_29;
                }
                value_74 += (s32)((double)(((PersonContract *)contract)->field_3e * 5 - ((PersonContract *)contract)->field_3f * 5) + ((double)(s16)value_33 * 2.5 - 225.0));
                work_permit_2 = ((T *)all_transfers)->find_work_permit((s32)person);
                if (work_permit_2 != 0) {
                    club_3 = club_of((s32)person);
                    is_work_permit_needed = ((T *)all_transfers)->fn_008c7560((s32)person, club_3, 1);
                    goto go_on_27;
                }
                goto go_on_29;
            case 6:
                value_74 -= 20;
                goto go_on_29;
            default:
                goto go_on_29;
            }
            if ((flags & 0x800000) == 0) {
                work_permit_2 = ((T *)all_transfers)->find_work_permit((s32)person);
                if (work_permit_2 != 0) {
                    is_work_permit_needed = ((T *)all_transfers)->fn_008c7560((s32)person, club_of((s32)person), 1);
                    go_on_27:;
                    if (is_work_permit_needed != 0) {
                        value_77 = *(u16 *)(work_permit_2 + 4);
                        value_76 = *(u16 *)(work_permit_2 + 6) + value_77;
                        if (value_76 != 0) {
                            value_75 = value_77 * 100 / value_76;
                            if (!(value_75 >= 70)) {
                                value_74 = value_74 - value_75 / 2 + 50;
                            }
                        } else {
                            value_74 = value_74 - value_75 / 2 + 50;
                        }
                    }
                }
            }
            go_on_29:;
            if (match_player != 0) {
                value_74 = (s32)((1.0 - (double)match_player->match_engine->match_clock * 0.0008333333333333334) * (double)value_74);
            }
            if (preselected != 0) {
                value_74 = (s32)((double)value_74 * 0.25);
            }
            quality += value_74;
        }
    } else if ((flags & 0x20000) != 0) {
        if (contract != 0) {
            value_83 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
            switch ((s32)value_83) {
            case 0:
            case 1:
            case 2:
                value_47 = -25;
                value_47 = -25;
                if ((flags & 0x800000) == 0) {
                    work_permit = ((T *)all_transfers)->find_work_permit((s32)person);
                    if (work_permit != 0) {
                        club_2 = club_of((s32)person);
                        if (((T *)all_transfers)->fn_008c7560((s32)person, club_2, 1) != 0) {
                            value_50 = *(u16 *)(work_permit + 4);
                            value_49 = *(u16 *)(work_permit + 6) + value_50;
                            if (value_49 != 0) {
                                value_48 = value_50 * 100 / value_49;
                                if (value_48 < 70) {
                                    value_47 = value_48 / 2 - 75;
                                } else {
                                    break;
                                }
                            } else {
                                value_47 = 0 / 2 - 75;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
                break;
            case 3:
            case 4:
            case 7:
                value_47 = 25;
                break;
            default:
                value_47 = 0;
                break;
            }
            if (match_player != 0) {
                value_47 = (s32)((1.0 - (double)match_player->match_engine->match_clock * 0.0008333333333333334) * (double)value_47);
            }
            quality += value_47;
        }
        if (value_79 == 0) {
            if (((T *)injury_manager)->get_jadedness(person->id) < -1000) {
                quality -= (s32)((double)((T *)injury_manager)->get_jadedness(person->id) * 0.0125 + 12.5);
            } else if (((T *)injury_manager)->get_jadedness(person->id) > 500) {
                quality += (s32)(25.0 - (double)((T *)injury_manager)->get_jadedness(person->id) * 0.05);
            }
        }
    }
    if ((flags & 0x100000) != 0) {
        value_78 = *(u8 *)((s32)person + 34) * 5;
        if (value_78 >= 50) {
            value_78 = 50;
        }
        quality -= value_78;
    } else if (*(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) != 0 && person->id < *(s32 *)person_count) {
        value_46 = (s32)person->club;
        if (value_46 == 0 && player->home_reputation < 0x1388) {
            quality -= 30;
        } else if (value_46 != 0) {
            value_45 = (Competition *)((s32)((Club *)value_46)->division);
            if (value_45 != 0) {
                quality += (s32)((double)(value_45->reputation - 16) * 5.0);
            }
        }
    }
    value_81 = person->id;
    if (value_81 >= *(s32 *)person_count && club != 0) {
        value_82 = (Nation *)((s32)club->nation);
        if (value_82 != 0 && value_82->league_selected != 0) {
            quality -= 70;
            value_2 -= 120;
        }
    }
    if ((s32)person->club == (s32)club) {
        number_10 = (double)(quality + 5);
        number_11 = (double)quality * 1.05;
        if (number_10 <= number_11) {
            number_10 = number_11;
        }
        quality = (s32)number_10;
    }
    if (flags == 2048) {
        result = value_2;
    } else if (value_2 < 0) {
        result = (-quality + 500) * value_2;
    } else if (quality < 1) {
        result = quality + value_2;
    } else {
        result = value_2 * quality;
    }
    if (preselected != 0 && ((s8)(position & 1) == 0 || (s8)(player_position_mask & 1) != 0)) {
        count_2 = 0;
        while (count_2 < 16) {
            if (*(s32 *)(preselected + count_2 * 8) == value_81) {
                if (count_2 < 11) {
                    if (((T *)human_managers)->get_match_option(2, (s32)club->manager) != 0) {
                        value_80 = *(s32 *)(preselected + count_2 * 8 + 4);
                        if (value_80 != position && value_80 != -1) {
                            goto go_on_30;
                        }
                    }
                    value_32 = value_2 * 200;
                    if (value_32 < 0x2710) {
                        value_32 = 0x2710;
                    }
                    value = value_32 + 0x9c40;
                    if (result < 0) {
                        result = 0;
                    }
                } else {
                    go_on_30:;
                    value = value_2 * 200 >= 0 ? value_2 * 200 : 0;
                    if (result < 0) {
                        result = result / 2;
                    }
                }
                if (value_79 == 0) {
                    number_5 = (double)role;
                    number_4 = number_5 * 1e-08;
                    if (role < 0x251c) {
                        number_9 = number_4 * number_5;
                        if (role < 0x222e) {
                            number_3 = number_5 * number_9;
                        } else {
                            number_3 = number_9 * 10000.0;
                        }
                    } else {
                        number_3 = number_4 * 100000000.0;
                    }
                    value = (s32)((number_3 * 0.0002 - 1.0) * (double)value);
                }
                if (value > 0) {
                    result += value;
                }
                return result;
            }
            count_2++;
        }
        return result;
    }
    return result;
}
