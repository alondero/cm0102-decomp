// news.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0077bb30 exact
s32 run_transfer_rules_click(s32 widget)
{
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command == 1) {
        s32 tab = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(0, tab, 0);
        return -11;
    }
    s32 menu_result = run_menubar_action(widget);
    if (menu_result == 0) {
        s32 link_result = follow_screen_link(widget);
        return link_result;
    }
    return menu_result;
}

// fn_0077bbe0 exact
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct fn_0077bbe0 { u8 gap_0[0xcd]; Date m_cd; fn_0077bbe0(s32, s8); };
#pragma pack(pop)

fn_0077bbe0::fn_0077bbe0(s32 news_type, s8 is_urgent)
{
    NewsObject2 *self = (NewsObject2 *)this;
    ClubRecords2 *date_slot;
    date_slot = (ClubRecords2 *)&self->news_date;
    self->news_type = news_type;
    self->is_urgent = is_urgent;
    memset((s32 *)&self->field_5, 0, 200);
    date_slot->copy_date(&game_date);
    self->time_of_day = time_of_day;
    self->news_id = 0;
    self->is_read = 0;
}

// fn_0077bc80 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 hyphenated_numbers_format[];  // g_0098c114
extern "C" u8 paired_text_format[];  // g_0098f6ac
extern "C" u8 two_string_format[];  // g_00991948
extern "C" u8 two_text_format_3[];  // g_009a3d8c
extern "C" u8 reserve_competition_name[];  // g_009b5b40
extern "C" s32 FRIENDLY;  // g_009cf668
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" s32 ENGLISH_FA_CUP;  // g_009cf74c
extern "C" s32 FIFA_CLUB_WORLD_CHAMPIONSHIP;  // g_009cf7bc
extern "C" s32 MANCHESTER_UNITED;  // g_009d0240
extern "C" u8 friendly_competition_name[];  // g_009db958
extern "C" u8 g_00a65448[];
extern "C" u8 g_00a65470[];
extern "C" u8 g_00a6549c[];
extern "C" u8 g_00a654a0[];
extern "C" u8 g_00a654a4[];
extern "C" u8 g_00a65574[];
extern "C" u8 g_00a655ec[];
extern "C" u8 g_00a65664[];
extern "C" u8 g_00a656f4[];
extern "C" u8 g_00a65780[];
extern "C" u8 g_00a65814[];
extern "C" u8 g_00a65908[];
extern "C" u8 g_00a659d4[];
extern "C" u8 g_00a65aa4[];
extern "C" u8 g_00a65b40[];
extern "C" u8 g_00a65c10[];
extern "C" u8 g_00a65ca8[];
extern "C" u8 g_00a65d58[];
extern "C" u8 g_00a65e04[];
extern "C" u8 g_00a65e94[];
extern "C" u8 g_00a65edc[];
extern "C" u8 g_00a65f24[];
extern "C" u8 g_00a66084[];
extern "C" u8 g_00a661e4[];
extern "C" u8 g_00a6633c[];
extern "C" u8 g_00a6648c[];
extern "C" u8 g_00a664e4[];
extern "C" u8 g_00a6655c[];
extern "C" u8 g_00a6662c[];
extern "C" u8 g_00a66658[];
extern "C" u8 g_00a6668c[];
extern "C" u8 g_00a666c0[];
extern "C" u8 g_00a666f4[];
extern "C" u8 g_00a66740[];
extern "C" u8 g_00a66790[];
extern "C" u8 g_00a667c8[];
extern "C" u8 g_00a66810[];
extern "C" u8 g_00a6684c[];
extern "C" u8 g_00a66894[];
extern "C" u8 g_00a668cc[];
extern "C" u8 g_00a668f4[];
extern "C" u8 g_00a66934[];
extern "C" u8 g_00a66984[];
extern "C" u8 g_00a669ac[];
extern "C" u8 g_00a66aa8[];
extern "C" u8 g_00a66af0[];
extern "C" u8 g_00a66b80[];
extern "C" u8 g_00a66bac[];
extern "C" u8 g_00a66bd0[];
extern "C" u8 g_00a66bf4[];
extern "C" u8 g_00a66c6c[];
extern "C" u8 g_00a66cb4[];
extern "C" u8 g_00a66cfc[];
extern "C" u8 g_00a66d48[];
extern "C" u8 g_00a66d94[];
extern "C" u8 g_00a66de0[];
extern "C" u8 g_00a66e20[];
extern "C" u8 g_00a66e6c[];
extern "C" u8 g_00a66f40[];
extern "C" u8 g_00a67054[];
extern "C" u8 g_00a67148[];
extern "C" u8 g_00a6721c[];
extern "C" u8 g_00a672d4[];
extern "C" u8 g_00a67360[];
extern "C" u8 g_00a673cc[];
extern "C" u8 g_00a67414[];
extern "C" u8 g_00a67458[];
extern "C" u8 g_00a674f4[];
extern "C" u8 g_00a6754c[];
extern "C" u8 g_00a675f8[];
extern "C" u8 g_00a676a0[];
extern "C" u8 g_00a6776c[];
extern "C" u8 g_00a677a8[];
extern "C" u8 g_00a677f8[];
extern "C" u8 g_00a67854[];
extern "C" u8 g_00a678cc[];
extern "C" u8 g_00a67950[];
extern "C" u8 g_00a67958[];
extern "C" u8 g_00a679e0[];
extern "C" u8 g_00a67a00[];
extern "C" u8 g_00a67a2c[];
extern "C" u8 g_00a67acc[];
extern "C" u8 g_00a67b64[];
extern "C" u8 g_00a67bfc[];
extern "C" u8 g_00a67c98[];
extern "C" u8 g_00a67d30[];
extern "C" u8 g_00a67d58[];
extern "C" u8 g_00a67df0[];
extern "C" u8 g_00a67e88[];
extern "C" u8 g_00a67f20[];
extern "C" u8 g_00a67f68[];
extern "C" u8 g_00a6804c[];
extern "C" u8 g_00a68078[];
extern "C" u8 g_00a680a4[];
extern "C" u8 g_00a680e0[];
extern "C" u8 g_00a68130[];
extern "C" u8 g_00a68174[];
extern "C" u8 g_00a681f4[];
extern "C" u8 g_00a6823c[];
extern "C" u8 g_00a68284[];
extern "C" u8 g_00a68328[];
extern "C" u8 g_00a683cc[];
extern "C" u8 g_00a6848c[];
extern "C" u8 g_00a6854c[];
extern "C" u8 g_00a6858c[];
extern "C" u8 g_00a68618[];
extern "C" u8 g_00a68658[];
extern "C" u8 g_00a68698[];
extern "C" u8 g_00a68734[];
extern "C" u8 g_00a6878c[];
extern "C" u8 g_00a68844[];
extern "C" u8 g_00a68880[];
extern "C" u8 g_00a688bc[];
extern "C" u8 g_00a68948[];
extern "C" u8 g_00a689d4[];
extern "C" u8 g_00a68a2c[];
extern "C" u8 g_00a68aac[];
extern "C" u8 g_00a68b48[];
extern "C" u8 g_00a68b84[];
extern "C" u8 g_00a68bc0[];
extern "C" u8 g_00a68c38[];
extern "C" u8 g_00a68ccc[];
extern "C" u8 g_00a68d00[];
extern "C" u8 g_00a68d60[];
extern "C" u8 g_00a68de0[];
extern "C" u8 g_00a68e1c[];
extern "C" u8 g_00a68ee0[];
extern "C" u8 g_00a68f7c[];
extern "C" u8 g_00a68fc0[];
extern "C" u8 g_00a69044[];
extern "C" u8 g_00a690f0[];
extern "C" u8 g_00a69184[];
extern "C" u8 g_00a691c8[];
extern "C" u8 g_00a692ec[];
extern "C" u8 news_source[];  // g_00a693ec
extern "C" s32 award_manager;  // g_00ad9c60
extern "C" s8 empty_text;  // g_00ad9c64
extern "C" s32 awol_manager;  // g_00ad9c6c
extern "C" s32 club_records;  // g_00ad9dac
extern "C" u8 g_00adadf4[];
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s32 nations;  // g_00ae23a8
extern "C" s32 stadiums;  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 persons[];  // g_00ae23bc
extern "C" s32 competitions;  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 discipline_manager;  // g_00ae28f0
extern "C" s32 dispute_manager;  // g_00ae2a30
extern "C" s32 finance_manager;  // g_00ae2a38
extern "C" s32 fine_manager;  // g_00ae2a3c
extern "C" s32 friendly_manager;  // g_00ae2c74
extern "C" s8 time_of_day;  // g_00ae2c88
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 injury_manager;  // g_00b63d28
extern "C" u8 nation_season_active_flags[];  // g_00b63d77
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 manager_manager;  // g_00b67a44
extern "C" s32 match_stats;  // g_00b6b7c0
extern "C" s32 media_manager;  // g_00b6b7c8
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 news_manager;  // g_00b7431c
extern "C" s32 staff_note_manager;  // g_00b7433c
extern "C" u8 g_00b74344[];
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 reserve_fixture_manager;  // g_00b74434
extern "C" s32 scout_manager;  // g_00b74448
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 squad_numbers;  // g_00dd7ef0
extern "C" s32 all_transfers;  // g_00de1f54
extern "C" s32 uefa_seeding_2;  // g_00de1f58
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 match_weather;  // g_00de2f74
void read_match_from_news(s32, s32, s32);  // fn_004b0010
s32 get_stage_group_name_id(s32);  // fn_004b01d0
void format_stage_name(s32, s32, s32, s32);  // fn_004b4850
void format_competition_stage_title(s32, s32, s32, s32, s32, s32);  // fn_004bfa30
s8 get_stage_title_gender(s32, s32, s32, s32);  // fn_004bff70
s32 get_national_team(s32);  // fn_0053b3d0
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void format_name_by_indexes(s32, s32, s32, s32, s32, s32, s32);  // fn_0053e140
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s32 get_time_of_day_name(s32, s32);  // fn_0054d040
s8 get_language_word_form(s32);  // fn_0054d130
s32 get_weekday_name(s32);  // fn_0054d170
s8 uses_alternate_word_form(s32, s32);  // fn_0054d550
void write_scout_watching_news(s32, s32, s32);  // fn_00587370
void write_player_invite_news(s32, s32, s32);  // fn_00587800
void write_friction_news(s32, s32, s32);  // fn_00587e90
void write_staff_complaint_news(s32, s32, s32);  // fn_005883f0
void write_staff_unhappiness_news(s32, s32, s32);  // fn_005886d0
void write_staff_apology_news(s32, s32, s32);  // fn_005889e0
void write_coach_report_news(s32, s32, s32);  // fn_00588f00
void write_manager_praise_news(s32, s32, s32);  // fn_00589480
void write_manager_bid_comment_news(s32, s32, s32);  // fn_00589880
void write_manager_backing_news(s32, s32, s32);  // fn_00589d60
void write_manager_club_comment_news(s32, s32, s32);  // fn_0058a210
void write_association_ruling_news(s32, s32, s32);  // fn_0058a660
void write_transfer_system_news(s32, s32, s32);  // fn_0058a900
void write_compensation_news(s32, s32, s32);  // fn_0058aa60
void show_message(s32, s32, s32);  // fn_005e8290
s8 get_competition_nation_slot(s32);  // fn_00669470
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
void write_search_started_news(s32, s32, s32);  // fn_007b7840
void write_scouting_report_news(s32, s32, s32);  // fn_007b81f0
void write_player_report_news(s32, s32, s32);  // fn_007b95c0
void read_match_record(s32, s32, s32);  // fn_007e4fa0
void format_time_length(s32, s32, s32, s32);  // fn_007e5780
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void describe_award_item(s32, s32, s32, s32, s32);  // fn_004143f0
    void describe_shortlist_news(s32, s32, s32);  // fn_00414420
    Date copy_date(s32);  // fn_00417c10
    void describe_awol_news(s32, s32, s32);  // fn_00419c60
    void describe_unfit_news(s32, s32, s32);  // fn_0041a8e0
    void describe_fitness_news(s32, s32, s32);  // fn_0041b030
    void fn_0044c650(s32, s32, s32);  // format_record_news
    void build_coach_news_text(s32, s32, s32);  // fn_00487f60
    void format_prize_money_news(s32, s32, s32);  // fn_0048e590
    void fn_0048eb00(s32, s32, s32);
    void format_promotion_news(s32, s32, s32);  // fn_0048ee40
    void fn_004a7f50(s32, s32);  // format_record_news
    void set_text(s32);  // fn_004ae660
    void append_text(s32);  // fn_004ae770
    void add_replacement(s32, s32, s32);  // fn_004ae8a0
    void clear_comp_text();  // fn_004afa40
    void write_contract_news(s32, s32, s32);  // fn_004d4fb0
    void fill_contract_news_text(s32, s32, s32);  // fn_004d65c0
    void fill_contract_kind_text(s32, s32, s32);  // fn_004d6a00
    void fill_transfer_news_text(s32, s32, s32);  // fn_004d6ee0
    void fill_unhappy_player_text(s32, s32, s32);  // fn_004d7770
    void fill_move_request_text(s32, s32, s32);  // fn_004d8990
    void fill_renewal_news_text(s32, s32, s32);  // fn_004d95e0
    void fill_playing_time_text(s32, s32, s32);  // fn_004d9a90
    void fill_contract_wish_text(s32, s32, s32);  // fn_004da190
    void fill_staff_contract_text(s32, s32, s32);  // fn_004daa00
    void fill_offer_text(s32, s32, s32);  // fn_004daec0
    void fill_loan_news_text(s32, s32, s32);  // fn_004db2e0
    s32 weekday();  // fn_0054a3f0
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    void format_long_day_month(s32, s32, s32);  // fn_0054bef0
    void format_long_date(s32, s32, s32);  // fn_0054c3b0
    void format_global_ban_news(s32, s32, s32);  // fn_005576e0
    void format_ban_news(s32, s32, s32);  // fn_0055b8b0
    void write_dispute_news(s32, s32, s32);  // fn_0056a560
    void write_club_money_news(s32, s32, s32);  // fn_0059f3e0
    void write_stand_closure_news(s32, s32, s32);  // fn_0059f9c0
    void write_cancelled_work_news(s32, s32, s32);  // fn_0059fb90
    void write_financial_crisis_news(s32, s32, s32);  // fn_0059fcf0
    void write_dividend_news(s32, s32, s32);  // fn_0059feb0
    void fill_stadium_news_text(s32, s32, s32);  // fn_005a0050
    void fill_relocation_news_text(s32, s32, s32);  // fn_005a0230
    void fn_005a0380(s32, s32, s32);
    void fill_competition_news_text(s32, s32, s32);  // fn_005a04c0
    void fill_penalty_news_text(s32, s32, s32);  // fn_005a76e0
    void fn_005a7ed0(s32, s32, s32);
    void fill_coach_news_text(s32, s32, s32);  // fn_005a8090
    s32 find_friendly_record(s32, s32);  // fn_005c88f0
    s32 find_friendly_slot_for_club(s32, s32);  // fn_005c89a0
    s32 check_friendly_match_date(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ca090
    s32 check_friendly_competition_date(s32, s32, s32, s32);  // fn_005ca290
    s8 get_injury_category(s32);  // fn_0062ec00
    s8 get_recurring_type(s32);  // fn_0062ed30
    void describe_injury_type(s32, s32, s32, s32);  // fn_0062ef30
    s8 get_injury_gender(s32);  // fn_006306e0
    void compose_recovery_news(s32, s32, s32);  // fn_00631580
    void format_board_reply_news(s32, s32, s32);  // fn_0069c6b0
    void format_board_rumour_news(s32, s32, s32);  // fn_0069c910
    void format_job_link_news(s32, s32, s32);  // fn_0069fef0
    void format_job_offer_news(s32, s32, s32);  // fn_006a0690
    void format_player_exit_news(s32, s32, s32);  // fn_006a0ad0
    void format_board_statement_news(s32, s32, s32);  // fn_006a1190
    void format_manager_exit_news(s32, s32, s32);  // fn_006a1d60
    void describe_manager_appointment(s32, s32, s32);  // fn_006a3060
    void describe_association_expectations(s32, s32, s32);  // fn_006a4550
    void describe_board_expectations(s32, s32, s32);  // fn_006a4ae0
    void describe_board_confidence(s32, s32, s32);  // fn_006a4d40
    void describe_job_offer(s32, s32, s32);  // fn_006a5120
    void describe_competition_verdict(s32, s32, s32);  // fn_006a5b40
    void describe_supporter_protest(s32, s32, s32);  // fn_006a5e30
    void describe_match_reaction(s32, s32, s32);  // fn_006a6310
    void describe_board_answer(s32, s32, s32);  // fn_006a9470
    void describe_match_rescheduled(s32, s32, s32);  // fn_006aa910
    void describe_association_answer(s32, s32, s32);  // fn_006aab70
    void describe_referee_complaint_reaction(s32, s32, s32);  // fn_006aadb0
    void describe_ban_appeal(s32, s32, s32);  // fn_006ac190
    void describe_board_trophy_message(s32, s32, s32);  // fn_006ac880
    void describe_board_reply_to_demand(s32, s32, s32);  // fn_006adb70
    s32 matches_index_entry(s32, s32, s32, s32, s32);  // fn_00729500
    void format_player_comment_news(s32, s32, s32);  // fn_0072bd50
    void format_grievance_news(s32, s32, s32);  // fn_0072d270
    void format_player_response_news(s32, s32, s32);  // fn_00733000
    void format_manager_comment_news(s32, s32, s32);  // fn_00733fc0
    void format_confidence_news(s32, s32, s32);  // fn_00738d50
    void format_agent_statement_news(s32, s32, s32);  // fn_007435a0
    void format_player_quoted_news(s32, s32, s32);  // fn_00743d30
    void format_player_praise_news(s32, s32, s32);  // fn_00744f80
    void format_club_finance_news(s32, s32, s32);  // fn_0074af60
    void format_press_question_news(s32, s32, s32);  // fn_0074bbd0
    void format_transfer_rumour_news(s32, s32, s32);  // fn_00755860
    void format_match_incident_news(s32, s32, s32);  // fn_007572a0
    void format_manager_outburst_news(s32, s32, s32);  // fn_00758fe0
    void format_player_clash_news(s32, s32, s32);  // fn_00759a10
    void format_player_plea_news(s32, s32, s32);  // fn_0075a940
    void format_signing_reaction_news(s32, s32, s32);  // fn_0075b9c0
    void format_trophy_win_news(s32, s32, s32);  // fn_0075c5a0
    void format_departure_comment_news(s32, s32, s32);  // fn_0075d210
    void format_club_call_up_news(s32, s32, s32);  // fn_0076e3b0
    void format_squad_request_news(s32, s32, s32);  // fn_0076f370
    void format_dropped_player_news(s32, s32, s32);  // fn_0076fa40
    void format_call_up_news(s32, s32, s32);  // fn_0076ff40
    void format_withdrawal_news(s32, s32, s32);  // fn_007703f0
    void format_performance_news(s32, s32, s32);  // fn_00770d20
    void format_qualification_news_2(s32, s32, s32);  // fn_00777ca0
    void format_news_text(s32, s32, s32, s32);  // fn_0077bc80
    s64 get_category();  // fn_00785670
    void get_text_value(s32, s32, s32);  // fn_00785a20
    s32 find_news(s32, s32, s32);  // fn_00786b70
    void write_reminder_news(s32, s32, s32);  // fn_00795f50
    void write_physio_report_news(s32, s32, s32);  // fn_007a1cd0
    void write_youth_signing_news(s32, s32, s32);  // fn_007a8eb0
    void write_retirement_news(s32, s32, s32);  // fn_007a9650
    void write_retirement_announcement(s32, s32, s32);  // fn_007aa4c0
    s32 fn_007e6f20(s32);
    void write_record_news_text(s32, s32, s32);  // fn_007e7280
    void write_scout_report_text(s32, s32, s32);  // fn_007f9d10
    void write_squad_numbers_news(s32, s32, s32);  // fn_0085af40
    void write_registration_news(s32, s32, s32);  // fn_0085b190
    void compose_offer_news(s32, s32, s32);  // fn_008d3520
    void compose_offer_response_news(s32, s32, s32);  // fn_008d5420
    void compose_counter_offer_news(s32, s32, s32);  // fn_008d6e80
    void compose_offer_accepted_news(s32, s32, s32);  // fn_008d7870
    void compose_contract_talks_news(s32, s32, s32);  // fn_008d7fb0
    void compose_offer_rejected_news(s32, s32, s32);  // fn_008d84e0
    void compose_player_removed_news(s32, s32, s32);  // fn_008d8af0
    void compose_transfer_offer_news(s32, s32, s32);  // fn_008d9480
    void compose_transfer_news(s32, s32, s32);  // fn_008da8f0
    void compose_sell_on_fee_news(s32, s32, s32);  // fn_008db580
    void compose_clause_payment_news(s32, s32, s32);  // fn_008dba80
    void compose_signing_news(s32, s32, s32);  // fn_008dc370
    void compose_proposed_move_news(s32, s32, s32);  // fn_008dd830
    void compose_club_approach_news(s32, s32, s32);  // fn_008ddc70
    void compose_swap_change_news(s32, s32, s32);  // fn_008de320
    void compose_transfer_collapsed_news(s32, s32, s32);  // fn_008de980
    void compose_release_news(s32, s32, s32);  // fn_008dffe0
    void compose_rule_news(s32, s32, s32);  // fn_008e05a0
    void compose_agreed_date_news(s32, s32, s32);  // fn_008e08e0
    void compose_work_permit_news(s32, s32, s32);  // fn_008e1370
    void compose_loan_offer_news(s32, s32, s32);  // fn_008e19c0
    void compose_loan_date_news(s32, s32, s32);  // fn_008e20a0
    void compose_loan_proposal_news(s32, s32, s32);  // fn_008e2570
    void compose_transfer_blocked_news(s32, s32, s32);  // fn_008e2cd0
    void compose_permit_granted_news(s32, s32, s32);  // fn_008e32c0
    void compose_player_permit_refused_news(s32, s32, s32);  // fn_008e3780
    void compose_permit_decision_news(s32, s32, s32);  // fn_008e3b80
    void compose_release_clause_news(s32, s32, s32);  // fn_008e3f90
    void compose_contract_offer_news(s32, s32, s32);  // fn_008e4460
    void compose_loan_request_news(s32, s32, s32);  // fn_008e47a0
    void compose_training_compensation_news(s32, s32, s32);  // fn_008e51d0
    void compose_europe_qualifiers_news(s32, s32, s32);  // fn_00906130
    void format_postponement_news(s32, s32, s32);  // fn_00923dd0
    void format_match_off_news(s32, s32, s32);  // fn_00924160
};
struct V48_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void call(s32, s8, s32, s16, s32, s32, s32, s32, s32, s32); };
struct V48_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void call(s32, s32, s32, s32, s32, s16, s32, s32, s32, s32); };

inline void *operator new(unsigned int, void *place) { return place; }

void T::format_news_text(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[5048];
    u8 record_135[298];
    u8 record_34[257];
    s32 self = (s32)this;
    u8 local_100210[32];
    s32 local_1001d0;
    s32 local_1001c8;
    s32 local_1001c0;
    s32 local_1001b8;
    s32 local_1001b0;
    s32 local_1001a8;
    s32 local_1001a0;
    s32 local_100198;
    s32 local_100190;
    s32 local_100188;
    s32 local_100180;
    s32 local_100178;
    s32 local_100170;
    s32 local_100168;
    s32 local_100160;
    s32 local_100158;
    s32 local_100150;
    s32 local_100148;
    s32 local_100140;
    s32 local_100138;
    u8 local_100130[8];
    s32 local_100128;
    s32 local_100120;
    u8 local_100118[8];
    s32 local_100110;
    s32 local_100108;
    s32 local_100100;
    s32 local_1000f8;
    s32 local_1000f0;
    u8 local_1000e8[8];
    s32 local_1000e0;
    u8 local_1000b0[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s8 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s8 v40;
    s8 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s32 v48;
    u32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s8 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s8 v60;
    s8 v61;
    u32 v62;
    u32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s8 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s8 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s8 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s8 v94;
    s32 v95;
    s8 v96;
    s8 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s8 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s8 v108;
    s32 v109;
    s8 v110;
    s32 v111;
    s8 v112;
    s8 v113;
    s32 v114;
    s8 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s32 v122;
    s32 v123;
    s32 v124;
    s8 v125;
    s32 v126;
    s32 v127;
    s32 v128;
    s8 v129;
    s32 v130;
    s8 v131;
    s8 v132;
    s32 v133;
    s32 v134;
    s32 v135;
    s32 v136;
    s32 v137;
    s32 v138;
    s8 v139;
    s32 v140;
    s32 v141;
    Club *v142;
    s32 v143;
    s8 v144;
    s8 v145;
    s32 v146;
    s32 v147;
    s32 v148;
    s32 v149;
    s32 v150;
    s32 v151;
    s32 v152;
    u32 v153;
    s32 v154;
    s32 v155;
    s8 v156;
    s8 v157;
    s8 v158;
    s32 v159;
    s32 v160;
    s16 v161;
    s16 v162;
    s16 v163;
    s32 v164;
    s32 v165;
    s32 v166;
    s32 v167;
    s32 v168;
    s32 v169;
    s32 v170;
    s32 v171;
    Club *v172;
    s8 v173;
    s32 v174;
    s32 v175;
    s32 v176;
    s32 v177;
    s32 v178;
    s32 v179;
    s8 v180;
    s8 v181;
    s32 v182;
    s32 v183;
    s8 v184;
    s8 v185;
    Competition *v186;
    s32 v187;
    s32 v188;
    s32 v189;
    s32 v190;
    s8 v191;
    s32 v192;
    s32 v193;
    s8 v194;
    s32 v195;
    s32 v196;
    s32 v197;
    s32 v198;
    s32 v199;
    s32 v200;
    s32 v201;
    s32 v202;
    s32 v203;
    Club *v204;
    Club *v205;
    Club *v206;
    Club *v207;
    s8 v208;
    s8 v209;
    s32 v210;
    s32 v211;
    s32 v212;
    s32 v213;
    s32 v214;
    Club *v215;
    Club *v216;
    Club *v217;
    s8 v218;
    s32 v219;
    s32 v220;
    s32 v221;
    s32 v222;
    s32 v223;
    Club *v224;
    Club *v225;
    s8 v226;
    s32 v227;
    s32 v228;
    s32 v229;
    s32 v230;
    Club *v231;
    Club *v232;
    s8 v233;
    s8 v234;
    s8 v235;
    s16 v236;
    s16 v237;
    s32 v238;
    s32 v239;
    s32 v240;
    s8 v241;
    s32 v242;
    s16 v243;
    s32 v244;
    s32 v245;
    s8 v246;
    s32 v247;
    s32 v248;
    s32 v249;
    s32 v250;
    s8 v251;
    s16 v252;
    s32 v253;
    s32 v254;
    s32 v255;
    s32 v256;
    s32 v257;
    s32 v258;
    s32 v259;
    s32 v260;
    s32 v261;
    s32 v262;
    Club *v263;
    s32 v264;
    s32 v265;
    s32 v266;
    s32 v267;
    s32 v268;
    s32 v269;
    s32 v270;
    s32 v271;
    s32 v272;
    s32 v273;
    s32 v274;
    s32 v275;
    s32 v276;
    s32 v277;
    s8 v278;
    s32 v279;
    s64 v280;
    s32 v281;
    s8 v282;
    s16 v283;
    s32 v284;
    s32 v285;
    s32 v286;
    s32 v287;
    s32 v288;
    s32 v289;
    u32 v290;
    s32 v291;
    s32 v292;
    s32 v293;
    s32 v294;
    s32 v295;
    s32 v296;
    s32 v297;
    s32 v298;
    s32 v299;
    s32 v300;
    s32 v301;
    s32 v302;
    s32 v303;
    s32 v304;
    s32 v305;
    s32 v306;
    s32 v307;
    s32 v308;
    s32 v309;
    s32 v310;
    s32 v311;
    s32 v312;
    s8 v313;
    s16 v314;
    s16 v315;
    s16 v316;
    Competition *v317;
    s32 v318;
    s32 v319;
    Club *v320;
    s32 v321;
    s8 v322;
    s32 v323;
    Stadium *v324;
    s32 v325;
    s32 v326;
    s32 v327;
    s32 v328;
    s32 v329;
    s32 v330;
    s32 v331;
    s32 v332;
    s32 v333;
    s32 v334;
    s8 v335;
    s8 v336;
    s32 v337;
    s32 v338;
    s8 v339;
    s8 v340;
    s8 v341;
    s32 v342;
    s32 v343;
    s32 v344;
    s32 v345;
    s32 v346;
    s32 v347;
    s32 v348;
    s32 v349;
    s32 v350;
    s32 v351;
    s8 v352;
    s8 v353;
    s8 v354;
    s32 v355;
    s32 v356;
    s32 v357;
    s32 v358;
    s8 v359;
    s32 v360;
    s32 v361;
    s32 v362;
    s32 v363;
    s32 v364;
    s32 v365;
    s32 v366;
    s32 v367;
    s32 v368;
    s32 v369;
    s32 v370;
    s32 v371;
    s32 v372;
    s8 v373;
    s8 v374;
    s32 v375;
    u16 v376;
    s32 v377;
    s32 v378;
    s32 v379;
    s8 v380;
    s32 v381;
    s32 v382;
    s32 v383;
    s32 v384;
    s16 v385;
    s8 v386;
    s32 v387;
    s32 v388;
    s32 v389;
    s8 v390;
    s32 v391;
    s32 v392;
    s32 v393;
    s32 v394;
    s32 v395;
    s32 v396;
    s32 v397;
    s32 v398;
    s32 v399;
    s32 v400;
    s32 v401;
    s8 v402;
    s32 v403;
    s32 v404;
    s32 v405;
    Club *v406;
    s32 v407;
    s32 v408;
    Club *v409;
    s16 v410;
    s16 v411;
    s8 v412;
    s32 v413;
    s32 v414;
    s32 v415;
    s32 v416;
    s32 v417;
    s32 v418;
    s32 v419;
    s32 v420;
    s8 v421;
    s32 v422;
    s32 v423;
    s32 v424;
    s8 v425;
    s8 v426;
    s32 v427;
    s16 v428;
    s16 v429;
    s8 v430;
    s32 v431;
    s32 v432;
    s8 v433;
    s32 v434;
    s8 v435;
    s16 v436;
    s16 v437;
    s8 v438;
    s32 v439;
    s32 v440;
    s32 v441;
    s32 v442;
    s16 v443;
    s32 v444;
    s8 v445;
    s32 v446;
    s32 v447;
    s32 v448;
    s8 v449;
    s32 v450;
    s32 v451;
    s32 v452;
    s32 v453;
    s8 v454;
    s8 v455;
    s32 v456;
    s32 v457;
    s32 v458;
    s32 v459;
    s8 v460;
    s32 v461;
    s32 v462;
    s32 v463;
    s8 v464;
    s8 v465;
    s32 v466;
    s32 v467;
    s32 v468;
    s32 v469;
    s8 v470;
    u16 v471;
    s32 v472;
    s32 v473;
    s32 v474;
    s32 v475;
    s32 v476;
    s32 v477;
    s32 v478;
    s32 v479;
    s32 v480;
    s32 v481;
    s8 v482;
    s32 v483;
    s32 v484;
    s32 v485;
    s32 v486;
    s32 v487;
    s32 v488;
    s32 v489;
    s32 v490;
    s32 v491;
    s8 v492;
    s32 v493;
    s32 v494;
    s32 v495;
    Nation *v496;
    s32 v497;
    s32 v498;
    Nation *v499;
    s32 v500;
    s32 v501;
    s32 v502;
    s32 v503;
    s32 v504;
    s32 v505;
    s32 v506;
    s32 v507;
    s32 v508;
    s32 v509;
    s32 v510;
    s32 v511;
    s32 v512;
    s32 v513;
    s32 v514;
    s32 v515;
    s32 v516;
    s32 v517;
    s32 v518;
    s8 v519;
    s32 v520;
    s32 v521;
    s32 v522;
    s32 v523;
    s32 v524;
    s32 v525;
    s8 v526;
    s8 v527;
    s32 v528;
    s32 v529;
    s32 v530;
    s32 v531;
    s8 v532;
    s32 v533;
    s16 v534;
    s8 v535;
    s8 v536;
    s16 v537;
    s32 v538;
    s32 v539;
    s32 v540;
    s32 v541;
    s32 v542;
    s32 v543;
    s32 v544;
    s32 v545;
    s32 v546;
    s32 v547;
    s8 v548;
    s32 v549;
    s32 v550;
    s32 v551;
    s32 v552;
    s32 v553;
    s8 v554;
    s8 v555;
    s8 v556;
    s16 v557;
    s16 v558;
    s16 v559;
    s16 v560;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)news_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 159);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)news_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 167);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    ((T *)a2)->clear_comp_text();
    v280 = ((T *)self)->get_category();
    if ((s8)v280 == 2) {
        v174 = ((NewsObject2 *)self)->news_type;
        if (v174 == 28) {
            ((T *)award_manager)->describe_shortlist_news(self, a2, a3);
            return;
        }
        if (v174 == 29) {
            ((T *)competition_manager)->format_club_call_up_news(self, a3, a2);
            return;
        }
        if (v174 == 30) {
            ((T *)competition_manager)->format_squad_request_news(self, a3, a2);
            return;
        }
        if (v174 == 32) {
            ((T *)competition_manager)->format_dropped_player_news(self, a3, a2);
            return;
        }
        if (v174 == 33) {
            ((T *)competition_manager)->format_call_up_news(self, a3, a2);
            return;
        }
        if (v174 == 34) {
            ((T *)competition_manager)->format_withdrawal_news(self, a3, a2);
            return;
        }
        if (v174 == 31) {
            ((T *)*(s32 *)(competition_objects + (s32)((NewsObject2 *)self)->field_9 * 4))->fn_0048eb00(self, a3, a2);
            return;
        }
        if (v174 == 35) {
            ((T *)*(s32 *)(competition_objects + (s32)((NewsObject2 *)self)->field_5 * 4))->format_promotion_news(self, a3, a2);
            return;
        }
        if (v174 == 36) {
            ((T *)competition_manager)->format_performance_news(self, a3, a2);
            return;
        }
        if (v174 == 37) {
            ((T *)reserve_fixture_manager)->write_record_news_text(self, a3, a2);
            return;
        }
        if (v174 == 27) {
            ((T *)award_manager)->describe_award_item((s32)((NewsObject2 *)self)->field_5, (s32)((NewsObject2 *)self)->field_9, self, a2, a3);
            return;
        }
        if (v174 == 44) {
            ((T *)competition_manager)->format_qualification_news_2(self, a3, a2);
            return;
        }
        if (v174 == 47) {
            ((T *)uefa_seeding_2)->compose_europe_qualifiers_news(self, a3, a2);
            return;
        }
        if (v174 == 46) {
            ((T *)media_manager)->format_trophy_win_news(self, a3, a2);
            return;
        }
        if (v174 == 42) {
            ((T *)match_weather)->format_match_off_news(self, a3, a2);
            return;
        }
        if (v174 == 2) {
            ((T *)match_weather)->format_postponement_news(self, a3, a2);
            return;
        }
        if (v174 == 41) {
            ((T *)manager_manager)->describe_match_rescheduled(self, a3, a2);
            return;
        }
        if (v174 == 43) {
            ((T *)manager_manager)->describe_referee_complaint_reaction(self, a3, a2);
            return;
        }
        if (v174 == 1) {
            v560 = *(s16 *)(self + 17);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s16 *)(self + 21);
            v559 = *(s16 *)(self + 29);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v560;
            v558 = ((NewsObject2 *)self)->field_19;
            *(s16 *)local_100130 = v559;
            v540 = (s32)((NewsObject2 *)self)->field_21;
            v539 = (s32)((NewsObject2 *)self)->field_5;
            v26 = (s32)((NewsObject2 *)self)->field_9;
            v542 = ((NewsObject2 *)self)->field_d;
            v557 = *(s16 *)(self + 53);
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 20)) = *(Words2 *)(self + 37);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 57);
            if (a3 != 0) {
                v541 = v542 * 107;
                format_competition_stage_title(v541 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                }
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = get_stage_title_gender(v541 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                ((T *)(u32)(u8 *)(u32)&(Date(v558, *(s16 *)(s32 *)local_100130)))->format_long_day_month((u32)(*(u8 (*)[50])(whole_frame + 592)), 200, 255);
                ((T *)(u32)(u8 *)(u32)&(Date(v557, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9))))->format_long_day_month((u32)(*(u8 (*)[200])(whole_frame + 392)), 200, 255);
                if (v540 != -1) {
                    v551 = *(s32 *)clubs;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) * 107 + competitions;
                    v550 = v540 * 144;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) * 581 + v551;
                    v549 = v551 + v540 * 5 + v550 * 4;
                    v552 = v26 * 581;
                    v553 = v539 * 581;
                    *&local_1001d0 = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 82);
                    v554 = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) + 82);
                    v555 = *(s8 *)(v549 + 82);
                    v556 = ((Club *)(v552 + v551))->name_gender;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = ((Club *)(v553 + v551))->name_gender;
                    format_text((u32)text_buffer, (u32)g_00a692ec, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), v556, v556, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), 100, v555, v555, v554, v554, *&local_1001d0, *&local_1001d0, 100, v553 + v551 + 4, v552 + v551 + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (u32)(*(u8 (*)[50])(whole_frame + 592)), v549 + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    v546 = v26 * 581;
                    v545 = *(s32 *)clubs;
                    v547 = v539 * 581;
                    v548 = ((Club *)(v546 + v545))->name_gender;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = ((Club *)(v547 + v545))->name_gender;
                    format_text((u32)text_buffer, (u32)g_00a691c8, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), v548, v548, 100, 100, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v547 + v545 + 4, v546 + v545 + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[50])(whole_frame + 592)));
                }
                v543 = v26 * 581;
                v544 = v539 * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(*(s32 *)clubs + v544 + 4, 2005, *(s32 *)clubs + v544);
                ((T *)a2)->add_replacement(v543 + *(s32 *)clubs + 4, 2005, v543 + *(s32 *)clubs);
                ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v541 + competitions);
                if (v540 != -1) {
                    ((T *)a2)->add_replacement(*(s32 *)clubs + v540 * 581 + 56, 2005, *(s32 *)clubs + v540 * 581);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) * 581 + 56, 2005, *(s32 *)clubs + *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) * 581);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) * 107 + competitions + 56, 2000, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) * 107 + competitions);
                }
                return;
            }
            v25 = v26 * 581;
            v538 = v539 * 581;
            format_text((u32)text_buffer, (u32)g_00a69184, ((Club *)(v538 + *(s32 *)clubs))->short_name_gender, ((Club *)(v538 + *(s32 *)clubs))->short_name_gender, ((Club *)(v25 + *(s32 *)clubs))->short_name_gender, ((Club *)(v25 + *(s32 *)clubs))->short_name_gender, v538 + *(s32 *)clubs + 56, v25 + *(s32 *)clubs + 56);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(v538 + *(s32 *)clubs + 56, 2005, v538 + *(s32 *)clubs);
            v9 = v25 + *(s32 *)clubs;
            ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
            return;
        }
        if (v174 == 3) {
            v537 = *(s16 *)(self + 21);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 17);
            v534 = ((NewsObject2 *)self)->field_19;
            v512 = (s32)((NewsObject2 *)self)->field_5;
            v24 = (s32)((NewsObject2 *)self)->field_9;
            v514 = ((NewsObject2 *)self)->field_d;
            *(s16 *)local_100130 = *(s16 *)(self + 37);
            v536 = ((NewsObject2 *)self)->field_2d;
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v537;
            v535 = *(s8 *)(self + 33);
            *(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v536;
            *&(*(s8 *)(whole_frame + 67)) = v535;
            *(s16 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s16 *)(self + 41);
            if (a3 != 0) {
                v513 = v514 * 107;
                format_competition_stage_title(v513 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                }
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = get_stage_title_gender(v513 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                v533 = *(s32 *)local_100130;
                if ((s16)v533 != v534) {
                    ((T *)(u32)(u8 *)(u32)&(Date(v533, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)))))->format_long_day_month((u32)(*(u8 (*)[50])(whole_frame + 592)), 200, 255);
                    v530 = v24 * 581;
                    v529 = *(s32 *)clubs;
                    v531 = v512 * 581;
                    v532 = ((Club *)(v530 + v529))->name_gender;
                    *&local_1001c8 = ((Club *)(v531 + v529))->name_gender;
                    format_text((u32)text_buffer, (u32)g_00a690f0, *&local_1001c8, *&local_1001c8, v532, v532, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), 100, v531 + v529 + 4, v530 + v529 + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (u32)(*(u8 (*)[50])(whole_frame + 592)));
                    ((T *)a2)->set_text((u32)text_buffer);
                } else {
                    if (*(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != *&(*(s8 *)(whole_frame + 67))) {
                        v526 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        v525 = v512 * 581;
                        v528 = *(s32 *)clubs;
                        v523 = v24 * 581;
                        v527 = ((Club *)(v525 + v528))->name_gender;
                        *&local_1001c0 = ((Club *)(v523 + v528))->name_gender;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v527;
                        v520 = get_time_of_day_name(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 0);
                        v522 = *(s32 *)clubs;
                        v521 = v523 + v522 + 4;
                        v524 = v525 + v522 + 4;
                        format_text((u32)text_buffer, (u32)g_00a69044, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *&local_1001c0, *&local_1001c0, v526, v526, get_language_word_form(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1)), v524, v521, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v520);
                    } else {
                        v517 = v24 * 581;
                        v516 = *(s32 *)clubs;
                        v518 = v512 * 581;
                        v519 = ((Club *)(v517 + v516))->name_gender;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = ((Club *)(v518 + v516))->name_gender;
                        format_text((u32)text_buffer, (u32)g_00a68fc0, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), v519, v519, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), v518 + v516 + 4, v517 + v516 + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                }
                v515 = v24 * 581;
                ((T *)a2)->add_replacement(v512 * 581 + *(s32 *)clubs + 4, 2005, v512 * 581 + *(s32 *)clubs);
                ((T *)a2)->add_replacement(v515 + *(s32 *)clubs + 4, 2005, v515 + *(s32 *)clubs);
                ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v513 + competitions);
                return;
            }
            v23 = v24 * 581;
            v511 = v512 * 581;
            format_text((u32)text_buffer, (u32)g_00a68f7c, ((Club *)(v511 + *(s32 *)clubs))->short_name_gender, ((Club *)(v511 + *(s32 *)clubs))->short_name_gender, ((Club *)(v23 + *(s32 *)clubs))->short_name_gender, ((Club *)(v23 + *(s32 *)clubs))->short_name_gender, v511 + *(s32 *)clubs + 56, v23 + *(s32 *)clubs + 56);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(v511 + *(s32 *)clubs + 56, 2005, v511 + *(s32 *)clubs);
            v9 = v23 + *(s32 *)clubs;
            ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
            return;
        }
        if (v174 == 4) {
            v510 = *(s32 *)(self + 17);
            v508 = (s32)((NewsObject2 *)self)->field_15;
            v491 = ((NewsObject2 *)self)->field_d;
            v32 = (s32)((NewsObject2 *)self)->field_5;
            *(s16 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s16 *)(self + 9);
            v509 = *(s32 *)(self + 25);
            *(s32 *)(local_100210 + 4) = v510;
            v507 = (s32)((NewsObject2 *)self)->field_1d;
            *(s32 *)(local_100210 + 12) = v509;
            *(s32 *)(local_100210 + 8) = v508;
            v506 = (s32)((NewsObject2 *)self)->field_21;
            *(s32 *)local_100210 = v491;
            *(s32 *)(local_100210 + 16) = v507;
            *(s32 *)(local_100210 + 20) = v506;
            if (a3 != 0) {
                v501 = 0;
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 0;
                while (v501 < 3) {
                    if (v501 == 0 && v491 > -1 && *(s32 *)(local_100210 + 4) > -1) {
                        v505 = v491 * 290;
                        ((T *)a2)->add_replacement(v505 + nations + 4, 2005, get_national_team(v505 + nations));
                        v504 = *(s32 *)(local_100210 + 4) * 290;
                        ((T *)a2)->add_replacement(v504 + nations + 4, 2005, get_national_team(v504 + nations));
                        v501 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                    } else {
                        v503 = *(s32 *)((u32)local_100210 + v501 * 8);
                        if (v503 > -1) {
                            v502 = v503 * 290;
                            ((T *)a2)->add_replacement(v502 + nations + 4, 2005, get_national_team(v502 + nations));
                            v501 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                    }
                    v501++;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v501;
                }
                v485 = v32 * 27;
                if (*(s32 *)(local_100210 + 4) == -1) {
                    v494 = v485 * 4 - v32;
                    v497 = nations;
                    v496 = (Nation *)(v497 + *(s32 *)(local_100210 + 16) * 290);
                    v500 = competitions;
                    v499 = (Nation *)(v497 + v491 * 290);
                    v498 = v497 + *(s32 *)(local_100210 + 8) * 288 + *(s32 *)(local_100210 + 8) * 2 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v496->name_gender;
                    v495 = (s32)v496 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v498 + 51);
                    format_text((u32)text_buffer, (u32)g_00a68ee0, v499->name_gender, v499->name_gender, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s8 *)(v494 + v500 + 55), *(s8 *)(v494 + v500 + 55), (s32)v499 + 4, v498, v495, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), v494 + competitions + 4);
                } else {
                    v484 = v485 * 4 - v32;
                    v487 = nations;
                    v486 = v487 + *(s32 *)(local_100210 + 16) * 290 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v487 + *(s32 *)(local_100210 + 8) * 290;
                    v493 = competitions;
                    v488 = v487 + *(s32 *)(local_100210 + 4) * 290 + 4;
                    v490 = v487 + v491 * 290;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v486 + 51);
                    v492 = *(s8 *)(v484 + v493 + 55);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 55);
                    v489 = v490 + 4;
                    *&local_1001b8 = *(s8 *)(v488 + 51);
                    format_text((u32)text_buffer, (u32)g_00a68e1c, *(s8 *)(v489 + 51), *(s8 *)(v489 + 51), *&local_1001b8, *&local_1001b8, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), v492, v492, v489, v488, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 4, v486, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), v484 + competitions + 4);
                }
                v483 = v32 * 107;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v483 + competitions + 4, 2000, v483 + competitions);
                return;
            }
            v30 = v32 * 107;
            format_text((u32)text_buffer, (u32)g_00a68de0, ((Competition *)(v30 + competitions))->short_name_gender, ((Competition *)(v30 + competitions))->short_name_gender, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), v30 + competitions + 56);
        } else {
            if (v174 == 5) {
                v29 = (s32)((NewsObject2 *)self)->field_5;
                v471 = *(u16 *)(self + 9);
                v473 = ((NewsObject2 *)self)->field_d;
                v476 = *(s32 *)(self + 17);
                if (a3 != 0) {
                    if (v473 > -1) {
                        v477 = v29 * 27;
                        if (v476 > -1) {
                            v475 = v476 * 145;
                            v480 = v473 * 144;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v477 * 4 + competitions - v29;
                            v481 = nations;
                            v479 = v480 + v473;
                            v474 = v475 * 2;
                            *&local_1001b0 = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 55);
                            v482 = *(s8 *)(v474 + v481 + 55);
                            v478 = v479 * 2;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v478 + v481 + 55);
                            format_text((u32)text_buffer, (u32)g_00a68d60, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), v482, v482, *&local_1001b0, *&local_1001b0, v478 + v481 + 4, v474 + v481 + 4, v471, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 4);
                            ((T *)a2)->set_text((u32)text_buffer);
                            ((T *)a2)->add_replacement(v478 + nations + 4, 2005, get_national_team(v478 + nations));
                            ((T *)a2)->add_replacement(v474 + nations + 4, 2005, get_national_team(v474 + nations));
                        } else {
                            v472 = v473 * 290;
                            format_text((u32)text_buffer, (u32)g_00a68d00, ((Nation *)(v472 + nations))->name_gender, ((Nation *)(v472 + nations))->name_gender, *(s8 *)(v477 * 4 + competitions - v29 + 55), *(s8 *)(v477 * 4 + competitions - v29 + 55), v472 + nations + 4, v471, v477 * 4 + competitions - v29 + 4);
                            ((T *)a2)->set_text((u32)text_buffer);
                            ((T *)a2)->add_replacement(v472 + nations + 4, 2005, get_national_team(v472 + nations));
                        }
                    }
                    ((T *)a2)->add_replacement(v29 * 107 + competitions + 4, 2000, v29 * 107 + competitions);
                    return;
                }
                v28 = v29 * 107;
                format_text((u32)text_buffer, (u32)g_00a68ccc, ((Competition *)(v28 + competitions))->short_name_gender, ((Competition *)(v28 + competitions))->short_name_gender, v471, v28 + competitions + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(competitions + v28 + 56, 2000, competitions + v28);
                return;
            }
            if (v174 == 6) {
                Date o_frame_317;
                v443 = *(s16 *)(self + 17);
                v470 = *(s8 *)(self + 25);
                v440 = (s32)((NewsObject2 *)self)->field_5;
                v21 = (s32)((NewsObject2 *)self)->field_9;
                *&local_1001a8 = ((NewsObject2 *)self)->field_d;
                v469 = (u16)*(s16 *)(self + 21);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v469;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = v470;
                ((T *)(u32)(u8 *)&o_frame_317)->copy_date((u32)&(Date(v443, v469)));
                if (a3 != 0) {
                    v467 = *&local_1001a8;
                    v468 = *(s32 *)clubs + v467;
                    *(s8 *)&(*(u8 (*)[400])(whole_frame + 1076)) = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = ((T *)friendly_manager)->find_friendly_record((u32)(u8 *)&o_frame_317, v468 + v467 * 580);
                    ((T *)(u32)(u8 *)&o_frame_317)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    v442 = v440 * 9;
                    if (v440 == v467) {
                        v458 = v440 * 5 + v442 * 64;
                        v461 = *(s32 *)clubs;
                        v466 = *(s32 *)(v458 + v461 + 105);
                        if (v466 != 0) {
                            print_to_text((u32)(*(u8 (*)[61])(whole_frame + 892)), v466 + 4);
                            v462 = *(s32 *)clubs;
                            v463 = v21 * 581;
                            v465 = ((Club *)(v463 + v462))->short_name_gender;
                            v464 = *(s8 *)(*(s32 *)(v458 + v462 + 105) + 55);
                            *&local_1001a0 = *(s8 *)(v458 + v462 + 82);
                            format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68c38, *&local_1001a0, *&local_1001a0, v465, v465, v464, v464, 100, v458 + v462 + 56, v463 + v462 + 56, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else {
                            format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68bc0, *(s8 *)(v458 + v461 + 82), *(s8 *)(v458 + v461 + 82), ((Club *)(v21 * 581 + v461))->short_name_gender, ((Club *)(v21 * 581 + v461))->short_name_gender, 100, v458 + v461 + 56, v21 * 581 + v461 + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        }
                        v457 = v21 * 581;
                        v460 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        if (v460 == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68b84, ((Club *)(v457 + *(s32 *)clubs))->short_name_gender, ((Club *)(v457 + *(s32 *)clubs))->short_name_gender, v457 + *(s32 *)clubs + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else {
                            v459 = *(s32 *)clubs;
                            if (v460 == 4) {
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68b48, ((Club *)(v457 + v459))->short_name_gender, ((Club *)(v457 + v459))->short_name_gender, v457 + v459 + 56);
                                print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                            } else if (((T *)friendly_manager)->check_friendly_match_date(v458 + v459, v457 + v459, v457 + v459, v443, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) != 0) {
                                strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                            } else {
                                print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                            }
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(v458 + *(s32 *)clubs + 56, 2005, v458 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(v457 + *(s32 *)clubs + 56, 2005, v457 + *(s32 *)clubs);
                        return;
                    }
                    v441 = v440 * 5 + v442 * 64;
                    v447 = *(s32 *)clubs;
                    v456 = *(s32 *)(v441 + v447 + 105);
                    if (v456 != 0) {
                        print_to_text((u32)(*(u8 (*)[61])(whole_frame + 892)), v456 + 4);
                        v451 = *(s32 *)clubs;
                        v453 = v21 * 581;
                        v455 = *(s8 *)(v441 + v451 + 82);
                        v454 = *(s8 *)(*(s32 *)(v441 + v451 + 105) + 55);
                        *&local_100198 = ((Club *)(v453 + v451))->short_name_gender;
                        v450 = v441 + v451 + 56;
                        v452 = v453 + v451 + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v453;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68aac, *&local_100198, *&local_100198, v455, v455, v454, v454, 100, v452, v450, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else {
                        v449 = *(s8 *)(v441 + v447 + 82);
                        v446 = v441 + v447 + 56;
                        v448 = v21 * 581;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v448;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68a2c, ((Club *)(v448 + v447))->short_name_gender, ((Club *)(v448 + v447))->short_name_gender, v449, v449, 100, v448 + v447 + 56, v446, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    v22 = v21 * 581;
                    v445 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (v445 == 3) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68b84, *(s8 *)(v441 + *(s32 *)clubs + 82), *(s8 *)(v441 + *(s32 *)clubs + 82), v441 + *(s32 *)clubs + 56);
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    } else {
                        v444 = *(s32 *)clubs;
                        if (v445 == 4) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68b48, *(s8 *)(v441 + v444 + 82), *(s8 *)(v441 + v444 + 82), v441 + v444 + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else if (((T *)friendly_manager)->check_friendly_match_date(v441 + v444, v444 + v22, v441 + v444, v443, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) == 0) {
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else {
                            strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                            v22 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v441 + *(s32 *)clubs + 56, 2005, v441 + *(s32 *)clubs);
                    v9 = v22 + *(s32 *)clubs;
                    ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                    return;
                }
                v20 = v21 * 581;
                v439 = v440 * 581;
                format_text((u32)text_buffer, (u32)g_00a689d4, ((Club *)(v439 + *(s32 *)clubs))->short_name_gender, ((Club *)(v439 + *(s32 *)clubs))->short_name_gender, ((Club *)(v20 + *(s32 *)clubs))->short_name_gender, ((Club *)(v20 + *(s32 *)clubs))->short_name_gender, v439 + *(s32 *)clubs + 56, v20 + *(s32 *)clubs + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v439 + *(s32 *)clubs + 56, 2005, v439 + *(s32 *)clubs);
                v9 = v20 + *(s32 *)clubs;
                ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                return;
            }
            if (v174 == 7) {
                Date o_frame_30f;
                v13 = (s32)((NewsObject2 *)self)->field_5;
                v434 = ((NewsObject2 *)self)->field_d;
                v438 = *(s8 *)(self + 25);
                v436 = *(s16 *)(self + 21);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = (s32)((NewsObject2 *)self)->field_9;
                v437 = *(s16 *)(self + 17);
                v12 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = v438;
                if (v434 != v13) {
                    v12 = v13;
                }
                ((T *)(u32)(u8 *)&o_frame_30f)->copy_date((u32)&(Date(v437, v436)));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_30f)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    v435 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (v435 == 3) {
                        format_text((u32)text_buffer, (u32)g_00a68948, ((Club *)(*(s32 *)clubs + v12 * 581))->name_gender, ((Club *)(*(s32 *)clubs + v12 * 581))->name_gender, ((Club *)(*(s32 *)clubs + v434 * 581))->name_gender, ((Club *)(*(s32 *)clubs + v434 * 581))->name_gender, 100, *(s32 *)clubs + v12 * 581 + 4, *(s32 *)clubs + v434 * 581 + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else if (v435 == 4) {
                        format_text((u32)text_buffer, (u32)g_00a688bc, ((Club *)(*(s32 *)clubs + v12 * 581))->name_gender, ((Club *)(*(s32 *)clubs + v12 * 581))->name_gender, ((Club *)(*(s32 *)clubs + v434 * 581))->name_gender, ((Club *)(*(s32 *)clubs + v434 * 581))->name_gender, 100, *(s32 *)clubs + v12 * 581 + 4, *(s32 *)clubs + v434 * 581 + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + v13 * 581 + 4, 2005, *(s32 *)clubs + v13 * 581);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) * 581 + 4, 2005, *(s32 *)clubs + *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) * 581);
                    return;
                }
                v433 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                if (v433 == 3) {
                    format_text((u32)text_buffer, (u32)g_00a68880, ((Club *)(*(s32 *)clubs + v12 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v12 * 581))->short_name_gender, *(s32 *)clubs + v12 * 581 + 56);
                } else if (v433 == 4) {
                    format_text((u32)text_buffer, (u32)g_00a68844, ((Club *)(*(s32 *)clubs + v12 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v12 * 581))->short_name_gender, *(s32 *)clubs + v12 * 581 + 56);
                }
                ((T *)a2)->set_text((u32)text_buffer);
                v10 = v12 * 145;
                v14 = *(s32 *)clubs + v12;
                v9 = v14 + v10 * 4;
                ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                return;
            }
            if (v174 == 8) {
                Date o_frame_307;
                v432 = (s32)((NewsObject2 *)self)->field_5;
                v19 = (s32)((NewsObject2 *)self)->field_9;
                ((T *)(u32)(u8 *)&o_frame_307)->copy_date((u32)&(Date(*(s16 *)(self + 13), *(s16 *)(self + 17))));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_307)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    format_text((u32)text_buffer, (u32)g_00a6878c, ((Club *)(v432 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v432 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v19 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v19 * 581 + *(s32 *)clubs))->short_name_gender, 100, v432 * 581 + *(s32 *)clubs + 56, v19 * 581 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    format_text((u32)text_buffer, (u32)g_00a68734, ((Club *)(v432 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v432 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v19 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v19 * 581 + *(s32 *)clubs))->short_name_gender, v432 * 581 + *(s32 *)clubs + 56, v19 * 581 + *(s32 *)clubs + 56);
                }
                v18 = v19 * 581;
                v431 = v432 * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v431 + *(s32 *)clubs + 56, 2005, v431 + *(s32 *)clubs);
                v9 = v18 + *(s32 *)clubs;
                ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                return;
            }
            if (v174 == 9) {
                Date o_frame_2ff;
                v430 = *(s8 *)(self + 13);
                v17 = (s32)((NewsObject2 *)self)->field_5;
                v414 = (s32)((NewsObject2 *)self)->field_9;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = ((NewsObject2 *)self)->field_11;
                *(s8 *)local_100130 = v430;
                v429 = ((NewsObject2 *)self)->field_19;
                v428 = *(s16 *)(self + 29);
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_2ff)->copy_date((u32)&(Date(v429, v428)));
                    v427 = ((T *)friendly_manager)->find_friendly_slot_for_club(*(s16 *)(s32 *)local_100130, (u32)(u8 *)&o_frame_2ff);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v427;
                    if (v427 != 0) {
                        ((T *)(v427 + 4))->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                        v418 = v414 * 144;
                        v420 = v17 * 144;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v427 + 49;
                        v417 = v414 * 5 + v418 * 4;
                        v423 = *(s32 *)clubs;
                        v419 = v17 * 5 + v420 * 4;
                        v425 = *(s8 *)(v417 + v423 + 82);
                        v426 = *(s8 *)(v419 + v423 + 82);
                        v422 = v417 + v423 + 56;
                        v424 = v419 + v423 + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v419;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68698, v426, v426, v425, v425, 100, v424, v422, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        v421 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        if (v421 == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68658, *(s8 *)(v417 + *(s32 *)clubs + 82), *(s8 *)(v417 + *(s32 *)clubs + 82), v417 + *(s32 *)clubs + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else if (v421 == 4) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68618, *(s8 *)(v417 + *(s32 *)clubs + 82), *(s8 *)(v417 + *(s32 *)clubs + 82), v417 + *(s32 *)clubs + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else if (((T *)friendly_manager)->check_friendly_competition_date(v417 + *(s32 *)clubs, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) != 0) {
                            strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                            v419 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else {
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(v419 + *(s32 *)clubs + 56, 2005, v419 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(v417 + *(s32 *)clubs + 56, 2005, v417 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), 2001, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5));
                        return;
                    }
                    ((T *)(u32)(u8 *)&o_frame_2ff)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    v416 = *(s32 *)clubs;
                    v413 = v414 * 581;
                    v415 = v17 * 581;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v415;
                    format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a6858c, *(s8 *)(v415 + v416 + 82), *(s8 *)(v415 + v416 + 82), ((Club *)(v413 + v416))->short_name_gender, ((Club *)(v413 + v416))->short_name_gender, 100, v415 + v416 + 56, v413 + v416 + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    v412 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (v412 == 3) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68658, ((Club *)(v413 + *(s32 *)clubs))->short_name_gender, ((Club *)(v413 + *(s32 *)clubs))->short_name_gender, v413 + *(s32 *)clubs + 4);
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    } else if (v412 == 4) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68618, ((Club *)(v413 + *(s32 *)clubs))->short_name_gender, ((Club *)(v413 + *(s32 *)clubs))->short_name_gender, v413 + *(s32 *)clubs + 4);
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    } else if (v412 == 2) {
                        strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                        v415 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                    } else {
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + v415 + 56, 2005, *(s32 *)clubs + v415);
                    ((T *)a2)->add_replacement(v413 + *(s32 *)clubs + 56, 2005, v413 + *(s32 *)clubs);
                    return;
                }
                v16 = v17 * 581;
                format_text((u32)text_buffer, (u32)g_00a6854c, ((Club *)(v16 + *(s32 *)clubs))->short_name_gender, ((Club *)(v16 + *(s32 *)clubs))->short_name_gender, v16 + *(s32 *)clubs + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                v9 = v16 + *(s32 *)clubs;
                ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                return;
            }
            if (v174 == 10) {
                Date o_frame_2f7;
                v410 = *(s16 *)(self + 17);
                v411 = *(s16 *)(self + 13);
                v391 = (s32)((NewsObject2 *)self)->field_5;
                v15 = (s32)((NewsObject2 *)self)->field_9;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = *(s8 *)(self + 21);
                *(s8 *)local_100130 = *(s8 *)(self + 25);
                ((T *)(u32)(u8 *)&o_frame_2f7)->copy_date((u32)&(Date(v411, v410)));
                if (a3 != 0) {
                    v403 = ((T *)friendly_manager)->find_friendly_slot_for_club(*(s16 *)(s32 *)local_100130, (u32)(u8 *)&o_frame_2f7);
                    ((T *)(u32)(u8 *)&o_frame_2f7)->format_long_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    v402 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (v403 != 0) {
                        if (v402 == 3) {
                            v408 = *(s32 *)clubs;
                            v407 = v408 + v391 * 581 + 4;
                            v409 = (Club *)(v408 + v15 * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v407 + 51);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = v409->name_gender;
                            format_text((u32)text_buffer, (u32)g_00a6848c, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 100, (s32)v409 + 4, v407, v403 + 49, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else if (v402 == 4) {
                            v405 = *(s32 *)clubs;
                            v404 = v405 + v391 * 581 + 4;
                            v406 = (Club *)(v405 + v15 * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v404 + 51);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = v406->name_gender;
                            format_text((u32)text_buffer, (u32)g_00a683cc, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 100, (s32)v406 + 4, v404, v403 + 49, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(*(s32 *)clubs + v15 * 581 + 4, 2005, *(s32 *)clubs + v15 * 581);
                        ((T *)a2)->add_replacement(*(s32 *)clubs + v391 * 581 + 4, 2005, *(s32 *)clubs + v391 * 581);
                        ((T *)a2)->add_replacement(v403 + 49, 2001, v403);
                        return;
                    }
                    if (v402 == 3) {
                        v398 = *(s32 *)clubs;
                        v401 = v398 + v15;
                        v400 = v15 * 580 + v401;
                        v397 = v398 + v391 * 581 + 4;
                        v399 = v400;
                        *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v400 + 55);
                        format_text((u32)text_buffer, (u32)g_00a68328, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s8 *)(v397 + 51), *(s8 *)(v397 + 51), 100, v399 + 4, v397, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else if (v402 == 4) {
                        v393 = *(s32 *)clubs;
                        v396 = v393 + v15;
                        v395 = v15 * 580 + v396;
                        v392 = v393 + v391 * 581 + 4;
                        v394 = v395;
                        *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v395 + 55);
                        format_text((u32)text_buffer, (u32)g_00a68284, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s8 *)(v392 + 51), *(s8 *)(v392 + 51), 100, v394 + 4, v392, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + v15 * 581 + 4, 2005, *(s32 *)clubs + v15 * 581);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + v391 * 581 + 4, 2005, *(s32 *)clubs + v391 * 581);
                    return;
                }
                v390 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                if (v390 == 3) {
                    format_text((u32)text_buffer, (u32)g_00a6823c, ((Club *)(*(s32 *)clubs + v15 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v15 * 581))->short_name_gender, *(s32 *)clubs + v15 * 581 + 56);
                } else if (v390 == 4) {
                    format_text((u32)text_buffer, (u32)g_00a681f4, ((Club *)(*(s32 *)clubs + v15 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v15 * 581))->short_name_gender, *(s32 *)clubs + v15 * 581 + 56);
                }
                ((T *)a2)->set_text((u32)text_buffer);
                v9 = *(s32 *)clubs + v15 * 581;
                ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                return;
            }
            if (v174 == 11) {
                Date o_frame_2ef;
                v389 = (s32)((NewsObject2 *)self)->field_5;
                ((T *)(u32)(u8 *)&o_frame_2ef)->copy_date((u32)&(Date(*(s16 *)(self + 9), *(s16 *)(self + 13))));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_2ef)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    format_text((u32)text_buffer, (u32)g_00a68174, ((Club *)(v389 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v389 * 581 + *(s32 *)clubs))->short_name_gender, 100, v389 * 581 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    format_text((u32)text_buffer, (u32)g_00a68130, ((Club *)(v389 * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(v389 * 581 + *(s32 *)clubs))->short_name_gender, v389 * 581 + *(s32 *)clubs + 56);
                }
                v388 = v389 * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v388 + *(s32 *)clubs + 56, 2005, v388 + *(s32 *)clubs);
                return;
            }
            if (v174 == 12) {
                v382 = (s32)((NewsObject2 *)self)->field_9;
                v383 = competition_objects;
                v387 = (s32)((NewsObject2 *)self)->field_5;
                *(s8 *)local_100130 = *(s8 *)(self + 13);
                v386 = ((NewsObject2 *)self)->field_11;
                v381 = *(s32 *)(v383 + v382 * 4);
                v385 = *(s16 *)(self + 21);
                v384 = *(s32 *)(self + 25);
                if (v381 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        split_path((u32)news_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1567);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    return;
                }
                ((V48_0 *)v381)->call(v387, v386, *(s16 *)(s32 *)local_100130, v385, 0, 0, v384, 0, a3, a2);
                return;
            }
            if (v174 == 13) {
                v376 = *(u16 *)(self + 13);
                v360 = (s32)((NewsObject2 *)self)->field_5 * 107;
                v380 = get_competition_nation_slot(v360 + competitions);
                if (*(s32 *)((u32)nation_season_active_flags + v380 * 72) != 0) {
                    v378 = competitions;
                    v377 = v360 + v378 + 56;
                    v379 = v376 + 1;
                    *&local_100190 = ((Competition *)(v360 + v378))->short_name_gender;
                    format_text((u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)g_00a680e0, *&local_100190, *&local_100190, v376, v379 % 100, v377);
                } else {
                    format_text((u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)g_00a680a4, ((Competition *)(v360 + competitions))->short_name_gender, ((Competition *)(v360 + competitions))->short_name_gender, v376, v360 + competitions + 56);
                }
                if (a3 != 0) {
                    Date o_frame_2e7;
                    v364 = (s32)((NewsObject2 *)self)->field_9;
                    v375 = 0;
                    v371 = 0;
                    v373 = 3;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 3;
                    do {
                        v375 += 2;
                        *(s16 *)((u32)(*(u8 (*)[8])(whole_frame + 116)) + (v375 - 2)) = *(s16 *)(self + v373 * 4 + 5);
                        *(s16 *)((u32)local_100118 + (v375 - 2)) = *(s16 *)(self + (s8)(v373 + 1) * 4 + 5);
                        *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 124)) + v371) = *(s32 *)(self + (s8)(v373 + 2) * 4 + 5);
                        v374 = v373 + 4;
                        v372 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                        *(s32 *)((u32)local_100210 + v372) = *(u16 *)(self + (s8)(v373 + 3) * 4 + 5);
                        v371 = v372 + 4;
                        v370 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) - 1;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v371;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v370;
                        v373 = v374;
                    } while (v370 != 0);
                    v369 = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = (u32)(*(u8 (*)[50])(whole_frame + 592));
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = (u32)(*(u8 (*)[61])(whole_frame + 892));
                    v367 = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = 3;
                    do {
                        v368 = (u32)(*(u8 (*)[12])(whole_frame + 124)) + v369;
                        if (*(s32 *)((u32)local_100210 + v369) != 0) {
                            format_text(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)g_00a68078, ((Club *)(*(s32 *)clubs + *(s32 *)v368 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)v368 * 581))->short_name_gender, *(s32 *)clubs + *(s32 *)v368 * 581 + 56);
                        } else {
                            format_text(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)g_00a6804c, ((Club *)(*(s32 *)clubs + *(s32 *)v368 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)v368 * 581))->short_name_gender, *(s32 *)clubs + *(s32 *)v368 * 581 + 56);
                        }
                        ((T *)(u32)(u8 *)&o_frame_2e7)->copy_date((u32)&(Date(*(s16 *)((u32)(*(u8 (*)[8])(whole_frame + 116)) + v367), *(s16 *)((u32)local_100118 + v367))));
                        ((T *)(u32)(u8 *)&o_frame_2e7)->format_long_weekday_date(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 50, 255);
                        v369 += 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) += 61;
                        v367 += 2;
                        v366 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) - 1;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) += 50;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v366;
                    } while (v366 != 0);
                    v365 = *(s32 *)clubs;
                    v363 = v364 * 581;
                    v361 = *(s32 *)((*(u8 (*)[12])(whole_frame + 124)) + 8) * 581;
                    v362 = *(s32 *)((*(u8 (*)[12])(whole_frame + 124)) + 4) * 581;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)(*(u8 (*)[12])(whole_frame + 124)) * 581;
                    format_text((u32)text_buffer, (u32)g_00a67f68, ((Club *)(v363 + v365))->short_name_gender, ((Club *)(v363 + v365))->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + v365 + 82), ((Club *)(v362 + v365))->short_name_gender, ((Club *)(v361 + v365))->short_name_gender, 100, 100, 100, v363 + v365 + 56, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[61])(whole_frame + 953)), (u32)(*(u8 (*)[62])(whole_frame + 1014)), (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[50])(whole_frame + 642)), (u32)(*(u8 (*)[200])(whole_frame + 692)));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v360 + competitions + 56, 2000, v360 + competitions);
                    ((T *)a2)->add_replacement(v363 + *(s32 *)clubs + 56, 2005, v363 + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + *(s32 *)clubs + 56, 2005, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(v362 + *(s32 *)clubs + 56, 2005, v362 + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(v361 + *(s32 *)clubs + 56, 2005, v361 + *(s32 *)clubs);
                    return;
                }
                format_text((u32)text_buffer, (u32)g_00a67f20, ((Competition *)(v360 + competitions))->short_name_gender, ((Competition *)(v360 + competitions))->short_name_gender, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v360 + competitions + 56, 2000, v360 + competitions);
                return;
            }
            if (v174 == 16) {
                v359 = ((NewsObject2 *)self)->field_11;
                v357 = (s32)((NewsObject2 *)self)->field_15;
                v358 = (s32)((NewsObject2 *)self)->field_5;
                v356 = (s32)((NewsObject2 *)self)->field_9;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(self + 13);
                *(s8 *)local_100130 = v359;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = 5;
                read_match_from_news(self, (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[13])(whole_frame + 7)));
                v355 = *(s32 *)(competition_objects + v356 * 4);
                if (v355 != 0) {
                    ((V48_1 *)v355)->call(v358, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 392)) + 66), *(s32 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 392)) + 50), (u32)(*(u8 (*)[200])(whole_frame + 392)), *(s16 *)(self + *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) * 4 + 5), v357, *(s16 *)(s32 *)local_100130, a3, a2);
                }
                return;
            }
            if (v174 == 17) {
                v354 = *(s8 *)(self + 9);
                v344 = ((NewsObject2 *)self)->field_d;
                v330 = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581;
                v343 = competitions;
                v326 = v344 * 107 + v343;
                if (a3 != 0) {
                    if (v354 == 1) {
                        v352 = ((Competition *)v326)->name_gender;
                        v353 = ((Club *)v330)->name_gender;
                        v350 = v326 + 4;
                        v351 = v330 + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v351;
                        format_text((u32)text_buffer, (u32)g_00a67e88, v353, v353, v352, v352, v351, v350);
                    } else {
                        v349 = ((Club *)v330)->name_gender;
                        v346 = v326 + 4;
                        v348 = ((Competition *)v326)->name_gender;
                        v347 = v330 + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v347;
                        if (v354 == 2) {
                            format_text((u32)text_buffer, (u32)g_00a67df0, v349, v349, v348, v348, v347, v346);
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a67d58, v349, v349, v348, v348, v347, v346);
                        }
                    }
                    v345 = v344 * 107 + v343 + 4;
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 2005, v330);
                    ((T *)a2)->add_replacement(v345, 2000, v326);
                    return;
                }
            } else if (v174 == 18) {
                v341 = *(s8 *)(self + 9);
                v328 = ((NewsObject2 *)self)->field_d;
                v330 = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581;
                v327 = competitions;
                v326 = v328 * 107 + v327;
                if (a3 != 0) {
                    if (v341 == 1) {
                        v339 = ((Competition *)v326)->name_gender;
                        v340 = ((Club *)v330)->name_gender;
                        v337 = v326 + 4;
                        v338 = v330 + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v338;
                        format_text((u32)text_buffer, (u32)g_00a67c98, v340, v340, v339, v339, v338, v337);
                    } else if (v341 == 2) {
                        v335 = ((Competition *)v326)->name_gender;
                        v336 = ((Club *)v330)->name_gender;
                        v333 = v326 + 4;
                        v334 = v330 + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v334;
                        format_text((u32)text_buffer, (u32)g_00a67bfc, v336, v336, v335, v335, v334, v333);
                    } else {
                        v332 = ((Club *)v330)->name_gender;
                        v325 = v326 + 4;
                        v331 = ((Competition *)v326)->name_gender;
                        v329 = v330 + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v329;
                        if (v341 == 3) {
                            format_text((u32)text_buffer, (u32)g_00a67b64, v332, v332, v331, v331, v329, v325);
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a67acc, v332, v332, v331, v331, v329, v325);
                        }
                    }
                    v345 = v328 * 107 + v327 + 4;
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), 2005, v330);
                    ((T *)a2)->add_replacement(v345, 2000, v326);
                    return;
                }
            } else {
                if (v174 == 19) {
                    v320 = (Club *)(*(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581);
                    v317 = (Competition *)((s32)((NewsObject2 *)self)->field_9 * 107 + competitions);
                    if (v320 != 0) {
                        v324 = (Stadium *)((s32)v320->stadium);
                        if (v324 != 0) {
                            v323 = (s32)v324->city;
                            *&local_100188 = v323;
                            if (v323 != 0 && v317 != 0) {
                                v318 = (s32)v317->nation;
                                if (v318 != 0) {
                                    if (a3 != 0) {
                                        v321 = v318 + 4;
                                        v322 = *(s8 *)(v323 + 30);
                                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = (s32)v320 + 4;
                                        v319 = (s32)v317 + 56;
                                        format_text((u32)text_buffer, (u32)g_00a67a2c, v320->name_gender, v320->name_gender, v317->short_name_gender, v317->short_name_gender, v322, v322, *(s8 *)(v321 + 51), *(s8 *)(v321 + 51), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), v319, *&local_100188 + 4, v321);
                                        ((T *)a2)->set_text((u32)text_buffer);
                                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, (s32)v320);
                                        ((T *)a2)->add_replacement(v319, 2000, (s32)v317);
                                        ((T *)a2)->add_replacement((s32)v317->nation + 4, 2005, get_national_team((s32)v317->nation));
                                        return;
                                    }
                                    format_text((u32)text_buffer, (u32)g_00a67a00, ((Nation *)v318)->short_name_gender, ((Nation *)v318)->short_name_gender, v318 + 56);
                                    ((T *)a2)->set_text((u32)text_buffer);
                                    ((T *)a2)->add_replacement((s32)v317->nation + 56, 2005, get_national_team((s32)v317->nation));
                                    return;
                                }
                            }
                        }
                    }
                    ((T *)a2)->set_text((u32)g_00a679e0);
                    return;
                }
                if (v174 == 20) {
                    if (a3 != 0) {
                        v316 = *(s16 *)(self + 13);
                        v309 = (s32)((NewsObject2 *)self)->field_15;
                        v307 = (s32)((NewsObject2 *)self)->field_5;
                        v311 = *(s32 *)(self + 17);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 9);
                        v286 = *(s32 *)(self + 25);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v316;
                        v314 = *(s16 *)(self + 37);
                        v315 = *(s16 *)(self + 33);
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = (s32)((NewsObject2 *)self)->field_1d;
                        *&local_100178 = v307;
                        Date o_frame_2df(v315, v314);
                        v306 = v307 * 108 - *&local_100178;
                        format_competition_stage_title(v306 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                        } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                        }
                        v313 = get_stage_title_gender(v306 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                        v310 = v311 * 581;
                        v308 = v309 * 581;
                        v312 = *(s32 *)clubs;
                        *&local_100180 = ((Club *)(v308 + v312))->short_name_gender;
                        format_text((u32)text_buffer, (u32)g_00a67958, ((Club *)(v310 + v312))->short_name_gender, ((Club *)(v310 + v312))->short_name_gender, *&local_100180, *&local_100180, v313, v313, v310 + v312 + 56, v308 + v312 + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(v310 + *(s32 *)clubs + 56, 2005, v310 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(v308 + *(s32 *)clubs + 56, 2005, v308 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v306 + competitions);
                        ((T *)(u32)(u8 *)&o_frame_2df)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                        if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != -1) {
                            if (get_current_language() != 0 && get_current_language() != 1) {
                                v298 = stadiums;
                                v288 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) * 78;
                                v297 = (s32)((Stadium *)(v298 + v288))->city;
                                if (v297 != 0) {
                                    v304 = v297 + 4;
                                    v305 = v298 + v288 + 4;
                                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v304;
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v305;
                                    if (strcmp((s8 *)v305, (s8 *)v304) != 0) {
                                        if (strcmp((s8 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (s8 *)g_00a67950) != 0) {
                                            print_to_text((u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)two_text_format_3, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1));
                                            v289 = stadiums;
                                            goto go_on_7;
                                        }
                                    }
                                    v289 = stadiums;
                                    if (v297 != 0) {
                                        v296 = v297 + 4;
                                        v290 = strlen((s8 *)v296) + 1;
                                        v300 = v296;
                                        *&local_100170 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                        v301 = *&local_100170;
                                        goto go_on_6;
                                    }
                                }
                                v289 = stadiums;
                                v295 = v289 + v288 + 4;
                                v290 = strlen((s8 *)v295) + 1;
                                v300 = v295;
                                *&local_100168 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                v301 = *&local_100168;
                            } else {
                                v294 = stadiums;
                                v288 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) * 78;
                                v293 = (s32)((Stadium *)(v294 + v288))->city;
                                if (v293 != 0) {
                                    v302 = v293 + 4;
                                    v303 = v294 + v288 + 4;
                                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v302;
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v303;
                                    if (strcmp((s8 *)v303, (s8 *)v302) != 0) {
                                        if (strcmp((s8 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (s8 *)g_00a67950) != 0) {
                                            print_to_text((u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)paired_text_format, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1));
                                            v289 = stadiums;
                                            goto go_on_7;
                                        }
                                    }
                                    v289 = stadiums;
                                    if (v293 != 0) {
                                        v292 = v293 + 4;
                                        v290 = strlen((s8 *)v292) + 1;
                                        v300 = v292;
                                        *&local_100160 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                        v301 = *&local_100160;
                                        goto go_on_6;
                                    }
                                }
                                v289 = stadiums;
                                v291 = v289 + v288 + 4;
                                v290 = strlen((s8 *)v291) + 1;
                                v300 = v291;
                                *&local_100158 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                v301 = *&local_100158;
                            }
                            go_on_6:;
                            v299 = (v290 >> 2) * 4;
                            memcpy((s32 *)v301, (s32 *)v300, v299);
                            memcpy((s32 *)(v301 + v299), (s32 *)(v300 + v299), v290 & 3);
                            go_on_7:;
                            v287 = ((Stadium *)(v289 + v288))->name_gender;
                            if (v286 != 0) {
                                format_text((u32)text_buffer, (u32)g_00a678cc, v287, v287, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                ((T *)a2)->append_text((u32)text_buffer);
                                return;
                            }
                            format_text((u32)text_buffer, (u32)g_00a67854, v287, v287, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                            ((T *)a2)->append_text((u32)text_buffer);
                            return;
                        }
                        if (v286 != 0) {
                            format_text((u32)text_buffer, (u32)g_00a677f8, 100, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a677a8, 100, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        }
                        ((T *)a2)->append_text((u32)text_buffer);
                        return;
                    }
                    v283 = *(s16 *)(self + 9);
                    v284 = (u16)*(s16 *)(self + 13);
                    v281 = (s32)((NewsObject2 *)self)->field_5 * 107;
                    v285 = competitions;
                    *&local_100150 = v284;
                    format_competition_stage_title(v281 + v285, v283, v284, 3, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                    if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                    } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                    }
                    v282 = get_stage_title_gender(v281 + competitions, v283, *&local_100150, 3);
                    format_text((u32)text_buffer, (u32)g_00a6776c, v282, v282, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v281 + competitions);
                    return;
                }
                if (v174 == 38) {
                    v250 = (s32)((NewsObject2 *)self)->field_5;
                    if (a3 != 0) {
                        v279 = (u16)*(s16 *)(self + 9);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s16 *)(self + 13);
                        *(s32 *)(local_100210 + 4) = (s32)((NewsObject2 *)self)->field_15;
                        *(s32 *)(local_100210 + 12) = (s32)((NewsObject2 *)self)->field_1d;
                        v261 = *(s32 *)(self + 17);
                        v259 = *(s32 *)(self + 25);
                        v255 = v250 * 107;
                        *&local_100148 = v279;
                        format_competition_stage_title(v255 + competitions, v279, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                        } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                        }
                        v278 = get_stage_title_gender(v255 + competitions, *&local_100148, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                        v257 = *(s32 *)(local_100210 + 4);
                        *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = v278;
                        v264 = *(s32 *)(local_100210 + 12);
                        if (v257 != -1) {
                            if (v264 != -1) {
                                v275 = v259 * 144;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)clubs + v264 * 581;
                                v273 = *(s32 *)clubs;
                                v274 = v259 * 5 + v275 * 4;
                                v276 = v273 + v257 * 581 + 56;
                                v277 = v261 * 581;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 82);
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v274 + v273 + 82);
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v276 + 26);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(v277 + v273))->short_name_gender;
                                format_text((u32)text_buffer, (u32)g_00a676a0, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), v277 + v273 + 56, v276, v274 + v273 + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            } else {
                                v270 = v259 * 581;
                                v269 = *(s32 *)clubs;
                                v271 = v269 + v257 * 581 + 56;
                                v272 = v261 * 581;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = ((Club *)(v270 + v269))->short_name_gender;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v271 + 26);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(v272 + v269))->short_name_gender;
                                format_text((u32)text_buffer, (u32)g_00a675f8, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), v272 + v269 + 56, v271, v270 + v269 + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            }
                        } else {
                            v263 = (Club *)(*(s32 *)clubs + v264 * 581);
                            v266 = v259 * 581;
                            v268 = v261 * 145;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v263->short_name_gender;
                            v265 = *(s32 *)clubs;
                            v262 = (s32)v263 + 56;
                            v267 = v261 + v268 * 4;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = ((Club *)(v266 + v265))->short_name_gender;
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v267 + v265 + 82);
                            format_text((u32)text_buffer, (u32)g_00a6754c, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), v267 + v265 + 56, v266 + v265 + 56, v262, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                        }
                        v258 = v259 * 581;
                        v260 = v261 * 581;
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(*(s32 *)clubs + v260 + 56, 2005, *(s32 *)clubs + v260);
                        ((T *)a2)->add_replacement(v258 + *(s32 *)clubs + 56, 2005, v258 + *(s32 *)clubs);
                        if (v257 != -1) {
                            ((T *)a2)->add_replacement(*(s32 *)clubs + v257 * 581 + 56, 2005, *(s32 *)clubs + v257 * 581);
                        }
                        v256 = *(s32 *)(local_100210 + 12);
                        if (v256 != -1) {
                            ((T *)a2)->add_replacement(*(s32 *)clubs + v256 * 581 + 56, 2005, *(s32 *)clubs + v256 * 581);
                        }
                        ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v255 + competitions);
                        return;
                    }
                    v252 = *(s16 *)(self + 9);
                    v253 = (u16)*(s16 *)(self + 13);
                    v249 = v250 * 107;
                    v254 = v249 + competitions;
                    *&local_100140 = v253;
                    format_competition_stage_title(v254, v252, v253, 3, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                    if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                    } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                    }
                    v251 = get_stage_title_gender(v249 + competitions, v252, *&local_100140, 3);
                    format_text((u32)text_buffer, (u32)g_00a6776c, v251, v251, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v249 + competitions);
                    return;
                }
                if (v174 == 39) {
                    v242 = *(s16 *)(self + 13);
                    v248 = (s32)((NewsObject2 *)self)->field_21;
                    v240 = (s32)((NewsObject2 *)self)->field_5;
                    v243 = *(s16 *)(self + 9);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)(self + 17);
                    *&local_100138 = v242;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v248;
                    if (a3 != 0) {
                        v247 = *&local_100138;
                        v244 = v240 * 107;
                        format_competition_stage_title(v244 + competitions, v243, v247, 1, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        v246 = get_stage_title_gender(v244 + competitions, v243, v247, 1);
                        if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != 0) {
                            format_text((u32)text_buffer, (u32)g_00a674f4, v246, v246, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            v245 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                        } else {
                            v245 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                            format_text((u32)text_buffer, (u32)g_00a67458, ((Club *)(*(s32 *)clubs + v245 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v245 * 581))->short_name_gender, v246, v246, *(s32 *)clubs + v245 * 581 + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) == 0) {
                            ((T *)a2)->add_replacement(*(s32 *)clubs + v245 * 581 + 56, 2005, *(s32 *)clubs + v245 * 581);
                        }
                        ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v244 + competitions);
                        return;
                    }
                    v239 = v240 * 107;
                    format_competition_stage_title(v239 + competitions, v243, v242, 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                    v241 = get_stage_title_gender(v239 + competitions, v243, v242, 2);
                    format_text((u32)text_buffer, (u32)g_00a67414, v241, v241, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v239 + competitions);
                    return;
                }
                if (v174 == 21) {
                    if (a3 != 0) {
                        v236 = *(s16 *)(self + 21);
                        v196 = (s32)((NewsObject2 *)self)->field_5;
                        v238 = ((NewsObject2 *)self)->field_d;
                        *(s16 *)local_100130 = *(s16 *)(self + 9);
                        v237 = *(s16 *)(self + 17);
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v196;
                        *&local_100110 = v238;
                        Date o_frame_32f(v237, v236);
                        v209 = *(s8 *)(self + 25);
                        *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = v209;
                        if (v209 > 8) {
                            {
                                u8 file_name_5[256];
                                u8 file_type_6[256];
                                split_path((u32)news_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 2370);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = 8;
                                v209 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                                *(s32 *)left_button_down = 0;
                            }
                        }
                        v235 = 0;
                        if (v209 > 0) {
                            do {
                                if (v235 >= 10) {
                                    break;
                                }
                                v234 = v235 + 1;
                                *(s32 *)((u32)local_100210 + v235 * 4) = *(s32 *)(v235 * 4 + self + 29);
                                v235 = v234;
                            } while (v234 < v209);
                        }
                        if (v209 == 2) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a673cc, ((Club *)(*(s32 *)clubs + *(s32 *)local_100210 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)local_100210 * 581))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs))->short_name_gender, *(s32 *)clubs + *(s32 *)local_100210 * 581 + 56, *(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 56);
                        } else if (v209 == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a67360, ((Club *)(*(s32 *)clubs + *(s32 *)local_100210 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)local_100210 * 581))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs))->short_name_gender, *(s32 *)clubs + *(s32 *)local_100210 * 581 + 56, *(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 56, *(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 56);
                        } else if (v209 == 4) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a672d4, ((Club *)(*(s32 *)clubs + *(s32 *)local_100210 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)local_100210 * 581))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 12) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(local_100210 + 12) * 581 + *(s32 *)clubs))->short_name_gender, *(s32 *)clubs + *(s32 *)local_100210 * 581 + 56, *(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 56, *(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 56, *(s32 *)(local_100210 + 12) * 581 + *(s32 *)clubs + 56);
                        } else if (v209 == 5) {
                            v228 = *(s32 *)clubs;
                            v227 = *(s32 *)(local_100210 + 16) * 581 + v228 + 56;
                            v229 = *(s32 *)(local_100210 + 12) * 581 + v228 + 56;
                            v230 = *(s32 *)(local_100210 + 8) * 581 + v228 + 56;
                            v231 = (Club *)(*(s32 *)(local_100210 + 4) * 581 + v228);
                            v232 = (Club *)(v228 + *(s32 *)local_100210 * 581);
                            v233 = *(s8 *)(v227 + 26);
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v229 + 26);
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a6721c, v232->short_name_gender, v232->short_name_gender, v231->short_name_gender, v231->short_name_gender, *(s8 *)(v230 + 26), *(s8 *)(v230 + 26), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), v233, v233, (s32)v232 + 56, (s32)v231 + 56, v230, v229, v227);
                            v196 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else if (v209 == 6) {
                            v220 = *(s32 *)clubs;
                            v219 = *(s32 *)(local_100210 + 20) * 581 + v220 + 56;
                            v221 = *(s32 *)(local_100210 + 16) * 581 + v220 + 56;
                            v222 = *(s32 *)(local_100210 + 12) * 581 + v220 + 56;
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(local_100210 + 8) * 581 + v220;
                            v224 = (Club *)(*(s32 *)(local_100210 + 4) * 581 + v220);
                            v226 = *(s8 *)(v219 + 26);
                            v225 = (Club *)(v220 + *(s32 *)local_100210 * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v221 + 26);
                            v223 = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v222 + 26);
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a67148, v225->short_name_gender, v225->short_name_gender, v224->short_name_gender, v224->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), v226, v226, (s32)v225 + 56, (s32)v224 + 56, v223, v222, v221, v219);
                            v196 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else if (v209 == 7) {
                            v211 = *(s32 *)clubs;
                            v210 = *(s32 *)(local_100210 + 24) * 581 + v211 + 56;
                            v212 = *(s32 *)(local_100210 + 20) * 581 + v211 + 56;
                            v213 = *(s32 *)(local_100210 + 16) * 581 + v211 + 56;
                            v215 = (Club *)(*(s32 *)(local_100210 + 12) * 581 + v211);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(local_100210 + 8) * 581 + v211;
                            v216 = (Club *)(*(s32 *)(local_100210 + 4) * 581 + v211);
                            v218 = *(s8 *)(v210 + 26);
                            v217 = (Club *)(v211 + *(s32 *)local_100210 * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(v212 + 26);
                            v214 = (s32)v215 + 56;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v213 + 26);
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v215->short_name_gender;
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a67054, v217->short_name_gender, v217->short_name_gender, v216->short_name_gender, v216->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), v218, v218, (s32)v217 + 56, (s32)v216 + 56, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56, v214, v213, v212, v210);
                            v196 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else if (v209 == 8) {
                            v200 = *(s32 *)clubs;
                            v199 = *(s32 *)(local_100210 + 28) * 581 + v200 + 56;
                            v201 = *(s32 *)(local_100210 + 24) * 581 + v200 + 56;
                            v202 = *(s32 *)(local_100210 + 20) * 581 + v200 + 56;
                            v204 = (Club *)(*(s32 *)(local_100210 + 16) * 581 + v200);
                            v205 = (Club *)(*(s32 *)(local_100210 + 12) * 581 + v200);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(local_100210 + 8) * 581 + v200;
                            v206 = (Club *)(*(s32 *)(local_100210 + 4) * 581 + v200);
                            v208 = *(s8 *)(v199 + 26);
                            v207 = (Club *)(v200 + *(s32 *)local_100210 * 581);
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 116)) = *(s8 *)(v201 + 26);
                            v203 = (s32)v204 + 56;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(v202 + 26);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v204->short_name_gender;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v205->short_name_gender;
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a66f40, v207->short_name_gender, v207->short_name_gender, v206->short_name_gender, v206->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)(*(u8 (*)[8])(whole_frame + 116)), *(s32 *)(*(u8 (*)[8])(whole_frame + 116)), v208, v208, (s32)v207 + 56, (s32)v206 + 56, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56, (s32)v205 + 56, v203, v202, v201, v199);
                            v196 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                        format_stage_name((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, *(s16 *)(s32 *)local_100130, 0);
                        v197 = v196 * 107;
                        v198 = *&local_100110 * 581;
                        format_text((u32)text_buffer, (u32)g_00a66e6c, ((Club *)(v198 + *(s32 *)clubs))->short_name_gender, ((Club *)(v198 + *(s32 *)clubs))->short_name_gender, 100, ((Competition *)(v197 + competitions))->short_name_gender, ((Competition *)(v197 + competitions))->short_name_gender, v198 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)), v197 + competitions + 56, (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        ((T *)a2)->set_text((u32)text_buffer);
                        if (*(s16 *)((u8 *)&o_frame_32f + 2) != 0) {
                            ((T *)(u32)(u8 *)&o_frame_32f)->format_long_weekday_date((u32)(*(u8 (*)[61])(whole_frame + 892)), 100, 255);
                            format_text((u32)text_buffer, (u32)g_00a66e20, 100, (u32)(*(u8 (*)[61])(whole_frame + 892)));
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(v198 + *(s32 *)clubs + 56, 2005, v198 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(v197 + competitions + 56, 2000, v197 + competitions);
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[200])(whole_frame + 392)), 2021, (*(s32 *)local_100130 & 2047 | v196 * 2048) * 2048);
                        v194 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        if (v194 > 0) {
                            v193 = v194;
                            v195 = (u32)local_100210;
                            do {
                                ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)v195 * 581 + 56, 2005, *(s32 *)clubs + *(s32 *)v195 * 581);
                                v195 += 4;
                                v193--;
                            } while (v193 != 0);
                        }
                        return;
                    }
                    v27 = (s32)((NewsObject2 *)self)->field_5;
                    v192 = get_stage_group_name_id(*(s16 *)(self + 9));
                    if (v192 == 1052) {
                        format_text((u32)text_buffer, (u32)g_00a66de0, ((Competition *)(v27 * 107 + competitions))->short_name_gender, ((Competition *)(v27 * 107 + competitions))->short_name_gender, v27 * 107 + competitions + 56);
                    } else if (v192 == 10) {
                        format_text((u32)text_buffer, (u32)g_00a66d94, ((Competition *)(competitions + v27 * 107))->short_name_gender, ((Competition *)(competitions + v27 * 107))->short_name_gender, competitions + v27 * 107 + 56);
                    } else if (v192 == 20) {
                        format_text((u32)text_buffer, (u32)g_00a66d48, ((Competition *)(v27 * 107 + competitions))->short_name_gender, ((Competition *)(v27 * 107 + competitions))->short_name_gender, v27 * 107 + competitions + 56);
                    } else if (v192 == 130) {
                        format_text((u32)text_buffer, (u32)g_00a66cfc, ((Competition *)(v27 * 107 + competitions))->short_name_gender, ((Competition *)(v27 * 107 + competitions))->short_name_gender, v27 * 107 + competitions + 56);
                    } else if (v192 == 1097) {
                        format_text((u32)text_buffer, (u32)g_00a66cb4, ((Competition *)(competitions + v27 * 107))->short_name_gender, ((Competition *)(competitions + v27 * 107))->short_name_gender, competitions + v27 * 107 + 56);
                    } else if (v192 == 1098) {
                        format_text((u32)text_buffer, (u32)g_00a66c6c, ((Competition *)(v27 * 107 + competitions))->short_name_gender, ((Competition *)(v27 * 107 + competitions))->short_name_gender, v27 * 107 + competitions + 56);
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v27 * 107 + competitions + 56, 2000, v27 * 107 + competitions);
                    return;
                }
                if (v174 == 22) {
                    v186 = (Competition *)(INTER_TOTO_CUP * 107 + competitions);
                    v188 = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_9 * 581;
                    if (a3 != 0) {
                        v191 = ((Club *)v188)->short_name_gender;
                        v190 = (s32)v186 + 4;
                        *&local_100128 = v188 + 56;
                        *&local_100108 = v190;
                        format_text((u32)text_buffer, (u32)g_00a66bf4, v191, v191, v186->name_gender, v186->name_gender, *&local_100128, v190);
                        ((T *)a2)->set_text((u32)text_buffer);
                        v189 = *(s32 *)(self + 17);
                        if ((s32)((NewsObject2 *)self)->field_5 != 0) {
                            if (v189 != 0) {
                                format_text((u32)text_buffer, (u32)g_00a66bd0);
                            } else {
                                format_text((u32)text_buffer, (u32)g_00a66bac);
                            }
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(*&local_100128, 2005, v188);
                        ((T *)a2)->add_replacement(*&local_100108, 2000, (s32)v186);
                        return;
                    }
                    v187 = (s32)v186 + 56;
                    format_text((u32)text_buffer, (u32)g_00a66b80, v186->short_name_gender, v186->short_name_gender, v187);
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v187, 2000, (s32)v186);
                    return;
                }
                if (v174 == 23) {
                    v176 = INTER_TOTO_CUP * 107 + competitions;
                    v178 = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581;
                    if (a3 != 0) {
                        v184 = ((Competition *)v176)->name_gender;
                        v185 = ((Club *)v178)->short_name_gender;
                        v182 = v176 + 4;
                        v183 = v178 + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v183;
                        format_text((u32)text_buffer, (u32)g_00a66af0, v185, v185, v184, v184, v183, v182);
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, v178);
                        ((T *)a2)->add_replacement(v182, 2000, v176);
                        return;
                    }
                    v180 = ((Competition *)v176)->short_name_gender;
                    v181 = ((Club *)v178)->short_name_gender;
                    v177 = v176 + 56;
                    v179 = v178 + 56;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v179;
                    format_text((u32)text_buffer, (u32)g_00a66aa8, v181, v181, v180, v180, v179, v177);
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, v178);
                    ((T *)a2)->add_replacement(v177, 2000, v176);
                    return;
                }
                if (v174 == 24) {
                    ((T *)squad_numbers)->write_squad_numbers_news(self, a3, a2);
                    return;
                }
                if (v174 == 25) {
                    ((T *)squad_numbers)->write_registration_news(self, a3, a2);
                    return;
                }
                if (v174 == 26) {
                    v175 = *(s32 *)(competition_objects + (s32)((NewsObject2 *)self)->field_5 * 4);
                    if (v175 != 0) {
                        ((T *)v175)->format_prize_money_news(self, a3, a2);
                    }
                    return;
                }
                if (v174 == 40) {
                    if (a3 != 0) {
                        v170 = competitions;
                        v169 = FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + v170 + 56;
                        v171 = ENGLISH_FA_CUP * 107 + v170 + 56;
                        v172 = (Club *)(*(s32 *)clubs + MANCHESTER_UNITED * 581);
                        v173 = *(s8 *)(v169 + 26);
                        *&local_100100 = *(s8 *)(v171 + 26);
                        format_text((u32)text_buffer, (u32)g_00a669ac, v172->short_name_gender, v172->short_name_gender, *&local_100100, *&local_100100, v173, v173, (s32)v172 + 56, v171, v169);
                        ((T *)a2)->set_text((u32)text_buffer);
                        if ((s32)((NewsObject2 *)self)->field_5 == 2) {
                            format_text((u32)text_buffer, (u32)g_00a66984);
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        if ((s32)((NewsObject2 *)self)->field_5 == 3) {
                            format_text((u32)text_buffer, (u32)g_00a66934);
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(*(s32 *)clubs + MANCHESTER_UNITED * 581 + 56, 2005, *(s32 *)clubs + MANCHESTER_UNITED * 581);
                        ((T *)a2)->add_replacement(ENGLISH_FA_CUP * 107 + competitions + 56, 2000, ENGLISH_FA_CUP * 107 + competitions);
                        ((T *)a2)->add_replacement(FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + competitions + 56, 2000, FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + competitions);
                        return;
                    }
                    format_text((u32)text_buffer, (u32)g_00a668f4, ((Club *)(*(s32 *)clubs + MANCHESTER_UNITED * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + MANCHESTER_UNITED * 581))->short_name_gender, *(s32 *)clubs + MANCHESTER_UNITED * 581 + 56);
                    ((T *)a2)->set_text((u32)text_buffer);
                    v9 = *(s32 *)clubs + MANCHESTER_UNITED * 581;
                    ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                    return;
                }
                goto otherwise_3;
            }
            v342 = v330 + 56;
            format_text((u32)text_buffer, (u32)g_00a67d30, ((Club *)v330)->short_name_gender, ((Club *)v330)->short_name_gender, v342);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(v342, 2005, v330);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 7) {
        v168 = ((NewsObject2 *)self)->news_type;
        if (v168 == 1000) {
            ((T *)club_records)->fn_0044c650(self, a3, a2);
            return;
        }
        if (v168 == 1001) {
            v31 = (s32)((NewsObject2 *)self)->field_5;
            if (a3 != 0) {
                v167 = *(s32 *)(competition_objects + v31 * 4);
                if (v167 != 0) {
                    v166 = *(s32 *)(v167 + 8);
                    if (v166 != 0) {
                        ((T *)v166)->fn_004a7f50(self, a2);
                        return;
                    }
                }
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)news_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 2897);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                return;
            }
            v30 = v31 * 107;
            format_text((u32)text_buffer, (u32)g_00a668cc, ((Competition *)(v30 + competitions))->short_name_gender, ((Competition *)(v30 + competitions))->short_name_gender, v30 + competitions + 56);
        } else {
            goto otherwise_3;
        }
    } else {
        if ((s8)((T *)self)->get_category() == 3) {
            v8 = ((NewsObject2 *)self)->news_type;
            if (v8 == 2000) {
                Date &o_frame_34 = *new (record_34) Date;
                v33 = (s32)((NewsObject2 *)self)->field_5;
                v165 = ((NewsObject2 *)self)->field_d;
                v164 = *(s32 *)(self + 17);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = (s32)((NewsObject2 *)self)->field_9;
                v47 = *(s8 *)(self + 21);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = v165;
                v163 = *(s16 *)(self + 29);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v164;
                Date o_frame_297(((NewsObject2 *)self)->field_19, v163);
                v161 = *(s16 *)(self + 41);
                v162 = *(s16 *)(self + 37);
                *&local_100120 = (s32)((NewsObject2 *)self)->field_21;
                Date o_frame_2d7(v162, v161);
                v160 = (s32)((NewsObject2 *)self)->field_31;
                v72 = ((NewsObject2 *)self)->field_35;
                v65 = ((NewsObject2 *)self)->field_41;
                *(s32 *)(*(u8 (*)[8])(whole_frame + 116)) = *(s32 *)(self + 45);
                v159 = *(s32 *)(self + 57);
                v11 = ((NewsObject2 *)self)->field_3d;
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v160;
                *(s32 *)local_1000e8 = v159;
                *&(*(s8 *)(whole_frame + 67)) = 16;
                read_match_record(self, (u32)&(*(s8 *)(whole_frame + 67)), (u32)(u8 *)&o_frame_34);
                *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = empty_text;
                memset((s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 45), 0, 199);
                v157 = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 18);
                v158 = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 17);
                v156 = v158;
                if (v158 >= v157) {
                    v156 = v157;
                }
                if (v158 <= v157) {
                    v158 = v157;
                }
                print_to_text((u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)hyphenated_numbers_format, v158, v156);
                v155 = *(s32 *)((u32)page_managers + current_page * 768);
                if (v155 != 0) {
                    v154 = *(s32 *)(v155 + 57);
                    if (v154 != 0) {
                        if (v11 != -1 && v11 != *(s32 *)v154) {
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 0;
                        } else {
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 1;
                        }
                    } else {
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v11 == -1;
                    }
                } else {
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v11 == -1;
                }
                if (a3 == 0) {
                    v147 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                    format_name_by_indexes(v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(*(u8 (*)[50])(whole_frame + 592)), 105, 5, v33);
                    if (((T *)injury_manager)->get_injury_category(v47) == 12) {
                        v153 = v47 - 77;
                        switch ((s32)v153) {
                        case 4:
                            format_text((u32)text_buffer, (u32)g_00a66894, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        case 0:
                            format_text((u32)text_buffer, (u32)g_00a6684c, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        case 1:
                            format_text((u32)text_buffer, (u32)g_00a66810, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        case 3:
                            format_text((u32)text_buffer, (u32)g_00a667c8, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        default:
                            format_text((u32)text_buffer, (u32)g_00a66790, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        v152 = v33 * 110;
                        if (matches_person_identity(*(s32 *)persons + v152, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v152);
                        }
                        return;
                    }
                    if (((T *)injury_manager)->get_injury_category(v47) == 0) {
                        ((T *)injury_manager)->describe_injury_type(v47, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                        format_text((u32)text_buffer, (u32)g_00a66740, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        ((T *)a2)->set_text((u32)text_buffer);
                        v151 = v33 * 110;
                        if (matches_person_identity(*(s32 *)persons + v151, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v151);
                        }
                        return;
                    }
                    v149 = *&local_100120;
                    if (v149 > 100) {
                        v150 = (v47 + v33) % 3;
                        switch (v150) {
                        case 1:
                            format_text((u32)text_buffer, (u32)g_00a666c0, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            v146 = v33 * 110;
                            if (matches_person_identity(*(s32 *)persons + v146, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v146);
                            }
                            return;
                        case 0:
                            format_text((u32)text_buffer, (u32)g_00a6668c, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            v146 = v33 * 110;
                            if (matches_person_identity(*(s32 *)persons + v146, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v146);
                            }
                            return;
                        }
                    } else {
                        v148 = (v47 + v33) % 3;
                        switch (v148) {
                        case 1:
                            format_text((u32)text_buffer, (u32)g_00a66658, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            v146 = v33 * 110;
                            if (matches_person_identity(*(s32 *)persons + v146, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v146);
                            }
                            return;
                        case 0:
                            format_text((u32)text_buffer, (u32)g_00a6662c, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            v146 = v33 * 110;
                            if (matches_person_identity(*(s32 *)persons + v146, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v146);
                            }
                            return;
                        }
                    }
                    format_time_length(v149, (u32)(*(u8 (*)[61])(whole_frame + 892)), 50, 1);
                    format_text((u32)text_buffer, (u32)g_00a666f4, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                    ((T *)a2)->set_text((u32)text_buffer);
                    v146 = v33 * 110;
                    if (matches_person_identity(*(s32 *)persons + v146, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v146);
                    }
                    return;
                }
                format_name_by_indexes(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(*(u8 (*)[50])(whole_frame + 592)), 105, 1, v33);
                ((T *)injury_manager)->describe_injury_type(v47, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                format_time_length(*&local_100120, (u32)(*(u8 (*)[61])(whole_frame + 892)), 50, 1);
                if (((T *)injury_manager)->get_injury_category(v47) == 0) {
                    v137 = *(s32 *)local_1000e8;
                    if (v137 != -1 && v11 != -1) {
                        v140 = nations + v137 * 290 + 56;
                        v142 = (Club *)(*(s32 *)clubs + v11 * 581);
                        *&local_1000f8 = *(s8 *)(v140 + 26);
                        v144 = v142->short_name_gender;
                        v141 = (s32)v142 + 56;
                        v143 = *&local_1000f8;
                        v145 = ((T *)injury_manager)->get_injury_gender(v47);
                        format_text((u32)text_buffer, (u32)g_00a6655c, ((T *)injury_manager)->get_injury_gender(v47), v145, v144, v144, v143, v143, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v141, v140);
                    } else {
                        v139 = ((T *)injury_manager)->get_injury_gender(v47);
                        format_text((u32)text_buffer, (u32)g_00a664e4, ((T *)injury_manager)->get_injury_gender(v47), v139, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    v138 = v33 * 110;
                    if (matches_person_identity(*(s32 *)persons + v138, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v138);
                    }
                    if (v137 != -1) {
                        v136 = v137 * 290;
                        ((T *)a2)->add_replacement(v136 + nations + 56, 2005, get_national_team(v136 + nations));
                    }
                    if (v11 != -1) {
                        v9 = *(s32 *)clubs + v11 * 581;
                        ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                    }
                    return;
                }
                v70 = *(s32 *)(*(u8 (*)[8])(whole_frame + 116));
                if (v70 != -1) {
                    if (get_current_language() == 10 && (v47 == 59 || v47 == 71)) {
                        v134 = v70 * 581;
                        v66 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) * 581;
                        v135 = v72 * 107;
                        print_to_text((u32)text_buffer, (u32)g_00a6648c, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v135 + competitions + 4, v134 + *(s32 *)clubs + 56, v66 + *(s32 *)clubs + 56, get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday()));
                    } else {
                        v117 = competitions;
                        v124 = v72 * 107;
                        v131 = ((Competition *)(v124 + v117))->name_gender;
                        if (v72 == FRIENDLY) {
                            v131 = 100;
                        }
                        if (v65 != 0x420e9) {
                            v122 = v70 * 581;
                            v66 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) * 581;
                            v133 = *(s32 *)clubs;
                            v132 = ((Club *)(v122 + v133))->short_name_gender;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v66 + v133 + 82);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = v132;
                            *&local_1000f0 = v131;
                            v118 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                            v120 = *(s32 *)clubs;
                            v119 = v66 + v120 + 56;
                            v121 = v122 + v120 + 56;
                            v123 = v124 + competitions + 4;
                            v130 = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                            v125 = uses_alternate_word_form(get_current_language(), v130);
                            v126 = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                            v127 = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                            v128 = *&local_1000f0;
                            v129 = ((T *)injury_manager)->get_injury_gender(v47);
                            format_text((u32)text_buffer, (u32)g_00a6633c, ((T *)injury_manager)->get_injury_gender(v47), v129, v128, v128, v127, v127, v126, v126, v125, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v123, v121, v119, v118);
                        } else {
                            format_competition_stage_title(*(s32 *)&(*(u8 (*)[249])(record_34 + 8)) * 107 + v117, *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 4), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 6), 1, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                            if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                                *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                            } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                                *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                            }
                            v96 = get_stage_title_gender(*(s32 *)&(*(u8 (*)[249])(record_34 + 8)) * 107 + competitions, *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 4), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 6), 1);
                            v113 = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 17);
                            v112 = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 18);
                            v67 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                            if (v113 > v112) {
                                v89 = v70 * 581;
                                v116 = *(s32 *)clubs;
                                v87 = v67 * 581;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v96;
                                v115 = ((Club *)(v87 + v116))->short_name_gender;
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(v89 + v116))->short_name_gender;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v115;
                                v84 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                                v86 = *(s32 *)clubs;
                                v85 = v87 + v86 + 56;
                                v88 = v89 + v86 + 56;
                                v114 = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                                v90 = uses_alternate_word_form(get_current_language(), v114);
                                v91 = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                                v92 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                                v93 = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                                v94 = ((T *)injury_manager)->get_injury_gender(v47);
                                format_text((u32)text_buffer, (u32)g_00a661e4, ((T *)injury_manager)->get_injury_gender(v47), v94, v93, v93, v92, v92, v91, v91, v90, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v88, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v85, v84);
                            } else {
                                v68 = v67 * 9;
                                if (v113 == v112) {
                                    v66 = v67 * 5 + v68 * 64;
                                    v111 = *(s32 *)clubs;
                                    v103 = v70 * 581;
                                    v110 = *(s8 *)(v66 + v111 + 82);
                                    *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(v103 + v111))->short_name_gender;
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v110;
                                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v96;
                                    v99 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                                    v101 = *(s32 *)clubs;
                                    v100 = v66 + v101 + 56;
                                    v102 = v103 + v101 + 56;
                                    v109 = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                                    v104 = uses_alternate_word_form(get_current_language(), v109);
                                    v105 = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                                    v106 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                                    v107 = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                                    v108 = ((T *)injury_manager)->get_injury_gender(v47);
                                    format_text((u32)text_buffer, (u32)g_00a66084, 100, 100, ((T *)injury_manager)->get_injury_gender(v47), v108, v107, v107, v106, v106, v105, v105, v104, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v102, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v100, v99);
                                    goto skip;
                                }
                                v76 = v67 * 5 + v68 * 64;
                                v98 = *(s32 *)clubs;
                                v78 = v70 * 581;
                                v97 = *(s8 *)(v76 + v98 + 82);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(v78 + v98))->short_name_gender;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v97;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v96;
                                v73 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                                v75 = *(s32 *)clubs;
                                v74 = v76 + v75 + 56;
                                v77 = v78 + v75 + 56;
                                v95 = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                                v79 = uses_alternate_word_form(get_current_language(), v95);
                                v80 = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                                v81 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                                v82 = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                                v83 = ((T *)injury_manager)->get_injury_gender(v47);
                                format_text((u32)text_buffer, (u32)g_00a65f24, ((T *)injury_manager)->get_injury_gender(v47), v83, v82, v82, v81, v81, v80, v80, v79, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v77, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v74, v73);
                            }
                            v66 = v67 * 581;
                        }
                        skip:;
                    }
                    v69 = v70 * 581;
                    v71 = v72 * 107;
                    ((T *)a2)->set_text((u32)text_buffer);
                    if (((T *)reserve_fixture_manager)->fn_007e6f20(v71 + competitions) == 0) {
                        ((T *)a2)->add_replacement(competitions + v71 + 4, 2000, competitions + v71);
                    }
                    ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v33 * 110);
                    ((T *)a2)->add_replacement(v69 + *(s32 *)clubs + 56, 2005, v69 + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(v66 + *(s32 *)clubs + 56, 2005, v66 + *(s32 *)clubs);
                    if (*(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 17) != -1 && v65 == 0x420e9) {
                        if (((T *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 19), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 9), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 13), *(s32 *)&o_frame_34, *(s32 *)((u8 *)&o_frame_34 + 2)) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[12])(whole_frame + 124)), 2003, *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 19));
                        }
                        ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 13) * 581 + 4, 2005, *(s32 *)clubs + *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 13) * 581);
                    }
                    return;
                }
                if (get_current_language() == 10 && (v47 == 59 || v47 == 71)) {
                    v64 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                    strcpy((s8 *)(*(u8 (*)[2048])(whole_frame + 2988)), (s8 *)v64);
                    if (*(s8 *)&(*(u8 (*)[2048])(whole_frame + 2988)) != 0) {
                        v63 = *(s8 *)((u32)&(*(s8 *)(whole_frame + 2987)) + strlen((s8 *)(*(u8 (*)[2048])(whole_frame + 2988)))) - 67;
                        switch ((s32)v63) {
                        case 0:
                        case 16:
                        case 21:
                        case 23:
                        case 32:
                        case 48:
                        case 53:
                        case 55:
                            print_to_text((u32)text_buffer, (u32)g_00a65edc, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[2048])(whole_frame + 2988)));
                            break;
                        default:
                            print_to_text((u32)text_buffer, (u32)g_00a65e94, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[2048])(whole_frame + 2988)));
                            break;
                        }
                    }
                } else if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) == 0 && v11 != -1) {
                    if (((T *)injury_manager)->get_injury_category(v47) == 12) {
                        *(s8 *)local_1000e8 = ((T *)injury_manager)->get_recurring_type(*(s32 *)persons + v33 * 110);
                        if (*(s8 *)local_1000e8 == -1) {
                            v62 = v47 - 77;
                            switch ((s32)v62) {
                            case 4:
                                format_text((u32)text_buffer, (u32)g_00a65e04, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                                goto go_on_11;
                            case 0:
                                format_text((u32)text_buffer, (u32)g_00a65d58, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                goto go_on_11;
                            case 1:
                                format_text((u32)text_buffer, (u32)g_00a65ca8, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                goto go_on_11;
                            default:
                                format_text((u32)text_buffer, (u32)g_00a65c10, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                goto go_on_11;
                            case 3:
                                break;
                            }
                        } else {
                            v56 = *(s32 *)local_1000e8;
                            ((T *)injury_manager)->describe_injury_type(v56, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                            switch (v47) {
                            default:
                                v59 = v11 * 581;
                                v58 = *(s32 *)clubs;
                                v61 = ((Club *)(v59 + v58))->short_name_gender;
                                v57 = v59 + v58 + 56;
                                v60 = ((T *)injury_manager)->get_injury_gender(v56);
                                format_text((u32)text_buffer, (u32)g_00a65b40, v61, v61, 100, ((T *)injury_manager)->get_injury_gender(v56), v60, v57, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                goto go_on_11;
                            case 80:
                                break;
                            case 78:
                                v43 = *(s32 *)clubs;
                                v44 = v11 * 581;
                                v46 = ((Club *)(v44 + v43))->short_name_gender;
                                v42 = v44 + v43 + 56;
                                v45 = ((T *)injury_manager)->get_injury_gender(v56);
                                format_text((u32)text_buffer, (u32)g_00a659d4, v46, v46, ((T *)injury_manager)->get_injury_gender(v56), v45, v42, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                goto go_on_11;
                            case 77:
                                v38 = *(s32 *)clubs;
                                v39 = v11 * 581;
                                v41 = ((Club *)(v39 + v38))->short_name_gender;
                                v37 = v39 + v38 + 56;
                                v40 = ((T *)injury_manager)->get_injury_gender(v56);
                                format_text((u32)text_buffer, (u32)g_00a65908, v41, v41, ((T *)injury_manager)->get_injury_gender(v56), v40, v37, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                goto go_on_11;
                            }
                        }
                        format_text((u32)text_buffer, (u32)g_00a65aa4, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + v11 * 581))->short_name_gender, *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                    } else {
                        v52 = v11 * 581;
                        *&local_1000e0 = ((Club *)(v52 + *(s32 *)clubs))->short_name_gender;
                        v50 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                        v51 = v52 + *(s32 *)clubs + 56;
                        v55 = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                        v53 = uses_alternate_word_form(get_current_language(), v55);
                        v54 = ((T *)injury_manager)->get_injury_gender(v47);
                        format_text((u32)text_buffer, (u32)g_00a65814, *&local_1000e0, *&local_1000e0, 100, 100, 100, ((T *)injury_manager)->get_injury_gender(v47), v54, v53, 100, v51, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v50);
                    }
                } else if (((T *)injury_manager)->get_injury_category(v47) == 12) {
                    v49 = v47 - 77;
                    switch ((s32)v49) {
                    case 4:
                        format_text((u32)text_buffer, (u32)g_00a65780, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                        break;
                    case 0:
                        format_text((u32)text_buffer, (u32)g_00a656f4, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                        break;
                    case 1:
                        format_text((u32)text_buffer, (u32)g_00a65664, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                        break;
                    case 3:
                        format_text((u32)text_buffer, (u32)g_00a655ec, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                        break;
                    default:
                        format_text((u32)text_buffer, (u32)g_00a65574, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                    }
                } else {
                    v34 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                    v48 = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                    v35 = uses_alternate_word_form(get_current_language(), v48);
                    v36 = ((T *)injury_manager)->get_injury_gender(v47);
                    format_text((u32)text_buffer, (u32)g_00a654a4, ((T *)injury_manager)->get_injury_gender(v47), v36, v35, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v34);
                }
                go_on_11:;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + v33 * 110);
                if (v11 > -1) {
                    v10 = v11 * 145;
                    v14 = *(s32 *)clubs + v11;
                    v9 = v14 + v10 * 4;
                    ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
                }
                return;
            }
            if (v8 == 2001) {
                ((T *)injury_manager)->compose_recovery_news(self, a3, a2);
                return;
            }
            if (v8 == 2002) {
                ((T *)discipline_manager)->format_global_ban_news(self, a3, a2);
                return;
            }
            if (v8 == 2003) {
                ((T *)discipline_manager)->format_ban_news(self, a3, a2);
                return;
            }
        }
        goto otherwise_3;
    }
    ((T *)a2)->set_text((u32)text_buffer);
    ((T *)a2)->add_replacement(v30 + competitions + 56, 2000, v30 + competitions);
    return;
    otherwise_3:;
    if ((s8)((T *)self)->get_category() == 6) {
        v7 = ((NewsObject2 *)self)->news_type;
        if (v7 == 0x1779) {
            ((T *)finance_manager)->write_club_money_news(self, a3, a2);
            return;
        }
        if (v7 == 0x177f) {
            ((T *)finance_manager)->fill_relocation_news_text(self, a3, a2);
            return;
        }
        if (v7 == 0x1780) {
            ((T *)finance_manager)->fill_competition_news_text(self, a3, a2);
            return;
        }
        if (v7 == 0x177d) {
            ((T *)finance_manager)->fill_stadium_news_text(self, a3, a2);
            return;
        }
        if (v7 == 0x177a) {
            ((T *)finance_manager)->write_stand_closure_news(self, a3, a2);
            return;
        }
        if (v7 == 0x177b) {
            ((T *)finance_manager)->write_financial_crisis_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1783) {
            ((T *)finance_manager)->fn_005a0380(self, a3, a2);
            return;
        }
        if (v7 == 0x1786) {
            ((T *)manager_manager)->describe_board_answer(self, a3, a2);
            return;
        }
        if (v7 == 0x1784) {
            ((T *)fine_manager)->fn_005a7ed0(self, a3, a2);
            return;
        }
        if (v7 == 0x177c) {
            ((T *)finance_manager)->write_dividend_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1775) {
            ((T *)manager_manager)->format_job_offer_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1778) {
            ((T *)manager_manager)->format_player_exit_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1774) {
            ((T *)manager_manager)->describe_job_offer(self, a3, a2);
            return;
        }
        if (v7 == 0x1777) {
            ((T *)manager_manager)->format_board_statement_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1776) {
            ((T *)manager_manager)->format_job_link_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1770) {
            ((T *)manager_manager)->format_manager_exit_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1773) {
            ((T *)manager_manager)->format_board_reply_news(self, a3, a2);
            return;
        }
        if (v7 == 0x177e) {
            ((T *)manager_manager)->describe_association_expectations(self, a3, a2);
            return;
        }
        if (v7 == 0x1771) {
            ((T *)manager_manager)->describe_board_expectations(self, a3, a2);
            return;
        }
        if (v7 == 0x1772) {
            ((T *)manager_manager)->describe_board_confidence(self, a3, a2);
            return;
        }
        if (v7 == 0x1782) {
            ((T *)manager_manager)->describe_supporter_protest(self, a3, a2);
            return;
        }
        if (v7 == 0x1781) {
            ((T *)manager_manager)->describe_competition_verdict(self, a3, a2);
            return;
        }
        if (v7 == 0x1788) {
            ((T *)finance_manager)->write_cancelled_work_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1789) {
            ((T *)manager_manager)->describe_association_answer(self, a3, a2);
            return;
        }
        if (v7 == 0x178a) {
            ((T *)manager_manager)->describe_ban_appeal(self, a3, a2);
            return;
        }
        if (v7 == 0x178e) {
            ((T *)media_manager)->format_manager_outburst_news(self, a3, a2);
            return;
        }
        if (v7 == 0x178d) {
            ((T *)manager_manager)->describe_board_trophy_message(self, a3, a2);
            return;
        }
        if (v7 == 0x178f) {
            ((T *)manager_manager)->describe_board_reply_to_demand(self, a3, a2);
            return;
        }
        if (v7 == 0x1790) {
            ((T *)media_manager)->format_club_finance_news(self, a3, a2);
            return;
        }
        if (v7 == 0x178c) {
            write_association_ruling_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1787) {
            ((T *)manager_manager)->describe_manager_appointment(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 4) {
        v6 = ((NewsObject2 *)self)->news_type;
        if (v6 == 3003) {
            ((T *)player_regen)->write_retirement_announcement(self, a3, a2);
            return;
        }
        if (v6 == 3035) {
            ((T *)media_manager)->format_player_comment_news(self, a3, a2);
            return;
        }
        if (v6 == 3037) {
            ((T *)media_manager)->format_player_praise_news(self, a3, a2);
            return;
        }
        if (v6 == 3036) {
            ((T *)media_manager)->format_player_quoted_news(self, a3, a2);
            return;
        }
        if (v6 == 3024) {
            ((T *)media_manager)->format_grievance_news(self, a3, a2);
            return;
        }
        if (v6 == 3039) {
            ((T *)media_manager)->format_press_question_news(self, a3, a2);
            return;
        }
        if (v6 == 3034) {
            ((T *)media_manager)->format_player_response_news(self, a3, a2);
            return;
        }
        if (v6 == 3038) {
            write_manager_praise_news(self, a3, a2);
            return;
        }
        if (v6 == 3023) {
            ((T *)media_manager)->format_agent_statement_news(self, a3, a2);
            return;
        }
        if (v6 == 3033) {
            ((T *)media_manager)->format_manager_comment_news(self, a3, a2);
            return;
        }
        if (v6 == 3022) {
            ((T *)player_regen)->write_youth_signing_news(self, a3, a2);
            return;
        }
        if (v6 == 3021) {
            write_staff_unhappiness_news(self, a3, a2);
            return;
        }
        if (v6 == 3002) {
            ((T *)player_regen)->write_retirement_news(self, a3, a2);
            return;
        }
        if (v6 == 3000) {
            ((T *)*(s32 *)contract_manager_2)->write_contract_news(self, a3, a2);
            return;
        }
        if (v6 == 3001) {
            ((T *)*(s32 *)contract_manager_2)->fill_staff_contract_text(self, a3, a2);
            return;
        }
        if (v6 == 3004) {
            ((T *)*(s32 *)contract_manager_2)->fill_offer_text(self, a3, a2);
            return;
        }
        if (v6 == 3006) {
            ((T *)*(s32 *)contract_manager_2)->fill_transfer_news_text(self, a3, a2);
            return;
        }
        if (v6 == 3005) {
            ((T *)*(s32 *)contract_manager_2)->fill_contract_kind_text(self, a3, a2);
            return;
        }
        if (v6 == 3007) {
            ((T *)*(s32 *)contract_manager_2)->fill_move_request_text(self, a3, a2);
            return;
        }
        if (v6 == 3041) {
            write_manager_bid_comment_news(self, a3, a2);
            return;
        }
        if (v6 == 3044) {
            ((T *)media_manager)->format_departure_comment_news(self, a3, a2);
            return;
        }
        if (v6 == 3045) {
            ((T *)media_manager)->format_signing_reaction_news(self, a3, a2);
            return;
        }
        if (v6 == 3042) {
            write_manager_backing_news(self, a3, a2);
            return;
        }
        if (v6 == 3043) {
            write_manager_club_comment_news(self, a3, a2);
            return;
        }
        if (v6 == 3046) {
            ((T *)media_manager)->format_player_clash_news(self, a3, a2);
            return;
        }
        if (v6 == 3049) {
            ((T *)dispute_manager)->write_dispute_news(self, a3, a2);
            return;
        }
        if (v6 == 3048) {
            ((T *)media_manager)->format_player_plea_news(self, a3, a2);
            return;
        }
        if (v6 == 3050) {
            ((T *)*(s32 *)contract_manager_2)->fill_unhappy_player_text(self, a3, a2);
            return;
        }
        if (v6 == 3008) {
            ((T *)*(s32 *)contract_manager_2)->fill_renewal_news_text(self, a3, a2);
            return;
        }
        if (v6 == 3009) {
            ((T *)*(s32 *)contract_manager_2)->fill_playing_time_text(self, a3, a2);
            return;
        }
        if (v6 == 3010) {
            ((T *)*(s32 *)contract_manager_2)->fill_contract_wish_text(self, a3, a2);
            return;
        }
        if (v6 == 3013) {
            ((T *)awol_manager)->describe_awol_news(self, a3, a2);
            return;
        }
        if (v6 == 3014) {
            ((T *)fine_manager)->fill_penalty_news_text(self, a3, a2);
            return;
        }
        if (v6 == 3015) {
            write_friction_news(self, a3, a2);
            return;
        }
        if (v6 == 3016) {
            write_staff_complaint_news(self, a3, a2);
            return;
        }
        if (v6 == 3017) {
            ((T *)awol_manager)->describe_unfit_news(self, a3, a2);
            return;
        }
        if (v6 == 3019) {
            ((T *)media_manager)->format_match_incident_news(self, a3, a2);
            return;
        }
        if (v6 == 3018) {
            write_staff_apology_news(self, a3, a2);
            return;
        }
        if (v6 == 3011) {
            ((T *)all_transfers)->compose_permit_decision_news(self, a3, a2);
            return;
        }
        if (v6 == 3012) {
            ((T *)*(s32 *)contract_manager_2)->fill_contract_news_text(self, a3, a2);
            return;
        }
        if (v6 == 3020) {
            ((T *)all_transfers)->compose_contract_offer_news(self, a3, a2);
            return;
        }
        if (v6 == 3040) {
            ((T *)media_manager)->format_confidence_news(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 5) {
        v5 = ((NewsObject2 *)self)->news_type;
        if (v5 == 4000) {
            ((T *)all_transfers)->compose_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4001) {
            ((T *)all_transfers)->compose_offer_response_news(self, a3, a2);
            return;
        }
        if (v5 == 4028) {
            ((T *)media_manager)->format_transfer_rumour_news(self, a3, a2);
            return;
        }
        if (v5 == 4029) {
            write_scout_watching_news(self, a3, a2);
            return;
        }
        if (v5 == 4030) {
            write_player_invite_news(self, a3, a2);
            return;
        }
        if (v5 == 4002) {
            ((T *)all_transfers)->compose_counter_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4003) {
            ((T *)all_transfers)->compose_offer_accepted_news(self, a3, a2);
            return;
        }
        if (v5 == 4012) {
            ((T *)all_transfers)->compose_contract_talks_news(self, a3, a2);
            return;
        }
        if (v5 == 4004) {
            ((T *)all_transfers)->compose_transfer_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4005) {
            ((T *)all_transfers)->compose_transfer_news(self, a3, a2);
            return;
        }
        if (v5 == 4007) {
            ((T *)all_transfers)->compose_sell_on_fee_news(self, a3, a2);
            return;
        }
        if (v5 == 4006) {
            ((T *)all_transfers)->compose_clause_payment_news(self, a3, a2);
            return;
        }
        if (v5 == 4008) {
            ((T *)all_transfers)->compose_signing_news(self, a3, a2);
            return;
        }
        if (v5 == 4009) {
            ((T *)all_transfers)->compose_proposed_move_news(self, a3, a2);
            return;
        }
        if (v5 == 4011) {
            ((T *)all_transfers)->compose_club_approach_news(self, a3, a2);
            return;
        }
        if (v5 == 4013) {
            ((T *)all_transfers)->compose_swap_change_news(self, a3, a2);
            return;
        }
        if (v5 == 4014) {
            ((T *)all_transfers)->compose_offer_rejected_news(self, a3, a2);
            return;
        }
        if (v5 == 4015) {
            ((T *)all_transfers)->compose_player_removed_news(self, a3, a2);
            return;
        }
        if (v5 == 4016) {
            ((T *)all_transfers)->compose_transfer_collapsed_news(self, a3, a2);
            return;
        }
        if (v5 == 4017) {
            ((T *)all_transfers)->compose_release_news(self, a3, a2);
            return;
        }
        if (v5 == 4018) {
            ((T *)all_transfers)->compose_rule_news(self, a3, a2);
            return;
        }
        if (v5 == 4019) {
            ((T *)all_transfers)->compose_agreed_date_news(self, a3, a2);
            return;
        }
        if (v5 == 4020) {
            ((T *)all_transfers)->compose_work_permit_news(self, a3, a2);
            return;
        }
        if (v5 == 4021) {
            ((T *)all_transfers)->compose_loan_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4022) {
            ((T *)all_transfers)->compose_loan_date_news(self, a3, a2);
            return;
        }
        if (v5 == 4023) {
            ((T *)all_transfers)->compose_loan_proposal_news(self, a3, a2);
            return;
        }
        if (v5 == 4024) {
            ((T *)*(s32 *)contract_manager_2)->fill_loan_news_text(self, a3, a2);
            return;
        }
        if (v5 == 4025) {
            ((T *)all_transfers)->compose_transfer_blocked_news(self, a3, a2);
            return;
        }
        if (v5 == 4026) {
            ((T *)all_transfers)->compose_permit_granted_news(self, a3, a2);
            return;
        }
        if (v5 == 4027) {
            ((T *)all_transfers)->compose_player_permit_refused_news(self, a3, a2);
            return;
        }
        if (v5 == 4031) {
            ((T *)all_transfers)->compose_release_clause_news(self, a3, a2);
            return;
        }
        if (v5 == 4032) {
            ((T *)all_transfers)->compose_loan_request_news(self, a3, a2);
            return;
        }
        if (v5 == 4034) {
            write_compensation_news(self, a3, a2);
            return;
        }
        if (v5 == 4033) {
            write_transfer_system_news(self, a3, a2);
            return;
        }
        if (v5 == 4035) {
            ((T *)all_transfers)->compose_training_compensation_news(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 1) {
        v1 = ((NewsObject2 *)self)->news_type;
        if (v1 == 0x138d) {
            write_coach_report_news(self, a3, a2);
            return;
        }
        if (v1 == 0x138f) {
            ((T *)awol_manager)->describe_fitness_news(self, a3, a2);
            return;
        }
        if (v1 == 0x1390) {
            ((T *)manager_manager)->format_board_rumour_news(self, a3, a2);
            return;
        }
        if (v1 == 0x1391) {
            ((T *)(u32)g_00adadf4)->build_coach_news_text(self, a3, a2);
            return;
        }
        if (v1 == 0x1393) {
            ((T *)staff_note_manager)->write_reminder_news(self, a3, a2);
            return;
        }
        if (v1 == 0x1394) {
            ((T *)fine_manager)->fill_coach_news_text(self, a3, a2);
            return;
        }
        if (v1 == 0x1392) {
            ((T *)(u32)g_00b74344)->write_physio_report_news(self, a3, a2);
            return;
        }
        if (v1 == 0x138e) {
            ((T *)scout_manager)->write_scout_report_text(self, a3, a2);
            return;
        }
        if (v1 == 0x138c) {
            ((T *)manager_manager)->describe_match_reaction(self, a3, a2);
            return;
        }
        if (v1 == 0x1388) {
            v3 = (s32)((NewsObject2 *)self)->field_5;
            v2 = (s32)((NewsObject2 *)self)->field_9;
            v4 = ((NewsObject2 *)self)->field_d;
            if (a3 != 0) {
                if (v4 != 0 && a4 == 0) {
                    Date &o_frame_135 = *new (record_135) Date;
                    *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 0;
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 48) = 0;
                    memset((s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 49), 0, 200);
                    ((T *)(u32)(u8 *)&o_frame_135)->copy_date((u32)game_date);
                    *(s8 *)&(*(u8 (*)[290])(record_135 + 8)) = time_of_day;
                    *(s32 *)((u8 *)&(*(u8 (*)[290])(record_135 + 8)) + 1) = 0;
                    *(s32 *)((u8 *)&(*(u8 (*)[290])(record_135 + 8)) + 5) = 0;
                    Text o_frame_14(0);
                    if (((T *)news_manager)->find_news(0, v4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44)) != 0) {
                        ((T *)(u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44))->format_news_text(a1, (u32)(u8 *)&o_frame_14, 1, 1);
                        ((T *)a2)->append_text((u32)g_00a654a0);
                        ((T *)a2)->append_text(*(s32 *)&o_frame_14);
                        ((T *)a2)->append_text((u32)g_00a6549c);
                    }
                }
                ((T *)self)->get_text_value(3, (u32)text_buffer, 2000);
                ((T *)a2)->append_text((u32)text_buffer);
                return;
            }
            format_person_name(*(s32 *)persons + v3 * 110, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200, 1);
            if (v2 != 0) {
                format_text((u32)text_buffer, (u32)g_00a65470, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
            } else {
                format_text((u32)text_buffer, (u32)g_00a65448, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
            }
            ((T *)a2)->set_text((u32)text_buffer);
            return;
        }
        if (v1 == 0x1389) {
            write_search_started_news(self, a3, a2);
            return;
        }
        if (v1 == 0x138a) {
            write_scouting_report_news(self, a3, a2);
            return;
        }
        if (v1 == 0x138b) {
            write_player_report_news(self, a3, a2);
            return;
        }
    }
    {
        u8 file_name_9[256];
        u8 file_type_10[256];
        split_path((u32)news_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x1226);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
}

// fn_00782b70 plays alone
#include "game.h"
struct T {
    s32 find_friendly_slot_for_club(s32, s32);  // fn_005c89a0
    s32 get_squad_type(s32, s32);  // fn_0076d780
    s32 fn_008d0d90(s32);
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s8 NewsObject2::get_news_action(Person *reader, char *label, s32 label_size, s32 action)
{
    char text[20];
    s16 values[10];
    NewsItem *self = (NewsItem *)this;
    u8 text_2[20];
    s32 values_2[1];
    Club *club[1];
    Person *bid_offer_person;
    s8 record_kind;
    s8 result;
    Person *loan_slot;
    Person *linked_loan_person;
    s32 linked_loan_slot_index;
    Preferences *loan_offer;
    Person *loan_offer_person;
    s32 loan_news_type;
    TransferOffer *offer;
    Person *wage_offer_person;
    s32 wage_club_index;
    s8 value_3;
    s8 value_4;
    TransferOffer *transfer_offer;
    Person *bid_slot;
    Club *player_club_id;
    s32 player_club_address;
    s32 player_offset;
    s32 player_index;
    s32 bid_offer_address;
    Person *bid_offer_key;
    s32 bid_news_type;
    s8 value_10;
    Club *delay_club_id;
    Club *delay_reader_club;
    s32 reply_news_type;
    s8 submit_player_offer_status;
    s8 *submit_offer_bytes;
    Person *submit_slot;
    s8 submit_offer_status;
    TransferOffer *submit_offer;
    Club *submit_reader_club;
    Club *submit_player_club;
    Person *submit_offer_person;
    Person *submit_offer_key;
    s8 value_13;
    s32 reply_offer_key;
    TransferOffer *retry_offer;
    Club *retry_reader_club;
    Person *retry_offer_person;
    s8 value_15;
    s8 value_16;
    Club *reply_contract_offer;
    s8 signing_offer_status;
    TransferOffer *signing_offer;
    Person *signing_offer_person;
    s32 exchange_entry;
    Person *talks_slot;
    s32 wanted_player_id;
    LinkedList *exchange_players;
    Club *talks_club_copy;
    Club *talks_player_club;
    TransferOffer *talks_offer;
    s8 talks_offer_status;
    s32 talks_offer_address;
    Person *talks_offer_person;
    s8 value_20;
    TransferManager *transfer_manager;
    Club *talks_reader_club;
    Person *first_offer_slot;
    Person *linked_offer_person;
    s32 linked_slot_index;
    Preferences *first_offer;
    Person *first_offer_person;
    Club *media_club_index;
    s32 offer_news_type;
    TransferOffer *reviewed_offer;
    s8 value_23;
    Person *review_offer_person;
    s32 reviewer_club_index;
    Club *ban_today_word;
    s8 foreign_club_flag;
    s8 value_25;
    s32 value_26;
    s16 first_date_day;
    Person *record_person;
    Competition *competition;
    s32 competition_index;
    s32 match_club_index;
    s32 record_person_index;
    Person *value_31;
    s16 second_date_year;
    s16 second_date_day;
    s32 ban_news_type;
    Club *direct_contract_offer;
    Club *bidding_club_id;
    Club *contract_player_id;
    s8 value_35;
    Club *keyed_contract_offer;
    Person *wanted_offer_person;
    Block158 *keyed_transfer_offer;
    s32 first_offer_key;
    Club *offer_reader_club;
    s32 transfer_news_type;
    Club *contract_reader_club;
    Club *status_reader_club;
    s8 value_38;
    Club *news_club;
    u32 topic_case_offset;
    Club *request_reader_club;
    s32 award_record;
    s32 competition_news_type;
    s16 fixture_count;
    s16 round_index;
    Comp *competition_object;
    s8 stage_index;
    s16 i;
    s16 news_competition_name_id;
    s32 club_offset;
    Club *today_first_word;
    s16 news_year;
    Person *today_second_word;
    Club *european_reader_club;
    Club *registration_reader_club;
    Club *uefa_reader_club;
    FriendlyTournament *tournament;
    Club *invited_club_index;
    s16 start_year;
    s16 start_day;
    s8 invite_reply_state;
    s32 friendly_record;
    s32 visiting_club_address;
    s32 home_club_index;
    Club *away_club_index;
    s32 host_club_index;
    s8 match_reply_state;
    s16 match_year;
    s8 value_47;
    s8 value_48;
    s32 job_news_type;
    if (reader == 0) {
        REPORT_ERROR(news_source, 0x123b);
        result = 0;
        return result;
    }
    if (label == 0 || label_size < 51) {
        REPORT_ERROR(news_source, 0x1243);
        result = 0;
        return result;
    }
    *label = 0;
    if (action == 0) {
        REPORT_ERROR(news_source, 0x124e);
        result = 0;
        return result;
    }
    *(s32 *)action = 0;
    if (((NewsObject2 *)self)->get_category() == 6) {
        job_news_type = self->field_0;
        if (job_news_type == 0x1774) {
            if (*(s8 *)((s32)self + 9) == 0) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_news_job_offer;
                result = 2;
                return result;
            }
        } else if (job_news_type == 0x1786) {
            value_48 = self->field_d;
            value_47 = *(s8 *)((s32)self + 25);
            if (*(s8 *)((s32)self + 9) != 5 && value_48 != 0 && value_48 != 6 && value_47 == 0) {
                format_text(label, get_news_action_text_1, empty_text);
                *(s32 *)action = (u32)show_ultimatum_confirm;
                result = 1;
                return result;
            }
        }
    }
    if (((NewsObject2 *)self)->get_category() == 2) {
        competition_news_type = self->field_0;
        if (competition_news_type == 6) {
            match_year = *(s16 *)((s32)self + 21);
            match_reply_state = *(s8 *)((s32)self + 25);
            home_club_index = (s32)self->field_5;
            away_club_index = self->field_9;
            host_club_index = *(s32 *)((s32)self + 13);
            values[4] = self->field_11;
            values[6] = match_year;
            Date &o_frame_5b = *(new (values) Date);
            if (match_reply_state != 3 && match_reply_state != 4) {
                if (host_club_index == home_club_index) {
                    visiting_club_address = (s32)&clubs[(s32)away_club_index];
                } else {
                    visiting_club_address = (s32)&clubs[home_club_index];
                }
                if (!((s32)reader->club != visiting_club_address && (s32)reader->national_job_nation != visiting_club_address)) {
                    ((ClubRecords2 *)(u8 *)&o_frame_5b)->copy_date((Date *)(u32)&Date(*(s32 *)(u8 (*)[12])(s32)&values[4], *(s32 *)((u8 *)(u8 (*)[12])(s32)&values[4] + 4)));
                    friendly_record = friendly_manager->find_friendly_record((u32)(u8 *)&o_frame_5b, &clubs[host_club_index]);
                    if (friendly_manager->check_friendly_match_date(&clubs[home_club_index], &clubs[(s32)away_club_index], (Club *)visiting_club_address, *(s32 *)(u8 (*)[12])(s32)&values[4], *(s32 *)((u8 *)(u8 (*)[12])(s32)&values[4] + 4), friendly_record, 0, 0) != 0) {
                        format_text(label, respond_action_label);
                        result = 2;
                        *(s32 *)action = (u32)open_friendly_invite;
                        return result;
                    }
                }
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 9) {
            Date &o_frame_6f = *(new (text) Date);
            invite_reply_state = *(s8 *)((s32)self + 17);
            invited_club_index = self->field_9;
            start_day = *(s16 *)((s32)self + 25);
            start_year = *(s16 *)((s32)self + 29);
            *(s8 *)(u8 (*)[12])(s32)&text[8] = self->field_d;
            if (invite_reply_state != 3 && invite_reply_state != 4) {
                ((ClubRecords2 *)(u8 *)&o_frame_6f)->copy_date((Date *)(u32)&Date(start_day, start_year));
                tournament = (FriendlyTournament *)((T *)friendly_manager)->find_friendly_slot_for_club(*(s8 *)(u8 (*)[12])(s32)&text[8], (u32)(u8 *)&o_frame_6f);
                if (friendly_manager->check_friendly_competition_date(&clubs[(s32)invited_club_index], tournament, 0, 0) != 0) {
                    format_text(label, respond_action_label);
                    *(s32 *)action = (u32)open_tournament_invite;
                    result = 2;
                    return result;
                }
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 22) {
            uefa_reader_club = reader->club;
            if (uefa_reader_club != 0 && uefa_reader_club->id == (s32)self->field_9 && *(s16 *)((s32)self + 13) == (s16)uefa_seeding_2->year && self->field_5 == 0) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_apply_confirm_screen;
                result = 2;
                return result;
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 24) {
            registration_reader_club = reader->club;
            if (registration_reader_club != 0 && registration_reader_club->id == (s32)self->field_5 && self->field_9 == 0) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_registration_news;
                result = 2;
                return result;
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 25) {
            european_reader_club = reader->club;
            if (european_reader_club != 0 && european_reader_club->id == (s32)self->field_5 && *(s32 *)((s32)self + 17) == 0) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_european_registration;
                result = 2;
                return result;
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 30) {
            if (*(s32 *)((s32)self + 13) == 0) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_squad_confirm_screen;
                result = 2;
                return result;
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 34) {
            if (self->field_21 == 0) {
                today_first_word = (Club *)*(s32 *)&game_date;
                today_second_word = game_date_second_word;
                Date today = *&game_date;
                news_year = self->field_cf;
                if (today.year == news_year && (s16)(s32)today_first_word == self->field_cd) {
                    club_offset = (s32)self->field_15 * 581;
                    if (competition_manager->is_squad_confirmed((s32)((Club *)(club_offset + (s32)clubs))->nation, ((T *)competition_manager)->get_squad_type(club_offset + (s32)clubs, (s32)self->field_19)) != 0) {
                        format_text(label, respond_action_label);
                        *(s32 *)action = (u32)open_squad_update_screen;
                        result = 2;
                        return result;
                    }
                } else {
                    news_manager->set_news_value(reader, self->field_d6, 7, 1, (NewsObject2 *)self);
                }
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 39) {
            news_competition_name_id = *(s16 *)((s32)self + 9);
            stage_index = *(s8 *)((s32)self + 21);
            round_index = *(s16 *)((s32)self + 25);
            if (self->field_1d == 0) {
                competition_object = (Comp *)*(s32 *)((s32)competition_objects + (s32)self->field_5 * 4);
                if (competition_object != 0 && stage_index <= competition_object->last_stage_index) {
                    if (stage_index == -1) {
                        if (competition_object->stage_kind == 1) {
                            if (competition_object->competition_name_id != news_competition_name_id) {
                                result = 0;
                                return result;
                            }
                        } else {
                            result = 0;
                            return result;
                        }
                    } else {
                        competition_object = (Comp *)((s32 *)competition_object->stages)[stage_index];
                        if (competition_object->stage_kind != 1 || competition_object->competition_name_id != news_competition_name_id) {
                            result = 0;
                            return result;
                        }
                    }
                    if (!(competition_object->field_ab < round_index && *(s8 *)(competition_object->rounds[round_index - 1].field_1a * 53 + ((s32 *)competition_object->split_phase)[round_index - 1] - 1) != 3)) {
                        fixture_count = competition_object->rounds[round_index].field_1a;
                        for (i = 0; i < fixture_count; i++) {
                            if (*(s8 *)(i * 53 + ((s32 *)competition_object->split_phase)[round_index] + 52) != 3) {
                                format_text(label, get_news_action_text_2);
                                *(s32 *)action = (u32)open_competition_from_news;
                                result = 1;
                                return result;
                            }
                        }
                        news_manager->set_news_value(reader, self->field_d6, 6, 1, (NewsObject2 *)self);
                    }
                }
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 40) {
            if (*(s8 *)(*(s32 *)((s32)competition_objects + ENGLISH_FA_CUP * 4) + 178) == 1 && (s32)self->field_5 == 1) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_apply_confirm_screen_eng_fa_trophy;
                result = 2;
                return result;
            }
            result = 0;
            return result;
        }
        if (competition_news_type == 28) {
            award_record = *(s32 *)(((s32 *)((TransferRules *)((s32 *)award_manager->nation_awards)[(s32)self->field_5])->field_4)[(s32)self->field_9] + 31);
            if (award_record != 0 && *(s16 *)(award_record + 4) != 0) {
                format_text(label, nominations_label);
                *(s32 *)action = (u32)open_award_from_news;
                result = 1;
                return result;
            }
        }
        result = 0;
        return result;
    }
    if (((NewsObject2 *)self)->get_category() == 4) {
        transfer_news_type = self->field_0;
        if (transfer_news_type == 3007) {
            request_reader_club = reader->club;
            if (request_reader_club != 0 && request_reader_club->id == (s32)self->field_5 && *(s8 *)((s32)self + 33) == 0) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_transfer_request_page;
                result = 2;
                return result;
            }
            result = 0;
            return result;
        }
        if (transfer_news_type == 3048) {
            if (clubs[(s32)self->field_25].manager == reader && self->field_4d == 0) {
                if (self->field_41 != 0) {
                    result = 0;
                    return result;
                }
            } else {
                result = 0;
                return result;
            }
        } else if (transfer_news_type == 3046) {
            if (clubs[*(s32 *)((s32)self + 41)].manager == reader) {
                if (self->field_55 != 0) {
                    result = 0;
                    return result;
                }
            } else {
                result = 0;
                return result;
            }
        } else {
            if (transfer_news_type == 3033) {
                if (*(s8 *)((s32)self + 37) != 0) {
                    result = 0;
                    return result;
                }
            } else if (transfer_news_type == 3039) {
                value_38 = self->field_2d;
                topic_case_offset = self->field_29 - 62;
                news_club = &clubs[(s32)self->field_15];
                switch ((s32)topic_case_offset) {
                default:
                    if (news_club->manager == reader && value_38 == 0) {
                        format_text(label, respond_action_label);
                        *(s32 *)action = (u32)open_media_response_screen;
                        result = 2;
                        return result;
                    }
                    result = 0;
                    return result;
                case 0:
                case 18:
                case 19:
                case 32:
                    result = 0;
                    return result;
                }
            } else {
                if (transfer_news_type == 3037) {
                    if (clubs[(s32)self->field_15].manager == reader) {
                        if (self->field_39 == 0) {
                            format_text(label, respond_action_label);
                            *(s32 *)action = (u32)open_media_response_screen;
                            result = 2;
                            return result;
                        }
                    }
                    result = 0;
                    return result;
                }
                if (transfer_news_type != 3024) {
                    if (transfer_news_type == 3009) {
                        status_reader_club = reader->club;
                        if (status_reader_club != 0 && status_reader_club->id == (s32)self->field_5 && *(s8 *)((s32)self + 29) == 0) {
                            format_text(label, respond_action_label);
                            *(s32 *)action = (u32)open_news_status_screen;
                            result = 2;
                            return result;
                        }
                        result = 0;
                        return result;
                    }
                    if (transfer_news_type == 3010) {
                        contract_reader_club = reader->club;
                        if (contract_reader_club != 0 && contract_reader_club->id == (s32)self->field_5 && *(s8 *)((s32)self + 33) == 0) {
                            format_text(label, offer_contract_label);
                            *(s32 *)action = (u32)open_person_contract;
                            result = 1;
                            return result;
                        }
                        result = 0;
                        return result;
                    }
                    if (transfer_news_type == 3000) {
                        contract_player_id = self->field_5;
                        bidding_club_id = self->field_15;
                        first_offer_key = (s32)self->field_25;
                        offer_reader_club = reader->club;
                        wanted_offer_person = (Person *)*(s32 *)((s32)self + 41);
                        value_35 = self->field_2d;
                        if (offer_reader_club != 0 && offer_reader_club->id == (s32)bidding_club_id) {
                            if (first_offer_key != -1) {
                                keyed_transfer_offer = (Block158 *)all_transfers->get_offer_slot((Person *)first_offer_key)->id;
                                if (keyed_transfer_offer != 0 && keyed_transfer_offer->person == wanted_offer_person) {
                                    keyed_contract_offer = contract_manager_2->find_offer(contract_player_id, bidding_club_id);
                                    if (keyed_contract_offer != 0 && keyed_contract_offer->short_name[24] == 3) {
                                        format_text(label, negotiate_action_label);
                                        result = 2;
                                        *(s32 *)action = (u32)open_offer_from_news;
                                        return result;
                                    }
                                }
                            } else if (value_35 != 5) {
                                direct_contract_offer = contract_manager_2->find_offer(contract_player_id, bidding_club_id);
                                if (direct_contract_offer != 0 && direct_contract_offer->short_name[24] == 3) {
                                    format_text(label, negotiate_action_label);
                                    result = 2;
                                    *(s32 *)action = (u32)open_offer_from_news;
                                    return result;
                                }
                            }
                        }
                    }
                    result = 0;
                    return result;
                }
            }
            if (clubs[(s32)self->field_15].manager == reader) {
                if (self->field_2d != 0) {
                    result = 0;
                    return result;
                }
            } else {
                result = 0;
                return result;
            }
        }
    } else {
        if (((NewsObject2 *)self)->get_category() == 3) {
            ban_news_type = self->field_0;
            if (ban_news_type != 2003 && ban_news_type != 2002) {
                result = 0;
                return result;
            }
            value_25 = *(s8 *)((s32)self + 5);
            second_date_day = *(s16 *)((s32)self + 65);
            first_date_day = *(s16 *)((s32)self + 21);
            value_26 = *(s32 *)((s32)self + 45);
            second_date_year = self->field_45;
            *(s16 *)&text_2[8] = *(s16 *)((s32)self + 25);
            value_31 = self->field_35;
            *(s16 *)&text_2[16] = second_date_day;
            *(s16 *)&text_2[12] = second_date_year;
            values_2[0] = (s32)value_31;
            Held0t1f match_record;
            Held10 person_record_buffer;
            record_kind = 17;
            read_person_record((NewsObject *)self, (u32)&record_kind, (s32 *)&person_record_buffer);
            record_person_index = *(s32 *)((u8 *)&person_record_buffer + 12);
            if (record_person_index >= 0 && record_person_index <= person_count - 1) {
                if (self->field_61 != 0) {
                    record_kind = 24;
                    read_match_record((NewsObject *)self, (u32)&record_kind, (MatchRecordNews *)&match_record);
                    match_club_index = *(s32 *)((u8 *)&match_record + 17);
                    if (match_club_index >= 0 && match_club_index <= club_count - 1) {
                        competition_index = *(s32 *)((u8 *)&match_record + 8);
                        if (competition_index >= 0 && competition_index <= competition_count_2 - 1) {
                            competition = &competitions[competition_index];
                            record_person = &persons[*(s32 *)((u8 *)&person_record_buffer + 12)];
                            if (is_human_club(&clubs[match_club_index]) != 0 || competition->nation == 0 || reader->club != record_person->club) {
                                result = 0;
                                return result;
                            }
                        } else {
                            result = 0;
                            return result;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                }
                Date first_date(first_date_day, *(s32 *)&text_2[8]);
                Date second_date(*(s32 *)&text_2[16], *(s32 *)&text_2[12]);
                foreign_club_flag = is_foreign_nation_club(reader->club);
                if (value_26 == 4 || value_26 == 0 || value_26 == 1) {
                    foreign_club_flag = 0;
                }
                if (value_25 == 0 && foreign_club_flag != 0 && values_2[0] == 0) {
                    ban_today_word = (Club *)*(s32 *)&game_date;
                    if (!((second_date.year != game_year || second_date.day != (s16)(s32)ban_today_word) && date_later((u32)&first_date, (u32)&game_date) == 0)) {
                        format_text(label, get_news_action_text_3);
                        result = 1;
                        *(s32 *)action = (u32)open_ban_news_page;
                        return result;
                    }
                }
            }
            result = 0;
            return result;
        }
        if (((NewsObject2 *)self)->get_category() == 5) {
            offer_news_type = self->field_0;
            if (offer_news_type == 4000) {
                reviewer_club_index = (s32)self->field_19;
                review_offer_person = self->field_21;
                value_23 = self->field_29;
                reviewed_offer = (TransferOffer *)all_transfers->get_offer_slot(self->field_1d)->id;
                if (reviewed_offer != 0 && reviewer_club_index != -1 && clubs[reviewer_club_index].manager == reader && reviewed_offer->field_24 == review_offer_person && value_23 != 1 && value_23 != 5 && value_23 != 2 && value_23 != 17 && reviewed_offer->status == 0) {
                    format_text(label, respond_action_label);
                    *(s32 *)action = (u32)open_news_offer_review;
                    result = 2;
                    return result;
                }
            } else if (offer_news_type == 4028) {
                media_club_index = self->field_15;
                if ((s32)media_club_index > -1 && clubs[(s32)media_club_index].manager == reader && *(s8 *)((s32)self + 33) == 0) {
                    format_text(label, respond_action_label);
                    *(s32 *)action = (u32)open_media_response_screen;
                    result = 2;
                    return result;
                }
            }
            if (self->field_0 == 4002) {
                first_offer_person = self->field_21;
                linked_offer_person = (Person *)*(s32 *)((s32)self + 41);
                first_offer_slot = all_transfers->get_offer_slot(self->field_1d);
                first_offer = (Preferences *)first_offer_slot->id;
                if (first_offer != 0 && first_offer->favourite_staff[2] == first_offer_person) {
                    linked_slot_index = (s32)first_offer->disliked_staff[0];
                    if (linked_slot_index != -1 && linked_offer_person == ((TransferOffer *)all_transfers->get_shortlist_slot(linked_slot_index)->offer)->field_24 && *(s8 *)(first_offer_slot->id + 44) == 1) {
                        format_text(label, respond_action_label);
                        result = 2;
                        *(s32 *)action = (u32)open_news_offer;
                        return result;
                    }
                }
            }
            if (self->field_0 == 4012) {
                value_20 = self->field_29;
                talks_offer_person = self->field_25;
                talks_reader_club = reader->club;
                *(s32 *)&text_2[16] = (s32)self->field_5;
                transfer_manager = all_transfers;
                club[0] = talks_reader_club;
                talks_slot = transfer_manager->get_offer_slot(self->field_21);
                if (value_20 != 1 && value_20 != 4) {
                    talks_offer_address = talks_slot->id;
                    if (talks_offer_address != 0 && *(s32 *)(talks_offer_address + 36) == (s32)talks_offer_person && ((T *)all_transfers)->fn_008d0d90(talks_offer_address) == 0) {
                        talks_offer = (TransferOffer *)talks_slot->id;
                        talks_offer_status = talks_offer->status;
                        if (talks_offer_status != 1) {
                            talks_club_copy = club[0];
                            if (talks_club_copy != 0 && talks_club_copy->id == (s32)talks_offer->buying_club_id) {
                                if (talks_offer->field_10 == 0 || talks_offer_status == 5 || talks_offer_status == 6) {
                                    format_text(label, offer_contract_label);
                                    result = 2;
                                    *(s32 *)action = (u32)open_news_contract_talks;
                                    return result;
                                }
                            } else {
                                talks_player_club = club_of(&persons[(s32)talks_offer->person_id]);
                                if (talks_player_club == talks_club_copy) {
                                    exchange_players = (LinkedList *)*(s32 *)(talks_slot->id + 4);
                                    if (exchange_players != 0) {
                                        exchange_players->current_node = exchange_players->head_node;
                                        exchange_entry = ((LinkedList *)*(s32 *)(talks_slot->id + 4))->next_item();
                                        if (exchange_entry != 0) {
                                            wanted_player_id = *(s32 *)&text_2[16];
                                            do {
                                                if (*(s32 *)exchange_entry == wanted_player_id && *(s8 *)(exchange_entry + 4) == 0) {
                                                    format_text(label, offer_contract_label);
                                                    result = 2;
                                                    *(s32 *)action = (u32)open_news_contract_talks;
                                                    return result;
                                                }
                                                exchange_entry = ((LinkedList *)*(s32 *)(talks_slot->id + 4))->next_item();
                                            } while (exchange_entry != 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    result = 0;
                    return result;
                }
            }
            if (self->field_0 == 4004) {
                value_16 = *(s8 *)((s32)self + 29);
                reply_offer_key = (s32)self->field_21;
                value_15 = self->field_29;
                if (value_16 == 3) {
                    if (reply_offer_key != -1) {
                        signing_offer_person = self->field_25;
                        signing_offer = (TransferOffer *)all_transfers->get_offer_slot((Person *)reply_offer_key)->id;
                        if (signing_offer != 0 && signing_offer->field_24 == signing_offer_person) {
                            signing_offer_status = signing_offer->status;
                            if (signing_offer_status == 7 || signing_offer_status == 8) {
                                reply_contract_offer = contract_manager_2->find_offer(self->field_5, self->field_19);
                                if (reply_contract_offer != 0 && reply_contract_offer->short_name[24] == 3) {
                                    format_text(label, negotiate_action_label);
                                    result = 2;
                                    *(s32 *)action = (u32)open_offer_from_news;
                                    return result;
                                }
                            }
                        }
                    } else {
                        goto go_on;
                    }
                } else if (value_16 == 4) {
                    if (reply_offer_key != -1) {
                        if (value_15 == 0) {
                            retry_offer_person = self->field_25;
                            retry_offer = (TransferOffer *)all_transfers->get_offer_slot((Person *)reply_offer_key)->id;
                            if (retry_offer != 0 && retry_offer->field_24 == retry_offer_person) {
                                retry_reader_club = reader->club;
                                if (retry_reader_club != 0 && retry_reader_club->id == (s32)self->field_19 && retry_offer->status == 15 && (u8)retry_offer->refusal_count < 3) {
                                    format_text(label, negotiate_action_label);
                                    *(s32 *)action = (u32)open_offer_from_news;
                                    result = 1;
                                    return result;
                                }
                            }
                        }
                    } else {
                        goto go_on;
                    }
                }
                if (reply_offer_key != -1) {
                    news_manager->set_news_value(reader, self->field_d6, 7, -1, (NewsObject2 *)self);
                }
            }
            go_on:;
            reply_news_type = self->field_0;
            if (reply_news_type == 4005) {
                submit_offer_key = self->field_1d;
                submit_offer_person = self->field_21;
                submit_reader_club = reader->club;
                value_13 = self->field_29;
                if (value_13 != 14 && value_13 != 13 && value_13 != 12 && value_13 != 3 && value_13 != 2 && value_13 != 16 && value_13 != 18 && value_13 != 17) {
                    submit_slot = all_transfers->get_offer_slot(submit_offer_key);
                    submit_offer = (TransferOffer *)submit_slot->id;
                    if (submit_offer != 0 && submit_offer->field_24 == submit_offer_person) {
                        if (submit_reader_club != 0 && submit_reader_club->id == (s32)submit_offer->buying_club_id) {
                            submit_offer_status = submit_offer->status;
                            if (submit_offer_status != 11) {
                                if (submit_offer_status != 12) {
                                    goto go_on_2;
                                }
                            }
                        } else {
                            submit_player_club = club_of(&persons[(s32)submit_offer->person_id]);
                            if (submit_player_club == submit_reader_club) {
                                submit_offer_bytes = (s8 *)submit_slot->id;
                                if (submit_offer_bytes[47] == 0) {
                                    submit_player_offer_status = submit_offer_bytes[44];
                                    if (submit_player_offer_status != 11) {
                                        if (submit_player_offer_status != 13) {
                                            goto go_on_2;
                                        }
                                    }
                                } else {
                                    goto go_on_2;
                                }
                            } else {
                                goto go_on_2;
                            }
                        }
                        format_text(label, confirm_label);
                        *(s32 *)action = (u32)open_news_offer_submit;
                        result = 2;
                        return result;
                    }
                } else {
                    result = 0;
                    return result;
                }
            } else if (reply_news_type == 4008) {
                result = 0;
                return result;
            }
            go_on_2:;
            bid_news_type = self->field_0;
            if (bid_news_type == 4011) {
                value_10 = *(s8 *)((s32)self + 33);
                delay_reader_club = reader->club;
                if (delay_reader_club != 0) {
                    delay_club_id = (Club *)delay_reader_club->id;
                    if ((delay_club_id == self->field_5 || delay_club_id == self->field_9) && value_10 == 0) {
                        format_text(label, respond_action_label);
                        result = 2;
                        *(s32 *)action = (u32)open_news_bid_delay;
                        return result;
                    }
                }
            }
            if (bid_news_type == 4020) {
                value_3 = self->field_2d;
                value_4 = self->field_39;
                player_index = (s32)self->field_5;
                player_club_id = self->field_19;
                bid_offer_key = self->field_31;
                bid_offer_person = self->field_35;
                bid_slot = all_transfers->get_offer_slot(bid_offer_key);
                if (bid_slot != 0) {
                    bid_offer_address = bid_slot->id;
                    if (bid_offer_address != 0 && &clubs[*(s32 *)(bid_offer_address + 8)] == reader->club) {
                        player_offset = player_index * 110;
                        if (club_of((Person *)(player_offset + (s32)persons)) != 0) {
                            player_club_address = (s32)club_of((Person *)(player_offset + (s32)persons));
                            if (*(s32 *)player_club_address == (s32)player_club_id) {
                                transfer_offer = (TransferOffer *)bid_slot->id;
                                if (transfer_offer->field_24 == bid_offer_person && transfer_offer->field_2f == 0 && transfer_offer->status == 1 && value_4 == 0 && value_3 == 1) {
                                    format_text(label, get_news_action_text_4);
                                    result = 2;
                                    *(s32 *)action = (u32)open_news_new_offer;
                                    return result;
                                }
                            } else {
                                result = 0;
                                return result;
                            }
                        } else {
                            result = 0;
                            return result;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                } else {
                    result = 0;
                    return result;
                }
            }
            loan_news_type = self->field_0;
            if (loan_news_type == 4021) {
                wage_club_index = (s32)self->field_19;
                wage_offer_person = self->field_21;
                offer = (TransferOffer *)all_transfers->get_offer_slot(self->field_1d)->id;
                if (offer != 0 && wage_club_index != -1 && clubs[wage_club_index].manager == reader && offer->field_24 == wage_offer_person && offer->status == 0) {
                    format_text(label, respond_action_label);
                    result = 2;
                    *(s32 *)action = (u32)open_news_loan_wage_offer;
                    return result;
                }
            } else if (loan_news_type == 4022) {
                result = 0;
                return result;
            }
            if (self->field_0 == 4032) {
                loan_offer_person = self->field_21;
                linked_loan_person = (Person *)*(s32 *)((s32)self + 41);
                loan_slot = all_transfers->get_offer_slot(self->field_1d);
                loan_offer = (Preferences *)loan_slot->id;
                if (loan_offer != 0 && loan_offer->favourite_staff[2] == loan_offer_person) {
                    linked_loan_slot_index = (s32)loan_offer->disliked_staff[0];
                    if (linked_loan_slot_index != -1 && linked_loan_person == ((TransferOffer *)all_transfers->get_shortlist_slot(linked_loan_slot_index)->offer)->field_24 && *(s8 *)(loan_slot->id + 44) == 1) {
                        format_text(label, respond_action_label);
                        result = 2;
                        *(s32 *)action = (u32)open_news_loan_reply;
                        return result;
                    }
                }
            }
            if (self->field_0 == 4033) {
                format_text(label, get_news_action_text_5);
                result = 1;
                *(s32 *)action = (u32)open_transfer_rules_screen;
                return result;
            }
            result = 0;
            return result;
        }
        if (((NewsObject2 *)self)->get_category() == 1 && self->field_0 == 0x1388) {
            format_text(label, get_news_action_text_6);
            *(s32 *)action = (u32)open_reply_page;
            result = 1;
            return result;
        }
        result = 0;
        return result;
    }
    format_text(label, respond_action_label);
    *(s32 *)action = (u32)open_media_response_screen;
    result = 2;
    return result;
}

// fn_00784100 plays
struct T {
    void call_up_replacement(s32, s32, s32, s32);  // fn_00775f90
    s8 judge_transfer_bid(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0084af00
    void pick_registration_squad(s32, s32, s32);  // fn_0085aae0
};
struct Bits0_2 {
    u8 field : 2;
};
struct Bits0_4 {
    u8 field : 4;
};
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void NewsObject2::answer_news_automatically(Person *reader, Club *team)
{
    struct Frame {
        u8 unused[3];
        s8 value;
        s32 fixture;
        u8 unused_2[40];
        s32 value_2;
        u8 unused_3[524];
    } frame;
    NewsObject2 *self = this;
    s32 day[2];
    s32 year[2];
    double asking_price_real[1];
    u8 text[8];
    s32 asking_price_amount;
    s32 player_value;
    Person *loan_back_offer_slot;
    s32 late_news_type;
    Person *is_human_team;
    Person *bid_slot;
    s32 club_id;
    Person *cancelled_offer_slot;
    TransferManager *transfers;
    Person *lapsed_offer_slot;
    s32 transfer_news_type;
    s32 club_offset;
    s32 counter_club_index;
    Person *countered_offer_slot;
    Club *person_index;
    s32 contract_offer_club_index;
    Person *completing_offer_slot;
    Person *decided_offer_slot;
    Club *bidding_club;
    TransferOffer *offer_details;
    Person *person;
    Club *players_club;
    Club *offered_person_index;
    FriendlyTournament *tournament;
    Club *offering_club_index;
    s8 value_12;
    s32 offer_slot_key;
    s32 contract_news_type;
    StaffContracts *contract;
    StaffContracts *request_contract;
    s32 complaint_roll;
    Person *requesting_person;
    Person *requester_address;
    Person *persons_base;
    s8 mood_change;
    s32 new_mood;
    s8 contract_flags;
    s32 contract_club_index;
    s32 scaled_club_index;
    s32 club_address_step;
    Club *clubs_base;
    Club *asking_price;
    s32 news_type;
    s32 team_type;
    Club *nation_team;
    Club *squad_type_argument_club;
    s32 is_squad_picked_2;
    s8 value_21;
    s32 national_fixture;
    s16 value_22;
    Club *invited_club;
    s8 i;
    s16 team_total;
    s16 signup_year;
    s16 signup_day;
    s32 friendly_record;
    s32 host_club_index;
    s16 friendly_year;
    s16 friendly_day;
    Club *offering_club;
    Club *current_club;
    if (team != 0) {
        is_human_team = (Person *)is_human_club(team);
    } else {
        is_human_team = 0;
    }
    frame.fixture = (s32)is_human_team;
    if (reader == 0) {
        REPORT_ERROR(news_source, 0x18d3);
    } else if (self->get_news_action(reader, text_buffer, 2000, (u32)&frame.value_2) == 2) {
        if (self->get_category() == 6 && self->news_type == 0x1774) {
            if (human_managers->get_holiday_value(reader) != 0 && (reader->club == 0 || human_managers->get_match_option(1, reader) != 0)) {
                current_club = reader->club;
                offering_club = &clubs[(s32)self->field_5];
                if (current_club != 0 && offering_club->reputation < current_club->reputation) {
                    news_manager->set_news_value(reader, self->news_id, 1, 2, self);
                    return;
                }
                news_manager->set_news_value(reader, self->news_id, 1, 1, self);
                manager_manager->appoint_manager(offering_club, reader);
            } else {
                news_manager->set_news_value(reader, self->news_id, 1, 2, self);
            }
        }
        if (self->get_category() == 2) {
            news_type = self->news_type;
            if (news_type == 6 && is_human_team == 0) {
                host_club_index = self->field_d;
                friendly_day = *(s16 *)&self->field_11;
                friendly_year = *(s16 *)&self->field_15;
                Date friendly_date;
                ((ClubRecords2 *)&friendly_date)->copy_date((Date *)(u32)&Date(friendly_day, friendly_year));
                friendly_record = friendly_manager->find_friendly_record((u32)&friendly_date, &clubs[host_club_index]);
                *(s8 *)(friendly_record + 24) = 1;
                friendly_manager->process_friendly_day((Date *)friendly_record, 1);
                return;
            }
            if (news_type == 9 && is_human_team == 0) {
                Date signup_date;
                signup_day = self->field_19;
                invited_club = &clubs[(s32)self->field_9];
                signup_year = *(s16 *)&self->field_1d;
                *(s8 *)&frame.fixture = *(s8 *)&self->field_d;
                ((ClubRecords2 *)&signup_date)->copy_date((Date *)(u32)&Date(signup_day, signup_year));
                tournament = friendly_manager->find_friendly_slot_for_club(frame.fixture, (u32)&signup_date);
                team_total = tournament->team_count;
                for (i = 1; i < team_total; i++) {
                    if (*(s32 *)((s32)tournament + i * 4 + 21) == (s32)invited_club) {
                        frame.value = i;
                        *(s8 *)(i + (s32)tournament + 37) = 1;
                        break;
                    }
                }
                friendly_manager->schedule_friendly_clubs(tournament, 0, invited_club);
                news_manager->set_news_value(reader, self->news_id, 3, *(s8 *)(frame.value + (s32)tournament + 37), self);
            } else {
                if (news_type == 22 && is_human_team == 0) {
                    news_manager->set_news_value(reader, self->news_id, (s32)is_human_team, 1, self);
                    return;
                }
                if (news_type == 24 && is_human_team == 0) {
                    squad_numbers->number_league_squads((League *)*(s32 *)((s32)competition_objects + clubs[(s32)self->field_5].division->id * 4), (s32)is_human_team, 1);
                    news_manager->set_news_value(reader, self->news_id, 1, 1, self);
                } else {
                    if (news_type == 25 && is_human_team == 0) {
                        ((T *)squad_numbers)->pick_registration_squad((s32)&clubs[(s32)self->field_5], *(s8 *)&self->field_d, (s32)is_human_team);
                        news_manager->set_news_value(reader, self->news_id, 3, 1, self);
                        news_manager->set_news_value(reader, self->news_id, 6, -1, self);
                        return;
                    }
                    if (news_type == 30 && is_human_team != 0) {
                        List list;
                        nation_team = &clubs[(s32)self->field_5];
                        value_22 = *(s16 *)&self->field_21;
                        day[0] = (u16)*(s16 *)&self->field_1d;
                        year[0] = (u16)value_22;
                        frame.value = 0;
                        squad_type_argument_club = self->field_9;
                        fixture_manager->collect_fixtures_in_window((u32)year, (u32)day, (u32)&frame.value, 1, -1, -1, -1, nation_team->id, -1, 0, -1, -1, 1, (LinkedList *)&list, 2, -2, 1, 1);
                        if (*(s16 *)&list == 0) {
                            REPORT_ERROR(news_source, 0x198b);
                            return;
                        }
                        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                        national_fixture = ((LinkedList *)&list)->next_item();
                        value_21 = ((Bits0_2 *)(national_fixture + 78))->field;
                        frame.fixture = national_fixture;
                        if (value_21 != 0 || is_youth_national_team(nation_team) == 0) {
                            is_squad_picked_2 = competition_manager->is_squad_picked(nation_team->nation, 0);
                            if (is_squad_picked_2 == 0) {
                                competition_manager->select_national_squad(nation_team->nation, is_squad_picked_2, &game_date, (ScheduledMatch *)frame.fixture, 1);
                                competition_manager->mark_squad_picked((u32 *)nation_team->nation, 0);
                            }
                        }
                        *(s8 *)text = competition_manager->get_squad_type(nation_team, (s32)squad_type_argument_club);
                        if (*(s8 *)text != 0) {
                            team_type = *(s32 *)text;
                            if (competition_manager->is_squad_picked(nation_team->nation, team_type) == 0) {
                                competition_manager->select_national_squad(nation_team->nation, team_type, &game_date, (ScheduledMatch *)frame.fixture, 1);
                                competition_manager->mark_squad_picked((u32 *)nation_team->nation, team_type);
                            }
                        }
                        news_manager->set_news_value(reader, self->news_id, 2, 1, self);
                        return;
                    }
                    if (news_type == 34 && is_human_team != 0) {
                        ((T *)competition_manager)->call_up_replacement((s32)&nations[(s32)self->field_31], self->field_2d, *(s8 *)&self->field_29, (s32)&persons[(s32)self->field_5]);
                        news_manager->set_news_value(reader, self->news_id, 7, 1, self);
                    }
                    if (self->news_type == 40) {
                        news_manager->set_news_value(reader, self->news_id, 0, 3, self);
                    }
                }
            }
        } else if (self->get_category() == 4) {
            contract_news_type = self->news_type;
            if (contract_news_type == 3007 && is_human_team == 0) {
                persons_base = persons;
                requester_address = &persons_base[self->field_d];
                requesting_person = requester_address;
                if (requester_address->player != 0) {
                    request_contract = contract_manager_2->find_contract(requesting_person);
                    if (request_contract != 0) {
                        asking_price = contract_manager_2->calculate_asking_price(&clubs[(s32)request_contract->club_index], 0, requesting_person, 0, 1, 1);
                        clubs_base = clubs;
                        asking_price_amount = (s32)asking_price;
                        contract_club_index = (s32)request_contract->club_index;
                        club_address_step = (s32)clubs_base + contract_club_index;
                        scaled_club_index = contract_club_index * 144;
                        asking_price_real[0] = (double)asking_price_amount;
                        player_value = contract_manager_2->calculate_player_value(requesting_person, (Club *)(club_address_step + scaled_club_index * 4 + contract_club_index * 4), 0, -1, 0);
                        if ((double)player_value * 1.5 > asking_price_real[0]) {
                            news_manager->set_news_value(reader, self->news_id, 8, 1, self);
                            contract_flags = request_contract->flags;
                            if ((s8)(contract_flags & 2) != 0) {
                                request_contract->flags = contract_flags & 253;
                            }
                            request_contract->flags = request_contract->flags | 8;
                            adjust_player_morale(requesting_person, 12, 0);
                            all_transfers->player_search->alert_clubs_to_player(requesting_person, 1);
                            contract_manager_2->post_transfer_interest_news(requesting_person, &clubs[(s32)request_contract->club_index]);
                        } else {
                            news_manager->set_news_value(reader, self->news_id, 8, 0, self);
                            mood_change = requesting_person->loyalty * 5 + 56;
                            new_mood = request_contract->mood + mood_change;
                            if (new_mood > 100) {
                                request_contract->mood = 100;
                            } else if (new_mood < -100) {
                                request_contract->mood = -100;
                            } else {
                                request_contract->mood = mood_change + request_contract->mood;
                            }
                            adjust_player_morale(requesting_person, -12, 0);
                            complaint_roll = random_below(request_contract->mood + reader->loyalty * 20 + 200);
                            if (complaint_roll < random_below(50)) {
                                request_contract->add_complaint(0x10000, 0);
                            }
                        }
                    }
                    is_human_team = (Person *)frame.fixture;
                }
                news_manager->set_news_value(reader, self->news_id, 7, 1, self);
            } else if (contract_news_type == 3009 && is_human_team == 0) {
                contract = contract_manager_2->find_contract(&persons[self->field_d]);
                if (contract != 0) {
                    contract->squad_status = ((Bits0_4 *)&contract->squad_status)->field | 48;
                }
                news_manager->set_news_value(reader, self->news_id, 6, 1, self);
                news_manager->set_news_value(reader, self->news_id, 9, -1, self);
            } else if (contract_news_type == 3010 && is_human_team == 0) {
                news_manager->set_news_value(reader, self->news_id, 7, 1, self);
            }
            if (self->news_type == 3000 && is_human_team == 0) {
                offer_slot_key = self->field_25;
                offered_person_index = self->field_5;
                offering_club_index = self->field_15;
                value_12 = self->field_2d;
                if (offer_slot_key != -1) {
                    all_transfers->offer_contract_to_player(&clubs[(s32)offering_club_index], &persons[(s32)offered_person_index], (TransferOffer *)all_transfers->get_offer_slot((Person *)offer_slot_key)->id);
                    return;
                }
                if (value_12 == 5) {
                    squad_numbers->give_free_squad_number(&clubs[(s32)offering_club_index], 0);
                    news_manager->set_news_value(reader, self->news_id, 11, 1, self);
                } else {
                    contract_manager_2->offer_new_contract(&persons[(s32)offered_person_index], 0, 0, -1, 1.05, 2);
                }
            }
        } else if (self->get_category() == 5) {
            transfer_news_type = self->news_type;
            if (transfer_news_type == 4000 && is_human_team == 0) {
                decided_offer_slot = all_transfers->get_offer_slot(self->field_1d);
                offer_details = (TransferOffer *)(decided_offer_slot->id);
                if (offer_details->loan_flag == 1) {
                    bidding_club = &clubs[(s32)offer_details->buying_club_id];
                    person = &persons[(s32)offer_details->person_id];
                    players_club = club_of(person);
                    if (((T *)all_transfers->player_search)->judge_transfer_bid((s32)players_club, (s32)person, 0, 0, (s32)bidding_club, -1, -1, 1) == 0) {
                        all_transfers->agree_offer(decided_offer_slot, 0);
                        return;
                    }
                    all_transfers->refuse_offer(decided_offer_slot, 0, 0);
                    return;
                }
                all_transfers->player_decides_on_offers(decided_offer_slot, 0);
                return;
            }
            if (transfer_news_type == 4002 && is_human_team == 0) {
                completing_offer_slot = all_transfers->get_offer_slot(self->field_1d);
                all_transfers->complete_offer(completing_offer_slot, (s32)is_human_team);
                return;
            }
            if (transfer_news_type == 4012 && is_human_team == 0) {
                person_index = self->field_5;
                contract_offer_club_index = *(s32 *)&self->field_19;
                all_transfers->offer_contract_to_player(&clubs[contract_offer_club_index], &persons[(s32)person_index], (TransferOffer *)all_transfers->get_offer_slot(self->field_21)->id);
                return;
            }
            if (transfer_news_type == 4004 && is_human_team == 0) {
                *(s8 *)(all_transfers->get_offer_slot(self->field_21)->id + 46) = 3;
                return;
            }
            if (transfer_news_type == 4005 && is_human_team == 0) {
                counter_club_index = self->field_45;
                countered_offer_slot = all_transfers->get_offer_slot(self->field_1d);
                club_offset = counter_club_index * 581;
                if (all_transfers->check_offer_progress((TransferOffer *)countered_offer_slot->id, (Club *)(club_offset + (s32)clubs), (u32)&frame.fixture, 1) == 1) {
                    all_transfers->counter_offer((TransferOffer *)countered_offer_slot->id, (Club *)(club_offset + (s32)clubs), frame.fixture);
                    return;
                }
                all_transfers->record_club_agreement((TransferOffer *)countered_offer_slot->id, (Club *)(club_offset + (s32)clubs));
                return;
            }
            if (transfer_news_type == 4008 && is_human_team == 0) {
                squad_numbers->give_free_squad_number(team, is_human_team);
                news_manager->set_news_value(reader, self->news_id, 7, 1, self);
            }
            if (self->news_type == 4011 && is_human_team == 0) {
                lapsed_offer_slot = all_transfers->get_offer_slot(self->field_29);
                news_manager->set_news_value(reader, self->news_id, 7, 1, (NewsObject2 *)is_human_team);
                news_manager->set_news_value(reader, self->news_id, 8, (s32)is_human_team, (NewsObject2 *)is_human_team);
                transfers = all_transfers;
                if (*(s8 *)(lapsed_offer_slot->id + 44) == 17) {
                    transfers->cancel_offer(lapsed_offer_slot, is_human_team, 6);
                } else {
                    transfers->reject_offer(lapsed_offer_slot, (s32)is_human_team, 6);
                }
            }
            late_news_type = self->news_type;
            if (late_news_type == 4020 && is_human_team == 0) {
                cancelled_offer_slot = all_transfers->get_offer_slot(self->field_31);
                all_transfers->cancel_offer(cancelled_offer_slot, is_human_team, (s32)is_human_team);
                return;
            }
            if (late_news_type == 4021 && is_human_team == 0) {
                club_id = *(s32 *)&self->field_19;
                bid_slot = all_transfers->get_offer_slot(self->field_1d);
                if (((T *)all_transfers->player_search)->judge_transfer_bid((s32)&clubs[club_id], (s32)&persons[*(s32 *)(bid_slot->id + 12)], 0, 0, (s32)&clubs[*(s32 *)(bid_slot->id + 8)], -1, -1, 1) == 0) {
                    all_transfers->agree_offer(bid_slot, 0);
                    return;
                }
                all_transfers->refuse_offer(bid_slot, 0, 0);
                return;
            }
            if (late_news_type == 4022 && is_human_team == 0) {
                squad_numbers->give_free_squad_number(&clubs[(s32)self->field_15], is_human_team);
                news_manager->set_news_value(reader, self->news_id, 7, 1, self);
            } else if (late_news_type == 4032) {
                loan_back_offer_slot = all_transfers->get_offer_slot(self->field_1d);
                if (loan_back_offer_slot != 0) {
                    all_transfers->accept_loan_back_offer(loan_back_offer_slot);
                }
            }
        }
    }
}

// fn_00784eb0 exact
s8 NewsObject2::is_blocking_news(Person *reader)
{
    char file_type[256];
    char file_name[256];
    Club *club_table_2;
    if (reader == 0) {
        split_path(news_source, (char *)reader, (char *)reader, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1b50);
        show_message(error_title, message_text, (s32)reader);
        left_button_down = (s32)reader;
    } else {
        if (get_category() == 2) {
            s32 transfer_type = this->news_type;
            if (transfer_type == 28 || transfer_type == 29 || transfer_type == 30 || transfer_type == 32 || transfer_type == 33 || transfer_type == 34 || transfer_type == 31 || transfer_type == 35 || transfer_type == 36 || transfer_type == 37 || transfer_type == 27 || transfer_type == 42 || transfer_type == 44 || transfer_type == 47 || transfer_type == 46 || transfer_type == 2 || transfer_type == 41 || transfer_type == 43 || transfer_type == 1 || transfer_type == 3 || transfer_type == 4 || transfer_type == 5 || transfer_type == 6) {
                return 0;
            }
            if (transfer_type == 7) {
                return 1;
            }
            if (transfer_type == 8) {
                return 1;
            }
            if (transfer_type == 9) {
                return 1;
            }
            if (transfer_type == 10) {
                return 1;
            }
            if (transfer_type == 11) {
                return 1;
            }
            if (transfer_type == 12 || transfer_type == 13 || transfer_type == 16 || transfer_type == 17 || transfer_type == 18 || transfer_type == 19 || transfer_type == 20 || transfer_type == 38) {
                return 0;
            }
            if (transfer_type == 39) {
                return 1;
            }
            if (transfer_type == 21 || transfer_type == 22 || transfer_type == 23 || transfer_type == 24 || transfer_type == 25 || transfer_type == 26) {
                return 0;
            }
            if (transfer_type == 40) {
                return 1;
            }
        } else {
            if (get_category() == 7) {
                s32 chat_type = this->news_type;
                if (chat_type == 1000) {
                    return 0;
                }
                if (chat_type == 1001) {
                    return 0;
                }
            } else {
                if (get_category() == 3) {
                    s32 competition_type = this->news_type;
                    if (competition_type == 2000 || competition_type == 2001 || competition_type == 2002 || competition_type == 2003) {
                        return 0;
                    }
                }
            }
        }
        if (get_category() == 6) {
            s32 manager_type = this->news_type;
            if (manager_type != 0x177f && manager_type != 0x1779 && manager_type != 0x1780 && manager_type != 0x177d && manager_type != 0x177a && manager_type != 0x177b && manager_type != 0x1783 && manager_type != 0x1784 && manager_type != 0x1786 && manager_type != 0x177c && manager_type != 0x1775 && manager_type != 0x1778 && manager_type != 0x1774 && manager_type != 0x1777 && manager_type != 0x1776 && manager_type == 0x1770) {
                s8 is_own = (s32)this->field_5 >= person_count - 16;
                return is_own;
            }
        } else {
            if (get_category() == 4) {
                s32 media_type = this->news_type;
                if (media_type != 3003 && media_type != 3002 && media_type != 3024 && media_type != 3039 && media_type != 3035 && media_type != 3037 && media_type != 3036 && media_type != 3023 && media_type != 3034 && media_type != 3038 && media_type != 3033 && media_type != 3022 && media_type != 3021) {
                    if (media_type == 3000) {
                        return 1;
                    }
                    if (media_type != 3015 && media_type != 3016 && media_type != 3017 && media_type != 3019 && media_type != 3018 && media_type != 3014 && media_type != 3013) {
                        if (media_type == 3001) {
                            return 1;
                        }
                        if (media_type != 3004 && media_type != 3006 && media_type != 3005 && media_type != 3046 && media_type != 3050 && media_type != 3048 && media_type != 3007 && media_type != 3041 && media_type != 3042 && media_type != 3044 && media_type != 3045 && media_type != 3043 && media_type != 3008 && media_type != 3009 && media_type != 3010 && media_type != 3011 && media_type == 3012) {
                            return 1;
                        }
                    }
                }
            } else {
                if (get_category() == 5) {
                    s32 market_type = this->news_type;
                    if (market_type != 4028 && market_type != 4029 && market_type != 4030) {
                        if (market_type == 4000) {
                            return 1;
                        }
                        if (market_type == 4001) {
                            s8 is_club_manager = clubs[*(s32 *)&this->field_19].manager == reader;
                            return is_club_manager;
                        }
                        if (market_type != 4002 && market_type != 4003 && market_type != 4012) {
                            if (market_type == 4004) {
                                return 1;
                            }
                            if (market_type != 4005 && market_type != 4007 && market_type != 4006 && market_type != 4008 && market_type != 4009 && market_type != 4011) {
                                if (market_type == 4013) {
                                    return 1;
                                }
                                if (market_type == 4014) {
                                    return 1;
                                }
                                if (market_type == 4015) {
                                    return 1;
                                }
                                if (market_type == 4016) {
                                    return 1;
                                }
                                if (market_type != 4017) {
                                    if (market_type == 4018) {
                                        return 1;
                                    }
                                    if (market_type != 4019) {
                                        if (market_type == 4020) {
                                            return 1;
                                        }
                                        if (market_type != 4021) {
                                            if (market_type == 4022) {
                                                club_table_2 = clubs;
                                                if (club_table_2[(s32)this->field_15].manager == reader || club_table_2[*(s32 *)&this->field_19].manager == reader) {
                                                    return 1;
                                                }
                                            } else {
                                                if (market_type == 4023) {
                                                    return 1;
                                                }
                                                if (market_type == 4024) {
                                                    return 1;
                                                }
                                                if (market_type != 4025 && market_type != 4026) {
                                                    if (market_type == 4027) {
                                                        return 1;
                                                    }
                                                    if (market_type == 4031) {
                                                        return 1;
                                                    }
                                                    if (market_type == 4032) {
                                                        return 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (get_category() == 1) {
                        s32 network_type = this->news_type;
                        if (network_type != 0x138d && network_type != 0x138c && network_type == 0x1388) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_00785670 exact
s8 NewsObject2::get_category()
{
    char unused[256];
    char unused_2[256];
    s32 news_type = this->news_type;
    if (news_type >= 1 && news_type < 1000) {
        return 2;
    }
    if (news_type >= 1000 && news_type < 2000) {
        return 7;
    }
    if (news_type >= 2000 && news_type < 3000) {
        return 3;
    }
    if (news_type >= 3000 && news_type < 4000) {
        return 4;
    }
    if (news_type >= 4000 && news_type < 0x1388) {
        return 5;
    }
    if (news_type >= 5000 && news_type < 0x1770) {
        return 1;
    }
    if (news_type >= 6000 && news_type <= 0x1790) {
        return 6;
    }
    REPORT_ERROR(news_source, 0x1e4b);
    return 0;
}

// fn_00785790 exact
struct T {
    s32 set_value(s8, s32);  // fn_00785790
};

s32 T::set_value(s8 index, s32 value)
{
    char file_type[256];
    char file_name[256];
    if (index >= 0 && index < 50) {
        *(s32 *)((s32)this + index * 4 + 5) = value;
        return 1;
    }
    split_path(news_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1e5d);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_00785830 exact
struct T {
    s32 get_value(s8);  // fn_00785830
};

s32 T::get_value(s8 index)
{
    char file_type[256];
    char file_name[256];
    if (index >= 0 && index < 50) {
        return *(s32 *)((s32)this + index * 4 + 5);
    }
    split_path(news_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1e75);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007858c0 exact
u32 NewsObject::set_text_value(s8 slot, PersonName *string, s32 next_slot)
{
    char unused[256];
    char unused_2[256];
    if (slot < 0 || slot >= 50) {
        REPORT_ERROR(news_source, 0x1e8d);
        return 0;
    }
    if (string == 0) {
        REPORT_ERROR(news_source, 0x1e95);
        return 0;
    }
    { s32 off = slot * 4; fn_009466d0((char *)((s32)this + 5 + off), (char *)string, 200 - off); }
    this->field_cc = 0;
    if (next_slot != 0) {
        s32 length = strlen((char *)string) + 1;
        if (length % 4 != 0) {
            do {
                length++;
            } while (length % 4 != 0);
        }
        s8 end_slot = length / 4 + slot;
        *(s8 *)next_slot = end_slot;
        if (end_slot > 50) {
            *(s8 *)next_slot = 50;
        }
    }
    return 1;
}

// fn_00785a20 exact
s32 NewsObject2::get_text_value(s8 slot, char *output, s32 output_size)
{
    if (slot >= 0 && slot < 50) {
        if (output != 0 && output_size >= 1) {
            fn_009466d0(output, (char *)((s32)this + slot * 4 + 5), output_size);
            *(s8 *)((s32)output + output_size - 1) = 0;
            return 1;
        }
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(news_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1ec7);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(news_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1ebf);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_00785b20 exact alone
#include "match.h"
#include "disc.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 news_source[];  // g_00a693ec
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 load_or_create_news(s32);  // fn_00785b20
    s32 fn_00787780(s32);  // load_from_file
};

s32 T::load_or_create_news(s32 file)
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[256];
    u8 unused_3[256];
    u8 unused_4[260];
    u8 unused_5[276];
    check_disc();
    ;
    if (file == 0 || ((T *)self)->fn_00787780(file) == 0) {
        *(s32 *)(self + 4) = 0;
        *(s32 *)self = 0;
        *(s32 *)(self + 12) = 16;
        s32 entries = allocate(192);
        *(s32 *)(self + 8) = entries;
        if (entries == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)news_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1ef9);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        for (s32 i = 0; i < *(s32 *)(self + 12); i++) {
            s32 entry = i * 12 + *(s32 *)(self + 8);
            *(s32 *)entry = -1;
            *(s32 *)(entry + 4) = -1;
            *(s32 *)(entry + 8) = 0;
        }
        *(s32 *)(self + 16) = 0;
    }
    return self;
}

// fn_00785d00 exact
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *NewsObject::free_news()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)*self;
    if (value != 0) {
        here::fn_009452ca((u32)value);
        *self = 0;
        self[1] = 0;
    }
    value = (char *)self[2];
    if (value != 0) {
        value = (char *)here::fn_009452ca((u32)value);
        self[2] = 0;
        self[3] = 0;
    }
    return value;
}

// fn_00785d40 exact
s32 NewsObject::deliver_news(char *news, Person *person, s32 value)
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    s32 *entry;
    char *human_table;
    char *item_memory;
    char *items;
    char *grown;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x1f3f);
        return 0;
    }
    if (person == 0) {
        REPORT_ERROR(news_source, 0x1f47);
        return 0;
    }
    news[4] = ((NewsObject2 *)news)->is_blocking_news(person);
    *(s32 *)(news + 218) = 0;
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x1f58);
        return 0;
    }
    human_table = (char *)self[2];
    s32 entry_offset = human_index * 12 + (s32)human_table;
    entry = (s32 *)entry_offset;
    if (*(s32 *)entry_offset == -1) {
        *entry = self[1];
        entry[1] = self[1];
        s32 new_capacity = self[1] += 100;
        grown = (char *)fn_00945667(*self, new_capacity * 223);
        *self = (s32)grown;
        if (grown == 0) {
            REPORT_ERROR(news_source, 0x1f6d);
            return 0;
        }
        for (s32 i = 0; i < 100; i++) {
            *(s32 *)(*entry * 223 + i * 223 + *self + 214) = 0;
            *(s32 *)(*entry * 223 + i * 223 + *self + 218) = 1;
        }
    }
    if (*(s32 *)(news + 214) == 0) {
        s32 new_id = self[4] + 1;
        self[4] = new_id;
        *(s32 *)(news + 214) = new_id;
    }
    s32 next_slot = entry[1];
    s32 first_slot = *entry;
    s32 last_slot = next_slot - 1;
    if (last_slot < first_slot) {
        last_slot = first_slot + 99;
    }
    items = (char *)*self;
    if (*(s32 *)(last_slot * 223 + (s32)items + 214) != *(s32 *)(news + 214)) {
        if (*(s32 *)(next_slot * 223 + (s32)items + 218) == 0) {
            entry[2]--;
        }
        ((NewsObject2 *)(next_slot * 223 + *self))->copy_from((NewsObject2 *)news);
        s32 slot = entry[1];
        s32 base = *entry;
        s32 advanced = slot + 1;
        s32 limit = base + 100;
        entry[1] = advanced;
        if (advanced == limit) {
            entry[1] = base;
        }
        if (g_00dd6bec != 0 || human_managers->get_holiday_value(person) != 0) {
            item_memory = (char *)*self;
            ((NewsObject2 *)(slot * 223 + (s32)item_memory))->answer_news_automatically(person, person->club);
            Nation *nation_team = person->national_job_nation;
            if (nation_team != 0) {
                ((NewsObject2 *)(slot * 223 + *self))->answer_news_automatically(person, (Club *)nation_team);
            }
        }
        entry[2]++;
    }
    return 1;
}

// fn_00786010 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

NewsObject2 *NewsObject2::copy_from(NewsObject2 *other)
{
    NewsObject2 *self = this;
    char text[8];
    self->news_type = other->news_type;
    self->is_urgent = other->is_urgent;
    for (s32 i = 0; i < 50; i++) {
        *(s32 *)((s32)self + i * 4 + 5) = *(s32 *)((s32)other + i * 4 + 5);
    }
    ((T *)&self->news_date)->copy_date((u32)text, (s32)&other->news_date);
    self->time_of_day = other->time_of_day;
    self->news_id = other->news_id;
    self->is_read = other->is_read;
    self->field_de = other->field_de;
    return self;
}

// fn_00786090 exact
struct T {
    u32 send_to_scope(s32, s32, s32, s32, s32, s8);  // fn_00786090
};

u32 T::send_to_scope(s32 news, s32 club, s32 competition, s32 nation, s32 continent, s8 scope)
{
    char unused[256];
    char unused_2[256];
    switch (scope) {
    case 0:
        return (u32)((NewsObject *)this)->send_to_club((char *)news, (Club *)club);
    case 1:
        return ((NewsObject *)this)->send_to_division((char *)news, (Competition *)competition);
    case 2:
        return (u32)((NewsObject *)this)->send_to_nation((char *)news, (Nation *)nation);
    case 3:
        return ((NewsObject *)this)->send_to_continent((char *)news, (Continent *)continent);
    case 5:
        return (u32)((NewsObject *)this)->send_to_competition((char *)news, (Competition *)competition);
    case 4:
        return ((NewsObject *)this)->send_to_all((char *)news);
    default:
        REPORT_ERROR(news_source, 0x1fd3);
        return 0;
    }
}

// fn_007861e0 exact
Club *NewsObject::send_to_club(char *news, Club *club)
{
    Person *manager;
    if (news == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(news_source, 0x2026);
                return 0;
            }
        }
    } else {
        if (club == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(news_source, 0x202e);
                    return 0;
                }
            }
        } else {
            manager = club->manager;
            news[222] = 0;
            if (manager != 0 && manager->id >= person_count - 16) {
                return (Club *)deliver_news(news, manager, 0);
            }
        }
    }
    return 0;
}

// fn_007862d0 exact
s32 NewsObject::send_to_division(char *news, Competition *division)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Person *human;
    Person *people;
    Club *club;
    s32 i = 0;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x205b);
        return 0;
    }
    if (division == 0) {
        REPORT_ERROR(news_source, 0x2063);
        return 0;
    }
    news[222] = 1;
    do {
        people = persons;
        human = &people[person_count + i - 16];
        person = human;
        if (human->classification == 1) {
            club = person->club;
            if (club != 0 && club->division == division && deliver_news(news, person, 0) == 0) {
                return 0;
            }
        }
        i++;
    } while (i < 16);
    return 1;
    return 0;
}

// fn_007863f0 exact
Club *NewsObject::send_to_nation(char *news, Nation *nation)
{
    char unused[256];
    char unused_2[256];
    s32 i;
    Person *person;
    Person *human;
    Person *people;
    s32 nation_team;
    Club *club;
    i = 0;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x209d);
        return 0;
    }
    if (nation == 0) {
        REPORT_ERROR(news_source, 0x20a5);
        return 0;
    }
    news[222] = 2;
    do {
        people = persons;
        human = &people[person_count + i - 16];
        person = human;
        if (human->classification == 1) {
            club = person->club;
            nation_team = (s32)person->national_job_nation;
            if (club == 0) {
                if (nation_team == 0) {
                    goto next_round;
                }
            } else {
                if (club->nation == nation) {
                    goto go_on;
                }
                if (nation_team == 0) {
                    goto next_round;
                }
            }
            if (*(s32 *)(nation_team + 83) != (s32)nation) {
                goto next_round;
            }
        go_on:;
            if (deliver_news(news, person, 0) == 0) {
                return 0;
            }
        }
    next_round:;
        i++;
    } while (i < 16);
    return 0;
}

// fn_00786520 exact
Club *NewsObject::send_to_nation_clubs(char *news, Nation *nation)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Person *human;
    Person *people;
    Club *club;
    s32 i = 0;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x20e2);
        return 0;
    }
    if (nation == 0) {
        REPORT_ERROR(news_source, 0x20ea);
        return 0;
    }
    news[222] = 2;
    do {
        people = persons;
        human = &people[person_count + i - 16];
        person = human;
        if (human->classification == 1) {
            club = person->club;
            if (club != 0 && club->nation == nation && deliver_news(news, person, 0) == 0) {
                return 0;
            }
        }
        i++;
    } while (i < 16);
    return 0;
}

// fn_00786640 exact
u32 NewsObject::send_to_continent(char *news, Continent *continent)
{
    s32 i;
    Person *human;
    Continent *target;
    Nation *nation;
    Nation *club_nation;
    Club *club;
    if (news == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(news_source, 0x2125);
                return 0;
            }
        }
    } else {
        if (continent == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(news_source, 0x212d);
                    return 0;
                }
            }
        } else {
            news[222] = 3;
            i = 0;
            target = continent;
            while (1) {
                human = (Person *)((s32)&persons[person_count] + i * 110 - 1760);
                if (human->classification == 1) {
                    club = human->club;
                    if ((club != 0 && (club_nation = club->nation) != 0 && club_nation->continent == target) || ((nation = human->nation) != 0 && nation->continent == target)) {
                        if (deliver_news(news, human, 0) == 0) {
                            break;
                        }
                        target = continent;
                    }
                }
                i++;
                if (i >= 16) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_00786780 exact
s32 NewsObject::send_to_all(char *news)
{
    char file_type[256];
    char file_name[256];
    Person *human;
    if (news == 0) {
        split_path(news_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x219b);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        news[222] = 4;
        s32 i = 0;
        while (1) {
            human = (Person *)((s32)&persons[person_count] + i * 110 - 1760);
            if (human->classification == 1 && deliver_news(news, human, 0) == 0) {
                break;
            }
            i++;
            if (i >= 16) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_00786860 exact
Club *NewsObject::send_to_competition(char *news, Competition *competition)
{
    char unused[256];
    char unused_2[256];
    Continent *continent;
    Nation *nation;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x21c5);
        return 0;
    } else {
        if (competition == 0) {
            REPORT_ERROR(news_source, 0x21cd);
            return 0;
        } else {
            nation = competition->nation;
            if (nation != 0) {
                return send_to_nation_clubs(news, nation);
            }
            continent = competition->continent;
            if (continent != 0) {
                return (Club *)send_to_continent(news, continent);
            }
            return (Club *)send_to_all(news);
        }
    }
}

// fn_00786960 plays
NewsObject2 *NewsObject::collect_person_news(Person *person, s32 found_count, s8 category)
{
    char unused[512];
    NewsObject2 *found;
    s32 *entry;
    char *human_table;
    NewsObject2 *copy;
    NewsObject2 *item;
    char *items;
    found = 0;
    if (person == 0) {
        REPORT_ERROR(news_source, 0x21fa);
        return 0;
    }
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x2205);
        return 0;
    }
    human_table = this->human_news;
    s32 human_entry = human_index * 12 + (s32)human_table;
    entry = (s32 *)human_entry;
    if (*(s32 *)human_entry == -1) {
        return 0;
    }
    s32 slot = entry[1] - 1;
    while (1) {
        s32 first_slot = *entry;
        if (slot < first_slot) {
            slot = first_slot + 99;
        }
        items = this->news_items;
        s32 offset = slot * 223;
        item = (NewsObject2 *)(offset + (s32)items);
        if (*(s32 *)(offset + (s32)items + 214) != 0) {
            if (category == 0 || item->get_category() == category) {
                if (found == 0) {
                    found = (NewsObject2 *)allocate(0x571c);
                    if (found == 0) {
                        REPORT_ERROR(news_source, 0x222a);
                        return 0;
                    }
                    *(s32 *)found_count = 0;
                }
                s32 count = *(s32 *)found_count;
                copy = &found[count];
                *(s32 *)found_count = count + 1;
                copy->copy_from((NewsObject2 *)(offset + (s32)this->news_items));
            }
            slot--;
            if (slot == entry[1] - 1) {
                break;
            }
        } else {
            break;
        }
    }
    return found;
}

// fn_00786b70 plays
u32 NewsObject::find_news(Person *person, s32 news_id, NewsObject2 *found_item)
{
    char unused[512];
    NewsObject2 *scan;
    s32 item_count;
    s32 j;
    NewsObject2 *item;
    s32 first_slot;
    s32 human_index;
    s32 i;
    i = 0;
    if (news_id == 0) {
        REPORT_ERROR(news_source, 0x2252);
        return 0;
    }
    if (found_item == 0) {
        REPORT_ERROR(news_source, 0x225a);
        return 0;
    }
    if (person != 0) {
        human_index = person->id - person_count + 16;
        if (human_index < 0) {
            REPORT_ERROR(news_source, 0x2268);
            return 0;
        }
        first_slot = *(s32 *)((s32)this->human_news + human_index * 12);
        if (first_slot != -1) {
            item = (NewsObject2 *)(first_slot * 223 + (s32)this->news_items);
            do {
                if (item->news_id == news_id) {
                    found_item->copy_from(item);
                    return 1;
                }
                i++;
                item++;
            } while (i < 100);
            return 0;
        }
        return 0;
    }
    item_count = this->field_4;
    j = 0;
    if (item_count > 0) {
        scan = (NewsObject2 *)this->news_items;
        do {
            if (scan->news_id == news_id) {
                found_item->copy_from(scan);
                return 1;
            }
            j++;
            scan++;
        } while (j < item_count);
        return 0;
    }
    return 0;
}

// fn_00786d30 exact
inline s32 days_left(s32 a) { return *(s32 *)a - *(s32 *)person_count + 16; }

u32 NewsObject::set_news_value(Person *person, s32 news_id, s32 slot_2, s32 value, NewsObject2 *item)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        REPORT_ERROR(news_source, 0x22b1);
        return 0;
    }
    if (news_id == 0) {
        REPORT_ERROR(news_source, 0x22b9);
        return 0;
    }
    if (slot_2 < 0 || slot_2 >= 50) {
        REPORT_ERROR(news_source, 0x22c1);
        return 0;
    }
    if (item != 0) {
        if (item->news_id == news_id) {
            if ((s8)slot_2 >= 0 && (s8)slot_2 < 50) {
                *(s32 *)((s32)item + (s8)slot_2 * 4 + 5) = value;
            } else REPORT_ERROR(news_source, 0x1e5d);
        } else {
            REPORT_ERROR(news_source, 0x22d0);
            return 0;
        }
    }
    s32 left = person->id - person_count;
    left += 16;
    if (left < 0) {
        REPORT_ERROR(news_source, 0x22dc);
        return 0;
    }
    s32 *slot = (s32 *)((s32)this->human_news + left * 12);
    if (*slot != -1) {
        s32 i = 0;
        s32 scan = *slot * 223 + (s32)this->news_items;
        while (i < 100) {
            if (*(s32 *)(scan + 214) == news_id) {
                *(s32 *)(scan + slot_2 * 4 + 5) = value;
                return 1;
            }
            i++;
            scan += 223;
        }
        REPORT_ERROR(news_source, 0x22f7);
        return 0;
    }
    return 0;
}

// fn_00786fe0 exact
u32 NewsObject::count_unread_news(Person *record, u8 kind)
{
    char work_4[256];
    char work_104[256];
    u32 *row;
    if (record == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(news_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x230e);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    s32 index = record->id;
    index = index - (u32)person_count + 16;
    if (index < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(news_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x2319);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    row = (u32 *)((u32)this->human_news + index * 12);
    s32 unread_index = row[2];
    if (unread_index < 0) {
        row[2] = 0;
    }
    if (kind == 0) {
        return row[2];
    }
    if (*row == 0xffffffffu) {
        return 0;
    }
    s32 work_0 = 0;
    for (s32 i = 0; i < 100; ++i) {
        NewsObject2 *address = (NewsObject2 *)((u32)this->news_items + (*row + i) * 223);
        unread_index = address->news_id;
        if (unread_index != 0) {
            if ((u8)address->get_category() == kind && address->is_read == 0) {
                unread_index = work_0;
                work_0 = unread_index + 1;
            }
        }
    }
    return work_0;
}

// fn_00787140 plays
#pragma pack(1)

u32 NewsObject::mark_news_read(Person *person, s32 news_id, s32 include_others)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    Person *other_human;
    Person *people;
    NewsObject2 *item;
    s32 *entry;
    char *human_table;
    s32 i = 0;
    if (person == 0) {
        REPORT_ERROR(news_source, 0x2358);
        return 0;
    }
    if (news_id == 0) {
        REPORT_ERROR(news_source, 0x2360);
        return 0;
    }
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x236b);
        return 0;
    }
    human_table = this->human_news;
    s32 entry_offset = human_index * 12 + (s32)human_table;
    entry = (s32 *)entry_offset;
    if (*(s32 *)entry_offset != -1) {
        do {
            item = (NewsObject2 *)(*entry * 223 + i * 223 + (s32)this->news_items);
            if (item->news_id == news_id && item->is_read == 0) {
                if (item->get_news_action(person, text_buffer, 2000, (u32)&frame.value) != 2) {
                    item->is_read = 1;
                    entry[2]--;
                    break;
                }
            }
            i++;
        } while (i < 100);
        if (item != 0) {
            if (include_others != 0) {
                s16 page = screens.find_person_seat((Person *)page_managers[current_page].field_0);
                for (s32 j = 0; j < 16; j++) {
                    people = persons;
                    s32 offset = person_count * 110 - j * 110 - 110;
                    other_human = (Person *)(offset + (s32)people);
                    if (*(s8 *)(offset + (s32)people + 95) == 1 && other_human != person && screens.find_person_seat(other_human) == page) {
                        mark_news_read(other_human, news_id, 0);
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_00787350 exact
struct T {
    s32 count_unread_news(s32, u8);  // fn_00786fe0
};

u32 NewsObject::has_waiting_news(Person *person, s32 needs_action)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    s32 *entry;
    if (needs_action == 0) {
        return ((T *)this)->count_unread_news((s32)person, 0) > 0;
    }
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x241e);
    } else {
        s32 entry_offset = human_index * 12 + (s32)this->human_news;
        entry = (s32 *)entry_offset;
        if (*(s32 *)entry_offset != -1) {
            s32 slot = entry[1] - 1;
            do {
                s32 first_slot = *entry;
                if (slot < first_slot) {
                    slot = first_slot + 99;
                }
                if (*(s32 *)((slot * 223) + (s32)this->news_items + 214) == 0) {
                    break;
                }
                if (((NewsObject2 *)((slot * 223) + (s32)this->news_items))->get_news_action(person, text_buffer, 2000, (u32)&value) == 2) {
                    return 1;
                }
                if (*(s8 *)((slot * 223) + (s32)this->news_items + 4) == 1 && *(s32 *)((slot * 223) + (s32)this->news_items + 218) == 0) {
                    return 1;
                }
                slot--;
            } while (slot != entry[1] - 1);
            return 0;
            return 1;
        }
    }
    return 0;
}

// fn_007874b0 exact
u32 NewsObject::answer_all_news(Person *person, Club *value)
{
    u32 *self = (u32 *)this;
    char work[512];
    u32 *row;
    u32 next;
    if (person == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(news_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2460u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    u32 index = (u32)person->id - (u32)person_count + 16u;
    if ((s32)index < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(news_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x246bu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    row = (u32 *)(self[2] + index * 12u);
    u32 first = *row;
    if (first == 0xffffffffu) {
        return 1;
    }
    u32 cursor = row[1] - 1u;
    do {
        first = *row;
        if ((s32)cursor < (s32)first) {
            cursor = first + 99u;
        }
        if (*(u32 *)(*self + cursor * 223u + 0xd6u) == 0) {
            break;
        }
        ((NewsObject2 *)(*self + cursor * 223u))->answer_news_automatically(person, value);
        next = row[1];
        --cursor;
        --next;
    } while (cursor != next);
    return 1;
}

// fn_007875e0 exact
u32 __stdcall fn_007875e0(u32 club)
{
    Person *acting_manager;
    HumanManager *service;
    if (!club) {
        return 0;
    }
    acting_manager = (Person *)is_managed_by_human((Club *)club, 1, 1, 0, 0);
    if (!acting_manager) {
        return 0;
    }
    acting_manager = get_acting_manager((Club *)club);
    service = human_managers;
    service->get_holiday_value(acting_manager);
    return 1;
}

// fn_00787630 exact
void NewsObject::clear_person_news(Person *person)
{
    char unused[256];
    char unused_2[256];
    s32 *entry;
    Club *club;
    if (person == 0) {
        REPORT_ERROR(news_source, 0x24c1);
        return;
    }
    s32 human_index = person->id - person_count + 16;
    if (human_index < 0) {
        REPORT_ERROR(news_source, 0x24cc);
        return;
    }
    entry = (s32 *)((s32)this->human_news + human_index * 12);
    club = person->club;
    if (club != 0) {
        answer_all_news(person, club);
    }
    s32 nation_team = (s32)person->national_job_nation;
    if (nation_team != 0) {
        answer_all_news(person, (Club *)nation_team);
    }
    s32 first_slot = *entry;
    entry[2] = 0;
    entry[1] = first_slot;
    if (first_slot != -1) {
        for (s32 i = 0; i < 100; i++) {
            *(s32 *)(i * 223 + *entry * 223 + (s32)this->news_items + 214) = 0;
            *(s32 *)(i * 223 + *entry * 223 + (s32)this->news_items + 218) = 1;
        }
    }
}

// fn_00787780 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 news_source[];  // g_00a693ec
extern "C" u8 g_00a69490[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 fn_00787780(s32);  // load_from_file
};

u32 T::fn_00787780(s32 file)
{
    s32 self = (s32)this;
    s32 value;
    if (file == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)news_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x2500);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 result = open_zip_entry(file, (u32)g_00a69490, 0, 22, 4);
    *&value = result;
    if (result == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x2508);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 out = self + 4;
    if (read_buffered(out, 4, 1, result) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 0x250f);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_2 = *(s32 *)out;
    if (value_2 != 0) {
        s32 memory = allocate(value_2 * 223);
        *(s32 *)self = memory;
        if (memory == 0) {
            {
                u8 file_name_4[256];
                {
                    u8 file_type_4[256];
                    split_path((u32)news_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 0x251b);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (read_buffered(memory, 223, *(s32 *)out, *&value) != *(s32 *)out) {
            {
                u8 file_name_5[256];
                {
                    u8 file_type_5[256];
                    split_path((u32)news_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 0x2523);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    } else {
        *(s32 *)self = 0;
    }
    s32 capacity_slot = self + 12;
    if (read_buffered(capacity_slot, 4, 1, *&value) != 1) {
        {
            u8 file_name_6[256];
            {
                u8 file_type_6[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 0x2531);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 entry_memory = allocate(*(s32 *)capacity_slot * 12);
    *(s32 *)(self + 8) = entry_memory;
    if (entry_memory == 0) {
        {
            u8 file_name_7[256];
            {
                u8 file_type_7[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 0x253a);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(entry_memory, 12, *(s32 *)capacity_slot, *&value) != *(s32 *)capacity_slot) {
        {
            u8 file_name_8[256];
            {
                u8 file_type_8[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_8, (u32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_8, (u32)file_type_8, 0x2542);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_buffered(self + 16, 4, 1, *&value) != 1) {
        {
            u8 file_name_9[256];
            {
                u8 file_type_9[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_9, (u32)file_type_9);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_9, (u32)file_type_9, 0x254a);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    flush_buffered((u32)&value);
    return 1;
}

// fn_00787c30 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 news_source[];  // g_00a693ec
extern "C" u8 g_00a69490[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 write_buffered(s32, s32, s32, s32);  // fn_00932e10
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 fn_00787c30(s32);  // save_to_file
};

u32 T::fn_00787c30(s32 file)
{
    NewsObject *self = (NewsObject *)((s32)this);
    s32 value;
    if (file == 0) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)news_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x2565);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 stream = open_zip_entry(file, (u32)g_00a69490, 1, 22, 4);
    *&value = stream;
    if (stream == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 0x256d);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 count_slot = (s32)self + 4;
    if (write_buffered(count_slot, 4, 1, stream) != 1) {
        {
            u8 file_name_3[256];
            {
                u8 file_type_3[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 0x2574);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 item_count = *(s32 *)count_slot;
    if (item_count != 0 && write_buffered((s32)self->news_items, 223, item_count, *&value) != *(s32 *)count_slot) {
        {
            u8 file_name_4[256];
            {
                u8 file_type_4[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 0x257f);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 capacity_slot = (s32)self + 12;
    if (write_buffered(capacity_slot, 4, 1, *&value) != 1) {
        {
            u8 file_name_5[256];
            {
                u8 file_type_5[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 0x2588);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered((s32)self->human_news, 12, *(s32 *)capacity_slot, *&value) != *(s32 *)capacity_slot) {
        {
            u8 file_name_6[256];
            {
                u8 file_type_6[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 0x2590);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (write_buffered((s32)self + 16, 4, 1, *&value) != 1) {
        {
            u8 file_name_7[256];
            {
                u8 file_type_7[256];
                split_path((u32)news_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 0x2598);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    flush_buffered((u32)&value);
    return 1;
}
