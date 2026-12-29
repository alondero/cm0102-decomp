#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_0098c114[];
extern "C" u8 paired_text_format[];  // g_0098f6ac
extern "C" u8 two_string_format[];  // g_00991948
extern "C" u8 two_text_format_3[];  // g_009a3d8c
extern "C" u8 g_009b5b40[];
extern "C" s32 FRIENDLY;  // g_009cf668
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" s32 ENGLISH_FA_CUP;  // g_009cf74c
extern "C" s32 FIFA_CLUB_WORLD_CHAMPIONSHIP;  // g_009cf7bc
extern "C" s32 MANCHESTER_UNITED;  // g_009d0240
extern "C" u8 g_009db958[];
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
extern "C" s32 g_00ad9c6c;
extern "C" s32 club_records;  // g_00ad9dac
extern "C" u8 g_00adadf4[];
extern "C" s32 g_00adadfc;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s32 g_00ae23a8;
extern "C" s32 stadiums;  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" s32 competitions;  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae28f0;
extern "C" s32 dispute_manager;  // g_00ae2a30
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 g_00ae2c74;
extern "C" s8 time_of_day;  // g_00ae2c88
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b63d77[];
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 manager_manager;  // g_00b67a44
extern "C" s32 match_stats;  // g_00b6b7c0
extern "C" s32 g_00b6b7c8;
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7433c;
extern "C" u8 g_00b74344[];
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 reserve_fixture_manager;  // g_00b74434
extern "C" s32 scout_manager;  // g_00b74448
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 squad_numbers;  // g_00dd7ef0
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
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
    s32 v142;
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
    s32 v172;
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
    s32 v186;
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
    s32 v204;
    s32 v205;
    s32 v206;
    s32 v207;
    s8 v208;
    s8 v209;
    s32 v210;
    s32 v211;
    s32 v212;
    s32 v213;
    s32 v214;
    s32 v215;
    s32 v216;
    s32 v217;
    s8 v218;
    s32 v219;
    s32 v220;
    s32 v221;
    s32 v222;
    s32 v223;
    s32 v224;
    s32 v225;
    s8 v226;
    s32 v227;
    s32 v228;
    s32 v229;
    s32 v230;
    s32 v231;
    s32 v232;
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
    s32 v263;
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
    s32 v317;
    s32 v318;
    s32 v319;
    s32 v320;
    s32 v321;
    s8 v322;
    s32 v323;
    s32 v324;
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
    s32 v406;
    s32 v407;
    s32 v408;
    s32 v409;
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
    s32 v496;
    s32 v497;
    s32 v498;
    s32 v499;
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
        v174 = *(s32 *)self;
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
            ((T *)*(s32 *)(g_00adadfc + *(s32 *)(self + 9) * 4))->fn_0048eb00(self, a3, a2);
            return;
        }
        if (v174 == 35) {
            ((T *)*(s32 *)(g_00adadfc + *(s32 *)(self + 5) * 4))->format_promotion_news(self, a3, a2);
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
            ((T *)award_manager)->describe_award_item(*(s32 *)(self + 5), *(s32 *)(self + 9), self, a2, a3);
            return;
        }
        if (v174 == 44) {
            ((T *)competition_manager)->format_qualification_news_2(self, a3, a2);
            return;
        }
        if (v174 == 47) {
            ((T *)g_00de1f58)->compose_europe_qualifiers_news(self, a3, a2);
            return;
        }
        if (v174 == 46) {
            ((T *)g_00b6b7c8)->format_trophy_win_news(self, a3, a2);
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
            v558 = *(s16 *)(self + 25);
            *(s16 *)local_100130 = v559;
            v540 = *(s32 *)(self + 33);
            v539 = *(s32 *)(self + 5);
            v26 = *(s32 *)(self + 9);
            v542 = *(s32 *)(self + 13);
            v557 = *(s16 *)(self + 53);
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 20)) = *(Words2 *)(self + 37);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 57);
            if (a3 != 0) {
                v541 = v542 * 107;
                format_competition_stage_title(v541 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009db958) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009b5b40) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                }
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = get_stage_title_gender(v541 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                ;
                ((T *)(u32)(u8 *)(u32)&(Date(v558, *(s16 *)(s32 *)local_100130)))->format_long_day_month((u32)(*(u8 (*)[50])(whole_frame + 592)), 200, 255);
                ;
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
                    v556 = *(s8 *)(v552 + v551 + 55);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v553 + v551 + 55);
                    format_text((u32)text_buffer, (u32)g_00a692ec, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), v556, v556, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), 100, v555, v555, v554, v554, *&local_1001d0, *&local_1001d0, 100, v553 + v551 + 4, v552 + v551 + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (u32)(*(u8 (*)[50])(whole_frame + 592)), v549 + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    v546 = v26 * 581;
                    v545 = *(s32 *)clubs;
                    v547 = v539 * 581;
                    v548 = *(s8 *)(v546 + v545 + 55);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v547 + v545 + 55);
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
            format_text((u32)text_buffer, (u32)g_00a69184, *(s8 *)(v538 + *(s32 *)clubs + 82), *(s8 *)(v538 + *(s32 *)clubs + 82), *(s8 *)(v25 + *(s32 *)clubs + 82), *(s8 *)(v25 + *(s32 *)clubs + 82), v538 + *(s32 *)clubs + 56, v25 + *(s32 *)clubs + 56);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(v538 + *(s32 *)clubs + 56, 2005, v538 + *(s32 *)clubs);
            v9 = v25 + *(s32 *)clubs;
            goto L607_l;
        }
        if (v174 == 3) {
            v537 = *(s16 *)(self + 21);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 17);
            v534 = *(s16 *)(self + 25);
            v512 = *(s32 *)(self + 5);
            v24 = *(s32 *)(self + 9);
            v514 = *(s32 *)(self + 13);
            *(s16 *)local_100130 = *(s16 *)(self + 37);
            v536 = *(s8 *)(self + 45);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v537;
            v535 = *(s8 *)(self + 33);
            *(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v536;
            *&(*(s8 *)(whole_frame + 67)) = v535;
            *(s16 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s16 *)(self + 41);
            if (a3 != 0) {
                v513 = v514 * 107;
                format_competition_stage_title(v513 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009db958) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009b5b40) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                }
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = get_stage_title_gender(v513 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                v533 = *(s32 *)local_100130;
                if ((s16)v533 != v534) {
                    ;
                    ((T *)(u32)(u8 *)(u32)&(Date(v533, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)))))->format_long_day_month((u32)(*(u8 (*)[50])(whole_frame + 592)), 200, 255);
                    v530 = v24 * 581;
                    v529 = *(s32 *)clubs;
                    v531 = v512 * 581;
                    v532 = *(s8 *)(v530 + v529 + 55);
                    *&local_1001c8 = *(s8 *)(v531 + v529 + 55);
                    format_text((u32)text_buffer, (u32)g_00a690f0, *&local_1001c8, *&local_1001c8, v532, v532, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), 100, v531 + v529 + 4, v530 + v529 + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (u32)(*(u8 (*)[50])(whole_frame + 592)));
                    ((T *)a2)->set_text((u32)text_buffer);
                } else {
                    if (*(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != *&(*(s8 *)(whole_frame + 67))) {
                        v526 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        v525 = v512 * 581;
                        v528 = *(s32 *)clubs;
                        v523 = v24 * 581;
                        v527 = *(s8 *)(v525 + v528 + 55);
                        *&local_1001c0 = *(s8 *)(v523 + v528 + 55);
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
                        v519 = *(s8 *)(v517 + v516 + 55);
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v518 + v516 + 55);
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
            format_text((u32)text_buffer, (u32)g_00a68f7c, *(s8 *)(v511 + *(s32 *)clubs + 82), *(s8 *)(v511 + *(s32 *)clubs + 82), *(s8 *)(v23 + *(s32 *)clubs + 82), *(s8 *)(v23 + *(s32 *)clubs + 82), v511 + *(s32 *)clubs + 56, v23 + *(s32 *)clubs + 56);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(v511 + *(s32 *)clubs + 56, 2005, v511 + *(s32 *)clubs);
            v9 = v23 + *(s32 *)clubs;
            goto L607_l;
        }
        if (v174 == 4) {
            v510 = *(s32 *)(self + 17);
            v508 = *(s32 *)(self + 21);
            v491 = *(s32 *)(self + 13);
            v32 = *(s32 *)(self + 5);
            *(s16 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s16 *)(self + 9);
            v509 = *(s32 *)(self + 25);
            *(s32 *)(local_100210 + 4) = v510;
            v507 = *(s32 *)(self + 29);
            *(s32 *)(local_100210 + 12) = v509;
            *(s32 *)(local_100210 + 8) = v508;
            v506 = *(s32 *)(self + 33);
            *(s32 *)local_100210 = v491;
            *(s32 *)(local_100210 + 16) = v507;
            *(s32 *)(local_100210 + 20) = v506;
            if (a3 != 0) {
                v501 = 0;
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 0;
                while (v501 < 3) {
                    if (v501 == 0 && v491 > -1 && *(s32 *)(local_100210 + 4) > -1) {
                        v505 = v491 * 290;
                        ((T *)a2)->add_replacement(v505 + g_00ae23a8 + 4, 2005, get_national_team(v505 + g_00ae23a8));
                        v504 = *(s32 *)(local_100210 + 4) * 290;
                        ((T *)a2)->add_replacement(v504 + g_00ae23a8 + 4, 2005, get_national_team(v504 + g_00ae23a8));
                    } else {
                        v503 = *(s32 *)((u32)local_100210 + v501 * 8);
                        if (v503 > -1) {
                            v502 = v503 * 290;
                            ((T *)a2)->add_replacement(v502 + g_00ae23a8 + 4, 2005, get_national_team(v502 + g_00ae23a8));
                        } else {
                            goto L87_l;
                        }
                    }
                    v501 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                L87_l:;
                    ;
                    v501++;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v501;
                }
                v485 = v32 * 27;
                if (*(s32 *)(local_100210 + 4) == -1) {
                    v494 = v485 * 4 - v32;
                    v497 = g_00ae23a8;
                    v496 = v497 + *(s32 *)(local_100210 + 16) * 290;
                    v500 = competitions;
                    v499 = v497 + v491 * 290;
                    v498 = v497 + *(s32 *)(local_100210 + 8) * 288 + *(s32 *)(local_100210 + 8) * 2 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v496 + 55);
                    v495 = v496 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v498 + 51);
                    format_text((u32)text_buffer, (u32)g_00a68ee0, *(s8 *)(v499 + 55), *(s8 *)(v499 + 55), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s8 *)(v494 + v500 + 55), *(s8 *)(v494 + v500 + 55), v499 + 4, v498, v495, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), v494 + competitions + 4);
                } else {
                    v484 = v485 * 4 - v32;
                    v487 = g_00ae23a8;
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
            format_text((u32)text_buffer, (u32)g_00a68de0, *(s8 *)(v30 + competitions + 82), *(s8 *)(v30 + competitions + 82), (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), v30 + competitions + 56);
        } else {
            if (v174 == 5) {
                v29 = *(s32 *)(self + 5);
                v471 = *(u16 *)(self + 9);
                v473 = *(s32 *)(self + 13);
                v476 = *(s32 *)(self + 17);
                if (a3 != 0) {
                    if (v473 > -1) {
                        v477 = v29 * 27;
                        if (v476 > -1) {
                            v475 = v476 * 145;
                            v480 = v473 * 144;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v477 * 4 + competitions - v29;
                            v481 = g_00ae23a8;
                            v479 = v480 + v473;
                            v474 = v475 * 2;
                            *&local_1001b0 = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 55);
                            v482 = *(s8 *)(v474 + v481 + 55);
                            v478 = v479 * 2;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v478 + v481 + 55);
                            format_text((u32)text_buffer, (u32)g_00a68d60, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), v482, v482, *&local_1001b0, *&local_1001b0, v478 + v481 + 4, v474 + v481 + 4, v471, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 4);
                            ((T *)a2)->set_text((u32)text_buffer);
                            ((T *)a2)->add_replacement(v478 + g_00ae23a8 + 4, 2005, get_national_team(v478 + g_00ae23a8));
                            ((T *)a2)->add_replacement(v474 + g_00ae23a8 + 4, 2005, get_national_team(v474 + g_00ae23a8));
                        } else {
                            v472 = v473 * 290;
                            format_text((u32)text_buffer, (u32)g_00a68d00, *(s8 *)(v472 + g_00ae23a8 + 55), *(s8 *)(v472 + g_00ae23a8 + 55), *(s8 *)(v477 * 4 + competitions - v29 + 55), *(s8 *)(v477 * 4 + competitions - v29 + 55), v472 + g_00ae23a8 + 4, v471, v477 * 4 + competitions - v29 + 4);
                            ((T *)a2)->set_text((u32)text_buffer);
                            ((T *)a2)->add_replacement(v472 + g_00ae23a8 + 4, 2005, get_national_team(v472 + g_00ae23a8));
                        }
                    }
                    ((T *)a2)->add_replacement(v29 * 107 + competitions + 4, 2000, v29 * 107 + competitions);
                    return;
                }
                v28 = v29 * 107;
                format_text((u32)text_buffer, (u32)g_00a68ccc, *(s8 *)(v28 + competitions + 82), *(s8 *)(v28 + competitions + 82), v471, v28 + competitions + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(competitions + v28 + 56, 2000, competitions + v28);
                return;
            }
            if (v174 == 6) {
                Date o_frame_317;
                v443 = *(s16 *)(self + 17);
                v470 = *(s8 *)(self + 25);
                v440 = *(s32 *)(self + 5);
                v21 = *(s32 *)(self + 9);
                *&local_1001a8 = *(s32 *)(self + 13);
                v469 = (u16)*(s16 *)(self + 21);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v469;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = v470;
                ((T *)(u32)(u8 *)&o_frame_317)->copy_date((u32)&(Date(v443, v469)));
                if (a3 != 0) {
                    v467 = *&local_1001a8;
                    v468 = *(s32 *)clubs + v467;
                    *(s8 *)&(*(u8 (*)[400])(whole_frame + 1076)) = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = ((T *)g_00ae2c74)->find_friendly_record((u32)(u8 *)&o_frame_317, v468 + v467 * 580);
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
                            v465 = *(s8 *)(v463 + v462 + 82);
                            v464 = *(s8 *)(*(s32 *)(v458 + v462 + 105) + 55);
                            *&local_1001a0 = *(s8 *)(v458 + v462 + 82);
                            format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68c38, *&local_1001a0, *&local_1001a0, v465, v465, v464, v464, 100, v458 + v462 + 56, v463 + v462 + 56, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else {
                            format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68bc0, *(s8 *)(v458 + v461 + 82), *(s8 *)(v458 + v461 + 82), *(s8 *)(v21 * 581 + v461 + 82), *(s8 *)(v21 * 581 + v461 + 82), 100, v458 + v461 + 56, v21 * 581 + v461 + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        }
                        v457 = v21 * 581;
                        v460 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        if (v460 == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68b84, *(s8 *)(v457 + *(s32 *)clubs + 82), *(s8 *)(v457 + *(s32 *)clubs + 82), v457 + *(s32 *)clubs + 56);
                        } else {
                            v459 = *(s32 *)clubs;
                            if (v460 == 4) {
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68b48, *(s8 *)(v457 + v459 + 82), *(s8 *)(v457 + v459 + 82), v457 + v459 + 56);
                                print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                                goto L115_l;
                            }
                            if (((T *)g_00ae2c74)->check_friendly_match_date(v458 + v459, v457 + v459, v457 + v459, v443, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) != 0) {
                                strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                                goto L120_l;
                            }
                        }
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    L115_l:;
                        ;
                    L120_l:;
                        ;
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
                        *&local_100198 = *(s8 *)(v453 + v451 + 82);
                        v450 = v441 + v451 + 56;
                        v452 = v453 + v451 + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v453;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68aac, *&local_100198, *&local_100198, v455, v455, v454, v454, 100, v452, v450, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else {
                        v449 = *(s8 *)(v441 + v447 + 82);
                        v446 = v441 + v447 + 56;
                        v448 = v21 * 581;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v448;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a68a2c, *(s8 *)(v448 + v447 + 82), *(s8 *)(v448 + v447 + 82), v449, v449, 100, v448 + v447 + 56, v446, (u32)(*(u8 (*)[200])(whole_frame + 392)));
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
                        } else if (((T *)g_00ae2c74)->check_friendly_match_date(v441 + v444, v444 + v22, v441 + v444, v443, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) == 0) {
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else {
                            strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                            v22 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v441 + *(s32 *)clubs + 56, 2005, v441 + *(s32 *)clubs);
                    v9 = v22 + *(s32 *)clubs;
                    goto L607_l;
                }
                v20 = v21 * 581;
                v439 = v440 * 581;
                format_text((u32)text_buffer, (u32)g_00a689d4, *(s8 *)(v439 + *(s32 *)clubs + 82), *(s8 *)(v439 + *(s32 *)clubs + 82), *(s8 *)(v20 + *(s32 *)clubs + 82), *(s8 *)(v20 + *(s32 *)clubs + 82), v439 + *(s32 *)clubs + 56, v20 + *(s32 *)clubs + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v439 + *(s32 *)clubs + 56, 2005, v439 + *(s32 *)clubs);
                v9 = v20 + *(s32 *)clubs;
                goto L607_l;
            }
            if (v174 == 7) {
                Date o_frame_30f;
                v13 = *(s32 *)(self + 5);
                v434 = *(s32 *)(self + 13);
                v438 = *(s8 *)(self + 25);
                v436 = *(s16 *)(self + 21);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)(self + 9);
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
                        format_text((u32)text_buffer, (u32)g_00a68948, *(s8 *)(*(s32 *)clubs + v12 * 581 + 55), *(s8 *)(*(s32 *)clubs + v12 * 581 + 55), *(s8 *)(*(s32 *)clubs + v434 * 581 + 55), *(s8 *)(*(s32 *)clubs + v434 * 581 + 55), 100, *(s32 *)clubs + v12 * 581 + 4, *(s32 *)clubs + v434 * 581 + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else if (v435 == 4) {
                        format_text((u32)text_buffer, (u32)g_00a688bc, *(s8 *)(*(s32 *)clubs + v12 * 581 + 55), *(s8 *)(*(s32 *)clubs + v12 * 581 + 55), *(s8 *)(*(s32 *)clubs + v434 * 581 + 55), *(s8 *)(*(s32 *)clubs + v434 * 581 + 55), 100, *(s32 *)clubs + v12 * 581 + 4, *(s32 *)clubs + v434 * 581 + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + v13 * 581 + 4, 2005, *(s32 *)clubs + v13 * 581);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) * 581 + 4, 2005, *(s32 *)clubs + *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) * 581);
                    return;
                }
                v433 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                if (v433 == 3) {
                    format_text((u32)text_buffer, (u32)g_00a68880, *(s8 *)(*(s32 *)clubs + v12 * 581 + 82), *(s8 *)(*(s32 *)clubs + v12 * 581 + 82), *(s32 *)clubs + v12 * 581 + 56);
                } else if (v433 == 4) {
                    format_text((u32)text_buffer, (u32)g_00a68844, *(s8 *)(*(s32 *)clubs + v12 * 581 + 82), *(s8 *)(*(s32 *)clubs + v12 * 581 + 82), *(s32 *)clubs + v12 * 581 + 56);
                }
                ((T *)a2)->set_text((u32)text_buffer);
                v10 = v12 * 145;
                v14 = *(s32 *)clubs + v12;
                goto L606_l;
            }
            if (v174 == 8) {
                Date o_frame_307;
                v432 = *(s32 *)(self + 5);
                v19 = *(s32 *)(self + 9);
                ((T *)(u32)(u8 *)&o_frame_307)->copy_date((u32)&(Date(*(s16 *)(self + 13), *(s16 *)(self + 17))));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_307)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    format_text((u32)text_buffer, (u32)g_00a6878c, *(s8 *)(v432 * 581 + *(s32 *)clubs + 82), *(s8 *)(v432 * 581 + *(s32 *)clubs + 82), *(s8 *)(v19 * 581 + *(s32 *)clubs + 82), *(s8 *)(v19 * 581 + *(s32 *)clubs + 82), 100, v432 * 581 + *(s32 *)clubs + 56, v19 * 581 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    format_text((u32)text_buffer, (u32)g_00a68734, *(s8 *)(v432 * 581 + *(s32 *)clubs + 82), *(s8 *)(v432 * 581 + *(s32 *)clubs + 82), *(s8 *)(v19 * 581 + *(s32 *)clubs + 82), *(s8 *)(v19 * 581 + *(s32 *)clubs + 82), v432 * 581 + *(s32 *)clubs + 56, v19 * 581 + *(s32 *)clubs + 56);
                }
                v18 = v19 * 581;
                v431 = v432 * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v431 + *(s32 *)clubs + 56, 2005, v431 + *(s32 *)clubs);
                v9 = v18 + *(s32 *)clubs;
                goto L607_l;
            }
            if (v174 == 9) {
                Date o_frame_2ff;
                v430 = *(s8 *)(self + 13);
                v17 = *(s32 *)(self + 5);
                v414 = *(s32 *)(self + 9);
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = *(s8 *)(self + 17);
                *(s8 *)local_100130 = v430;
                v429 = *(s16 *)(self + 25);
                v428 = *(s16 *)(self + 29);
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_2ff)->copy_date((u32)&(Date(v429, v428)));
                    v427 = ((T *)g_00ae2c74)->find_friendly_slot_for_club(*(s16 *)(s32 *)local_100130, (u32)(u8 *)&o_frame_2ff);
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
                        } else {
                            if (v421 == 4) {
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68618, *(s8 *)(v417 + *(s32 *)clubs + 82), *(s8 *)(v417 + *(s32 *)clubs + 82), v417 + *(s32 *)clubs + 56);
                            } else if (((T *)g_00ae2c74)->check_friendly_competition_date(v417 + *(s32 *)clubs, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) != 0) {
                                strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                                v419 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                                goto L176_l;
                            }
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        }
                    L176_l:;
                        ;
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
                    format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)g_00a6858c, *(s8 *)(v415 + v416 + 82), *(s8 *)(v415 + v416 + 82), *(s8 *)(v413 + v416 + 82), *(s8 *)(v413 + v416 + 82), 100, v415 + v416 + 56, v413 + v416 + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    v412 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (v412 == 3) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68658, *(s8 *)(v413 + *(s32 *)clubs + 82), *(s8 *)(v413 + *(s32 *)clubs + 82), v413 + *(s32 *)clubs + 4);
                    } else if (v412 == 4) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a68618, *(s8 *)(v413 + *(s32 *)clubs + 82), *(s8 *)(v413 + *(s32 *)clubs + 82), v413 + *(s32 *)clubs + 4);
                    } else if (v412 == 2) {
                        strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                        v415 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        goto L184_l;
                    }
                    print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                L184_l:;
                    ;
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + v415 + 56, 2005, *(s32 *)clubs + v415);
                    ((T *)a2)->add_replacement(v413 + *(s32 *)clubs + 56, 2005, v413 + *(s32 *)clubs);
                    return;
                }
                v16 = v17 * 581;
                format_text((u32)text_buffer, (u32)g_00a6854c, *(s8 *)(v16 + *(s32 *)clubs + 82), *(s8 *)(v16 + *(s32 *)clubs + 82), v16 + *(s32 *)clubs + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                v9 = v16 + *(s32 *)clubs;
                goto L607_l;
            }
            if (v174 == 10) {
                Date o_frame_2f7;
                v410 = *(s16 *)(self + 17);
                v411 = *(s16 *)(self + 13);
                v391 = *(s32 *)(self + 5);
                v15 = *(s32 *)(self + 9);
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = *(s8 *)(self + 21);
                *(s8 *)local_100130 = *(s8 *)(self + 25);
                ((T *)(u32)(u8 *)&o_frame_2f7)->copy_date((u32)&(Date(v411, v410)));
                if (a3 != 0) {
                    v403 = ((T *)g_00ae2c74)->find_friendly_slot_for_club(*(s16 *)(s32 *)local_100130, (u32)(u8 *)&o_frame_2f7);
                    ((T *)(u32)(u8 *)&o_frame_2f7)->format_long_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    v402 = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (v403 != 0) {
                        if (v402 == 3) {
                            v408 = *(s32 *)clubs;
                            v407 = v408 + v391 * 581 + 4;
                            v409 = v408 + v15 * 581;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v407 + 51);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v409 + 55);
                            format_text((u32)text_buffer, (u32)g_00a6848c, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 100, v409 + 4, v407, v403 + 49, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else if (v402 == 4) {
                            v405 = *(s32 *)clubs;
                            v404 = v405 + v391 * 581 + 4;
                            v406 = v405 + v15 * 581;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v404 + 51);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v406 + 55);
                            format_text((u32)text_buffer, (u32)g_00a683cc, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 100, v406 + 4, v404, v403 + 49, (u32)(*(u8 (*)[200])(whole_frame + 392)));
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
                    format_text((u32)text_buffer, (u32)g_00a6823c, *(s8 *)(*(s32 *)clubs + v15 * 581 + 82), *(s8 *)(*(s32 *)clubs + v15 * 581 + 82), *(s32 *)clubs + v15 * 581 + 56);
                } else if (v390 == 4) {
                    format_text((u32)text_buffer, (u32)g_00a681f4, *(s8 *)(*(s32 *)clubs + v15 * 581 + 82), *(s8 *)(*(s32 *)clubs + v15 * 581 + 82), *(s32 *)clubs + v15 * 581 + 56);
                }
                ((T *)a2)->set_text((u32)text_buffer);
                v9 = *(s32 *)clubs + v15 * 581;
                goto L607_l;
            }
            if (v174 == 11) {
                Date o_frame_2ef;
                v389 = *(s32 *)(self + 5);
                ((T *)(u32)(u8 *)&o_frame_2ef)->copy_date((u32)&(Date(*(s16 *)(self + 9), *(s16 *)(self + 13))));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_2ef)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    format_text((u32)text_buffer, (u32)g_00a68174, *(s8 *)(v389 * 581 + *(s32 *)clubs + 82), *(s8 *)(v389 * 581 + *(s32 *)clubs + 82), 100, v389 * 581 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    format_text((u32)text_buffer, (u32)g_00a68130, *(s8 *)(v389 * 581 + *(s32 *)clubs + 82), *(s8 *)(v389 * 581 + *(s32 *)clubs + 82), v389 * 581 + *(s32 *)clubs + 56);
                }
                v388 = v389 * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v388 + *(s32 *)clubs + 56, 2005, v388 + *(s32 *)clubs);
                return;
            }
            if (v174 == 12) {
                v382 = *(s32 *)(self + 9);
                v383 = g_00adadfc;
                v387 = *(s32 *)(self + 5);
                *(s8 *)local_100130 = *(s8 *)(self + 13);
                v386 = *(s8 *)(self + 17);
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
                v360 = *(s32 *)(self + 5) * 107;
                v380 = get_competition_nation_slot(v360 + competitions);
                if (*(s32 *)((u32)g_00b63d77 + v380 * 72) != 0) {
                    v378 = competitions;
                    v377 = v360 + v378 + 56;
                    v379 = v376 + 1;
                    *&local_100190 = *(s8 *)(v360 + v378 + 82);
                    format_text((u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)g_00a680e0, *&local_100190, *&local_100190, v376, v379 % 100, v377);
                } else {
                    format_text((u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)g_00a680a4, *(s8 *)(v360 + competitions + 82), *(s8 *)(v360 + competitions + 82), v376, v360 + competitions + 56);
                }
                if (a3 != 0) {
                    Date o_frame_2e7;
                    v364 = *(s32 *)(self + 9);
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
                            format_text(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)g_00a68078, *(s8 *)(*(s32 *)clubs + *(s32 *)v368 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)v368 * 581 + 82), *(s32 *)clubs + *(s32 *)v368 * 581 + 56);
                        } else {
                            format_text(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)g_00a6804c, *(s8 *)(*(s32 *)clubs + *(s32 *)v368 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)v368 * 581 + 82), *(s32 *)clubs + *(s32 *)v368 * 581 + 56);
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
                    format_text((u32)text_buffer, (u32)g_00a67f68, *(s8 *)(v363 + v365 + 82), *(s8 *)(v363 + v365 + 82), *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + v365 + 82), *(s8 *)(v362 + v365 + 82), *(s8 *)(v361 + v365 + 82), 100, 100, 100, v363 + v365 + 56, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[61])(whole_frame + 953)), (u32)(*(u8 (*)[62])(whole_frame + 1014)), (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[50])(whole_frame + 642)), (u32)(*(u8 (*)[200])(whole_frame + 692)));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v360 + competitions + 56, 2000, v360 + competitions);
                    ((T *)a2)->add_replacement(v363 + *(s32 *)clubs + 56, 2005, v363 + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + *(s32 *)clubs + 56, 2005, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(v362 + *(s32 *)clubs + 56, 2005, v362 + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(v361 + *(s32 *)clubs + 56, 2005, v361 + *(s32 *)clubs);
                    return;
                }
                format_text((u32)text_buffer, (u32)g_00a67f20, *(s8 *)(v360 + competitions + 82), *(s8 *)(v360 + competitions + 82), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(v360 + competitions + 56, 2000, v360 + competitions);
                return;
            }
            if (v174 == 16) {
                v359 = *(s8 *)(self + 17);
                v357 = *(s32 *)(self + 21);
                v358 = *(s32 *)(self + 5);
                v356 = *(s32 *)(self + 9);
                *(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(self + 13);
                *(s8 *)local_100130 = v359;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = 5;
                read_match_from_news(self, (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[13])(whole_frame + 7)));
                v355 = *(s32 *)(g_00adadfc + v356 * 4);
                if (v355 != 0) {
                    ((V48_1 *)v355)->call(v358, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 392)) + 66), *(s32 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 392)) + 50), (u32)(*(u8 (*)[200])(whole_frame + 392)), *(s16 *)(self + *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) * 4 + 5), v357, *(s16 *)(s32 *)local_100130, a3, a2);
                }
                return;
            }
            if (v174 == 17) {
                v354 = *(s8 *)(self + 9);
                v344 = *(s32 *)(self + 13);
                v330 = *(s32 *)clubs + *(s32 *)(self + 5) * 581;
                v343 = competitions;
                v326 = v344 * 107 + v343;
                if (a3 != 0) {
                    if (v354 == 1) {
                        v352 = *(s8 *)(v326 + 55);
                        v353 = *(s8 *)(v330 + 55);
                        v350 = v326 + 4;
                        v351 = v330 + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v351;
                        format_text((u32)text_buffer, (u32)g_00a67e88, v353, v353, v352, v352, v351, v350);
                    } else {
                        v349 = *(s8 *)(v330 + 55);
                        v346 = v326 + 4;
                        v348 = *(s8 *)(v326 + 55);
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
                } else {
                    goto L259_l;
                }
            } else if (v174 == 18) {
                v341 = *(s8 *)(self + 9);
                v328 = *(s32 *)(self + 13);
                v330 = *(s32 *)clubs + *(s32 *)(self + 5) * 581;
                v327 = competitions;
                v326 = v328 * 107 + v327;
                if (a3 == 0) {
                    goto L259_l;
                }
                if (v341 == 1) {
                    v339 = *(s8 *)(v326 + 55);
                    v340 = *(s8 *)(v330 + 55);
                    v337 = v326 + 4;
                    v338 = v330 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v338;
                    format_text((u32)text_buffer, (u32)g_00a67c98, v340, v340, v339, v339, v338, v337);
                } else if (v341 == 2) {
                    v335 = *(s8 *)(v326 + 55);
                    v336 = *(s8 *)(v330 + 55);
                    v333 = v326 + 4;
                    v334 = v330 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = v334;
                    format_text((u32)text_buffer, (u32)g_00a67bfc, v336, v336, v335, v335, v334, v333);
                } else {
                    v332 = *(s8 *)(v330 + 55);
                    v325 = v326 + 4;
                    v331 = *(s8 *)(v326 + 55);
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
            } else {
                if (v174 == 19) {
                    v320 = *(s32 *)clubs + *(s32 *)(self + 5) * 581;
                    v317 = *(s32 *)(self + 9) * 107 + competitions;
                    if (v320 != 0) {
                        v324 = *(s32 *)(v320 + 105);
                        if (v324 != 0) {
                            v323 = *(s32 *)(v324 + 56);
                            *&local_100188 = v323;
                            if (v323 != 0 && v317 != 0) {
                                v318 = *(s32 *)(v317 + 93);
                                if (v318 != 0) {
                                    if (a3 != 0) {
                                        v321 = v318 + 4;
                                        v322 = *(s8 *)(v323 + 30);
                                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v320 + 4;
                                        v319 = v317 + 56;
                                        format_text((u32)text_buffer, (u32)g_00a67a2c, *(s8 *)(v320 + 55), *(s8 *)(v320 + 55), *(s8 *)(v317 + 82), *(s8 *)(v317 + 82), v322, v322, *(s8 *)(v321 + 51), *(s8 *)(v321 + 51), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), v319, *&local_100188 + 4, v321);
                                        ((T *)a2)->set_text((u32)text_buffer);
                                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, v320);
                                        ((T *)a2)->add_replacement(v319, 2000, v317);
                                        ((T *)a2)->add_replacement(*(s32 *)(v317 + 93) + 4, 2005, get_national_team(*(s32 *)(v317 + 93)));
                                        return;
                                    }
                                    format_text((u32)text_buffer, (u32)g_00a67a00, *(s8 *)(v318 + 82), *(s8 *)(v318 + 82), v318 + 56);
                                    ((T *)a2)->set_text((u32)text_buffer);
                                    ((T *)a2)->add_replacement(*(s32 *)(v317 + 93) + 56, 2005, get_national_team(*(s32 *)(v317 + 93)));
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
                        v309 = *(s32 *)(self + 21);
                        v307 = *(s32 *)(self + 5);
                        v311 = *(s32 *)(self + 17);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 9);
                        v286 = *(s32 *)(self + 25);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v316;
                        v314 = *(s16 *)(self + 37);
                        v315 = *(s16 *)(self + 33);
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s32 *)(self + 29);
                        *&local_100178 = v307;
                        Date o_frame_2df(v315, v314);
                        v306 = v307 * 108 - *&local_100178;
                        format_competition_stage_title(v306 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009db958) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                        } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009b5b40) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                        }
                        v313 = get_stage_title_gender(v306 + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                        v310 = v311 * 581;
                        v308 = v309 * 581;
                        v312 = *(s32 *)clubs;
                        *&local_100180 = *(s8 *)(v308 + v312 + 82);
                        format_text((u32)text_buffer, (u32)g_00a67958, *(s8 *)(v310 + v312 + 82), *(s8 *)(v310 + v312 + 82), *&local_100180, *&local_100180, v313, v313, v310 + v312 + 56, v308 + v312 + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(v310 + *(s32 *)clubs + 56, 2005, v310 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(v308 + *(s32 *)clubs + 56, 2005, v308 + *(s32 *)clubs);
                        ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v306 + competitions);
                        ((T *)(u32)(u8 *)&o_frame_2df)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                        if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != -1) {
                            if (get_current_language() != 0 && get_current_language() != 1) {
                                v298 = stadiums;
                                v288 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) * 78;
                                v297 = *(s32 *)(v298 + v288 + 56);
                                if (v297 != 0) {
                                    v304 = v297 + 4;
                                    v305 = v298 + v288 + 4;
                                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v304;
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v305;
                                    if (strcmp((s8 *)v305, (s8 *)v304) != 0) {
                                        if (strcmp((s8 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (s8 *)g_00a67950) != 0) {
                                            print_to_text((u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)two_text_format_3, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1));
                                            goto L307_l;
                                        }
                                    }
                                    v289 = stadiums;
                                    if (v297 != 0) {
                                        v296 = v297 + 4;
                                        v290 = strlen((s8 *)v296) + 1;
                                        v300 = v296;
                                        *&local_100170 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                        v301 = *&local_100170;
                                        goto L322_l;
                                    }
                                }
                                v289 = stadiums;
                                v295 = v289 + v288 + 4;
                                v290 = strlen((s8 *)v295) + 1;
                                v300 = v295;
                                *&local_100168 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                v301 = *&local_100168;
                                goto L322_l;
                            }
                            v294 = stadiums;
                            v288 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) * 78;
                            v293 = *(s32 *)(v294 + v288 + 56);
                            if (v293 != 0) {
                                v302 = v293 + 4;
                                v303 = v294 + v288 + 4;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v302;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v303;
                                if (strcmp((s8 *)v303, (s8 *)v302) != 0) {
                                    if (strcmp((s8 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (s8 *)g_00a67950) != 0) {
                                        print_to_text((u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)paired_text_format, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1));
                                        goto L307_l;
                                    }
                                }
                                v289 = stadiums;
                                if (v293 != 0) {
                                    v292 = v293 + 4;
                                    v290 = strlen((s8 *)v292) + 1;
                                    v300 = v292;
                                    *&local_100160 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                    v301 = *&local_100160;
                                    goto L322_l;
                                }
                            }
                            v289 = stadiums;
                            v291 = v289 + v288 + 4;
                            v290 = strlen((s8 *)v291) + 1;
                            v300 = v291;
                            *&local_100158 = (u32)(*(u8 (*)[50])(whole_frame + 592));
                            v301 = *&local_100158;
                            goto L322_l;
                        L307_l:;
                            ;
                            v289 = stadiums;
                            goto L323_l;
                        L322_l:;
                            ;
                            v299 = (v290 >> 2) * 4;
                            memcpy((s32 *)v301, (s32 *)v300, v299);
                            memcpy((s32 *)(v301 + v299), (s32 *)(v300 + v299), v290 & 3);
                        L323_l:;
                            ;
                            v287 = *(s8 *)(v289 + v288 + 55);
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
                    v281 = *(s32 *)(self + 5) * 107;
                    v285 = competitions;
                    *&local_100150 = v284;
                    format_competition_stage_title(v281 + v285, v283, v284, 3, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                    if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009db958) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                    } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009b5b40) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                    }
                    v282 = get_stage_title_gender(v281 + competitions, v283, *&local_100150, 3);
                    format_text((u32)text_buffer, (u32)g_00a6776c, v282, v282, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v281 + competitions);
                    return;
                }
                if (v174 == 38) {
                    v250 = *(s32 *)(self + 5);
                    if (a3 != 0) {
                        v279 = (u16)*(s16 *)(self + 9);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s16 *)(self + 13);
                        *(s32 *)(local_100210 + 4) = *(s32 *)(self + 21);
                        *(s32 *)(local_100210 + 12) = *(s32 *)(self + 29);
                        v261 = *(s32 *)(self + 17);
                        v259 = *(s32 *)(self + 25);
                        v255 = v250 * 107;
                        *&local_100148 = v279;
                        format_competition_stage_title(v255 + competitions, v279, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009db958) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                        } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009b5b40) == 0) {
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
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v277 + v273 + 82);
                                format_text((u32)text_buffer, (u32)g_00a676a0, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), v277 + v273 + 56, v276, v274 + v273 + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            } else {
                                v270 = v259 * 581;
                                v269 = *(s32 *)clubs;
                                v271 = v269 + v257 * 581 + 56;
                                v272 = v261 * 581;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v270 + v269 + 82);
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(v271 + 26);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v272 + v269 + 82);
                                format_text((u32)text_buffer, (u32)g_00a675f8, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), v272 + v269 + 56, v271, v270 + v269 + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            }
                        } else {
                            v263 = *(s32 *)clubs + v264 * 581;
                            v266 = v259 * 581;
                            v268 = v261 * 145;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v263 + 82);
                            v265 = *(s32 *)clubs;
                            v262 = v263 + 56;
                            v267 = v261 + v268 * 4;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v266 + v265 + 82);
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
                    if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009db958) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                    } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009b5b40) == 0) {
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
                    v248 = *(s32 *)(self + 33);
                    v240 = *(s32 *)(self + 5);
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
                            format_text((u32)text_buffer, (u32)g_00a67458, *(s8 *)(*(s32 *)clubs + v245 * 581 + 82), *(s8 *)(*(s32 *)clubs + v245 * 581 + 82), v246, v246, *(s32 *)clubs + v245 * 581 + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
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
                        v196 = *(s32 *)(self + 5);
                        v238 = *(s32 *)(self + 13);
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
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a673cc, *(s8 *)(*(s32 *)clubs + *(s32 *)local_100210 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)local_100210 * 581 + 82), *(s8 *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 82), *(s32 *)clubs + *(s32 *)local_100210 * 581 + 56, *(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 56);
                        } else if (v209 == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a67360, *(s8 *)(*(s32 *)clubs + *(s32 *)local_100210 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)local_100210 * 581 + 82), *(s8 *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 82), *(s32 *)clubs + *(s32 *)local_100210 * 581 + 56, *(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 56, *(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 56);
                        } else if (v209 == 4) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a672d4, *(s8 *)(*(s32 *)clubs + *(s32 *)local_100210 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)local_100210 * 581 + 82), *(s8 *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 12) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(local_100210 + 12) * 581 + *(s32 *)clubs + 82), *(s32 *)clubs + *(s32 *)local_100210 * 581 + 56, *(s32 *)(local_100210 + 4) * 581 + *(s32 *)clubs + 56, *(s32 *)(local_100210 + 8) * 581 + *(s32 *)clubs + 56, *(s32 *)(local_100210 + 12) * 581 + *(s32 *)clubs + 56);
                        } else {
                            if (v209 == 5) {
                                v228 = *(s32 *)clubs;
                                v227 = *(s32 *)(local_100210 + 16) * 581 + v228 + 56;
                                v229 = *(s32 *)(local_100210 + 12) * 581 + v228 + 56;
                                v230 = *(s32 *)(local_100210 + 8) * 581 + v228 + 56;
                                v231 = *(s32 *)(local_100210 + 4) * 581 + v228;
                                v232 = v228 + *(s32 *)local_100210 * 581;
                                v233 = *(s8 *)(v227 + 26);
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v229 + 26);
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a6721c, *(s8 *)(v232 + 82), *(s8 *)(v232 + 82), *(s8 *)(v231 + 82), *(s8 *)(v231 + 82), *(s8 *)(v230 + 26), *(s8 *)(v230 + 26), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), v233, v233, v232 + 56, v231 + 56, v230, v229, v227);
                            } else if (v209 == 6) {
                                v220 = *(s32 *)clubs;
                                v219 = *(s32 *)(local_100210 + 20) * 581 + v220 + 56;
                                v221 = *(s32 *)(local_100210 + 16) * 581 + v220 + 56;
                                v222 = *(s32 *)(local_100210 + 12) * 581 + v220 + 56;
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(local_100210 + 8) * 581 + v220;
                                v224 = *(s32 *)(local_100210 + 4) * 581 + v220;
                                v226 = *(s8 *)(v219 + 26);
                                v225 = v220 + *(s32 *)local_100210 * 581;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v221 + 26);
                                v223 = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v222 + 26);
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a67148, *(s8 *)(v225 + 82), *(s8 *)(v225 + 82), *(s8 *)(v224 + 82), *(s8 *)(v224 + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), v226, v226, v225 + 56, v224 + 56, v223, v222, v221, v219);
                            } else if (v209 == 7) {
                                v211 = *(s32 *)clubs;
                                v210 = *(s32 *)(local_100210 + 24) * 581 + v211 + 56;
                                v212 = *(s32 *)(local_100210 + 20) * 581 + v211 + 56;
                                v213 = *(s32 *)(local_100210 + 16) * 581 + v211 + 56;
                                v215 = *(s32 *)(local_100210 + 12) * 581 + v211;
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(local_100210 + 8) * 581 + v211;
                                v216 = *(s32 *)(local_100210 + 4) * 581 + v211;
                                v218 = *(s8 *)(v210 + 26);
                                v217 = v211 + *(s32 *)local_100210 * 581;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(v212 + 26);
                                v214 = v215 + 56;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v213 + 26);
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v215 + 82);
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a67054, *(s8 *)(v217 + 82), *(s8 *)(v217 + 82), *(s8 *)(v216 + 82), *(s8 *)(v216 + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), v218, v218, v217 + 56, v216 + 56, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56, v214, v213, v212, v210);
                            } else if (v209 == 8) {
                                v200 = *(s32 *)clubs;
                                v199 = *(s32 *)(local_100210 + 28) * 581 + v200 + 56;
                                v201 = *(s32 *)(local_100210 + 24) * 581 + v200 + 56;
                                v202 = *(s32 *)(local_100210 + 20) * 581 + v200 + 56;
                                v204 = *(s32 *)(local_100210 + 16) * 581 + v200;
                                v205 = *(s32 *)(local_100210 + 12) * 581 + v200;
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(local_100210 + 8) * 581 + v200;
                                v206 = *(s32 *)(local_100210 + 4) * 581 + v200;
                                v208 = *(s8 *)(v199 + 26);
                                v207 = v200 + *(s32 *)local_100210 * 581;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 116)) = *(s8 *)(v201 + 26);
                                v203 = v204 + 56;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(v202 + 26);
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(v204 + 82);
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(v205 + 82);
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)g_00a66f40, *(s8 *)(v207 + 82), *(s8 *)(v207 + 82), *(s8 *)(v206 + 82), *(s8 *)(v206 + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)(*(u8 (*)[8])(whole_frame + 116)), *(s32 *)(*(u8 (*)[8])(whole_frame + 116)), v208, v208, v207 + 56, v206 + 56, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56, v205 + 56, v203, v202, v201, v199);
                            } else {
                                goto L406_l;
                            }
                            v196 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                    L406_l:;
                        ;
                        format_stage_name((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, *(s16 *)(s32 *)local_100130, 0);
                        v197 = v196 * 107;
                        v198 = *&local_100110 * 581;
                        format_text((u32)text_buffer, (u32)g_00a66e6c, *(s8 *)(v198 + *(s32 *)clubs + 82), *(s8 *)(v198 + *(s32 *)clubs + 82), 100, *(s8 *)(v197 + competitions + 82), *(s8 *)(v197 + competitions + 82), v198 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)), v197 + competitions + 56, (u32)(*(u8 (*)[400])(whole_frame + 1076)));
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
                    v27 = *(s32 *)(self + 5);
                    v192 = get_stage_group_name_id(*(s16 *)(self + 9));
                    if (v192 == 1052) {
                        format_text((u32)text_buffer, (u32)g_00a66de0, *(s8 *)(v27 * 107 + competitions + 82), *(s8 *)(v27 * 107 + competitions + 82), v27 * 107 + competitions + 56);
                    } else if (v192 == 10) {
                        format_text((u32)text_buffer, (u32)g_00a66d94, *(s8 *)(competitions + v27 * 107 + 82), *(s8 *)(competitions + v27 * 107 + 82), competitions + v27 * 107 + 56);
                    } else if (v192 == 20) {
                        format_text((u32)text_buffer, (u32)g_00a66d48, *(s8 *)(v27 * 107 + competitions + 82), *(s8 *)(v27 * 107 + competitions + 82), v27 * 107 + competitions + 56);
                    } else if (v192 == 130) {
                        format_text((u32)text_buffer, (u32)g_00a66cfc, *(s8 *)(v27 * 107 + competitions + 82), *(s8 *)(v27 * 107 + competitions + 82), v27 * 107 + competitions + 56);
                    } else if (v192 == 1097) {
                        format_text((u32)text_buffer, (u32)g_00a66cb4, *(s8 *)(competitions + v27 * 107 + 82), *(s8 *)(competitions + v27 * 107 + 82), competitions + v27 * 107 + 56);
                    } else if (v192 == 1098) {
                        format_text((u32)text_buffer, (u32)g_00a66c6c, *(s8 *)(v27 * 107 + competitions + 82), *(s8 *)(v27 * 107 + competitions + 82), v27 * 107 + competitions + 56);
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v27 * 107 + competitions + 56, 2000, v27 * 107 + competitions);
                    return;
                }
                if (v174 == 22) {
                    v186 = INTER_TOTO_CUP * 107 + competitions;
                    v188 = *(s32 *)clubs + *(s32 *)(self + 9) * 581;
                    if (a3 != 0) {
                        v191 = *(s8 *)(v188 + 82);
                        v190 = v186 + 4;
                        *&local_100128 = v188 + 56;
                        *&local_100108 = v190;
                        format_text((u32)text_buffer, (u32)g_00a66bf4, v191, v191, *(s8 *)(v186 + 55), *(s8 *)(v186 + 55), *&local_100128, v190);
                        ((T *)a2)->set_text((u32)text_buffer);
                        v189 = *(s32 *)(self + 17);
                        if (*(s32 *)(self + 5) != 0) {
                            if (v189 != 0) {
                                format_text((u32)text_buffer, (u32)g_00a66bd0);
                            } else {
                                format_text((u32)text_buffer, (u32)g_00a66bac);
                            }
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(*&local_100128, 2005, v188);
                        ((T *)a2)->add_replacement(*&local_100108, 2000, v186);
                        return;
                    }
                    v187 = v186 + 56;
                    format_text((u32)text_buffer, (u32)g_00a66b80, *(s8 *)(v186 + 82), *(s8 *)(v186 + 82), v187);
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(v187, 2000, v186);
                    return;
                }
                if (v174 == 23) {
                    v176 = INTER_TOTO_CUP * 107 + competitions;
                    v178 = *(s32 *)clubs + *(s32 *)(self + 5) * 581;
                    if (a3 != 0) {
                        v184 = *(s8 *)(v176 + 55);
                        v185 = *(s8 *)(v178 + 82);
                        v182 = v176 + 4;
                        v183 = v178 + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v183;
                        format_text((u32)text_buffer, (u32)g_00a66af0, v185, v185, v184, v184, v183, v182);
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, v178);
                        ((T *)a2)->add_replacement(v182, 2000, v176);
                        return;
                    }
                    v180 = *(s8 *)(v176 + 82);
                    v181 = *(s8 *)(v178 + 82);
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
                    v175 = *(s32 *)(g_00adadfc + *(s32 *)(self + 5) * 4);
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
                        v172 = *(s32 *)clubs + MANCHESTER_UNITED * 581;
                        v173 = *(s8 *)(v169 + 26);
                        *&local_100100 = *(s8 *)(v171 + 26);
                        format_text((u32)text_buffer, (u32)g_00a669ac, *(s8 *)(v172 + 82), *(s8 *)(v172 + 82), *&local_100100, *&local_100100, v173, v173, v172 + 56, v171, v169);
                        ((T *)a2)->set_text((u32)text_buffer);
                        if (*(s32 *)(self + 5) == 2) {
                            format_text((u32)text_buffer, (u32)g_00a66984);
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        if (*(s32 *)(self + 5) == 3) {
                            format_text((u32)text_buffer, (u32)g_00a66934);
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(*(s32 *)clubs + MANCHESTER_UNITED * 581 + 56, 2005, *(s32 *)clubs + MANCHESTER_UNITED * 581);
                        ((T *)a2)->add_replacement(ENGLISH_FA_CUP * 107 + competitions + 56, 2000, ENGLISH_FA_CUP * 107 + competitions);
                        ((T *)a2)->add_replacement(FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + competitions + 56, 2000, FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + competitions);
                        return;
                    }
                    format_text((u32)text_buffer, (u32)g_00a668f4, *(s8 *)(*(s32 *)clubs + MANCHESTER_UNITED * 581 + 82), *(s8 *)(*(s32 *)clubs + MANCHESTER_UNITED * 581 + 82), *(s32 *)clubs + MANCHESTER_UNITED * 581 + 56);
                    ((T *)a2)->set_text((u32)text_buffer);
                    v9 = *(s32 *)clubs + MANCHESTER_UNITED * 581;
                    goto L607_l;
                }
                goto L621_l;
            }
            ((T *)a2)->add_replacement(v345, 2000, v326);
            return;
        L259_l:;
            ;
            v342 = v330 + 56;
            format_text((u32)text_buffer, (u32)g_00a67d30, *(s8 *)(v330 + 82), *(s8 *)(v330 + 82), v342);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(v342, 2005, v330);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 7) {
        v168 = *(s32 *)self;
        if (v168 == 1000) {
            ((T *)club_records)->fn_0044c650(self, a3, a2);
            return;
        }
        if (v168 == 1001) {
            v31 = *(s32 *)(self + 5);
            if (a3 != 0) {
                v167 = *(s32 *)(g_00adadfc + v31 * 4);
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
            format_text((u32)text_buffer, (u32)g_00a668cc, *(s8 *)(v30 + competitions + 82), *(s8 *)(v30 + competitions + 82), v30 + competitions + 56);
        } else {
            goto L621_l;
        }
    } else {
        if ((s8)((T *)self)->get_category() == 3) {
            v8 = *(s32 *)self;
            if (v8 == 2000) {
                Date &o_frame_34 = *new (record_34) Date;
                v33 = *(s32 *)(self + 5);
                v165 = *(s32 *)(self + 13);
                v164 = *(s32 *)(self + 17);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)(self + 9);
                v47 = *(s8 *)(self + 21);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = v165;
                v163 = *(s16 *)(self + 29);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = v164;
                Date o_frame_297(*(s16 *)(self + 25), v163);
                v161 = *(s16 *)(self + 41);
                v162 = *(s16 *)(self + 37);
                *&local_100120 = *(s32 *)(self + 33);
                Date o_frame_2d7(v162, v161);
                v160 = *(s32 *)(self + 49);
                v72 = *(s32 *)(self + 53);
                v65 = *(s32 *)(self + 65);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 116)) = *(s32 *)(self + 45);
                v159 = *(s32 *)(self + 57);
                v11 = *(s32 *)(self + 61);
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
                print_to_text((u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)g_0098c114, v158, v156);
                v155 = *(s32 *)((u32)page_managers + current_page * 768);
                if (v155 != 0) {
                    v154 = *(s32 *)(v155 + 57);
                    if (v154 != 0) {
                        if (v11 != -1 && v11 != *(s32 *)v154) {
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 0;
                            goto L485_l;
                        }
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 1;
                        goto L485_l;
                    }
                }
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = v11 == -1;
            L485_l:;
                ;
                if (a3 == 0) {
                    v147 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                    format_name_by_indexes(v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(*(u8 (*)[50])(whole_frame + 592)), 105, 5, v33);
                    if (((T *)g_00b63d28)->get_injury_category(v47) == 12) {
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
                        if (matches_person_identity(*(s32 *)g_00ae23bc + v152, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)g_00ae23bc + v152);
                        }
                        return;
                    }
                    if (((T *)g_00b63d28)->get_injury_category(v47) == 0) {
                        ((T *)g_00b63d28)->describe_injury_type(v47, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                        format_text((u32)text_buffer, (u32)g_00a66740, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        ((T *)a2)->set_text((u32)text_buffer);
                        v151 = v33 * 110;
                        if (matches_person_identity(*(s32 *)g_00ae23bc + v151, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)g_00ae23bc + v151);
                        }
                        return;
                    }
                    v149 = *&local_100120;
                    if (v149 > 100) {
                        v150 = (v47 + v33) % 3;
                        switch (v150) {
                        case 1:
                            format_text((u32)text_buffer, (u32)g_00a666c0, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            goto L518_l;
                        case 0:
                            format_text((u32)text_buffer, (u32)g_00a6668c, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            goto L518_l;
                        }
                    } else {
                        v148 = (v47 + v33) % 3;
                        switch (v148) {
                        case 1:
                            format_text((u32)text_buffer, (u32)g_00a66658, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            goto L518_l;
                        case 0:
                            format_text((u32)text_buffer, (u32)g_00a6662c, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            goto L518_l;
                        }
                    }
                    format_time_length(v149, (u32)(*(u8 (*)[61])(whole_frame + 892)), 50, 1);
                    format_text((u32)text_buffer, (u32)g_00a666f4, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                L518_l:;
                    ;
                    ((T *)a2)->set_text((u32)text_buffer);
                    v146 = v33 * 110;
                    if (matches_person_identity(*(s32 *)g_00ae23bc + v146, v147, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)g_00ae23bc + v146);
                    }
                    return;
                }
                format_name_by_indexes(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(*(u8 (*)[50])(whole_frame + 592)), 105, 1, v33);
                ((T *)g_00b63d28)->describe_injury_type(v47, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                format_time_length(*&local_100120, (u32)(*(u8 (*)[61])(whole_frame + 892)), 50, 1);
                if (((T *)g_00b63d28)->get_injury_category(v47) == 0) {
                    v137 = *(s32 *)local_1000e8;
                    if (v137 != -1 && v11 != -1) {
                        v140 = g_00ae23a8 + v137 * 290 + 56;
                        v142 = *(s32 *)clubs + v11 * 581;
                        *&local_1000f8 = *(s8 *)(v140 + 26);
                        v144 = *(s8 *)(v142 + 82);
                        v141 = v142 + 56;
                        v143 = *&local_1000f8;
                        v145 = ((T *)g_00b63d28)->get_injury_gender(v47);
                        format_text((u32)text_buffer, (u32)g_00a6655c, ((T *)g_00b63d28)->get_injury_gender(v47), v145, v144, v144, v143, v143, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v141, v140);
                    } else {
                        v139 = ((T *)g_00b63d28)->get_injury_gender(v47);
                        format_text((u32)text_buffer, (u32)g_00a664e4, ((T *)g_00b63d28)->get_injury_gender(v47), v139, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    v138 = v33 * 110;
                    if (matches_person_identity(*(s32 *)g_00ae23bc + v138, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)g_00ae23bc + v138);
                    }
                    if (v137 != -1) {
                        v136 = v137 * 290;
                        ((T *)a2)->add_replacement(v136 + g_00ae23a8 + 56, 2005, get_national_team(v136 + g_00ae23a8));
                    }
                    if (v11 != -1) {
                        v9 = *(s32 *)clubs + v11 * 581;
                        goto L607_l;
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
                        v131 = *(s8 *)(v124 + v117 + 55);
                        if (v72 == FRIENDLY) {
                            v131 = 100;
                        }
                        if (v65 != 0x420e9) {
                            v122 = v70 * 581;
                            v66 = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) * 581;
                            v133 = *(s32 *)clubs;
                            v132 = *(s8 *)(v122 + v133 + 82);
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
                            v129 = ((T *)g_00b63d28)->get_injury_gender(v47);
                            format_text((u32)text_buffer, (u32)g_00a6633c, ((T *)g_00b63d28)->get_injury_gender(v47), v129, v128, v128, v127, v127, v126, v126, v125, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v123, v121, v119, v118);
                        } else {
                            format_competition_stage_title(*(s32 *)&(*(u8 (*)[249])(record_34 + 8)) * 107 + v117, *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 4), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 6), 1, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                            if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009db958) == 0) {
                                *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                            } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)g_009b5b40) == 0) {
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
                                v115 = *(s8 *)(v87 + v116 + 82);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v89 + v116 + 82);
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
                                v94 = ((T *)g_00b63d28)->get_injury_gender(v47);
                                format_text((u32)text_buffer, (u32)g_00a661e4, ((T *)g_00b63d28)->get_injury_gender(v47), v94, v93, v93, v92, v92, v91, v91, v90, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v88, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v85, v84);
                            } else {
                                v68 = v67 * 9;
                                if (v113 == v112) {
                                    v66 = v67 * 5 + v68 * 64;
                                    v111 = *(s32 *)clubs;
                                    v103 = v70 * 581;
                                    v110 = *(s8 *)(v66 + v111 + 82);
                                    *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v103 + v111 + 82);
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
                                    v108 = ((T *)g_00b63d28)->get_injury_gender(v47);
                                    format_text((u32)text_buffer, (u32)g_00a66084, 100, 100, ((T *)g_00b63d28)->get_injury_gender(v47), v108, v107, v107, v106, v106, v105, v105, v104, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v102, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v100, v99);
                                    goto L557_l;
                                }
                                v76 = v67 * 5 + v68 * 64;
                                v98 = *(s32 *)clubs;
                                v78 = v70 * 581;
                                v97 = *(s8 *)(v76 + v98 + 82);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(v78 + v98 + 82);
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
                                v83 = ((T *)g_00b63d28)->get_injury_gender(v47);
                                format_text((u32)text_buffer, (u32)g_00a65f24, ((T *)g_00b63d28)->get_injury_gender(v47), v83, v82, v82, v81, v81, v80, v80, v79, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v77, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), v74, v73);
                            }
                            v66 = v67 * 581;
                        }
                    L557_l:;
                        ;
                    }
                    v69 = v70 * 581;
                    v71 = v72 * 107;
                    ((T *)a2)->set_text((u32)text_buffer);
                    if (((T *)reserve_fixture_manager)->fn_007e6f20(v71 + competitions) == 0) {
                        ((T *)a2)->add_replacement(competitions + v71 + 4, 2000, competitions + v71);
                    }
                    ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)g_00ae23bc + v33 * 110);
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
                } else {
                    if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) == 0 && v11 != -1) {
                        if (((T *)g_00b63d28)->get_injury_category(v47) == 12) {
                            *(s8 *)local_1000e8 = ((T *)g_00b63d28)->get_recurring_type(*(s32 *)g_00ae23bc + v33 * 110);
                            if (*(s8 *)local_1000e8 == -1) {
                                v62 = v47 - 77;
                                switch ((s32)v62) {
                                case 4:
                                    format_text((u32)text_buffer, (u32)g_00a65e04, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                                    goto L604_l;
                                case 0:
                                    format_text((u32)text_buffer, (u32)g_00a65d58, *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                    goto L604_l;
                                case 1:
                                    format_text((u32)text_buffer, (u32)g_00a65ca8, *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                    goto L604_l;
                                default:
                                    format_text((u32)text_buffer, (u32)g_00a65c10, *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                    goto L604_l;
                                case 3:
                                    break;
                                }
                            } else {
                                v56 = *(s32 *)local_1000e8;
                                ((T *)g_00b63d28)->describe_injury_type(v56, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                                switch (v47) {
                                default:
                                    v59 = v11 * 581;
                                    v58 = *(s32 *)clubs;
                                    v61 = *(s8 *)(v59 + v58 + 82);
                                    v57 = v59 + v58 + 56;
                                    v60 = ((T *)g_00b63d28)->get_injury_gender(v56);
                                    format_text((u32)text_buffer, (u32)g_00a65b40, v61, v61, 100, ((T *)g_00b63d28)->get_injury_gender(v56), v60, v57, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                    goto L604_l;
                                case 80:
                                    break;
                                case 78:
                                    v43 = *(s32 *)clubs;
                                    v44 = v11 * 581;
                                    v46 = *(s8 *)(v44 + v43 + 82);
                                    v42 = v44 + v43 + 56;
                                    v45 = ((T *)g_00b63d28)->get_injury_gender(v56);
                                    format_text((u32)text_buffer, (u32)g_00a659d4, v46, v46, ((T *)g_00b63d28)->get_injury_gender(v56), v45, v42, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                    goto L603_l;
                                case 77:
                                    v38 = *(s32 *)clubs;
                                    v39 = v11 * 581;
                                    v41 = *(s8 *)(v39 + v38 + 82);
                                    v37 = v39 + v38 + 56;
                                    v40 = ((T *)g_00b63d28)->get_injury_gender(v56);
                                    format_text((u32)text_buffer, (u32)g_00a65908, v41, v41, ((T *)g_00b63d28)->get_injury_gender(v56), v40, v37, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                    goto L603_l;
                                }
                            }
                            format_text((u32)text_buffer, (u32)g_00a65aa4, *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s8 *)(*(s32 *)clubs + v11 * 581 + 82), *(s32 *)clubs + v11 * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            goto L604_l;
                        }
                        v52 = v11 * 581;
                        *&local_1000e0 = *(s8 *)(v52 + *(s32 *)clubs + 82);
                        v50 = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                        v51 = v52 + *(s32 *)clubs + 56;
                        v55 = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                        v53 = uses_alternate_word_form(get_current_language(), v55);
                        v54 = ((T *)g_00b63d28)->get_injury_gender(v47);
                        format_text((u32)text_buffer, (u32)g_00a65814, *&local_1000e0, *&local_1000e0, 100, 100, 100, ((T *)g_00b63d28)->get_injury_gender(v47), v54, v53, 100, v51, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v50);
                        goto L604_l;
                    }
                    if (((T *)g_00b63d28)->get_injury_category(v47) == 12) {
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
                        v36 = ((T *)g_00b63d28)->get_injury_gender(v47);
                        format_text((u32)text_buffer, (u32)g_00a654a4, ((T *)g_00b63d28)->get_injury_gender(v47), v36, v35, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), v34);
                    }
                L603_l:;
                    ;
                }
            L604_l:;
                ;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)g_00ae23bc + v33 * 110);
                if (v11 > -1) {
                    v10 = v11 * 145;
                    v14 = *(s32 *)clubs + v11;
                    goto L606_l;
                }
                return;
            }
            if (v8 == 2001) {
                ((T *)g_00b63d28)->compose_recovery_news(self, a3, a2);
                return;
            }
            if (v8 == 2002) {
                ((T *)g_00ae28f0)->format_global_ban_news(self, a3, a2);
                return;
            }
            if (v8 == 2003) {
                ((T *)g_00ae28f0)->format_ban_news(self, a3, a2);
                return;
            }
        }
        goto L621_l;
    }
    ((T *)a2)->set_text((u32)text_buffer);
    ((T *)a2)->add_replacement(v30 + competitions + 56, 2000, v30 + competitions);
    return;
L606_l:;
    ;
    v9 = v14 + v10 * 4;
L607_l:;
    ;
    ((T *)a2)->add_replacement(v9 + 56, 2005, v9);
    return;
L621_l:;
    ;
    if ((s8)((T *)self)->get_category() == 6) {
        v7 = *(s32 *)self;
        if (v7 == 0x1779) {
            ((T *)g_00ae2a38)->write_club_money_news(self, a3, a2);
            return;
        }
        if (v7 == 0x177f) {
            ((T *)g_00ae2a38)->fill_relocation_news_text(self, a3, a2);
            return;
        }
        if (v7 == 0x1780) {
            ((T *)g_00ae2a38)->fill_competition_news_text(self, a3, a2);
            return;
        }
        if (v7 == 0x177d) {
            ((T *)g_00ae2a38)->fill_stadium_news_text(self, a3, a2);
            return;
        }
        if (v7 == 0x177a) {
            ((T *)g_00ae2a38)->write_stand_closure_news(self, a3, a2);
            return;
        }
        if (v7 == 0x177b) {
            ((T *)g_00ae2a38)->write_financial_crisis_news(self, a3, a2);
            return;
        }
        if (v7 == 0x1783) {
            ((T *)g_00ae2a38)->fn_005a0380(self, a3, a2);
            return;
        }
        if (v7 == 0x1786) {
            ((T *)manager_manager)->describe_board_answer(self, a3, a2);
            return;
        }
        if (v7 == 0x1784) {
            ((T *)g_00ae2a3c)->fn_005a7ed0(self, a3, a2);
            return;
        }
        if (v7 == 0x177c) {
            ((T *)g_00ae2a38)->write_dividend_news(self, a3, a2);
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
            ((T *)g_00ae2a38)->write_cancelled_work_news(self, a3, a2);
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
            ((T *)g_00b6b7c8)->format_manager_outburst_news(self, a3, a2);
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
            ((T *)g_00b6b7c8)->format_club_finance_news(self, a3, a2);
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
        v6 = *(s32 *)self;
        if (v6 == 3003) {
            ((T *)player_regen)->write_retirement_announcement(self, a3, a2);
            return;
        }
        if (v6 == 3035) {
            ((T *)g_00b6b7c8)->format_player_comment_news(self, a3, a2);
            return;
        }
        if (v6 == 3037) {
            ((T *)g_00b6b7c8)->format_player_praise_news(self, a3, a2);
            return;
        }
        if (v6 == 3036) {
            ((T *)g_00b6b7c8)->format_player_quoted_news(self, a3, a2);
            return;
        }
        if (v6 == 3024) {
            ((T *)g_00b6b7c8)->format_grievance_news(self, a3, a2);
            return;
        }
        if (v6 == 3039) {
            ((T *)g_00b6b7c8)->format_press_question_news(self, a3, a2);
            return;
        }
        if (v6 == 3034) {
            ((T *)g_00b6b7c8)->format_player_response_news(self, a3, a2);
            return;
        }
        if (v6 == 3038) {
            write_manager_praise_news(self, a3, a2);
            return;
        }
        if (v6 == 3023) {
            ((T *)g_00b6b7c8)->format_agent_statement_news(self, a3, a2);
            return;
        }
        if (v6 == 3033) {
            ((T *)g_00b6b7c8)->format_manager_comment_news(self, a3, a2);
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
            ((T *)g_00b6b7c8)->format_departure_comment_news(self, a3, a2);
            return;
        }
        if (v6 == 3045) {
            ((T *)g_00b6b7c8)->format_signing_reaction_news(self, a3, a2);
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
            ((T *)g_00b6b7c8)->format_player_clash_news(self, a3, a2);
            return;
        }
        if (v6 == 3049) {
            ((T *)dispute_manager)->write_dispute_news(self, a3, a2);
            return;
        }
        if (v6 == 3048) {
            ((T *)g_00b6b7c8)->format_player_plea_news(self, a3, a2);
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
            ((T *)g_00ad9c6c)->describe_awol_news(self, a3, a2);
            return;
        }
        if (v6 == 3014) {
            ((T *)g_00ae2a3c)->fill_penalty_news_text(self, a3, a2);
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
            ((T *)g_00ad9c6c)->describe_unfit_news(self, a3, a2);
            return;
        }
        if (v6 == 3019) {
            ((T *)g_00b6b7c8)->format_match_incident_news(self, a3, a2);
            return;
        }
        if (v6 == 3018) {
            write_staff_apology_news(self, a3, a2);
            return;
        }
        if (v6 == 3011) {
            ((T *)g_00de1f54)->compose_permit_decision_news(self, a3, a2);
            return;
        }
        if (v6 == 3012) {
            ((T *)*(s32 *)contract_manager_2)->fill_contract_news_text(self, a3, a2);
            return;
        }
        if (v6 == 3020) {
            ((T *)g_00de1f54)->compose_contract_offer_news(self, a3, a2);
            return;
        }
        if (v6 == 3040) {
            ((T *)g_00b6b7c8)->format_confidence_news(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 5) {
        v5 = *(s32 *)self;
        if (v5 == 4000) {
            ((T *)g_00de1f54)->compose_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4001) {
            ((T *)g_00de1f54)->compose_offer_response_news(self, a3, a2);
            return;
        }
        if (v5 == 4028) {
            ((T *)g_00b6b7c8)->format_transfer_rumour_news(self, a3, a2);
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
            ((T *)g_00de1f54)->compose_counter_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4003) {
            ((T *)g_00de1f54)->compose_offer_accepted_news(self, a3, a2);
            return;
        }
        if (v5 == 4012) {
            ((T *)g_00de1f54)->compose_contract_talks_news(self, a3, a2);
            return;
        }
        if (v5 == 4004) {
            ((T *)g_00de1f54)->compose_transfer_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4005) {
            ((T *)g_00de1f54)->compose_transfer_news(self, a3, a2);
            return;
        }
        if (v5 == 4007) {
            ((T *)g_00de1f54)->compose_sell_on_fee_news(self, a3, a2);
            return;
        }
        if (v5 == 4006) {
            ((T *)g_00de1f54)->compose_clause_payment_news(self, a3, a2);
            return;
        }
        if (v5 == 4008) {
            ((T *)g_00de1f54)->compose_signing_news(self, a3, a2);
            return;
        }
        if (v5 == 4009) {
            ((T *)g_00de1f54)->compose_proposed_move_news(self, a3, a2);
            return;
        }
        if (v5 == 4011) {
            ((T *)g_00de1f54)->compose_club_approach_news(self, a3, a2);
            return;
        }
        if (v5 == 4013) {
            ((T *)g_00de1f54)->compose_swap_change_news(self, a3, a2);
            return;
        }
        if (v5 == 4014) {
            ((T *)g_00de1f54)->compose_offer_rejected_news(self, a3, a2);
            return;
        }
        if (v5 == 4015) {
            ((T *)g_00de1f54)->compose_player_removed_news(self, a3, a2);
            return;
        }
        if (v5 == 4016) {
            ((T *)g_00de1f54)->compose_transfer_collapsed_news(self, a3, a2);
            return;
        }
        if (v5 == 4017) {
            ((T *)g_00de1f54)->compose_release_news(self, a3, a2);
            return;
        }
        if (v5 == 4018) {
            ((T *)g_00de1f54)->compose_rule_news(self, a3, a2);
            return;
        }
        if (v5 == 4019) {
            ((T *)g_00de1f54)->compose_agreed_date_news(self, a3, a2);
            return;
        }
        if (v5 == 4020) {
            ((T *)g_00de1f54)->compose_work_permit_news(self, a3, a2);
            return;
        }
        if (v5 == 4021) {
            ((T *)g_00de1f54)->compose_loan_offer_news(self, a3, a2);
            return;
        }
        if (v5 == 4022) {
            ((T *)g_00de1f54)->compose_loan_date_news(self, a3, a2);
            return;
        }
        if (v5 == 4023) {
            ((T *)g_00de1f54)->compose_loan_proposal_news(self, a3, a2);
            return;
        }
        if (v5 == 4024) {
            ((T *)*(s32 *)contract_manager_2)->fill_loan_news_text(self, a3, a2);
            return;
        }
        if (v5 == 4025) {
            ((T *)g_00de1f54)->compose_transfer_blocked_news(self, a3, a2);
            return;
        }
        if (v5 == 4026) {
            ((T *)g_00de1f54)->compose_permit_granted_news(self, a3, a2);
            return;
        }
        if (v5 == 4027) {
            ((T *)g_00de1f54)->compose_player_permit_refused_news(self, a3, a2);
            return;
        }
        if (v5 == 4031) {
            ((T *)g_00de1f54)->compose_release_clause_news(self, a3, a2);
            return;
        }
        if (v5 == 4032) {
            ((T *)g_00de1f54)->compose_loan_request_news(self, a3, a2);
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
            ((T *)g_00de1f54)->compose_training_compensation_news(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 1) {
        v1 = *(s32 *)self;
        if (v1 == 0x138d) {
            write_coach_report_news(self, a3, a2);
            return;
        }
        if (v1 == 0x138f) {
            ((T *)g_00ad9c6c)->describe_fitness_news(self, a3, a2);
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
            ((T *)g_00b7433c)->write_reminder_news(self, a3, a2);
            return;
        }
        if (v1 == 0x1394) {
            ((T *)g_00ae2a3c)->fill_coach_news_text(self, a3, a2);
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
            v3 = *(s32 *)(self + 5);
            v2 = *(s32 *)(self + 9);
            v4 = *(s32 *)(self + 13);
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
                    if (((T *)g_00b7431c)->find_news(0, v4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44)) != 0) {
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
            format_person_name(*(s32 *)g_00ae23bc + v3 * 110, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200, 1);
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
