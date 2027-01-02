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
struct BlankNewsItemObject { u8 gap_0[0xcd]; Date m_cd; BlankNewsItemObject(s32, s8); };  // fn_0077bbe0
#pragma pack(pop)

BlankNewsItemObject::BlankNewsItemObject(s32 news_type, s8 is_urgent)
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
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 hyphenated_numbers_format[];
extern "C" u8 paired_text_format[];
extern "C" u8 two_string_format[];
extern "C" u8 two_text_format_3[];
extern "C" u8 reserve_competition_name[];
extern "C" s32 FRIENDLY;
extern "C" s32 INTER_TOTO_CUP;
extern "C" s32 ENGLISH_FA_CUP;
extern "C" s32 FIFA_CLUB_WORLD_CHAMPIONSHIP;
extern "C" s32 MANCHESTER_UNITED;
extern "C" u8 friendly_competition_name[];
extern "C" u8 news_text_text_134[];  // g_00a65448
extern "C" u8 news_text_text_133[];  // g_00a65470
extern "C" u8 news_text_text_132[];  // g_00a6549c
extern "C" u8 news_text_text_131[];  // g_00a654a0
extern "C" u8 news_text_text_130[];  // g_00a654a4
extern "C" u8 news_text_text_129[];  // g_00a65574
extern "C" u8 news_text_text_128[];  // g_00a655ec
extern "C" u8 news_text_text_127[];  // g_00a65664
extern "C" u8 news_text_text_126[];  // g_00a656f4
extern "C" u8 news_text_text_125[];  // g_00a65780
extern "C" u8 news_text_text_124[];  // g_00a65814
extern "C" u8 news_text_text_122[];  // g_00a65908
extern "C" u8 news_text_text_121[];  // g_00a659d4
extern "C" u8 news_text_text_123[];  // g_00a65aa4
extern "C" u8 news_text_text_120[];  // g_00a65b40
extern "C" u8 news_text_text_119[];  // g_00a65c10
extern "C" u8 news_text_text_118[];  // g_00a65ca8
extern "C" u8 news_text_text_117[];  // g_00a65d58
extern "C" u8 news_text_text_116[];  // g_00a65e04
extern "C" u8 news_text_text_115[];  // g_00a65e94
extern "C" u8 news_text_text_114[];  // g_00a65edc
extern "C" u8 news_text_text_113[];  // g_00a65f24
extern "C" u8 news_text_text_112[];  // g_00a66084
extern "C" u8 news_text_text_111[];  // g_00a661e4
extern "C" u8 news_text_text_110[];  // g_00a6633c
extern "C" u8 news_text_text_109[];  // g_00a6648c
extern "C" u8 news_text_text_108[];  // g_00a664e4
extern "C" u8 news_text_text_107[];  // g_00a6655c
extern "C" u8 news_text_text_105[];  // g_00a6662c
extern "C" u8 news_text_text_104[];  // g_00a66658
extern "C" u8 news_text_text_103[];  // g_00a6668c
extern "C" u8 news_text_text_102[];  // g_00a666c0
extern "C" u8 news_text_text_106[];  // g_00a666f4
extern "C" u8 news_text_text_101[];  // g_00a66740
extern "C" u8 news_text_text_100[];  // g_00a66790
extern "C" u8 news_text_text_99[];  // g_00a667c8
extern "C" u8 news_text_text_98[];  // g_00a66810
extern "C" u8 news_text_text_97[];  // g_00a6684c
extern "C" u8 news_text_text_96[];  // g_00a66894
extern "C" u8 news_text_text_95[];  // g_00a668cc
extern "C" u8 news_text_text_93[];  // g_00a668f4
extern "C" u8 news_text_text_92[];  // g_00a66934
extern "C" u8 news_text_text_91[];  // g_00a66984
extern "C" u8 news_text_text_90[];  // g_00a669ac
extern "C" u8 news_text_text_89[];  // g_00a66aa8
extern "C" u8 news_text_text_88[];  // g_00a66af0
extern "C" u8 news_text_text_87[];  // g_00a66b80
extern "C" u8 news_text_text_86[];  // g_00a66bac
extern "C" u8 news_text_text_85[];  // g_00a66bd0
extern "C" u8 news_text_text_84[];  // g_00a66bf4
extern "C" u8 news_text_text_83[];  // g_00a66c6c
extern "C" u8 news_text_text_82[];  // g_00a66cb4
extern "C" u8 news_text_text_81[];  // g_00a66cfc
extern "C" u8 news_text_text_80[];  // g_00a66d48
extern "C" u8 news_text_text_79[];  // g_00a66d94
extern "C" u8 news_text_text_78[];  // g_00a66de0
extern "C" u8 news_text_text_77[];  // g_00a66e20
extern "C" u8 news_text_text_76[];  // g_00a66e6c
extern "C" u8 news_text_text_75[];  // g_00a66f40
extern "C" u8 news_text_text_74[];  // g_00a67054
extern "C" u8 news_text_text_73[];  // g_00a67148
extern "C" u8 news_text_text_72[];  // g_00a6721c
extern "C" u8 news_text_text_71[];  // g_00a672d4
extern "C" u8 news_text_text_70[];  // g_00a67360
extern "C" u8 news_text_text_69[];  // g_00a673cc
extern "C" u8 news_text_text_68[];  // g_00a67414
extern "C" u8 news_text_text_67[];  // g_00a67458
extern "C" u8 news_text_text_66[];  // g_00a674f4
extern "C" u8 news_text_text_65[];  // g_00a6754c
extern "C" u8 news_text_text_64[];  // g_00a675f8
extern "C" u8 news_text_text_63[];  // g_00a676a0
extern "C" u8 news_text_text_62[];  // g_00a6776c
extern "C" u8 news_text_text_61[];  // g_00a677a8
extern "C" u8 news_text_text_60[];  // g_00a677f8
extern "C" u8 news_text_text_59[];  // g_00a67854
extern "C" u8 news_text_text_58[];  // g_00a678cc
extern "C" u8 news_text_text_57[];  // g_00a67950
extern "C" u8 news_text_text_56[];  // g_00a67958
extern "C" u8 news_text_text_55[];  // g_00a679e0
extern "C" u8 news_text_text_54[];  // g_00a67a00
extern "C" u8 news_text_text_53[];  // g_00a67a2c
extern "C" u8 news_text_text_52[];  // g_00a67acc
extern "C" u8 news_text_text_51[];  // g_00a67b64
extern "C" u8 news_text_text_50[];  // g_00a67bfc
extern "C" u8 news_text_text_49[];  // g_00a67c98
extern "C" u8 news_text_text_94[];  // g_00a67d30
extern "C" u8 news_text_text_48[];  // g_00a67d58
extern "C" u8 news_text_text_47[];  // g_00a67df0
extern "C" u8 news_text_text_46[];  // g_00a67e88
extern "C" u8 news_text_text_45[];  // g_00a67f20
extern "C" u8 news_text_text_44[];  // g_00a67f68
extern "C" u8 news_text_text_43[];  // g_00a6804c
extern "C" u8 news_text_text_42[];  // g_00a68078
extern "C" u8 news_text_text_41[];  // g_00a680a4
extern "C" u8 news_text_text_40[];  // g_00a680e0
extern "C" u8 news_text_text_39[];  // g_00a68130
extern "C" u8 news_text_text_38[];  // g_00a68174
extern "C" u8 news_text_text_37[];  // g_00a681f4
extern "C" u8 news_text_text_36[];  // g_00a6823c
extern "C" u8 news_text_text_35[];  // g_00a68284
extern "C" u8 news_text_text_34[];  // g_00a68328
extern "C" u8 news_text_text_33[];  // g_00a683cc
extern "C" u8 news_text_text_32[];  // g_00a6848c
extern "C" u8 news_text_text_31[];  // g_00a6854c
extern "C" u8 news_text_text_30[];  // g_00a6858c
extern "C" u8 news_text_text_29[];  // g_00a68618
extern "C" u8 news_text_text_28[];  // g_00a68658
extern "C" u8 news_text_text_27[];  // g_00a68698
extern "C" u8 news_text_text_26[];  // g_00a68734
extern "C" u8 news_text_text_25[];  // g_00a6878c
extern "C" u8 news_text_text_24[];  // g_00a68844
extern "C" u8 news_text_text_23[];  // g_00a68880
extern "C" u8 news_text_text_22[];  // g_00a688bc
extern "C" u8 news_text_text_21[];  // g_00a68948
extern "C" u8 news_text_text_20[];  // g_00a689d4
extern "C" u8 news_text_text_19[];  // g_00a68a2c
extern "C" u8 news_text_text_18[];  // g_00a68aac
extern "C" u8 news_text_text_17[];  // g_00a68b48
extern "C" u8 news_text_text_16[];  // g_00a68b84
extern "C" u8 news_text_text_15[];  // g_00a68bc0
extern "C" u8 news_text_text_14[];  // g_00a68c38
extern "C" u8 news_text_text_13[];  // g_00a68ccc
extern "C" u8 news_text_text_12[];  // g_00a68d00
extern "C" u8 news_text_text_11[];  // g_00a68d60
extern "C" u8 news_text_text_10[];  // g_00a68de0
extern "C" u8 news_text_text_9[];  // g_00a68e1c
extern "C" u8 news_text_text_8[];  // g_00a68ee0
extern "C" u8 news_text_text_7[];  // g_00a68f7c
extern "C" u8 news_text_text_6[];  // g_00a68fc0
extern "C" u8 news_text_text_5[];  // g_00a69044
extern "C" u8 news_text_text_4[];  // g_00a690f0
extern "C" u8 news_text_text_3[];  // g_00a69184
extern "C" u8 news_text_text_2[];  // g_00a691c8
extern "C" u8 news_text_text_1[];  // g_00a692ec
extern "C" u8 news_source[];
extern "C" s32 award_manager;
extern "C" s8 empty_text;
extern "C" s32 awol_manager;
extern "C" s32 club_records;
extern "C" u8 coach_report_club_screens[];  // g_00adadf4
extern "C" s32 competition_objects;
extern "C" u8 contract_manager_2[];
extern "C" s32 nations;
extern "C" s32 stadiums;
extern "C" u8 clubs[];
extern "C" u8 persons[];
extern "C" s32 competitions;
extern "C" u8 message_text[];
extern "C" s32 discipline_manager;
extern "C" s32 dispute_manager;
extern "C" s32 finance_manager;
extern "C" s32 fine_manager;
extern "C" s32 friendly_manager;
extern "C" s8 time_of_day;
extern "C" u8 game_date[];
extern "C" s32 injury_manager;
extern "C" u8 nation_season_active_flags[];
extern "C" u8 left_button_down[];
extern "C" s32 manager_manager;
extern "C" s32 match_stats;
extern "C" s32 media_manager;
extern "C" s32 competition_manager;
extern "C" s32 news_manager;
extern "C" s32 staff_note_manager;
extern "C" u8 shared_physio[];  // g_00b74344
extern "C" s32 player_regen;
extern "C" s32 reserve_fixture_manager;
extern "C" s32 scout_manager;
extern "C" u8 page_managers[];
extern "C" s16 current_page;
extern "C" s32 squad_numbers;
extern "C" s32 all_transfers;
extern "C" s32 uefa_seeding_2;
extern "C" u8 text_buffer[];
extern "C" s32 match_weather;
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
    void format_record_news(s32, s32, s32);  // fn_0044c650
    void build_coach_news_text(s32, s32, s32);  // fn_00487f60
    void format_prize_money_news(s32, s32, s32);  // fn_0048e590
    void format_competition_money_news(s32, s32, s32);  // fn_0048eb00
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
    void format_long_date(s32, s16, u8);  // fn_0054c3b0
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
    void fill_club_money_news_text(s32, s32, s32);  // fn_005a0380
    void fill_competition_news_text(s32, s32, s32);  // fn_005a04c0
    void fill_penalty_news_text(s32, s32, s32);  // fn_005a76e0
    void fill_fine_outcome_news_text(s32, s32, s32);  // fn_005a7ed0
    void fill_coach_news_text(s32, s32, s32);  // fn_005a8090
    s32 find_friendly_record(s32, s32);  // fn_005c88f0
    s32 find_friendly_slot_for_club(s8, s32);  // fn_005c89a0
    s32 check_friendly_match_date(s32, s32, s32, s16, s16, s32, s32, s16);  // fn_005ca090
    s32 check_friendly_competition_date(s32, s32, s32, s16);  // fn_005ca290
    s8 get_injury_category(s8);  // fn_0062ec00
    s8 get_recurring_type(s32);  // fn_0062ed30
    void describe_injury_type(s8, s32, s32, s8);  // fn_0062ef30
    s8 get_injury_gender(s8);  // fn_006306e0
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
    s32 matches_index_entry(s32, s32, s32, u16, u16);  // fn_00729500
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
    void format_national_qualification_news(s32, s32, s32);  // fn_00777ca0
    void format_news_text(s32, s32, s32, s32);  // fn_0077bc80
    s64 get_category();  // fn_00785670
    void get_text_value(s8, s32, s32);  // fn_00785a20
    s32 find_news(s32, s32, s32);  // fn_00786b70
    void write_reminder_news(s32, s32, s32);  // fn_00795f50
    void write_physio_report_news(s32, s32, s32);  // fn_007a1cd0
    void write_youth_signing_news(s32, s32, s32);  // fn_007a8eb0
    void write_retirement_news(s32, s32, s32);  // fn_007a9650
    void write_retirement_announcement(s32, s32, s32);  // fn_007aa4c0
    s32 is_minor_competition(s32);  // fn_007e6f20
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
struct V48_0 {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void call(s32, s8, s32, s16, s32, s32, s32, s32, s32, s32);
};
struct V48_1 {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void call(s32, s32, s32, s32, s32, s16, s32, s32, s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::format_news_text(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[5048];
    u8 record_135[298];
    u8 record_34[257];
    s32 self = (s32)this;
    u8 bid_nation_ids[32];
    s32 local_1001d0;
    s32 redated_first_gender;
    s32 retimed_second_gender;
    s32 joint_second_nation_gender;
    s32 award_competition_gender;
    s32 friendly_reader_club_id;
    s32 own_first_gender;
    s32 other_second_gender;
    s32 season_competition_gender;
    s32 host_city_address;
    s32 final_second_gender;
    s32 final_competition_step;
    s32 city_name_dest;
    s32 stadium_name_dest;
    s32 paired_city_name_dest;
    s32 paired_stadium_name_dest;
    s32 draw_round_copy;
    s32 tie_stage_id_copy;
    s32 plain_tie_round_copy;
    s32 qualify_round_copy;
    u8 local_100130[8];
    s32 toto_winner_club_name;
    s32 days_out;
    u8 fixture_years[8];
    s32 group_club_id_copy;
    s32 toto_winner_name_link;
    s32 fa_cup_gender;
    s32 player_nation_gender;
    s32 league_gender_copy;
    u8 nation_or_recurring_type[8];
    s32 training_club_gender;
    u8 local_1000b0[8];
    s32 staff_news_type;
    s32 staff_news_variant;
    s32 staff_person_id;
    s32 quoted_news_id;
    s32 transfer_news_type;
    s32 player_news_type;
    s32 money_news_type;
    s32 person_news_type;
    s32 named_club_address;
    s32 shown_club_step;
    s32 player_club_id;
    s32 notice_shown_club_id;
    s32 notice_first_club_id;
    s32 shown_club_base;
    s32 reply_second_club_id;
    s32 brief_slot_first_offset;
    s32 slot_first_club_id;
    s32 dated_second_offset;
    s32 dated_second_club_id;
    s32 brief_friendly_second_offset;
    s32 friendly_second_club_id;
    s32 other_named_second_offset;
    s32 brief_moved_second_offset;
    s32 moved_second_club_id;
    s32 brief_tie_second_offset;
    s32 tie_second_club_id;
    s32 stage_competition_id;
    s32 brief_award_competition_offset;
    s32 award_competition_id;
    s32 short_competition_offset;
    s32 news_competition_id;
    s32 bid_competition_id;
    s32 person_id;
    s32 unattached_weekday_name;
    s8 unattached_word_form;
    s8 unattached_injury_gender;
    s32 recurring_77_club_name;
    s32 recurring_77_club_table;
    s32 recurring_77_club_offset;
    s8 recurring_77_injury_gender;
    s8 recurring_77_club_gender;
    s32 recurring_78_club_name;
    s32 recurring_78_club_table;
    s32 recurring_78_club_offset;
    s8 recurring_78_injury_gender;
    s8 recurring_78_club_gender;
    s8 injury_type;
    s32 unattached_weekday;
    u32 general_injury_case;
    s32 club_training_weekday_name;
    s32 training_club_name;
    s32 training_club_offset;
    s8 training_word_form;
    s8 training_injury_gender;
    s32 training_weekday;
    s32 recurring_injury_type;
    s32 recurring_club_name;
    s32 recurring_club_table;
    s32 recurring_club_offset;
    s8 recurring_injury_gender;
    s8 recurring_club_gender;
    u32 training_injury_case;
    u32 weekday_last_letter_case;
    s32 training_weekday_name;
    s32 match_key;
    s32 away_club_offset;
    s32 away_club_id;
    s32 away_offset_part;
    s32 link_home_offset;
    s32 home_club_id;
    s32 link_competition_offset;
    s32 match_competition_id;
    s32 loss_weekday_name;
    s32 loss_away_name;
    s32 loss_name_club_table;
    s32 loss_away_offset;
    s32 loss_home_name;
    s32 loss_home_offset;
    s8 loss_word_form;
    s32 loss_away_gender_argument;
    s32 loss_title_gender_argument;
    s32 loss_home_gender_argument;
    s8 loss_injury_gender;
    s32 win_weekday_name;
    s32 win_away_name;
    s32 win_name_club_table;
    s32 win_away_offset;
    s32 win_home_name;
    s32 win_home_offset;
    s8 win_word_form;
    s32 win_away_gender_argument;
    s32 win_title_gender_argument;
    s32 win_home_gender_argument;
    s8 win_injury_gender;
    s32 loss_weekday;
    s8 cup_title_gender;
    s8 loss_away_gender;
    s32 loss_club_table;
    s32 draw_weekday_name;
    s32 draw_away_name;
    s32 draw_name_club_table;
    s32 draw_home_name;
    s32 draw_home_offset;
    s8 draw_word_form;
    s32 draw_away_gender_argument;
    s32 draw_title_gender_argument;
    s32 draw_home_gender_argument;
    s8 draw_injury_gender;
    s32 draw_weekday;
    s8 draw_away_gender;
    s32 draw_club_table;
    s8 away_goals;
    s8 home_goals;
    s32 win_weekday;
    s8 win_away_gender;
    s32 win_club_table;
    s32 match_competition_table;
    s32 league_weekday_name;
    s32 league_away_name;
    s32 league_name_club_table;
    s32 league_home_name;
    s32 league_home_offset;
    s32 league_competition_name;
    s32 match_competition_offset;
    s8 league_word_form;
    s32 league_away_gender_argument;
    s32 league_home_gender_argument;
    s32 league_competition_gender_argument;
    s8 league_injury_gender;
    s32 league_weekday;
    s8 match_competition_gender;
    s8 league_home_gender;
    s32 league_club_table;
    s32 weekday_home_offset;
    s32 weekday_competition_offset;
    s32 player_nation_offset;
    s32 player_nation_id;
    s32 injured_person_offset;
    s8 plain_injury_gender;
    s32 player_nation_name;
    s32 player_club_name;
    Club *player_club;
    s32 nation_gender_argument;
    s8 player_club_gender;
    s8 nation_injury_gender;
    s32 absence_person_offset;
    s32 first_name_id;
    s32 short_absence_variant;
    s32 expected_days_out;
    s32 long_absence_variant;
    s32 minor_injury_person_offset;
    s32 long_injury_person_offset;
    u32 long_injury_case;
    s32 page_club;
    s32 page_manager;
    s8 lower_score;
    s8 away_score;
    s8 higher_score;
    s32 nation_id_field;
    s32 away_club_id_field;
    s16 v161;
    s16 v162;
    s16 match_year;
    s32 common_name_id;
    s32 second_name_id;
    s32 news_competition_handler;
    s32 news_competition_object;
    s32 competition_news_type;
    s32 world_championship_name;
    s32 world_competition_table;
    s32 fa_cup_name;
    Club *manchester_united_club;
    s8 world_championship_gender;
    s32 news_type_id;
    s32 competition_object;
    s32 toto_entry_competition;
    s32 toto_short_competition_name;
    s32 toto_entry_club;
    s32 toto_short_club_name;
    s8 toto_short_competition_gender;
    s8 toto_short_club_gender;
    s32 toto_entry_competition_name;
    s32 toto_entry_club_name;
    s8 toto_entry_name_gender;
    s8 toto_entry_club_gender;
    Competition *toto_winner_competition;
    s32 toto_competition_short_name;
    s32 toto_winner_club;
    s32 toto_has_extra_note;
    s32 toto_winner_competition_name;
    s8 toto_winner_club_gender;
    s32 group_name_id;
    s32 opponents_left;
    s8 listed_opponent_count;
    s32 opponent_id_cursor;
    s32 group_competition_id;
    s32 group_competition_offset;
    s32 group_club_offset;
    s32 eight_eighth_club_name;
    s32 eight_club_table;
    s32 eight_seventh_club_name;
    s32 eight_sixth_club_name;
    s32 eight_fifth_club_name;
    Club *eight_fifth_club;
    Club *eight_fourth_club;
    Club *eight_second_club;
    Club *eight_first_club;
    s8 eight_eighth_club_gender;
    s8 group_opponent_count;
    s32 seven_seventh_club_name;
    s32 seven_club_table;
    s32 seven_sixth_club_name;
    s32 seven_fifth_club_name;
    s32 seven_fourth_club_name;
    Club *seven_fourth_club;
    Club *seven_second_club;
    Club *seven_first_club;
    s8 seven_seventh_club_gender;
    s32 six_sixth_club_name;
    s32 six_club_table;
    s32 six_fifth_club_name;
    s32 six_fourth_club_name;
    s32 six_third_club_name;
    Club *six_second_club;
    Club *six_first_club;
    s8 six_sixth_club_gender;
    s32 five_fifth_club_name;
    s32 five_club_table;
    s32 five_fourth_club_name;
    s32 five_third_club_name;
    Club *five_second_club;
    Club *five_first_club;
    s8 five_fifth_club_gender;
    s8 next_opponent_index;
    s8 opponent_index;
    s16 v236;
    s16 v237;
    s32 group_club_id;
    s32 reader_competition_offset;
    s32 qualify_competition_id;
    s8 reader_title_gender;
    s32 qualify_round;
    s16 qualify_stage_id;
    s32 qualify_competition_offset;
    s32 qualify_club_id;
    s8 qualify_title_gender;
    s32 qualify_round_argument;
    s32 qualify_has_no_opponent;
    s32 plain_tie_competition_offset;
    s32 v250;
    s8 plain_tie_title_gender;
    s16 plain_tie_stage_id;
    s32 plain_tie_round;
    s32 plain_tie_competition;
    s32 v255;
    s32 fourth_club_id_reread;
    s32 v257;
    s32 second_club_offset;
    s32 v259;
    s32 first_club_offset;
    s32 v261;
    s32 fourth_club_name;
    Club *fourth_club;
    s32 tie_fourth_club_id;
    s32 fourth_club_table;
    s32 second_club_offset_fourth;
    s32 first_club_offset_fourth;
    s32 first_club_offset_part;
    s32 three_club_table;
    s32 second_club_offset_three;
    s32 third_club_name_three;
    s32 first_club_offset_three;
    s32 four_club_table;
    s32 second_club_offset_four;
    s32 second_club_offset_quarter;
    s32 third_club_name_four;
    s32 first_club_offset_four;
    s8 tie_title_gender;
    s32 tie_stage_id;
    s64 news_category;
    s32 draw_competition_offset;
    s8 draw_title_gender;
    s16 draw_stage_id;
    s32 draw_stage_round;
    s32 draw_competition_table;
    s32 v286;
    s32 stadium_name_gender;
    s32 final_stadium_offset;
    s32 stadium_table;
    u32 name_copy_size;
    s32 paired_stadium_name_source;
    s32 paired_city_name_source;
    s32 paired_city;
    s32 paired_stadium_table;
    s32 stadium_name_source;
    s32 city_name_source;
    s32 final_city;
    s32 foreign_stadiums_base;
    s32 name_copy_dword_bytes;
    s32 name_copy_source;
    s32 name_copy_dest;
    s32 paired_city_name;
    s32 paired_stadium_name;
    s32 renamed_city_name;
    s32 renamed_stadium_name;
    s32 final_competition_offset;
    s32 final_competition_id;
    s32 final_second_offset;
    s32 final_second_club_id;
    s32 final_first_offset;
    s32 final_first_club_id;
    s32 final_clubs_base;
    s8 final_stage_gender;
    s16 v314;
    s16 v315;
    s16 final_news_year;
    Competition *host_competition;
    s32 host_nation;
    s32 host_competition_name;
    Club *host_club;
    s32 host_nation_name;
    s8 host_city_gender;
    s32 host_city;
    Stadium *host_stadium;
    s32 later_exit_competition_name;
    s32 subject_competition;
    s32 exit_competitions_base;
    s32 exit_competition_id;
    s32 later_exit_club_name;
    s32 subject_club;
    s32 later_exit_competition_gender;
    s32 later_exit_club_gender;
    s32 second_exit_competition_name;
    s32 second_exit_club_name;
    s8 second_exit_competition_gender;
    s8 second_exit_club_gender;
    s32 exit_competition_name;
    s32 exit_club_name;
    s8 exit_competition_gender;
    s8 exit_club_gender;
    s8 exit_kind;
    s32 subject_club_name;
    s32 entry_competitions_base;
    s32 entry_competition_id;
    s32 linked_competition_name;
    s32 later_entry_competition_name;
    s32 later_entry_club_name;
    s32 later_entry_competition_gender;
    s32 later_entry_club_gender;
    s32 entry_competition_name;
    s32 entry_club_name;
    s8 entry_competition_gender;
    s8 entry_club_gender;
    s8 entry_kind;
    s32 match_news_competition;
    s32 match_news_competition_id;
    s32 match_news_argument;
    s32 match_news_first_argument;
    s8 match_news_byte;
    s32 season_competition_offset;
    s32 third_opponent_offset;
    s32 second_opponent_offset;
    s32 schedule_club_offset;
    s32 schedule_club_id;
    s32 schedule_clubs_base;
    s32 fixtures_left_to_format;
    s32 date_read_offset;
    s32 opponent_id_address;
    s32 opponent_read_offset;
    s32 fixtures_left_to_read;
    s32 opponent_byte_offset;
    s32 venue_byte_offset;
    s8 packed_field_index;
    s8 next_field_index;
    s32 date_byte_offset;
    u16 season_year;
    s32 season_competition_name;
    s32 season_competitions_base;
    s32 season_end_year;
    s8 season_nation_slot;
    s32 delegated_competition;
    s32 delegated_competition_id;
    s32 delegated_competition_objects;
    s32 delegated_long_argument;
    s16 delegated_word_argument;
    s8 delegated_byte_argument;
    s32 delegated_first_argument;
    s32 single_club_offset;
    s32 single_club_id;
    s8 reply_brief_kind;
    s32 reply_first_club_id;
    s32 closed_reply_first_name;
    s32 closed_reply_clubs;
    s32 closed_reply_second_club;
    s32 closed_reply_second_address;
    s32 closed_reply_second_step;
    s32 open_reply_first_name;
    s32 open_reply_clubs;
    s32 open_reply_second_club;
    s32 open_reply_second_address;
    s32 open_reply_second_step;
    s8 reply_kind;
    s32 reply_slot;
    s32 declined_reply_first_name;
    s32 declined_reply_clubs;
    Club *declined_reply_second_club;
    s32 booked_reply_first_name;
    s32 booked_reply_clubs;
    Club *booked_reply_second_club;
    s16 reply_year;
    s16 reply_day;
    s8 unbooked_suffix_kind;
    s32 unbooked_second_offset;
    s32 slot_second_club_id;
    s32 unbooked_first_offset;
    s32 unbooked_clubs_base;
    s32 booked_second_offset;
    s32 booked_second_step;
    s32 booked_first_offset;
    s32 booked_first_step;
    s8 booked_suffix_kind;
    s32 booked_second_name;
    s32 booked_clubs_base;
    s32 booked_first_name;
    s8 booked_second_gender;
    s8 booked_first_gender;
    s32 booked_slot;
    s16 slot_year;
    s16 slot_day;
    s8 slot_club_byte;
    s32 dated_first_offset;
    s32 dated_first_club_id;
    s8 notice_brief_kind;
    s32 notice_reader_club_id;
    s8 notice_long_kind;
    s16 notice_year;
    s16 notice_day;
    s8 notice_kind;
    s32 brief_friendly_first_offset;
    s32 friendly_first_club_id;
    s32 other_first_offset;
    s32 friendly_club_step;
    s16 friendly_day;
    s32 other_suffix_clubs;
    s8 other_suffix_kind;
    s32 no_ground_first_name;
    s32 other_clubs_base;
    s32 no_ground_second_offset;
    s8 no_ground_first_gender;
    s32 other_first_name;
    s32 other_clubs_again;
    s32 other_second_name;
    s32 other_second_offset;
    s8 other_stadium_gender;
    s8 other_first_gender;
    s32 other_stadium;
    s32 own_suffix_second_offset;
    s32 own_first_offset;
    s32 own_suffix_clubs;
    s8 own_suffix_kind;
    s32 own_clubs_base;
    s32 own_clubs_again;
    s32 own_second_offset;
    s8 own_stadium_gender;
    s8 own_second_gender;
    s32 own_stadium;
    s32 reader_club_id;
    s32 reader_club_step;
    s32 friendly_year;
    s8 friendly_kind;
    u16 award_year;
    s32 sole_nation_offset;
    s32 award_nation_id;
    s32 award_second_nation_offset;
    s32 award_second_nation_step;
    s32 award_second_nation_id;
    s32 award_competition_step;
    s32 award_first_nation_offset;
    s32 award_nation_half_offset;
    s32 award_nation_step;
    s32 award_nations_base;
    s8 award_second_nation_gender;
    s32 bid_competition_offset;
    s32 joint_competition_offset;
    s32 bid_competition_step;
    s32 joint_fifth_nation_name;
    s32 joint_nations_base;
    s32 joint_second_nation_name;
    s32 joint_first_nation_name;
    s32 joint_first_nation_address;
    s32 bid_first_nation_id;
    s8 joint_competition_gender;
    s32 joint_competitions_base;
    s32 lone_competition_offset;
    s32 lone_fifth_nation_name;
    Nation *lone_fifth_nation;
    s32 lone_nations_base;
    s32 lone_third_nation_name;
    Nation *lone_first_nation;
    s32 lone_competitions_base;
    s32 bid_slot;
    s32 bid_slot_nation_offset;
    s32 bid_slot_nation_id;
    s32 bid_second_slot_offset;
    s32 bid_first_slot_offset;
    s32 bid_sixth_nation_id;
    s32 bid_fifth_nation_id;
    s32 bid_third_nation_id;
    s32 bid_fourth_nation_id;
    s32 bid_second_nation_id;
    s32 brief_moved_first_offset;
    s32 moved_first_club_id;
    s32 moved_competition_offset;
    s32 moved_competition_id;
    s32 moved_second_offset;
    s32 unchanged_clubs_base;
    s32 unchanged_second_offset;
    s32 unchanged_first_offset;
    s8 unchanged_second_gender;
    s32 time_of_day_text_4;
    s32 retimed_second_name;
    s32 retimed_clubs_again;
    s32 retimed_second_offset;
    s32 retimed_first_name;
    s32 retimed_first_offset;
    s8 retimed_stage_gender;
    s8 retimed_first_gender;
    s32 retimed_clubs_base;
    s32 redated_clubs_base;
    s32 redated_second_offset;
    s32 redated_first_offset;
    s8 redated_second_gender;
    s32 moved_new_day;
    s16 moved_match_old_day;
    s8 moved_old_time;
    s8 moved_new_time;
    s16 v537;
    s32 brief_tie_first_offset;
    s32 tie_first_club_id;
    s32 tie_third_club_id;
    s32 tie_competition_offset;
    s32 tie_competition_id;
    s32 linked_second_offset;
    s32 linked_first_offset;
    s32 pair_clubs_base;
    s32 pair_second_offset;
    s32 pair_first_offset;
    s8 pair_second_gender;
    s32 tie_third_club_address;
    s32 tie_third_club_step;
    s32 tie_clubs_base;
    s32 tie_second_club_offset;
    s32 tie_first_club_offset;
    s8 tie_fourth_club_gender;
    s8 tie_third_club_gender;
    s8 tie_second_club_gender;
    s16 tie_end_day;
    s16 tie_start_date_day;
    s16 tie_start_year;
    s16 tie_start_day;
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
    news_category = ((T *)self)->get_category();
    if ((s8)news_category == 2) {
        news_type_id = ((NewsObject2 *)self)->news_type;
        if (news_type_id == 28) {
            ((T *)award_manager)->describe_shortlist_news(self, a2, a3);
            return;
        }
        if (news_type_id == 29) {
            ((T *)competition_manager)->format_club_call_up_news(self, a3, a2);
            return;
        }
        if (news_type_id == 30) {
            ((T *)competition_manager)->format_squad_request_news(self, a3, a2);
            return;
        }
        if (news_type_id == 32) {
            ((T *)competition_manager)->format_dropped_player_news(self, a3, a2);
            return;
        }
        if (news_type_id == 33) {
            ((T *)competition_manager)->format_call_up_news(self, a3, a2);
            return;
        }
        if (news_type_id == 34) {
            ((T *)competition_manager)->format_withdrawal_news(self, a3, a2);
            return;
        }
        if (news_type_id == 31) {
            ((T *)*(s32 *)(competition_objects + (s32)((NewsObject2 *)self)->field_9 * 4))->format_competition_money_news(self, a3, a2);
            return;
        }
        if (news_type_id == 35) {
            ((T *)*(s32 *)(competition_objects + (s32)((NewsObject2 *)self)->field_5 * 4))->format_promotion_news(self, a3, a2);
            return;
        }
        if (news_type_id == 36) {
            ((T *)competition_manager)->format_performance_news(self, a3, a2);
            return;
        }
        if (news_type_id == 37) {
            ((T *)reserve_fixture_manager)->write_record_news_text(self, a3, a2);
            return;
        }
        if (news_type_id == 27) {
            ((T *)award_manager)->describe_award_item((s32)((NewsObject2 *)self)->field_5, (s32)((NewsObject2 *)self)->field_9, self, a2, a3);
            return;
        }
        if (news_type_id == 44) {
            ((T *)competition_manager)->format_national_qualification_news(self, a3, a2);
            return;
        }
        if (news_type_id == 47) {
            ((T *)uefa_seeding_2)->compose_europe_qualifiers_news(self, a3, a2);
            return;
        }
        if (news_type_id == 46) {
            ((T *)media_manager)->format_trophy_win_news(self, a3, a2);
            return;
        }
        if (news_type_id == 42) {
            ((T *)match_weather)->format_match_off_news(self, a3, a2);
            return;
        }
        if (news_type_id == 2) {
            ((T *)match_weather)->format_postponement_news(self, a3, a2);
            return;
        }
        if (news_type_id == 41) {
            ((T *)manager_manager)->describe_match_rescheduled(self, a3, a2);
            return;
        }
        if (news_type_id == 43) {
            ((T *)manager_manager)->describe_referee_complaint_reaction(self, a3, a2);
            return;
        }
        if (news_type_id == 1) {
            tie_start_day = *(s16 *)(self + 17);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s16 *)(self + 21);
            tie_start_year = *(s16 *)(self + 29);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = tie_start_day;
            tie_start_date_day = ((NewsObject2 *)self)->field_19;
            *(s16 *)local_100130 = tie_start_year;
            tie_third_club_id = (s32)((NewsObject2 *)self)->field_21;
            tie_first_club_id = (s32)((NewsObject2 *)self)->field_5;
            tie_second_club_id = (s32)((NewsObject2 *)self)->field_9;
            tie_competition_id = ((NewsObject2 *)self)->field_d;
            tie_end_day = *(s16 *)(self + 53);
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 20)) = *(Words2 *)(self + 37);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 57);
            if (a3 != 0) {
                tie_competition_offset = tie_competition_id * 107;
                format_competition_stage_title(tie_competition_offset + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                }
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = get_stage_title_gender(tie_competition_offset + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                ((T *)(u32)(u8 *)(u32)&(Date(tie_start_date_day, *(s16 *)(s32 *)local_100130)))->format_long_day_month((u32)(*(u8 (*)[50])(whole_frame + 592)), 200, 255);
                ((T *)(u32)(u8 *)(u32)&(Date(tie_end_day, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9))))->format_long_day_month((u32)(*(u8 (*)[200])(whole_frame + 392)), 200, 255);
                if (tie_third_club_id != -1) {
                    tie_clubs_base = *(s32 *)clubs;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) * 107 + competitions;
                    tie_third_club_step = tie_third_club_id * 144;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) * 581 + tie_clubs_base;
                    tie_third_club_address = tie_clubs_base + tie_third_club_id * 5 + tie_third_club_step * 4;
                    tie_second_club_offset = tie_second_club_id * 581;
                    tie_first_club_offset = tie_first_club_id * 581;
                    *&local_1001d0 = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 82);
                    tie_fourth_club_gender = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) + 82);
                    tie_third_club_gender = *(s8 *)(tie_third_club_address + 82);
                    tie_second_club_gender = ((Club *)(tie_second_club_offset + tie_clubs_base))->name_gender;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = ((Club *)(tie_first_club_offset + tie_clubs_base))->name_gender;
                    format_text((u32)text_buffer, (u32)news_text_text_1, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), tie_second_club_gender, tie_second_club_gender, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), 100, tie_third_club_gender, tie_third_club_gender, tie_fourth_club_gender, tie_fourth_club_gender, *&local_1001d0, *&local_1001d0, 100, tie_first_club_offset + tie_clubs_base + 4, tie_second_club_offset + tie_clubs_base + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (u32)(*(u8 (*)[50])(whole_frame + 592)), tie_third_club_address + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    pair_second_offset = tie_second_club_id * 581;
                    pair_clubs_base = *(s32 *)clubs;
                    pair_first_offset = tie_first_club_id * 581;
                    pair_second_gender = ((Club *)(pair_second_offset + pair_clubs_base))->name_gender;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = ((Club *)(pair_first_offset + pair_clubs_base))->name_gender;
                    format_text((u32)text_buffer, (u32)news_text_text_2, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), pair_second_gender, pair_second_gender, 100, 100, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), pair_first_offset + pair_clubs_base + 4, pair_second_offset + pair_clubs_base + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[50])(whole_frame + 592)));
                }
                linked_second_offset = tie_second_club_id * 581;
                linked_first_offset = tie_first_club_id * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(*(s32 *)clubs + linked_first_offset + 4, 2005, *(s32 *)clubs + linked_first_offset);
                ((T *)a2)->add_replacement(linked_second_offset + *(s32 *)clubs + 4, 2005, linked_second_offset + *(s32 *)clubs);
                ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, tie_competition_offset + competitions);
                if (tie_third_club_id != -1) {
                    ((T *)a2)->add_replacement(*(s32 *)clubs + tie_third_club_id * 581 + 56, 2005, *(s32 *)clubs + tie_third_club_id * 581);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) * 581 + 56, 2005, *(s32 *)clubs + *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) * 581);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) * 107 + competitions + 56, 2000, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) * 107 + competitions);
                }
                return;
            }
            brief_tie_second_offset = tie_second_club_id * 581;
            brief_tie_first_offset = tie_first_club_id * 581;
            format_text((u32)text_buffer, (u32)news_text_text_3, ((Club *)(brief_tie_first_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_tie_first_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_tie_second_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_tie_second_offset + *(s32 *)clubs))->short_name_gender, brief_tie_first_offset + *(s32 *)clubs + 56, brief_tie_second_offset + *(s32 *)clubs + 56);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(brief_tie_first_offset + *(s32 *)clubs + 56, 2005, brief_tie_first_offset + *(s32 *)clubs);
            named_club_address = brief_tie_second_offset + *(s32 *)clubs;
            ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
            return;
        }
        if (news_type_id == 3) {
            v537 = *(s16 *)(self + 21);
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 17);
            moved_match_old_day = ((NewsObject2 *)self)->field_19;
            moved_first_club_id = (s32)((NewsObject2 *)self)->field_5;
            moved_second_club_id = (s32)((NewsObject2 *)self)->field_9;
            moved_competition_id = ((NewsObject2 *)self)->field_d;
            *(s16 *)local_100130 = *(s16 *)(self + 37);
            moved_new_time = ((NewsObject2 *)self)->field_2d;
            *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = v537;
            moved_old_time = *(s8 *)(self + 33);
            *(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = moved_new_time;
            *&(*(s8 *)(whole_frame + 67)) = moved_old_time;
            *(s16 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s16 *)(self + 41);
            if (a3 != 0) {
                moved_competition_offset = moved_competition_id * 107;
                format_competition_stage_title(moved_competition_offset + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                }
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = get_stage_title_gender(moved_competition_offset + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                moved_new_day = *(s32 *)local_100130;
                if ((s16)moved_new_day != moved_match_old_day) {
                    ((T *)(u32)(u8 *)(u32)&(Date(moved_new_day, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)))))->format_long_day_month((u32)(*(u8 (*)[50])(whole_frame + 592)), 200, 255);
                    redated_second_offset = moved_second_club_id * 581;
                    redated_clubs_base = *(s32 *)clubs;
                    redated_first_offset = moved_first_club_id * 581;
                    redated_second_gender = ((Club *)(redated_second_offset + redated_clubs_base))->name_gender;
                    *&redated_first_gender = ((Club *)(redated_first_offset + redated_clubs_base))->name_gender;
                    format_text((u32)text_buffer, (u32)news_text_text_4, *&redated_first_gender, *&redated_first_gender, redated_second_gender, redated_second_gender, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), 100, redated_first_offset + redated_clubs_base + 4, redated_second_offset + redated_clubs_base + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (u32)(*(u8 (*)[50])(whole_frame + 592)));
                    ((T *)a2)->set_text((u32)text_buffer);
                } else {
                    if (*(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != *&(*(s8 *)(whole_frame + 67))) {
                        retimed_stage_gender = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        retimed_first_offset = moved_first_club_id * 581;
                        retimed_clubs_base = *(s32 *)clubs;
                        retimed_second_offset = moved_second_club_id * 581;
                        retimed_first_gender = ((Club *)(retimed_first_offset + retimed_clubs_base))->name_gender;
                        *&retimed_second_gender = ((Club *)(retimed_second_offset + retimed_clubs_base))->name_gender;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = retimed_first_gender;
                        time_of_day_text_4 = get_time_of_day_name(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 0);
                        retimed_clubs_again = *(s32 *)clubs;
                        retimed_second_name = retimed_second_offset + retimed_clubs_again + 4;
                        retimed_first_name = retimed_first_offset + retimed_clubs_again + 4;
                        format_text((u32)text_buffer, (u32)news_text_text_5, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *&retimed_second_gender, *&retimed_second_gender, retimed_stage_gender, retimed_stage_gender, get_language_word_form(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1)), retimed_first_name, retimed_second_name, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), time_of_day_text_4);
                    } else {
                        unchanged_second_offset = moved_second_club_id * 581;
                        unchanged_clubs_base = *(s32 *)clubs;
                        unchanged_first_offset = moved_first_club_id * 581;
                        unchanged_second_gender = ((Club *)(unchanged_second_offset + unchanged_clubs_base))->name_gender;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = ((Club *)(unchanged_first_offset + unchanged_clubs_base))->name_gender;
                        format_text((u32)text_buffer, (u32)news_text_text_6, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), unchanged_second_gender, unchanged_second_gender, *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), unchanged_first_offset + unchanged_clubs_base + 4, unchanged_second_offset + unchanged_clubs_base + 4, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                }
                moved_second_offset = moved_second_club_id * 581;
                ((T *)a2)->add_replacement(moved_first_club_id * 581 + *(s32 *)clubs + 4, 2005, moved_first_club_id * 581 + *(s32 *)clubs);
                ((T *)a2)->add_replacement(moved_second_offset + *(s32 *)clubs + 4, 2005, moved_second_offset + *(s32 *)clubs);
                ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, moved_competition_offset + competitions);
                return;
            }
            brief_moved_second_offset = moved_second_club_id * 581;
            brief_moved_first_offset = moved_first_club_id * 581;
            format_text((u32)text_buffer, (u32)news_text_text_7, ((Club *)(brief_moved_first_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_moved_first_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_moved_second_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_moved_second_offset + *(s32 *)clubs))->short_name_gender, brief_moved_first_offset + *(s32 *)clubs + 56, brief_moved_second_offset + *(s32 *)clubs + 56);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(brief_moved_first_offset + *(s32 *)clubs + 56, 2005, brief_moved_first_offset + *(s32 *)clubs);
            named_club_address = brief_moved_second_offset + *(s32 *)clubs;
            ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
            return;
        }
        if (news_type_id == 4) {
            bid_second_nation_id = *(s32 *)(self + 17);
            bid_third_nation_id = (s32)((NewsObject2 *)self)->field_15;
            bid_first_nation_id = ((NewsObject2 *)self)->field_d;
            bid_competition_id = (s32)((NewsObject2 *)self)->field_5;
            *(s16 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s16 *)(self + 9);
            bid_fourth_nation_id = *(s32 *)(self + 25);
            *(s32 *)(bid_nation_ids + 4) = bid_second_nation_id;
            bid_fifth_nation_id = (s32)((NewsObject2 *)self)->field_1d;
            *(s32 *)(bid_nation_ids + 12) = bid_fourth_nation_id;
            *(s32 *)(bid_nation_ids + 8) = bid_third_nation_id;
            bid_sixth_nation_id = (s32)((NewsObject2 *)self)->field_21;
            *(s32 *)bid_nation_ids = bid_first_nation_id;
            *(s32 *)(bid_nation_ids + 16) = bid_fifth_nation_id;
            *(s32 *)(bid_nation_ids + 20) = bid_sixth_nation_id;
            if (a3 != 0) {
                bid_slot = 0;
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 0;
                while (bid_slot < 3) {
                    if (bid_slot == 0 && bid_first_nation_id > -1 && *(s32 *)(bid_nation_ids + 4) > -1) {
                        bid_first_slot_offset = bid_first_nation_id * 290;
                        ((T *)a2)->add_replacement(bid_first_slot_offset + nations + 4, 2005, get_national_team(bid_first_slot_offset + nations));
                        bid_second_slot_offset = *(s32 *)(bid_nation_ids + 4) * 290;
                        ((T *)a2)->add_replacement(bid_second_slot_offset + nations + 4, 2005, get_national_team(bid_second_slot_offset + nations));
                        bid_slot = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                    } else {
                        bid_slot_nation_id = *(s32 *)((u32)bid_nation_ids + bid_slot * 8);
                        if (bid_slot_nation_id > -1) {
                            bid_slot_nation_offset = bid_slot_nation_id * 290;
                            ((T *)a2)->add_replacement(bid_slot_nation_offset + nations + 4, 2005, get_national_team(bid_slot_nation_offset + nations));
                            bid_slot = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                    }
                    bid_slot++;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = bid_slot;
                }
                bid_competition_step = bid_competition_id * 27;
                if (*(s32 *)(bid_nation_ids + 4) == -1) {
                    lone_competition_offset = bid_competition_step * 4 - bid_competition_id;
                    lone_nations_base = nations;
                    lone_fifth_nation = (Nation *)(lone_nations_base + *(s32 *)(bid_nation_ids + 16) * 290);
                    lone_competitions_base = competitions;
                    lone_first_nation = (Nation *)(lone_nations_base + bid_first_nation_id * 290);
                    lone_third_nation_name = lone_nations_base + *(s32 *)(bid_nation_ids + 8) * 288 + *(s32 *)(bid_nation_ids + 8) * 2 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = lone_fifth_nation->name_gender;
                    lone_fifth_nation_name = (s32)lone_fifth_nation + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(lone_third_nation_name + 51);
                    format_text((u32)text_buffer, (u32)news_text_text_8, lone_first_nation->name_gender, lone_first_nation->name_gender, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s8 *)(lone_competition_offset + lone_competitions_base + 55), *(s8 *)(lone_competition_offset + lone_competitions_base + 55), (s32)lone_first_nation + 4, lone_third_nation_name, lone_fifth_nation_name, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), lone_competition_offset + competitions + 4);
                } else {
                    joint_competition_offset = bid_competition_step * 4 - bid_competition_id;
                    joint_nations_base = nations;
                    joint_fifth_nation_name = joint_nations_base + *(s32 *)(bid_nation_ids + 16) * 290 + 4;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = joint_nations_base + *(s32 *)(bid_nation_ids + 8) * 290;
                    joint_competitions_base = competitions;
                    joint_second_nation_name = joint_nations_base + *(s32 *)(bid_nation_ids + 4) * 290 + 4;
                    joint_first_nation_address = joint_nations_base + bid_first_nation_id * 290;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(joint_fifth_nation_name + 51);
                    joint_competition_gender = *(s8 *)(joint_competition_offset + joint_competitions_base + 55);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 55);
                    joint_first_nation_name = joint_first_nation_address + 4;
                    *&joint_second_nation_gender = *(s8 *)(joint_second_nation_name + 51);
                    format_text((u32)text_buffer, (u32)news_text_text_9, *(s8 *)(joint_first_nation_name + 51), *(s8 *)(joint_first_nation_name + 51), *&joint_second_nation_gender, *&joint_second_nation_gender, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), joint_competition_gender, joint_competition_gender, joint_first_nation_name, joint_second_nation_name, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 4, joint_fifth_nation_name, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), joint_competition_offset + competitions + 4);
                }
                bid_competition_offset = bid_competition_id * 107;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(bid_competition_offset + competitions + 4, 2000, bid_competition_offset + competitions);
                return;
            }
            short_competition_offset = bid_competition_id * 107;
            format_text((u32)text_buffer, (u32)news_text_text_10, ((Competition *)(short_competition_offset + competitions))->short_name_gender, ((Competition *)(short_competition_offset + competitions))->short_name_gender, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), short_competition_offset + competitions + 56);
        } else {
            if (news_type_id == 5) {
                award_competition_id = (s32)((NewsObject2 *)self)->field_5;
                award_year = *(u16 *)(self + 9);
                award_nation_id = ((NewsObject2 *)self)->field_d;
                award_second_nation_id = *(s32 *)(self + 17);
                if (a3 != 0) {
                    if (award_nation_id > -1) {
                        award_competition_step = award_competition_id * 27;
                        if (award_second_nation_id > -1) {
                            award_second_nation_step = award_second_nation_id * 145;
                            award_nation_step = award_nation_id * 144;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = award_competition_step * 4 + competitions - award_competition_id;
                            award_nations_base = nations;
                            award_nation_half_offset = award_nation_step + award_nation_id;
                            award_second_nation_offset = award_second_nation_step * 2;
                            *&award_competition_gender = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 55);
                            award_second_nation_gender = *(s8 *)(award_second_nation_offset + award_nations_base + 55);
                            award_first_nation_offset = award_nation_half_offset * 2;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(award_first_nation_offset + award_nations_base + 55);
                            format_text((u32)text_buffer, (u32)news_text_text_11, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), award_second_nation_gender, award_second_nation_gender, *&award_competition_gender, *&award_competition_gender, award_first_nation_offset + award_nations_base + 4, award_second_nation_offset + award_nations_base + 4, award_year, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 4);
                            ((T *)a2)->set_text((u32)text_buffer);
                            ((T *)a2)->add_replacement(award_first_nation_offset + nations + 4, 2005, get_national_team(award_first_nation_offset + nations));
                            ((T *)a2)->add_replacement(award_second_nation_offset + nations + 4, 2005, get_national_team(award_second_nation_offset + nations));
                        } else {
                            sole_nation_offset = award_nation_id * 290;
                            format_text((u32)text_buffer, (u32)news_text_text_12, ((Nation *)(sole_nation_offset + nations))->name_gender, ((Nation *)(sole_nation_offset + nations))->name_gender, *(s8 *)(award_competition_step * 4 + competitions - award_competition_id + 55), *(s8 *)(award_competition_step * 4 + competitions - award_competition_id + 55), sole_nation_offset + nations + 4, award_year, award_competition_step * 4 + competitions - award_competition_id + 4);
                            ((T *)a2)->set_text((u32)text_buffer);
                            ((T *)a2)->add_replacement(sole_nation_offset + nations + 4, 2005, get_national_team(sole_nation_offset + nations));
                        }
                    }
                    ((T *)a2)->add_replacement(award_competition_id * 107 + competitions + 4, 2000, award_competition_id * 107 + competitions);
                    return;
                }
                brief_award_competition_offset = award_competition_id * 107;
                format_text((u32)text_buffer, (u32)news_text_text_13, ((Competition *)(brief_award_competition_offset + competitions))->short_name_gender, ((Competition *)(brief_award_competition_offset + competitions))->short_name_gender, award_year, brief_award_competition_offset + competitions + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(competitions + brief_award_competition_offset + 56, 2000, competitions + brief_award_competition_offset);
                return;
            }
            if (news_type_id == 6) {
                Date o_frame_317;
                friendly_day = *(s16 *)(self + 17);
                friendly_kind = *(s8 *)(self + 25);
                friendly_first_club_id = (s32)((NewsObject2 *)self)->field_5;
                friendly_second_club_id = (s32)((NewsObject2 *)self)->field_9;
                *&friendly_reader_club_id = ((NewsObject2 *)self)->field_d;
                friendly_year = (u16)*(s16 *)(self + 21);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = friendly_year;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = friendly_kind;
                ((T *)(u32)(u8 *)&o_frame_317)->copy_date((u32)&(Date(friendly_day, friendly_year)));
                if (a3 != 0) {
                    reader_club_id = *&friendly_reader_club_id;
                    reader_club_step = *(s32 *)clubs + reader_club_id;
                    *(s8 *)&(*(u8 (*)[400])(whole_frame + 1076)) = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = ((T *)friendly_manager)->find_friendly_record((u32)(u8 *)&o_frame_317, reader_club_step + reader_club_id * 580);
                    ((T *)(u32)(u8 *)&o_frame_317)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    friendly_club_step = friendly_first_club_id * 9;
                    if (friendly_first_club_id == reader_club_id) {
                        own_first_offset = friendly_first_club_id * 5 + friendly_club_step * 64;
                        own_clubs_base = *(s32 *)clubs;
                        own_stadium = *(s32 *)(own_first_offset + own_clubs_base + 105);
                        if (own_stadium != 0) {
                            print_to_text((u32)(*(u8 (*)[61])(whole_frame + 892)), own_stadium + 4);
                            own_clubs_again = *(s32 *)clubs;
                            own_second_offset = friendly_second_club_id * 581;
                            own_second_gender = ((Club *)(own_second_offset + own_clubs_again))->short_name_gender;
                            own_stadium_gender = *(s8 *)(*(s32 *)(own_first_offset + own_clubs_again + 105) + 55);
                            *&own_first_gender = *(s8 *)(own_first_offset + own_clubs_again + 82);
                            format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)news_text_text_14, *&own_first_gender, *&own_first_gender, own_second_gender, own_second_gender, own_stadium_gender, own_stadium_gender, 100, own_first_offset + own_clubs_again + 56, own_second_offset + own_clubs_again + 56, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else {
                            format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)news_text_text_15, *(s8 *)(own_first_offset + own_clubs_base + 82), *(s8 *)(own_first_offset + own_clubs_base + 82), ((Club *)(friendly_second_club_id * 581 + own_clubs_base))->short_name_gender, ((Club *)(friendly_second_club_id * 581 + own_clubs_base))->short_name_gender, 100, own_first_offset + own_clubs_base + 56, friendly_second_club_id * 581 + own_clubs_base + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        }
                        own_suffix_second_offset = friendly_second_club_id * 581;
                        own_suffix_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        if (own_suffix_kind == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_16, ((Club *)(own_suffix_second_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(own_suffix_second_offset + *(s32 *)clubs))->short_name_gender, own_suffix_second_offset + *(s32 *)clubs + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else {
                            own_suffix_clubs = *(s32 *)clubs;
                            if (own_suffix_kind == 4) {
                                format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_17, ((Club *)(own_suffix_second_offset + own_suffix_clubs))->short_name_gender, ((Club *)(own_suffix_second_offset + own_suffix_clubs))->short_name_gender, own_suffix_second_offset + own_suffix_clubs + 56);
                                print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                            } else if (((T *)friendly_manager)->check_friendly_match_date(own_first_offset + own_suffix_clubs, own_suffix_second_offset + own_suffix_clubs, own_suffix_second_offset + own_suffix_clubs, friendly_day, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) != 0) {
                                strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                            } else {
                                print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                            }
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(own_first_offset + *(s32 *)clubs + 56, 2005, own_first_offset + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(own_suffix_second_offset + *(s32 *)clubs + 56, 2005, own_suffix_second_offset + *(s32 *)clubs);
                        return;
                    }
                    other_first_offset = friendly_first_club_id * 5 + friendly_club_step * 64;
                    other_clubs_base = *(s32 *)clubs;
                    other_stadium = *(s32 *)(other_first_offset + other_clubs_base + 105);
                    if (other_stadium != 0) {
                        print_to_text((u32)(*(u8 (*)[61])(whole_frame + 892)), other_stadium + 4);
                        other_clubs_again = *(s32 *)clubs;
                        other_second_offset = friendly_second_club_id * 581;
                        other_first_gender = *(s8 *)(other_first_offset + other_clubs_again + 82);
                        other_stadium_gender = *(s8 *)(*(s32 *)(other_first_offset + other_clubs_again + 105) + 55);
                        *&other_second_gender = ((Club *)(other_second_offset + other_clubs_again))->short_name_gender;
                        other_first_name = other_first_offset + other_clubs_again + 56;
                        other_second_name = other_second_offset + other_clubs_again + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = other_second_offset;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)news_text_text_18, *&other_second_gender, *&other_second_gender, other_first_gender, other_first_gender, other_stadium_gender, other_stadium_gender, 100, other_second_name, other_first_name, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else {
                        no_ground_first_gender = *(s8 *)(other_first_offset + other_clubs_base + 82);
                        no_ground_first_name = other_first_offset + other_clubs_base + 56;
                        no_ground_second_offset = friendly_second_club_id * 581;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = no_ground_second_offset;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)news_text_text_19, ((Club *)(no_ground_second_offset + other_clubs_base))->short_name_gender, ((Club *)(no_ground_second_offset + other_clubs_base))->short_name_gender, no_ground_first_gender, no_ground_first_gender, 100, no_ground_second_offset + other_clubs_base + 56, no_ground_first_name, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    other_named_second_offset = friendly_second_club_id * 581;
                    other_suffix_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (other_suffix_kind == 3) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_16, *(s8 *)(other_first_offset + *(s32 *)clubs + 82), *(s8 *)(other_first_offset + *(s32 *)clubs + 82), other_first_offset + *(s32 *)clubs + 56);
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    } else {
                        other_suffix_clubs = *(s32 *)clubs;
                        if (other_suffix_kind == 4) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_17, *(s8 *)(other_first_offset + other_suffix_clubs + 82), *(s8 *)(other_first_offset + other_suffix_clubs + 82), other_first_offset + other_suffix_clubs + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else if (((T *)friendly_manager)->check_friendly_match_date(other_first_offset + other_suffix_clubs, other_suffix_clubs + other_named_second_offset, other_first_offset + other_suffix_clubs, friendly_day, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) == 0) {
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else {
                            strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                            other_named_second_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(other_first_offset + *(s32 *)clubs + 56, 2005, other_first_offset + *(s32 *)clubs);
                    named_club_address = other_named_second_offset + *(s32 *)clubs;
                    ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                    return;
                }
                brief_friendly_second_offset = friendly_second_club_id * 581;
                brief_friendly_first_offset = friendly_first_club_id * 581;
                format_text((u32)text_buffer, (u32)news_text_text_20, ((Club *)(brief_friendly_first_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_friendly_first_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_friendly_second_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_friendly_second_offset + *(s32 *)clubs))->short_name_gender, brief_friendly_first_offset + *(s32 *)clubs + 56, brief_friendly_second_offset + *(s32 *)clubs + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(brief_friendly_first_offset + *(s32 *)clubs + 56, 2005, brief_friendly_first_offset + *(s32 *)clubs);
                named_club_address = brief_friendly_second_offset + *(s32 *)clubs;
                ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                return;
            }
            if (news_type_id == 7) {
                Date o_frame_30f;
                notice_first_club_id = (s32)((NewsObject2 *)self)->field_5;
                notice_reader_club_id = ((NewsObject2 *)self)->field_d;
                notice_kind = *(s8 *)(self + 25);
                notice_year = *(s16 *)(self + 21);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = (s32)((NewsObject2 *)self)->field_9;
                notice_day = *(s16 *)(self + 17);
                notice_shown_club_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = notice_kind;
                if (notice_reader_club_id != notice_first_club_id) {
                    notice_shown_club_id = notice_first_club_id;
                }
                ((T *)(u32)(u8 *)&o_frame_30f)->copy_date((u32)&(Date(notice_day, notice_year)));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_30f)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    notice_long_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (notice_long_kind == 3) {
                        format_text((u32)text_buffer, (u32)news_text_text_21, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->name_gender, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->name_gender, ((Club *)(*(s32 *)clubs + notice_reader_club_id * 581))->name_gender, ((Club *)(*(s32 *)clubs + notice_reader_club_id * 581))->name_gender, 100, *(s32 *)clubs + notice_shown_club_id * 581 + 4, *(s32 *)clubs + notice_reader_club_id * 581 + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else if (notice_long_kind == 4) {
                        format_text((u32)text_buffer, (u32)news_text_text_22, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->name_gender, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->name_gender, ((Club *)(*(s32 *)clubs + notice_reader_club_id * 581))->name_gender, ((Club *)(*(s32 *)clubs + notice_reader_club_id * 581))->name_gender, 100, *(s32 *)clubs + notice_shown_club_id * 581 + 4, *(s32 *)clubs + notice_reader_club_id * 581 + 4, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + notice_first_club_id * 581 + 4, 2005, *(s32 *)clubs + notice_first_club_id * 581);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) * 581 + 4, 2005, *(s32 *)clubs + *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) * 581);
                    return;
                }
                notice_brief_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                if (notice_brief_kind == 3) {
                    format_text((u32)text_buffer, (u32)news_text_text_23, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->short_name_gender, *(s32 *)clubs + notice_shown_club_id * 581 + 56);
                } else if (notice_brief_kind == 4) {
                    format_text((u32)text_buffer, (u32)news_text_text_24, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + notice_shown_club_id * 581))->short_name_gender, *(s32 *)clubs + notice_shown_club_id * 581 + 56);
                }
                ((T *)a2)->set_text((u32)text_buffer);
                shown_club_step = notice_shown_club_id * 145;
                shown_club_base = *(s32 *)clubs + notice_shown_club_id;
                named_club_address = shown_club_base + shown_club_step * 4;
                ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                return;
            }
            if (news_type_id == 8) {
                Date o_frame_307;
                dated_first_club_id = (s32)((NewsObject2 *)self)->field_5;
                dated_second_club_id = (s32)((NewsObject2 *)self)->field_9;
                ((T *)(u32)(u8 *)&o_frame_307)->copy_date((u32)&(Date(*(s16 *)(self + 13), *(s16 *)(self + 17))));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_307)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    format_text((u32)text_buffer, (u32)news_text_text_25, ((Club *)(dated_first_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(dated_first_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(dated_second_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(dated_second_club_id * 581 + *(s32 *)clubs))->short_name_gender, 100, dated_first_club_id * 581 + *(s32 *)clubs + 56, dated_second_club_id * 581 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    format_text((u32)text_buffer, (u32)news_text_text_26, ((Club *)(dated_first_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(dated_first_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(dated_second_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(dated_second_club_id * 581 + *(s32 *)clubs))->short_name_gender, dated_first_club_id * 581 + *(s32 *)clubs + 56, dated_second_club_id * 581 + *(s32 *)clubs + 56);
                }
                dated_second_offset = dated_second_club_id * 581;
                dated_first_offset = dated_first_club_id * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(dated_first_offset + *(s32 *)clubs + 56, 2005, dated_first_offset + *(s32 *)clubs);
                named_club_address = dated_second_offset + *(s32 *)clubs;
                ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                return;
            }
            if (news_type_id == 9) {
                Date o_frame_2ff;
                slot_club_byte = *(s8 *)(self + 13);
                slot_first_club_id = (s32)((NewsObject2 *)self)->field_5;
                slot_second_club_id = (s32)((NewsObject2 *)self)->field_9;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = ((NewsObject2 *)self)->field_11;
                *(s8 *)local_100130 = slot_club_byte;
                slot_day = ((NewsObject2 *)self)->field_19;
                slot_year = *(s16 *)(self + 29);
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_2ff)->copy_date((u32)&(Date(slot_day, slot_year)));
                    booked_slot = ((T *)friendly_manager)->find_friendly_slot_for_club(*(s16 *)(s32 *)local_100130, (u32)(u8 *)&o_frame_2ff);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = booked_slot;
                    if (booked_slot != 0) {
                        ((T *)(booked_slot + 4))->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                        booked_second_step = slot_second_club_id * 144;
                        booked_first_step = slot_first_club_id * 144;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = booked_slot + 49;
                        booked_second_offset = slot_second_club_id * 5 + booked_second_step * 4;
                        booked_clubs_base = *(s32 *)clubs;
                        booked_first_offset = slot_first_club_id * 5 + booked_first_step * 4;
                        booked_second_gender = *(s8 *)(booked_second_offset + booked_clubs_base + 82);
                        booked_first_gender = *(s8 *)(booked_first_offset + booked_clubs_base + 82);
                        booked_second_name = booked_second_offset + booked_clubs_base + 56;
                        booked_first_name = booked_first_offset + booked_clubs_base + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = booked_first_offset;
                        format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)news_text_text_27, booked_first_gender, booked_first_gender, booked_second_gender, booked_second_gender, 100, booked_first_name, booked_second_name, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        booked_suffix_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        if (booked_suffix_kind == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_28, *(s8 *)(booked_second_offset + *(s32 *)clubs + 82), *(s8 *)(booked_second_offset + *(s32 *)clubs + 82), booked_second_offset + *(s32 *)clubs + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else if (booked_suffix_kind == 4) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_29, *(s8 *)(booked_second_offset + *(s32 *)clubs + 82), *(s8 *)(booked_second_offset + *(s32 *)clubs + 82), booked_second_offset + *(s32 *)clubs + 56);
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        } else if (((T *)friendly_manager)->check_friendly_competition_date(booked_second_offset + *(s32 *)clubs, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), (u32)(*(u8 (*)[400])(whole_frame + 1076)), 400) != 0) {
                            strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                            booked_first_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else {
                            print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(booked_first_offset + *(s32 *)clubs + 56, 2005, booked_first_offset + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(booked_second_offset + *(s32 *)clubs + 56, 2005, booked_second_offset + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), 2001, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5));
                        return;
                    }
                    ((T *)(u32)(u8 *)&o_frame_2ff)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    unbooked_clubs_base = *(s32 *)clubs;
                    unbooked_second_offset = slot_second_club_id * 581;
                    unbooked_first_offset = slot_first_club_id * 581;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = unbooked_first_offset;
                    format_text((u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)news_text_text_30, *(s8 *)(unbooked_first_offset + unbooked_clubs_base + 82), *(s8 *)(unbooked_first_offset + unbooked_clubs_base + 82), ((Club *)(unbooked_second_offset + unbooked_clubs_base))->short_name_gender, ((Club *)(unbooked_second_offset + unbooked_clubs_base))->short_name_gender, 100, unbooked_first_offset + unbooked_clubs_base + 56, unbooked_second_offset + unbooked_clubs_base + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    unbooked_suffix_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (unbooked_suffix_kind == 3) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_28, ((Club *)(unbooked_second_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(unbooked_second_offset + *(s32 *)clubs))->short_name_gender, unbooked_second_offset + *(s32 *)clubs + 4);
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    } else if (unbooked_suffix_kind == 4) {
                        format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_29, ((Club *)(unbooked_second_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(unbooked_second_offset + *(s32 *)clubs))->short_name_gender, unbooked_second_offset + *(s32 *)clubs + 4);
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    } else if (unbooked_suffix_kind == 2) {
                        strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1476)));
                        unbooked_first_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                    } else {
                        print_to_text((u32)text_buffer, (u32)two_string_format, (u32)(*(u8 (*)[1000])(whole_frame + 1476)), (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + unbooked_first_offset + 56, 2005, *(s32 *)clubs + unbooked_first_offset);
                    ((T *)a2)->add_replacement(unbooked_second_offset + *(s32 *)clubs + 56, 2005, unbooked_second_offset + *(s32 *)clubs);
                    return;
                }
                brief_slot_first_offset = slot_first_club_id * 581;
                format_text((u32)text_buffer, (u32)news_text_text_31, ((Club *)(brief_slot_first_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(brief_slot_first_offset + *(s32 *)clubs))->short_name_gender, brief_slot_first_offset + *(s32 *)clubs + 56);
                ((T *)a2)->set_text((u32)text_buffer);
                named_club_address = brief_slot_first_offset + *(s32 *)clubs;
                ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                return;
            }
            if (news_type_id == 10) {
                Date o_frame_2f7;
                reply_year = *(s16 *)(self + 17);
                reply_day = *(s16 *)(self + 13);
                reply_first_club_id = (s32)((NewsObject2 *)self)->field_5;
                reply_second_club_id = (s32)((NewsObject2 *)self)->field_9;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = *(s8 *)(self + 21);
                *(s8 *)local_100130 = *(s8 *)(self + 25);
                ((T *)(u32)(u8 *)&o_frame_2f7)->copy_date((u32)&(Date(reply_day, reply_year)));
                if (a3 != 0) {
                    reply_slot = ((T *)friendly_manager)->find_friendly_slot_for_club(*(s16 *)(s32 *)local_100130, (u32)(u8 *)&o_frame_2f7);
                    ((T *)(u32)(u8 *)&o_frame_2f7)->format_long_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    reply_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                    if (reply_slot != 0) {
                        if (reply_kind == 3) {
                            booked_reply_clubs = *(s32 *)clubs;
                            booked_reply_first_name = booked_reply_clubs + reply_first_club_id * 581 + 4;
                            booked_reply_second_club = (Club *)(booked_reply_clubs + reply_second_club_id * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(booked_reply_first_name + 51);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = booked_reply_second_club->name_gender;
                            format_text((u32)text_buffer, (u32)news_text_text_32, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 100, (s32)booked_reply_second_club + 4, booked_reply_first_name, reply_slot + 49, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else if (reply_kind == 4) {
                            declined_reply_clubs = *(s32 *)clubs;
                            declined_reply_first_name = declined_reply_clubs + reply_first_club_id * 581 + 4;
                            declined_reply_second_club = (Club *)(declined_reply_clubs + reply_second_club_id * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(declined_reply_first_name + 51);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = declined_reply_second_club->name_gender;
                            format_text((u32)text_buffer, (u32)news_text_text_33, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 100, (s32)declined_reply_second_club + 4, declined_reply_first_name, reply_slot + 49, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(*(s32 *)clubs + reply_second_club_id * 581 + 4, 2005, *(s32 *)clubs + reply_second_club_id * 581);
                        ((T *)a2)->add_replacement(*(s32 *)clubs + reply_first_club_id * 581 + 4, 2005, *(s32 *)clubs + reply_first_club_id * 581);
                        ((T *)a2)->add_replacement(reply_slot + 49, 2001, reply_slot);
                        return;
                    }
                    if (reply_kind == 3) {
                        open_reply_clubs = *(s32 *)clubs;
                        open_reply_second_step = open_reply_clubs + reply_second_club_id;
                        open_reply_second_address = reply_second_club_id * 580 + open_reply_second_step;
                        open_reply_first_name = open_reply_clubs + reply_first_club_id * 581 + 4;
                        open_reply_second_club = open_reply_second_address;
                        *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(open_reply_second_address + 55);
                        format_text((u32)text_buffer, (u32)news_text_text_34, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s8 *)(open_reply_first_name + 51), *(s8 *)(open_reply_first_name + 51), 100, open_reply_second_club + 4, open_reply_first_name, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    } else if (reply_kind == 4) {
                        closed_reply_clubs = *(s32 *)clubs;
                        closed_reply_second_step = closed_reply_clubs + reply_second_club_id;
                        closed_reply_second_address = reply_second_club_id * 580 + closed_reply_second_step;
                        closed_reply_first_name = closed_reply_clubs + reply_first_club_id * 581 + 4;
                        closed_reply_second_club = closed_reply_second_address;
                        *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(closed_reply_second_address + 55);
                        format_text((u32)text_buffer, (u32)news_text_text_35, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s8 *)(closed_reply_first_name + 51), *(s8 *)(closed_reply_first_name + 51), 100, closed_reply_second_club + 4, closed_reply_first_name, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + reply_second_club_id * 581 + 4, 2005, *(s32 *)clubs + reply_second_club_id * 581);
                    ((T *)a2)->add_replacement(*(s32 *)clubs + reply_first_club_id * 581 + 4, 2005, *(s32 *)clubs + reply_first_club_id * 581);
                    return;
                }
                reply_brief_kind = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                if (reply_brief_kind == 3) {
                    format_text((u32)text_buffer, (u32)news_text_text_36, ((Club *)(*(s32 *)clubs + reply_second_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + reply_second_club_id * 581))->short_name_gender, *(s32 *)clubs + reply_second_club_id * 581 + 56);
                } else if (reply_brief_kind == 4) {
                    format_text((u32)text_buffer, (u32)news_text_text_37, ((Club *)(*(s32 *)clubs + reply_second_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + reply_second_club_id * 581))->short_name_gender, *(s32 *)clubs + reply_second_club_id * 581 + 56);
                }
                ((T *)a2)->set_text((u32)text_buffer);
                named_club_address = *(s32 *)clubs + reply_second_club_id * 581;
                ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                return;
            }
            if (news_type_id == 11) {
                Date o_frame_2ef;
                single_club_id = (s32)((NewsObject2 *)self)->field_5;
                ((T *)(u32)(u8 *)&o_frame_2ef)->copy_date((u32)&(Date(*(s16 *)(self + 9), *(s16 *)(self + 13))));
                if (a3 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_2ef)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                    format_text((u32)text_buffer, (u32)news_text_text_38, ((Club *)(single_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(single_club_id * 581 + *(s32 *)clubs))->short_name_gender, 100, single_club_id * 581 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                } else {
                    format_text((u32)text_buffer, (u32)news_text_text_39, ((Club *)(single_club_id * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(single_club_id * 581 + *(s32 *)clubs))->short_name_gender, single_club_id * 581 + *(s32 *)clubs + 56);
                }
                single_club_offset = single_club_id * 581;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(single_club_offset + *(s32 *)clubs + 56, 2005, single_club_offset + *(s32 *)clubs);
                return;
            }
            if (news_type_id == 12) {
                delegated_competition_id = (s32)((NewsObject2 *)self)->field_9;
                delegated_competition_objects = competition_objects;
                delegated_first_argument = (s32)((NewsObject2 *)self)->field_5;
                *(s8 *)local_100130 = *(s8 *)(self + 13);
                delegated_byte_argument = ((NewsObject2 *)self)->field_11;
                delegated_competition = *(s32 *)(delegated_competition_objects + delegated_competition_id * 4);
                delegated_word_argument = *(s16 *)(self + 21);
                delegated_long_argument = *(s32 *)(self + 25);
                if (delegated_competition == 0) {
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
                ((V48_0 *)delegated_competition)->call(delegated_first_argument, delegated_byte_argument, *(s16 *)(s32 *)local_100130, delegated_word_argument, 0, 0, delegated_long_argument, 0, a3, a2);
                return;
            }
            if (news_type_id == 13) {
                season_year = *(u16 *)(self + 13);
                season_competition_offset = (s32)((NewsObject2 *)self)->field_5 * 107;
                season_nation_slot = get_competition_nation_slot(season_competition_offset + competitions);
                if (*(s32 *)((u32)nation_season_active_flags + season_nation_slot * 72) != 0) {
                    season_competitions_base = competitions;
                    season_competition_name = season_competition_offset + season_competitions_base + 56;
                    season_end_year = season_year + 1;
                    *&season_competition_gender = ((Competition *)(season_competition_offset + season_competitions_base))->short_name_gender;
                    format_text((u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)news_text_text_40, *&season_competition_gender, *&season_competition_gender, season_year, season_end_year % 100, season_competition_name);
                } else {
                    format_text((u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)news_text_text_41, ((Competition *)(season_competition_offset + competitions))->short_name_gender, ((Competition *)(season_competition_offset + competitions))->short_name_gender, season_year, season_competition_offset + competitions + 56);
                }
                if (a3 != 0) {
                    Date o_frame_2e7;
                    schedule_club_id = (s32)((NewsObject2 *)self)->field_9;
                    date_byte_offset = 0;
                    opponent_byte_offset = 0;
                    packed_field_index = 3;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 3;
                    do {
                        date_byte_offset += 2;
                        *(s16 *)((u32)(*(u8 (*)[8])(whole_frame + 116)) + (date_byte_offset - 2)) = *(s16 *)(self + packed_field_index * 4 + 5);
                        *(s16 *)((u32)fixture_years + (date_byte_offset - 2)) = *(s16 *)(self + (s8)(packed_field_index + 1) * 4 + 5);
                        *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 124)) + opponent_byte_offset) = *(s32 *)(self + (s8)(packed_field_index + 2) * 4 + 5);
                        next_field_index = packed_field_index + 4;
                        venue_byte_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                        *(s32 *)((u32)bid_nation_ids + venue_byte_offset) = *(u16 *)(self + (s8)(packed_field_index + 3) * 4 + 5);
                        opponent_byte_offset = venue_byte_offset + 4;
                        fixtures_left_to_read = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) - 1;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = opponent_byte_offset;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = fixtures_left_to_read;
                        packed_field_index = next_field_index;
                    } while (fixtures_left_to_read != 0);
                    opponent_read_offset = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = (u32)(*(u8 (*)[50])(whole_frame + 592));
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = (u32)(*(u8 (*)[61])(whole_frame + 892));
                    date_read_offset = 0;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = 3;
                    do {
                        opponent_id_address = (u32)(*(u8 (*)[12])(whole_frame + 124)) + opponent_read_offset;
                        if (*(s32 *)((u32)bid_nation_ids + opponent_read_offset) != 0) {
                            format_text(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)news_text_text_42, ((Club *)(*(s32 *)clubs + *(s32 *)opponent_id_address * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)opponent_id_address * 581))->short_name_gender, *(s32 *)clubs + *(s32 *)opponent_id_address * 581 + 56);
                        } else {
                            format_text(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), (u32)news_text_text_43, ((Club *)(*(s32 *)clubs + *(s32 *)opponent_id_address * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)opponent_id_address * 581))->short_name_gender, *(s32 *)clubs + *(s32 *)opponent_id_address * 581 + 56);
                        }
                        ((T *)(u32)(u8 *)&o_frame_2e7)->copy_date((u32)&(Date(*(s16 *)((u32)(*(u8 (*)[8])(whole_frame + 116)) + date_read_offset), *(s16 *)((u32)fixture_years + date_read_offset))));
                        ((T *)(u32)(u8 *)&o_frame_2e7)->format_long_weekday_date(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 50, 255);
                        opponent_read_offset += 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) += 61;
                        date_read_offset += 2;
                        fixtures_left_to_format = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) - 1;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) += 50;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = fixtures_left_to_format;
                    } while (fixtures_left_to_format != 0);
                    schedule_clubs_base = *(s32 *)clubs;
                    schedule_club_offset = schedule_club_id * 581;
                    third_opponent_offset = *(s32 *)((*(u8 (*)[12])(whole_frame + 124)) + 8) * 581;
                    second_opponent_offset = *(s32 *)((*(u8 (*)[12])(whole_frame + 124)) + 4) * 581;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)(*(u8 (*)[12])(whole_frame + 124)) * 581;
                    format_text((u32)text_buffer, (u32)news_text_text_44, ((Club *)(schedule_club_offset + schedule_clubs_base))->short_name_gender, ((Club *)(schedule_club_offset + schedule_clubs_base))->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + schedule_clubs_base + 82), ((Club *)(second_opponent_offset + schedule_clubs_base))->short_name_gender, ((Club *)(third_opponent_offset + schedule_clubs_base))->short_name_gender, 100, 100, 100, schedule_club_offset + schedule_clubs_base + 56, (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[61])(whole_frame + 953)), (u32)(*(u8 (*)[62])(whole_frame + 1014)), (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[50])(whole_frame + 642)), (u32)(*(u8 (*)[200])(whole_frame + 692)));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(season_competition_offset + competitions + 56, 2000, season_competition_offset + competitions);
                    ((T *)a2)->add_replacement(schedule_club_offset + *(s32 *)clubs + 56, 2005, schedule_club_offset + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + *(s32 *)clubs + 56, 2005, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(second_opponent_offset + *(s32 *)clubs + 56, 2005, second_opponent_offset + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(third_opponent_offset + *(s32 *)clubs + 56, 2005, third_opponent_offset + *(s32 *)clubs);
                    return;
                }
                format_text((u32)text_buffer, (u32)news_text_text_45, ((Competition *)(season_competition_offset + competitions))->short_name_gender, ((Competition *)(season_competition_offset + competitions))->short_name_gender, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement(season_competition_offset + competitions + 56, 2000, season_competition_offset + competitions);
                return;
            }
            if (news_type_id == 16) {
                match_news_byte = ((NewsObject2 *)self)->field_11;
                match_news_argument = (s32)((NewsObject2 *)self)->field_15;
                match_news_first_argument = (s32)((NewsObject2 *)self)->field_5;
                match_news_competition_id = (s32)((NewsObject2 *)self)->field_9;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(self + 13);
                *(s8 *)local_100130 = match_news_byte;
                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = 5;
                read_match_from_news(self, (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[13])(whole_frame + 7)));
                match_news_competition = *(s32 *)(competition_objects + match_news_competition_id * 4);
                if (match_news_competition != 0) {
                    ((V48_1 *)match_news_competition)->call(match_news_first_argument, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 392)) + 66), *(s32 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 392)) + 50), (u32)(*(u8 (*)[200])(whole_frame + 392)), *(s16 *)(self + *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) * 4 + 5), match_news_argument, *(s16 *)(s32 *)local_100130, a3, a2);
                }
                return;
            }
            if (news_type_id == 17) {
                entry_kind = *(s8 *)(self + 9);
                entry_competition_id = ((NewsObject2 *)self)->field_d;
                subject_club = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581;
                entry_competitions_base = competitions;
                subject_competition = entry_competition_id * 107 + entry_competitions_base;
                if (a3 != 0) {
                    if (entry_kind == 1) {
                        entry_competition_gender = ((Competition *)subject_competition)->name_gender;
                        entry_club_gender = ((Club *)subject_club)->name_gender;
                        entry_competition_name = subject_competition + 4;
                        entry_club_name = subject_club + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = entry_club_name;
                        format_text((u32)text_buffer, (u32)news_text_text_46, entry_club_gender, entry_club_gender, entry_competition_gender, entry_competition_gender, entry_club_name, entry_competition_name);
                    } else {
                        later_entry_club_gender = ((Club *)subject_club)->name_gender;
                        later_entry_competition_name = subject_competition + 4;
                        later_entry_competition_gender = ((Competition *)subject_competition)->name_gender;
                        later_entry_club_name = subject_club + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = later_entry_club_name;
                        if (entry_kind == 2) {
                            format_text((u32)text_buffer, (u32)news_text_text_47, later_entry_club_gender, later_entry_club_gender, later_entry_competition_gender, later_entry_competition_gender, later_entry_club_name, later_entry_competition_name);
                        } else {
                            format_text((u32)text_buffer, (u32)news_text_text_48, later_entry_club_gender, later_entry_club_gender, later_entry_competition_gender, later_entry_competition_gender, later_entry_club_name, later_entry_competition_name);
                        }
                    }
                    linked_competition_name = entry_competition_id * 107 + entry_competitions_base + 4;
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), 2005, subject_club);
                    ((T *)a2)->add_replacement(linked_competition_name, 2000, subject_competition);
                    return;
                }
            } else if (news_type_id == 18) {
                exit_kind = *(s8 *)(self + 9);
                exit_competition_id = ((NewsObject2 *)self)->field_d;
                subject_club = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581;
                exit_competitions_base = competitions;
                subject_competition = exit_competition_id * 107 + exit_competitions_base;
                if (a3 != 0) {
                    if (exit_kind == 1) {
                        exit_competition_gender = ((Competition *)subject_competition)->name_gender;
                        exit_club_gender = ((Club *)subject_club)->name_gender;
                        exit_competition_name = subject_competition + 4;
                        exit_club_name = subject_club + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = exit_club_name;
                        format_text((u32)text_buffer, (u32)news_text_text_49, exit_club_gender, exit_club_gender, exit_competition_gender, exit_competition_gender, exit_club_name, exit_competition_name);
                    } else if (exit_kind == 2) {
                        second_exit_competition_gender = ((Competition *)subject_competition)->name_gender;
                        second_exit_club_gender = ((Club *)subject_club)->name_gender;
                        second_exit_competition_name = subject_competition + 4;
                        second_exit_club_name = subject_club + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = second_exit_club_name;
                        format_text((u32)text_buffer, (u32)news_text_text_50, second_exit_club_gender, second_exit_club_gender, second_exit_competition_gender, second_exit_competition_gender, second_exit_club_name, second_exit_competition_name);
                    } else {
                        later_exit_club_gender = ((Club *)subject_club)->name_gender;
                        later_exit_competition_name = subject_competition + 4;
                        later_exit_competition_gender = ((Competition *)subject_competition)->name_gender;
                        later_exit_club_name = subject_club + 4;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = later_exit_club_name;
                        if (exit_kind == 3) {
                            format_text((u32)text_buffer, (u32)news_text_text_51, later_exit_club_gender, later_exit_club_gender, later_exit_competition_gender, later_exit_competition_gender, later_exit_club_name, later_exit_competition_name);
                        } else {
                            format_text((u32)text_buffer, (u32)news_text_text_52, later_exit_club_gender, later_exit_club_gender, later_exit_competition_gender, later_exit_competition_gender, later_exit_club_name, later_exit_competition_name);
                        }
                    }
                    linked_competition_name = exit_competition_id * 107 + exit_competitions_base + 4;
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), 2005, subject_club);
                    ((T *)a2)->add_replacement(linked_competition_name, 2000, subject_competition);
                    return;
                }
            } else {
                if (news_type_id == 19) {
                    host_club = (Club *)(*(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581);
                    host_competition = (Competition *)((s32)((NewsObject2 *)self)->field_9 * 107 + competitions);
                    if (host_club != 0) {
                        host_stadium = (Stadium *)((s32)host_club->stadium);
                        if (host_stadium != 0) {
                            host_city = (s32)host_stadium->city;
                            *&host_city_address = host_city;
                            if (host_city != 0 && host_competition != 0) {
                                host_nation = (s32)host_competition->nation;
                                if (host_nation != 0) {
                                    if (a3 != 0) {
                                        host_nation_name = host_nation + 4;
                                        host_city_gender = *(s8 *)(host_city + 30);
                                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = (s32)host_club + 4;
                                        host_competition_name = (s32)host_competition + 56;
                                        format_text((u32)text_buffer, (u32)news_text_text_53, host_club->name_gender, host_club->name_gender, host_competition->short_name_gender, host_competition->short_name_gender, host_city_gender, host_city_gender, *(s8 *)(host_nation_name + 51), *(s8 *)(host_nation_name + 51), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), host_competition_name, *&host_city_address + 4, host_nation_name);
                                        ((T *)a2)->set_text((u32)text_buffer);
                                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, (s32)host_club);
                                        ((T *)a2)->add_replacement(host_competition_name, 2000, (s32)host_competition);
                                        ((T *)a2)->add_replacement((s32)host_competition->nation + 4, 2005, get_national_team((s32)host_competition->nation));
                                        return;
                                    }
                                    format_text((u32)text_buffer, (u32)news_text_text_54, ((Nation *)host_nation)->short_name_gender, ((Nation *)host_nation)->short_name_gender, host_nation + 56);
                                    ((T *)a2)->set_text((u32)text_buffer);
                                    ((T *)a2)->add_replacement((s32)host_competition->nation + 56, 2005, get_national_team((s32)host_competition->nation));
                                    return;
                                }
                            }
                        }
                    }
                    ((T *)a2)->set_text((u32)news_text_text_55);
                    return;
                }
                if (news_type_id == 20) {
                    if (a3 != 0) {
                        final_news_year = *(s16 *)(self + 13);
                        final_second_club_id = (s32)((NewsObject2 *)self)->field_15;
                        final_competition_id = (s32)((NewsObject2 *)self)->field_5;
                        final_first_club_id = *(s32 *)(self + 17);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s16 *)(self + 9);
                        v286 = *(s32 *)(self + 25);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = final_news_year;
                        v314 = *(s16 *)(self + 37);
                        v315 = *(s16 *)(self + 33);
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = (s32)((NewsObject2 *)self)->field_1d;
                        *&final_competition_step = final_competition_id;
                        Date o_frame_2df(v315, v314);
                        final_competition_offset = final_competition_id * 108 - *&final_competition_step;
                        format_competition_stage_title(final_competition_offset + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                        } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                        }
                        final_stage_gender = get_stage_title_gender(final_competition_offset + competitions, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                        final_first_offset = final_first_club_id * 581;
                        final_second_offset = final_second_club_id * 581;
                        final_clubs_base = *(s32 *)clubs;
                        *&final_second_gender = ((Club *)(final_second_offset + final_clubs_base))->short_name_gender;
                        format_text((u32)text_buffer, (u32)news_text_text_56, ((Club *)(final_first_offset + final_clubs_base))->short_name_gender, ((Club *)(final_first_offset + final_clubs_base))->short_name_gender, *&final_second_gender, *&final_second_gender, final_stage_gender, final_stage_gender, final_first_offset + final_clubs_base + 56, final_second_offset + final_clubs_base + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(final_first_offset + *(s32 *)clubs + 56, 2005, final_first_offset + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(final_second_offset + *(s32 *)clubs + 56, 2005, final_second_offset + *(s32 *)clubs);
                        ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, final_competition_offset + competitions);
                        ((T *)(u32)(u8 *)&o_frame_2df)->format_long_weekday_date((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, 255);
                        if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != -1) {
                            if (get_current_language() != 0 && get_current_language() != 1) {
                                foreign_stadiums_base = stadiums;
                                final_stadium_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) * 78;
                                final_city = (s32)((Stadium *)(foreign_stadiums_base + final_stadium_offset))->city;
                                if (final_city != 0) {
                                    renamed_city_name = final_city + 4;
                                    renamed_stadium_name = foreign_stadiums_base + final_stadium_offset + 4;
                                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = renamed_city_name;
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = renamed_stadium_name;
                                    if (strcmp((s8 *)renamed_stadium_name, (s8 *)renamed_city_name) != 0) {
                                        if (strcmp((s8 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (s8 *)news_text_text_57) != 0) {
                                            print_to_text((u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)two_text_format_3, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1));
                                            stadium_table = stadiums;
                                            goto go_on_7;
                                        }
                                    }
                                    stadium_table = stadiums;
                                    if (final_city != 0) {
                                        city_name_source = final_city + 4;
                                        name_copy_size = strlen((s8 *)city_name_source) + 1;
                                        name_copy_source = city_name_source;
                                        *&city_name_dest = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                        name_copy_dest = *&city_name_dest;
                                        goto go_on_6;
                                    }
                                }
                                stadium_table = stadiums;
                                stadium_name_source = stadium_table + final_stadium_offset + 4;
                                name_copy_size = strlen((s8 *)stadium_name_source) + 1;
                                name_copy_source = stadium_name_source;
                                *&stadium_name_dest = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                name_copy_dest = *&stadium_name_dest;
                            } else {
                                paired_stadium_table = stadiums;
                                final_stadium_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) * 78;
                                paired_city = (s32)((Stadium *)(paired_stadium_table + final_stadium_offset))->city;
                                if (paired_city != 0) {
                                    paired_city_name = paired_city + 4;
                                    paired_stadium_name = paired_stadium_table + final_stadium_offset + 4;
                                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = paired_city_name;
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = paired_stadium_name;
                                    if (strcmp((s8 *)paired_stadium_name, (s8 *)paired_city_name) != 0) {
                                        if (strcmp((s8 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (s8 *)news_text_text_57) != 0) {
                                            print_to_text((u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)paired_text_format, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1));
                                            stadium_table = stadiums;
                                            goto go_on_7;
                                        }
                                    }
                                    stadium_table = stadiums;
                                    if (paired_city != 0) {
                                        paired_city_name_source = paired_city + 4;
                                        name_copy_size = strlen((s8 *)paired_city_name_source) + 1;
                                        name_copy_source = paired_city_name_source;
                                        *&paired_city_name_dest = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                        name_copy_dest = *&paired_city_name_dest;
                                        goto go_on_6;
                                    }
                                }
                                stadium_table = stadiums;
                                paired_stadium_name_source = stadium_table + final_stadium_offset + 4;
                                name_copy_size = strlen((s8 *)paired_stadium_name_source) + 1;
                                name_copy_source = paired_stadium_name_source;
                                *&paired_stadium_name_dest = (u32)(*(u8 (*)[50])(whole_frame + 592));
                                name_copy_dest = *&paired_stadium_name_dest;
                            }
                            go_on_6:;
                            name_copy_dword_bytes = (name_copy_size >> 2) * 4;
                            memcpy((s32 *)name_copy_dest, (s32 *)name_copy_source, name_copy_dword_bytes);
                            memcpy((s32 *)(name_copy_dest + name_copy_dword_bytes), (s32 *)(name_copy_source + name_copy_dword_bytes), name_copy_size & 3);
                            go_on_7:;
                            stadium_name_gender = ((Stadium *)(stadium_table + final_stadium_offset))->name_gender;
                            if (v286 != 0) {
                                format_text((u32)text_buffer, (u32)news_text_text_58, stadium_name_gender, stadium_name_gender, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                ((T *)a2)->append_text((u32)text_buffer);
                                return;
                            }
                            format_text((u32)text_buffer, (u32)news_text_text_59, stadium_name_gender, stadium_name_gender, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                            ((T *)a2)->append_text((u32)text_buffer);
                            return;
                        }
                        if (v286 != 0) {
                            format_text((u32)text_buffer, (u32)news_text_text_60, 100, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        } else {
                            format_text((u32)text_buffer, (u32)news_text_text_61, 100, (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        }
                        ((T *)a2)->append_text((u32)text_buffer);
                        return;
                    }
                    draw_stage_id = *(s16 *)(self + 9);
                    draw_stage_round = (u16)*(s16 *)(self + 13);
                    draw_competition_offset = (s32)((NewsObject2 *)self)->field_5 * 107;
                    draw_competition_table = competitions;
                    *&draw_round_copy = draw_stage_round;
                    format_competition_stage_title(draw_competition_offset + draw_competition_table, draw_stage_id, draw_stage_round, 3, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                    if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                    } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                    }
                    draw_title_gender = get_stage_title_gender(draw_competition_offset + competitions, draw_stage_id, *&draw_round_copy, 3);
                    format_text((u32)text_buffer, (u32)news_text_text_62, draw_title_gender, draw_title_gender, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, draw_competition_offset + competitions);
                    return;
                }
                if (news_type_id == 38) {
                    v250 = (s32)((NewsObject2 *)self)->field_5;
                    if (a3 != 0) {
                        tie_stage_id = (u16)*(s16 *)(self + 9);
                        *(s16 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s16 *)(self + 13);
                        *(s32 *)(bid_nation_ids + 4) = (s32)((NewsObject2 *)self)->field_15;
                        *(s32 *)(bid_nation_ids + 12) = (s32)((NewsObject2 *)self)->field_1d;
                        v261 = *(s32 *)(self + 17);
                        v259 = *(s32 *)(self + 25);
                        v255 = v250 * 107;
                        *&tie_stage_id_copy = tie_stage_id;
                        format_competition_stage_title(v255 + competitions, tie_stage_id, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                        } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                            *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                        }
                        tie_title_gender = get_stage_title_gender(v255 + competitions, *&tie_stage_id_copy, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2);
                        v257 = *(s32 *)(bid_nation_ids + 4);
                        *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = tie_title_gender;
                        tie_fourth_club_id = *(s32 *)(bid_nation_ids + 12);
                        if (v257 != -1) {
                            if (tie_fourth_club_id != -1) {
                                second_club_offset_quarter = v259 * 144;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)clubs + tie_fourth_club_id * 581;
                                four_club_table = *(s32 *)clubs;
                                second_club_offset_four = v259 * 5 + second_club_offset_quarter * 4;
                                third_club_name_four = four_club_table + v257 * 581 + 56;
                                first_club_offset_four = v261 * 581;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 82);
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(second_club_offset_four + four_club_table + 82);
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(third_club_name_four + 26);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(first_club_offset_four + four_club_table))->short_name_gender;
                                format_text((u32)text_buffer, (u32)news_text_text_63, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), first_club_offset_four + four_club_table + 56, third_club_name_four, second_club_offset_four + four_club_table + 56, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            } else {
                                second_club_offset_three = v259 * 581;
                                three_club_table = *(s32 *)clubs;
                                third_club_name_three = three_club_table + v257 * 581 + 56;
                                first_club_offset_three = v261 * 581;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = ((Club *)(second_club_offset_three + three_club_table))->short_name_gender;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = *(s8 *)(third_club_name_three + 26);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(first_club_offset_three + three_club_table))->short_name_gender;
                                format_text((u32)text_buffer, (u32)news_text_text_64, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), first_club_offset_three + three_club_table + 56, third_club_name_three, second_club_offset_three + three_club_table + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            }
                        } else {
                            fourth_club = (Club *)(*(s32 *)clubs + tie_fourth_club_id * 581);
                            second_club_offset_fourth = v259 * 581;
                            first_club_offset_part = v261 * 145;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = fourth_club->short_name_gender;
                            fourth_club_table = *(s32 *)clubs;
                            fourth_club_name = (s32)fourth_club + 56;
                            first_club_offset_fourth = v261 + first_club_offset_part * 4;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = ((Club *)(second_club_offset_fourth + fourth_club_table))->short_name_gender;
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s8 *)(first_club_offset_fourth + fourth_club_table + 82);
                            format_text((u32)text_buffer, (u32)news_text_text_65, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), *(s8 *)(*(u8 (*)[13])(whole_frame + 7)), first_club_offset_fourth + fourth_club_table + 56, second_club_offset_fourth + fourth_club_table + 56, fourth_club_name, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                        }
                        second_club_offset = v259 * 581;
                        first_club_offset = v261 * 581;
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(*(s32 *)clubs + first_club_offset + 56, 2005, *(s32 *)clubs + first_club_offset);
                        ((T *)a2)->add_replacement(second_club_offset + *(s32 *)clubs + 56, 2005, second_club_offset + *(s32 *)clubs);
                        if (v257 != -1) {
                            ((T *)a2)->add_replacement(*(s32 *)clubs + v257 * 581 + 56, 2005, *(s32 *)clubs + v257 * 581);
                        }
                        fourth_club_id_reread = *(s32 *)(bid_nation_ids + 12);
                        if (fourth_club_id_reread != -1) {
                            ((T *)a2)->add_replacement(*(s32 *)clubs + fourth_club_id_reread * 581 + 56, 2005, *(s32 *)clubs + fourth_club_id_reread * 581);
                        }
                        ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, v255 + competitions);
                        return;
                    }
                    plain_tie_stage_id = *(s16 *)(self + 9);
                    plain_tie_round = (u16)*(s16 *)(self + 13);
                    plain_tie_competition_offset = v250 * 107;
                    plain_tie_competition = plain_tie_competition_offset + competitions;
                    *&plain_tie_round_copy = plain_tie_round;
                    format_competition_stage_title(plain_tie_competition, plain_tie_stage_id, plain_tie_round, 3, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                    if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                    } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                        *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                    }
                    plain_tie_title_gender = get_stage_title_gender(plain_tie_competition_offset + competitions, plain_tie_stage_id, *&plain_tie_round_copy, 3);
                    format_text((u32)text_buffer, (u32)news_text_text_62, plain_tie_title_gender, plain_tie_title_gender, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, plain_tie_competition_offset + competitions);
                    return;
                }
                if (news_type_id == 39) {
                    qualify_round = *(s16 *)(self + 13);
                    qualify_has_no_opponent = (s32)((NewsObject2 *)self)->field_21;
                    qualify_competition_id = (s32)((NewsObject2 *)self)->field_5;
                    qualify_stage_id = *(s16 *)(self + 9);
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s32 *)(self + 17);
                    *&qualify_round_copy = qualify_round;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = qualify_has_no_opponent;
                    if (a3 != 0) {
                        qualify_round_argument = *&qualify_round_copy;
                        qualify_competition_offset = qualify_competition_id * 107;
                        format_competition_stage_title(qualify_competition_offset + competitions, qualify_stage_id, qualify_round_argument, 1, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                        qualify_title_gender = get_stage_title_gender(qualify_competition_offset + competitions, qualify_stage_id, qualify_round_argument, 1);
                        if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) != 0) {
                            format_text((u32)text_buffer, (u32)news_text_text_66, qualify_title_gender, qualify_title_gender, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                            qualify_club_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                        } else {
                            qualify_club_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                            format_text((u32)text_buffer, (u32)news_text_text_67, ((Club *)(*(s32 *)clubs + qualify_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + qualify_club_id * 581))->short_name_gender, qualify_title_gender, qualify_title_gender, *(s32 *)clubs + qualify_club_id * 581 + 56, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) == 0) {
                            ((T *)a2)->add_replacement(*(s32 *)clubs + qualify_club_id * 581 + 56, 2005, *(s32 *)clubs + qualify_club_id * 581);
                        }
                        ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, qualify_competition_offset + competitions);
                        return;
                    }
                    reader_competition_offset = qualify_competition_id * 107;
                    format_competition_stage_title(reader_competition_offset + competitions, qualify_stage_id, qualify_round, 2, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                    reader_title_gender = get_stage_title_gender(reader_competition_offset + competitions, qualify_stage_id, qualify_round, 2);
                    format_text((u32)text_buffer, (u32)news_text_text_68, reader_title_gender, reader_title_gender, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement((u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 2000, reader_competition_offset + competitions);
                    return;
                }
                if (news_type_id == 21) {
                    if (a3 != 0) {
                        v236 = *(s16 *)(self + 21);
                        group_competition_id = (s32)((NewsObject2 *)self)->field_5;
                        group_club_id = ((NewsObject2 *)self)->field_d;
                        *(s16 *)local_100130 = *(s16 *)(self + 9);
                        v237 = *(s16 *)(self + 17);
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = group_competition_id;
                        *&group_club_id_copy = group_club_id;
                        Date o_frame_32f(v237, v236);
                        group_opponent_count = *(s8 *)(self + 25);
                        *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = group_opponent_count;
                        if (group_opponent_count > 8) {
                            {
                                u8 file_name_5[256];
                                u8 file_type_6[256];
                                split_path((u32)news_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 2370);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s8 *)(*(u8 (*)[13])(whole_frame + 7)) = 8;
                                group_opponent_count = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                                *(s32 *)left_button_down = 0;
                            }
                        }
                        opponent_index = 0;
                        if (group_opponent_count > 0) {
                            do {
                                if (opponent_index >= 10) {
                                    break;
                                }
                                next_opponent_index = opponent_index + 1;
                                *(s32 *)((u32)bid_nation_ids + opponent_index * 4) = *(s32 *)(opponent_index * 4 + self + 29);
                                opponent_index = next_opponent_index;
                            } while (next_opponent_index < group_opponent_count);
                        }
                        if (group_opponent_count == 2) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_69, ((Club *)(*(s32 *)clubs + *(s32 *)bid_nation_ids * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)bid_nation_ids * 581))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs))->short_name_gender, *(s32 *)clubs + *(s32 *)bid_nation_ids * 581 + 56, *(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs + 56);
                        } else if (group_opponent_count == 3) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_70, ((Club *)(*(s32 *)clubs + *(s32 *)bid_nation_ids * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)bid_nation_ids * 581))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 8) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 8) * 581 + *(s32 *)clubs))->short_name_gender, *(s32 *)clubs + *(s32 *)bid_nation_ids * 581 + 56, *(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs + 56, *(s32 *)(bid_nation_ids + 8) * 581 + *(s32 *)clubs + 56);
                        } else if (group_opponent_count == 4) {
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_71, ((Club *)(*(s32 *)clubs + *(s32 *)bid_nation_ids * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + *(s32 *)bid_nation_ids * 581))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 8) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 8) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 12) * 581 + *(s32 *)clubs))->short_name_gender, ((Club *)(*(s32 *)(bid_nation_ids + 12) * 581 + *(s32 *)clubs))->short_name_gender, *(s32 *)clubs + *(s32 *)bid_nation_ids * 581 + 56, *(s32 *)(bid_nation_ids + 4) * 581 + *(s32 *)clubs + 56, *(s32 *)(bid_nation_ids + 8) * 581 + *(s32 *)clubs + 56, *(s32 *)(bid_nation_ids + 12) * 581 + *(s32 *)clubs + 56);
                        } else if (group_opponent_count == 5) {
                            five_club_table = *(s32 *)clubs;
                            five_fifth_club_name = *(s32 *)(bid_nation_ids + 16) * 581 + five_club_table + 56;
                            five_fourth_club_name = *(s32 *)(bid_nation_ids + 12) * 581 + five_club_table + 56;
                            five_third_club_name = *(s32 *)(bid_nation_ids + 8) * 581 + five_club_table + 56;
                            five_second_club = (Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + five_club_table);
                            five_first_club = (Club *)(five_club_table + *(s32 *)bid_nation_ids * 581);
                            five_fifth_club_gender = *(s8 *)(five_fifth_club_name + 26);
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(five_fourth_club_name + 26);
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_72, five_first_club->short_name_gender, five_first_club->short_name_gender, five_second_club->short_name_gender, five_second_club->short_name_gender, *(s8 *)(five_third_club_name + 26), *(s8 *)(five_third_club_name + 26), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), five_fifth_club_gender, five_fifth_club_gender, (s32)five_first_club + 56, (s32)five_second_club + 56, five_third_club_name, five_fourth_club_name, five_fifth_club_name);
                            group_competition_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else if (group_opponent_count == 6) {
                            six_club_table = *(s32 *)clubs;
                            six_sixth_club_name = *(s32 *)(bid_nation_ids + 20) * 581 + six_club_table + 56;
                            six_fifth_club_name = *(s32 *)(bid_nation_ids + 16) * 581 + six_club_table + 56;
                            six_fourth_club_name = *(s32 *)(bid_nation_ids + 12) * 581 + six_club_table + 56;
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(bid_nation_ids + 8) * 581 + six_club_table;
                            six_second_club = (Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + six_club_table);
                            six_sixth_club_gender = *(s8 *)(six_sixth_club_name + 26);
                            six_first_club = (Club *)(six_club_table + *(s32 *)bid_nation_ids * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(six_fifth_club_name + 26);
                            six_third_club_name = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(six_fourth_club_name + 26);
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_73, six_first_club->short_name_gender, six_first_club->short_name_gender, six_second_club->short_name_gender, six_second_club->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), six_sixth_club_gender, six_sixth_club_gender, (s32)six_first_club + 56, (s32)six_second_club + 56, six_third_club_name, six_fourth_club_name, six_fifth_club_name, six_sixth_club_name);
                            group_competition_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else if (group_opponent_count == 7) {
                            seven_club_table = *(s32 *)clubs;
                            seven_seventh_club_name = *(s32 *)(bid_nation_ids + 24) * 581 + seven_club_table + 56;
                            seven_sixth_club_name = *(s32 *)(bid_nation_ids + 20) * 581 + seven_club_table + 56;
                            seven_fifth_club_name = *(s32 *)(bid_nation_ids + 16) * 581 + seven_club_table + 56;
                            seven_fourth_club = (Club *)(*(s32 *)(bid_nation_ids + 12) * 581 + seven_club_table);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(bid_nation_ids + 8) * 581 + seven_club_table;
                            seven_second_club = (Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + seven_club_table);
                            seven_seventh_club_gender = *(s8 *)(seven_seventh_club_name + 26);
                            seven_first_club = (Club *)(seven_club_table + *(s32 *)bid_nation_ids * 581);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(seven_sixth_club_name + 26);
                            seven_fourth_club_name = (s32)seven_fourth_club + 56;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = *(s8 *)(seven_fifth_club_name + 26);
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = seven_fourth_club->short_name_gender;
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_74, seven_first_club->short_name_gender, seven_first_club->short_name_gender, seven_second_club->short_name_gender, seven_second_club->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), seven_seventh_club_gender, seven_seventh_club_gender, (s32)seven_first_club + 56, (s32)seven_second_club + 56, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56, seven_fourth_club_name, seven_fifth_club_name, seven_sixth_club_name, seven_seventh_club_name);
                            group_competition_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        } else if (group_opponent_count == 8) {
                            eight_club_table = *(s32 *)clubs;
                            eight_eighth_club_name = *(s32 *)(bid_nation_ids + 28) * 581 + eight_club_table + 56;
                            eight_seventh_club_name = *(s32 *)(bid_nation_ids + 24) * 581 + eight_club_table + 56;
                            eight_sixth_club_name = *(s32 *)(bid_nation_ids + 20) * 581 + eight_club_table + 56;
                            eight_fifth_club = (Club *)(*(s32 *)(bid_nation_ids + 16) * 581 + eight_club_table);
                            eight_fourth_club = (Club *)(*(s32 *)(bid_nation_ids + 12) * 581 + eight_club_table);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = *(s32 *)(bid_nation_ids + 8) * 581 + eight_club_table;
                            eight_second_club = (Club *)(*(s32 *)(bid_nation_ids + 4) * 581 + eight_club_table);
                            eight_eighth_club_gender = *(s8 *)(eight_eighth_club_name + 26);
                            eight_first_club = (Club *)(eight_club_table + *(s32 *)bid_nation_ids * 581);
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 116)) = *(s8 *)(eight_seventh_club_name + 26);
                            eight_fifth_club_name = (s32)eight_fifth_club + 56;
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = *(s8 *)(eight_sixth_club_name + 26);
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = eight_fifth_club->short_name_gender;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = eight_fourth_club->short_name_gender;
                            format_text((u32)(*(u8 (*)[400])(whole_frame + 1076)), (u32)news_text_text_75, eight_first_club->short_name_gender, eight_first_club->short_name_gender, eight_second_club->short_name_gender, eight_second_club->short_name_gender, *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 82), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)(*(u8 (*)[8])(whole_frame + 116)), *(s32 *)(*(u8 (*)[8])(whole_frame + 116)), eight_eighth_club_gender, eight_eighth_club_gender, (s32)eight_first_club + 56, (s32)eight_second_club + 56, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) + 56, (s32)eight_fourth_club + 56, eight_fifth_club_name, eight_sixth_club_name, eight_seventh_club_name, eight_eighth_club_name);
                            group_competition_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1);
                        }
                        format_stage_name((u32)(*(u8 (*)[200])(whole_frame + 392)), 100, *(s16 *)(s32 *)local_100130, 0);
                        group_competition_offset = group_competition_id * 107;
                        group_club_offset = *&group_club_id_copy * 581;
                        format_text((u32)text_buffer, (u32)news_text_text_76, ((Club *)(group_club_offset + *(s32 *)clubs))->short_name_gender, ((Club *)(group_club_offset + *(s32 *)clubs))->short_name_gender, 100, ((Competition *)(group_competition_offset + competitions))->short_name_gender, ((Competition *)(group_competition_offset + competitions))->short_name_gender, group_club_offset + *(s32 *)clubs + 56, (u32)(*(u8 (*)[200])(whole_frame + 392)), group_competition_offset + competitions + 56, (u32)(*(u8 (*)[400])(whole_frame + 1076)));
                        ((T *)a2)->set_text((u32)text_buffer);
                        if (*(s16 *)((u8 *)&o_frame_32f + 2) != 0) {
                            ((T *)(u32)(u8 *)&o_frame_32f)->format_long_weekday_date((u32)(*(u8 (*)[61])(whole_frame + 892)), 100, 255);
                            format_text((u32)text_buffer, (u32)news_text_text_77, 100, (u32)(*(u8 (*)[61])(whole_frame + 892)));
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(group_club_offset + *(s32 *)clubs + 56, 2005, group_club_offset + *(s32 *)clubs);
                        ((T *)a2)->add_replacement(group_competition_offset + competitions + 56, 2000, group_competition_offset + competitions);
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[200])(whole_frame + 392)), 2021, (*(s32 *)local_100130 & 2047 | group_competition_id * 2048) * 2048);
                        listed_opponent_count = *(s8 *)(*(u8 (*)[13])(whole_frame + 7));
                        if (listed_opponent_count > 0) {
                            opponents_left = listed_opponent_count;
                            opponent_id_cursor = (u32)bid_nation_ids;
                            do {
                                ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)opponent_id_cursor * 581 + 56, 2005, *(s32 *)clubs + *(s32 *)opponent_id_cursor * 581);
                                opponent_id_cursor += 4;
                                opponents_left--;
                            } while (opponents_left != 0);
                        }
                        return;
                    }
                    stage_competition_id = (s32)((NewsObject2 *)self)->field_5;
                    group_name_id = get_stage_group_name_id(*(s16 *)(self + 9));
                    if (group_name_id == 1052) {
                        format_text((u32)text_buffer, (u32)news_text_text_78, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, stage_competition_id * 107 + competitions + 56);
                    } else if (group_name_id == 10) {
                        format_text((u32)text_buffer, (u32)news_text_text_79, ((Competition *)(competitions + stage_competition_id * 107))->short_name_gender, ((Competition *)(competitions + stage_competition_id * 107))->short_name_gender, competitions + stage_competition_id * 107 + 56);
                    } else if (group_name_id == 20) {
                        format_text((u32)text_buffer, (u32)news_text_text_80, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, stage_competition_id * 107 + competitions + 56);
                    } else if (group_name_id == 130) {
                        format_text((u32)text_buffer, (u32)news_text_text_81, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, stage_competition_id * 107 + competitions + 56);
                    } else if (group_name_id == 1097) {
                        format_text((u32)text_buffer, (u32)news_text_text_82, ((Competition *)(competitions + stage_competition_id * 107))->short_name_gender, ((Competition *)(competitions + stage_competition_id * 107))->short_name_gender, competitions + stage_competition_id * 107 + 56);
                    } else if (group_name_id == 1098) {
                        format_text((u32)text_buffer, (u32)news_text_text_83, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, ((Competition *)(stage_competition_id * 107 + competitions))->short_name_gender, stage_competition_id * 107 + competitions + 56);
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(stage_competition_id * 107 + competitions + 56, 2000, stage_competition_id * 107 + competitions);
                    return;
                }
                if (news_type_id == 22) {
                    toto_winner_competition = (Competition *)(INTER_TOTO_CUP * 107 + competitions);
                    toto_winner_club = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_9 * 581;
                    if (a3 != 0) {
                        toto_winner_club_gender = ((Club *)toto_winner_club)->short_name_gender;
                        toto_winner_competition_name = (s32)toto_winner_competition + 4;
                        *&toto_winner_club_name = toto_winner_club + 56;
                        *&toto_winner_name_link = toto_winner_competition_name;
                        format_text((u32)text_buffer, (u32)news_text_text_84, toto_winner_club_gender, toto_winner_club_gender, toto_winner_competition->name_gender, toto_winner_competition->name_gender, *&toto_winner_club_name, toto_winner_competition_name);
                        ((T *)a2)->set_text((u32)text_buffer);
                        toto_has_extra_note = *(s32 *)(self + 17);
                        if ((s32)((NewsObject2 *)self)->field_5 != 0) {
                            if (toto_has_extra_note != 0) {
                                format_text((u32)text_buffer, (u32)news_text_text_85);
                            } else {
                                format_text((u32)text_buffer, (u32)news_text_text_86);
                            }
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(*&toto_winner_club_name, 2005, toto_winner_club);
                        ((T *)a2)->add_replacement(*&toto_winner_name_link, 2000, (s32)toto_winner_competition);
                        return;
                    }
                    toto_competition_short_name = (s32)toto_winner_competition + 56;
                    format_text((u32)text_buffer, (u32)news_text_text_87, toto_winner_competition->short_name_gender, toto_winner_competition->short_name_gender, toto_competition_short_name);
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(toto_competition_short_name, 2000, (s32)toto_winner_competition);
                    return;
                }
                if (news_type_id == 23) {
                    toto_entry_competition = INTER_TOTO_CUP * 107 + competitions;
                    toto_entry_club = *(s32 *)clubs + (s32)((NewsObject2 *)self)->field_5 * 581;
                    if (a3 != 0) {
                        toto_entry_name_gender = ((Competition *)toto_entry_competition)->name_gender;
                        toto_entry_club_gender = ((Club *)toto_entry_club)->short_name_gender;
                        toto_entry_competition_name = toto_entry_competition + 4;
                        toto_entry_club_name = toto_entry_club + 56;
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = toto_entry_club_name;
                        format_text((u32)text_buffer, (u32)news_text_text_88, toto_entry_club_gender, toto_entry_club_gender, toto_entry_name_gender, toto_entry_name_gender, toto_entry_club_name, toto_entry_competition_name);
                        ((T *)a2)->set_text((u32)text_buffer);
                        ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, toto_entry_club);
                        ((T *)a2)->add_replacement(toto_entry_competition_name, 2000, toto_entry_competition);
                        return;
                    }
                    toto_short_competition_gender = ((Competition *)toto_entry_competition)->short_name_gender;
                    toto_short_club_gender = ((Club *)toto_entry_club)->short_name_gender;
                    toto_short_competition_name = toto_entry_competition + 56;
                    toto_short_club_name = toto_entry_club + 56;
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = toto_short_club_name;
                    format_text((u32)text_buffer, (u32)news_text_text_89, toto_short_club_gender, toto_short_club_gender, toto_short_competition_gender, toto_short_competition_gender, toto_short_club_name, toto_short_competition_name);
                    ((T *)a2)->set_text((u32)text_buffer);
                    ((T *)a2)->add_replacement(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), 2005, toto_entry_club);
                    ((T *)a2)->add_replacement(toto_short_competition_name, 2000, toto_entry_competition);
                    return;
                }
                if (news_type_id == 24) {
                    ((T *)squad_numbers)->write_squad_numbers_news(self, a3, a2);
                    return;
                }
                if (news_type_id == 25) {
                    ((T *)squad_numbers)->write_registration_news(self, a3, a2);
                    return;
                }
                if (news_type_id == 26) {
                    competition_object = *(s32 *)(competition_objects + (s32)((NewsObject2 *)self)->field_5 * 4);
                    if (competition_object != 0) {
                        ((T *)competition_object)->format_prize_money_news(self, a3, a2);
                    }
                    return;
                }
                if (news_type_id == 40) {
                    if (a3 != 0) {
                        world_competition_table = competitions;
                        world_championship_name = FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + world_competition_table + 56;
                        fa_cup_name = ENGLISH_FA_CUP * 107 + world_competition_table + 56;
                        manchester_united_club = (Club *)(*(s32 *)clubs + MANCHESTER_UNITED * 581);
                        world_championship_gender = *(s8 *)(world_championship_name + 26);
                        *&fa_cup_gender = *(s8 *)(fa_cup_name + 26);
                        format_text((u32)text_buffer, (u32)news_text_text_90, manchester_united_club->short_name_gender, manchester_united_club->short_name_gender, *&fa_cup_gender, *&fa_cup_gender, world_championship_gender, world_championship_gender, (s32)manchester_united_club + 56, fa_cup_name, world_championship_name);
                        ((T *)a2)->set_text((u32)text_buffer);
                        if ((s32)((NewsObject2 *)self)->field_5 == 2) {
                            format_text((u32)text_buffer, (u32)news_text_text_91);
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        if ((s32)((NewsObject2 *)self)->field_5 == 3) {
                            format_text((u32)text_buffer, (u32)news_text_text_92);
                            ((T *)a2)->append_text((u32)text_buffer);
                        }
                        ((T *)a2)->add_replacement(*(s32 *)clubs + MANCHESTER_UNITED * 581 + 56, 2005, *(s32 *)clubs + MANCHESTER_UNITED * 581);
                        ((T *)a2)->add_replacement(ENGLISH_FA_CUP * 107 + competitions + 56, 2000, ENGLISH_FA_CUP * 107 + competitions);
                        ((T *)a2)->add_replacement(FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + competitions + 56, 2000, FIFA_CLUB_WORLD_CHAMPIONSHIP * 107 + competitions);
                        return;
                    }
                    format_text((u32)text_buffer, (u32)news_text_text_93, ((Club *)(*(s32 *)clubs + MANCHESTER_UNITED * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + MANCHESTER_UNITED * 581))->short_name_gender, *(s32 *)clubs + MANCHESTER_UNITED * 581 + 56);
                    ((T *)a2)->set_text((u32)text_buffer);
                    named_club_address = *(s32 *)clubs + MANCHESTER_UNITED * 581;
                    ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                    return;
                }
                goto otherwise_3;
            }
            subject_club_name = subject_club + 56;
            format_text((u32)text_buffer, (u32)news_text_text_94, ((Club *)subject_club)->short_name_gender, ((Club *)subject_club)->short_name_gender, subject_club_name);
            ((T *)a2)->set_text((u32)text_buffer);
            ((T *)a2)->add_replacement(subject_club_name, 2005, subject_club);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 7) {
        competition_news_type = ((NewsObject2 *)self)->news_type;
        if (competition_news_type == 1000) {
            ((T *)club_records)->format_record_news(self, a3, a2);
            return;
        }
        if (competition_news_type == 1001) {
            news_competition_id = (s32)((NewsObject2 *)self)->field_5;
            if (a3 != 0) {
                news_competition_object = *(s32 *)(competition_objects + news_competition_id * 4);
                if (news_competition_object != 0) {
                    news_competition_handler = *(s32 *)(news_competition_object + 8);
                    if (news_competition_handler != 0) {
                        ((T *)news_competition_handler)->fn_004a7f50(self, a2);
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
            short_competition_offset = news_competition_id * 107;
            format_text((u32)text_buffer, (u32)news_text_text_95, ((Competition *)(short_competition_offset + competitions))->short_name_gender, ((Competition *)(short_competition_offset + competitions))->short_name_gender, short_competition_offset + competitions + 56);
        } else {
            goto otherwise_3;
        }
    } else {
        if ((s8)((T *)self)->get_category() == 3) {
            person_news_type = ((NewsObject2 *)self)->news_type;
            if (person_news_type == 2000) {
                Date &o_frame_34 = *new (record_34) Date;
                person_id = (s32)((NewsObject2 *)self)->field_5;
                second_name_id = ((NewsObject2 *)self)->field_d;
                common_name_id = *(s32 *)(self + 17);
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5) = (s32)((NewsObject2 *)self)->field_9;
                injury_type = *(s8 *)(self + 21);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = second_name_id;
                match_year = *(s16 *)(self + 29);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = common_name_id;
                Date o_frame_297(((NewsObject2 *)self)->field_19, match_year);
                v161 = *(s16 *)(self + 41);
                v162 = *(s16 *)(self + 37);
                *&days_out = (s32)((NewsObject2 *)self)->field_21;
                Date o_frame_2d7(v162, v161);
                away_club_id_field = (s32)((NewsObject2 *)self)->field_31;
                match_competition_id = ((NewsObject2 *)self)->field_35;
                match_key = ((NewsObject2 *)self)->field_41;
                *(s32 *)(*(u8 (*)[8])(whole_frame + 116)) = *(s32 *)(self + 45);
                nation_id_field = *(s32 *)(self + 57);
                player_club_id = ((NewsObject2 *)self)->field_3d;
                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = away_club_id_field;
                *(s32 *)nation_or_recurring_type = nation_id_field;
                *&(*(s8 *)(whole_frame + 67)) = 16;
                read_match_record(self, (u32)&(*(s8 *)(whole_frame + 67)), (u32)(u8 *)&o_frame_34);
                *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = empty_text;
                memset((s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 45), 0, 199);
                away_score = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 18);
                higher_score = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 17);
                lower_score = higher_score;
                if (higher_score >= away_score) {
                    lower_score = away_score;
                }
                if (higher_score <= away_score) {
                    higher_score = away_score;
                }
                print_to_text((u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)hyphenated_numbers_format, higher_score, lower_score);
                page_manager = *(s32 *)((u32)page_managers + current_page * 768);
                if (page_manager != 0) {
                    page_club = *(s32 *)(page_manager + 57);
                    if (page_club != 0) {
                        if (player_club_id != -1 && player_club_id != *(s32 *)page_club) {
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 0;
                        } else {
                            *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = 1;
                        }
                    } else {
                        *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = player_club_id == -1;
                    }
                } else {
                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) = player_club_id == -1;
                }
                if (a3 == 0) {
                    first_name_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5);
                    format_name_by_indexes(first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(*(u8 (*)[50])(whole_frame + 592)), 105, 5, person_id);
                    if (((T *)injury_manager)->get_injury_category(injury_type) == 12) {
                        long_injury_case = injury_type - 77;
                        switch ((s32)long_injury_case) {
                        case 4:
                            format_text((u32)text_buffer, (u32)news_text_text_96, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        case 0:
                            format_text((u32)text_buffer, (u32)news_text_text_97, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        case 1:
                            format_text((u32)text_buffer, (u32)news_text_text_98, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        case 3:
                            format_text((u32)text_buffer, (u32)news_text_text_99, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        default:
                            format_text((u32)text_buffer, (u32)news_text_text_100, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            break;
                        }
                        ((T *)a2)->set_text((u32)text_buffer);
                        long_injury_person_offset = person_id * 110;
                        if (matches_person_identity(*(s32 *)persons + long_injury_person_offset, first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + long_injury_person_offset);
                        }
                        return;
                    }
                    if (((T *)injury_manager)->get_injury_category(injury_type) == 0) {
                        ((T *)injury_manager)->describe_injury_type(injury_type, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                        format_text((u32)text_buffer, (u32)news_text_text_101, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                        ((T *)a2)->set_text((u32)text_buffer);
                        minor_injury_person_offset = person_id * 110;
                        if (matches_person_identity(*(s32 *)persons + minor_injury_person_offset, first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + minor_injury_person_offset);
                        }
                        return;
                    }
                    expected_days_out = *&days_out;
                    if (expected_days_out > 100) {
                        long_absence_variant = (injury_type + person_id) % 3;
                        switch (long_absence_variant) {
                        case 1:
                            format_text((u32)text_buffer, (u32)news_text_text_102, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            absence_person_offset = person_id * 110;
                            if (matches_person_identity(*(s32 *)persons + absence_person_offset, first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + absence_person_offset);
                            }
                            return;
                        case 0:
                            format_text((u32)text_buffer, (u32)news_text_text_103, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            absence_person_offset = person_id * 110;
                            if (matches_person_identity(*(s32 *)persons + absence_person_offset, first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + absence_person_offset);
                            }
                            return;
                        }
                    } else {
                        short_absence_variant = (injury_type + person_id) % 3;
                        switch (short_absence_variant) {
                        case 1:
                            format_text((u32)text_buffer, (u32)news_text_text_104, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            absence_person_offset = person_id * 110;
                            if (matches_person_identity(*(s32 *)persons + absence_person_offset, first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + absence_person_offset);
                            }
                            return;
                        case 0:
                            format_text((u32)text_buffer, (u32)news_text_text_105, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                            ((T *)a2)->set_text((u32)text_buffer);
                            absence_person_offset = person_id * 110;
                            if (matches_person_identity(*(s32 *)persons + absence_person_offset, first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + absence_person_offset);
                            }
                            return;
                        }
                    }
                    format_time_length(expected_days_out, (u32)(*(u8 (*)[61])(whole_frame + 892)), 50, 1);
                    format_text((u32)text_buffer, (u32)news_text_text_106, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                    ((T *)a2)->set_text((u32)text_buffer);
                    absence_person_offset = person_id * 110;
                    if (matches_person_identity(*(s32 *)persons + absence_person_offset, first_name_id, *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + absence_person_offset);
                    }
                    return;
                }
                format_name_by_indexes(*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(*(u8 (*)[50])(whole_frame + 592)), 105, 1, person_id);
                ((T *)injury_manager)->describe_injury_type(injury_type, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                format_time_length(*&days_out, (u32)(*(u8 (*)[61])(whole_frame + 892)), 50, 1);
                if (((T *)injury_manager)->get_injury_category(injury_type) == 0) {
                    player_nation_id = *(s32 *)nation_or_recurring_type;
                    if (player_nation_id != -1 && player_club_id != -1) {
                        player_nation_name = nations + player_nation_id * 290 + 56;
                        player_club = (Club *)(*(s32 *)clubs + player_club_id * 581);
                        *&player_nation_gender = *(s8 *)(player_nation_name + 26);
                        player_club_gender = player_club->short_name_gender;
                        player_club_name = (s32)player_club + 56;
                        nation_gender_argument = *&player_nation_gender;
                        nation_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                        format_text((u32)text_buffer, (u32)news_text_text_107, ((T *)injury_manager)->get_injury_gender(injury_type), nation_injury_gender, player_club_gender, player_club_gender, nation_gender_argument, nation_gender_argument, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), player_club_name, player_nation_name);
                    } else {
                        plain_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                        format_text((u32)text_buffer, (u32)news_text_text_108, ((T *)injury_manager)->get_injury_gender(injury_type), plain_injury_gender, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                    }
                    ((T *)a2)->set_text((u32)text_buffer);
                    injured_person_offset = person_id * 110;
                    if (matches_person_identity(*(s32 *)persons + injured_person_offset, *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 5), *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), (u32)(u8 *)&o_frame_2d7) != 0) {
                        ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + injured_person_offset);
                    }
                    if (player_nation_id != -1) {
                        player_nation_offset = player_nation_id * 290;
                        ((T *)a2)->add_replacement(player_nation_offset + nations + 56, 2005, get_national_team(player_nation_offset + nations));
                    }
                    if (player_club_id != -1) {
                        named_club_address = *(s32 *)clubs + player_club_id * 581;
                        ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                    }
                    return;
                }
                home_club_id = *(s32 *)(*(u8 (*)[8])(whole_frame + 116));
                if (home_club_id != -1) {
                    if (get_current_language() == 10 && (injury_type == 59 || injury_type == 71)) {
                        weekday_home_offset = home_club_id * 581;
                        away_club_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) * 581;
                        weekday_competition_offset = match_competition_id * 107;
                        print_to_text((u32)text_buffer, (u32)news_text_text_109, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), weekday_competition_offset + competitions + 4, weekday_home_offset + *(s32 *)clubs + 56, away_club_offset + *(s32 *)clubs + 56, get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday()));
                    } else {
                        match_competition_table = competitions;
                        match_competition_offset = match_competition_id * 107;
                        match_competition_gender = ((Competition *)(match_competition_offset + match_competition_table))->name_gender;
                        if (match_competition_id == FRIENDLY) {
                            match_competition_gender = 100;
                        }
                        if (match_key != 0x420e9) {
                            league_home_offset = home_club_id * 581;
                            away_club_offset = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) * 581;
                            league_club_table = *(s32 *)clubs;
                            league_home_gender = ((Club *)(league_home_offset + league_club_table))->short_name_gender;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = *(s8 *)(away_club_offset + league_club_table + 82);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = league_home_gender;
                            *&league_gender_copy = match_competition_gender;
                            league_weekday_name = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                            league_name_club_table = *(s32 *)clubs;
                            league_away_name = away_club_offset + league_name_club_table + 56;
                            league_home_name = league_home_offset + league_name_club_table + 56;
                            league_competition_name = match_competition_offset + competitions + 4;
                            league_weekday = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                            league_word_form = uses_alternate_word_form(get_current_language(), league_weekday);
                            league_away_gender_argument = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                            league_home_gender_argument = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                            league_competition_gender_argument = *&league_gender_copy;
                            league_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                            format_text((u32)text_buffer, (u32)news_text_text_110, ((T *)injury_manager)->get_injury_gender(injury_type), league_injury_gender, league_competition_gender_argument, league_competition_gender_argument, league_home_gender_argument, league_home_gender_argument, league_away_gender_argument, league_away_gender_argument, league_word_form, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), league_competition_name, league_home_name, league_away_name, league_weekday_name);
                        } else {
                            format_competition_stage_title(*(s32 *)&(*(u8 (*)[249])(record_34 + 8)) * 107 + match_competition_table, *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 4), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 6), 1, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200);
                            if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)friendly_competition_name) == 0) {
                                *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 102;
                            } else if (strcmp((s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), (s8 *)reserve_competition_name) == 0) {
                                *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 114;
                            }
                            cup_title_gender = get_stage_title_gender(*(s32 *)&(*(u8 (*)[249])(record_34 + 8)) * 107 + competitions, *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 4), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 6), 1);
                            home_goals = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 17);
                            away_goals = *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 18);
                            away_club_id = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                            if (home_goals > away_goals) {
                                win_home_offset = home_club_id * 581;
                                win_club_table = *(s32 *)clubs;
                                win_away_offset = away_club_id * 581;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = cup_title_gender;
                                win_away_gender = ((Club *)(win_away_offset + win_club_table))->short_name_gender;
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(win_home_offset + win_club_table))->short_name_gender;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = win_away_gender;
                                win_weekday_name = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                                win_name_club_table = *(s32 *)clubs;
                                win_away_name = win_away_offset + win_name_club_table + 56;
                                win_home_name = win_home_offset + win_name_club_table + 56;
                                win_weekday = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                                win_word_form = uses_alternate_word_form(get_current_language(), win_weekday);
                                win_away_gender_argument = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                                win_title_gender_argument = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                                win_home_gender_argument = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                                win_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                                format_text((u32)text_buffer, (u32)news_text_text_111, ((T *)injury_manager)->get_injury_gender(injury_type), win_injury_gender, win_home_gender_argument, win_home_gender_argument, win_title_gender_argument, win_title_gender_argument, win_away_gender_argument, win_away_gender_argument, win_word_form, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), win_home_name, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), win_away_name, win_weekday_name);
                            } else {
                                away_offset_part = away_club_id * 9;
                                if (home_goals == away_goals) {
                                    away_club_offset = away_club_id * 5 + away_offset_part * 64;
                                    draw_club_table = *(s32 *)clubs;
                                    draw_home_offset = home_club_id * 581;
                                    draw_away_gender = *(s8 *)(away_club_offset + draw_club_table + 82);
                                    *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(draw_home_offset + draw_club_table))->short_name_gender;
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = draw_away_gender;
                                    *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = cup_title_gender;
                                    draw_weekday_name = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                                    draw_name_club_table = *(s32 *)clubs;
                                    draw_away_name = away_club_offset + draw_name_club_table + 56;
                                    draw_home_name = draw_home_offset + draw_name_club_table + 56;
                                    draw_weekday = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                                    draw_word_form = uses_alternate_word_form(get_current_language(), draw_weekday);
                                    draw_away_gender_argument = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                                    draw_title_gender_argument = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                                    draw_home_gender_argument = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                                    draw_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                                    format_text((u32)text_buffer, (u32)news_text_text_112, 100, 100, ((T *)injury_manager)->get_injury_gender(injury_type), draw_injury_gender, draw_home_gender_argument, draw_home_gender_argument, draw_title_gender_argument, draw_title_gender_argument, draw_away_gender_argument, draw_away_gender_argument, draw_word_form, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), draw_home_name, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), draw_away_name, draw_weekday_name);
                                    goto skip;
                                }
                                loss_away_offset = away_club_id * 5 + away_offset_part * 64;
                                loss_club_table = *(s32 *)clubs;
                                loss_home_offset = home_club_id * 581;
                                loss_away_gender = *(s8 *)(loss_away_offset + loss_club_table + 82);
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = ((Club *)(loss_home_offset + loss_club_table))->short_name_gender;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = loss_away_gender;
                                *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9) = cup_title_gender;
                                loss_weekday_name = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                                loss_name_club_table = *(s32 *)clubs;
                                loss_away_name = loss_away_offset + loss_name_club_table + 56;
                                loss_home_name = loss_home_offset + loss_name_club_table + 56;
                                loss_weekday = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                                loss_word_form = uses_alternate_word_form(get_current_language(), loss_weekday);
                                loss_away_gender_argument = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                                loss_title_gender_argument = *(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 9);
                                loss_home_gender_argument = *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4);
                                loss_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                                format_text((u32)text_buffer, (u32)news_text_text_113, ((T *)injury_manager)->get_injury_gender(injury_type), loss_injury_gender, loss_home_gender_argument, loss_home_gender_argument, loss_title_gender_argument, loss_title_gender_argument, loss_away_gender_argument, loss_away_gender_argument, loss_word_form, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), loss_home_name, (u32)(*(u8 (*)[12])(whole_frame + 124)), (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), loss_away_name, loss_weekday_name);
                            }
                            away_club_offset = away_club_id * 581;
                        }
                        skip:;
                    }
                    link_home_offset = home_club_id * 581;
                    link_competition_offset = match_competition_id * 107;
                    ((T *)a2)->set_text((u32)text_buffer);
                    if (((T *)reserve_fixture_manager)->is_minor_competition(link_competition_offset + competitions) == 0) {
                        ((T *)a2)->add_replacement(competitions + link_competition_offset + 4, 2000, competitions + link_competition_offset);
                    }
                    ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + person_id * 110);
                    ((T *)a2)->add_replacement(link_home_offset + *(s32 *)clubs + 56, 2005, link_home_offset + *(s32 *)clubs);
                    ((T *)a2)->add_replacement(away_club_offset + *(s32 *)clubs + 56, 2005, away_club_offset + *(s32 *)clubs);
                    if (*(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 17) != -1 && match_key == 0x420e9) {
                        if (((T *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 19), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 9), *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 13), *(s32 *)&o_frame_34, *(s32 *)((u8 *)&o_frame_34 + 2)) != 0) {
                            ((T *)a2)->add_replacement((u32)(*(u8 (*)[12])(whole_frame + 124)), 2003, *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 19));
                        }
                        ((T *)a2)->add_replacement(*(s32 *)clubs + *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 13) * 581 + 4, 2005, *(s32 *)clubs + *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 13) * 581);
                    }
                    return;
                }
                if (get_current_language() == 10 && (injury_type == 59 || injury_type == 71)) {
                    training_weekday_name = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                    strcpy((s8 *)(*(u8 (*)[2048])(whole_frame + 2988)), (s8 *)training_weekday_name);
                    if (*(s8 *)&(*(u8 (*)[2048])(whole_frame + 2988)) != 0) {
                        weekday_last_letter_case = *(s8 *)((u32)&(*(s8 *)(whole_frame + 2987)) + strlen((s8 *)(*(u8 (*)[2048])(whole_frame + 2988)))) - 67;
                        switch ((s32)weekday_last_letter_case) {
                        case 0:
                        case 16:
                        case 21:
                        case 23:
                        case 32:
                        case 48:
                        case 53:
                        case 55:
                            print_to_text((u32)text_buffer, (u32)news_text_text_114, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[2048])(whole_frame + 2988)));
                            break;
                        default:
                            print_to_text((u32)text_buffer, (u32)news_text_text_115, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), (u32)(*(u8 (*)[2048])(whole_frame + 2988)));
                            break;
                        }
                    }
                } else if (*(s32 *)((*(u8 (*)[13])(whole_frame + 7)) + 1) == 0 && player_club_id != -1) {
                    if (((T *)injury_manager)->get_injury_category(injury_type) == 12) {
                        *(s8 *)nation_or_recurring_type = ((T *)injury_manager)->get_recurring_type(*(s32 *)persons + person_id * 110);
                        if (*(s8 *)nation_or_recurring_type == -1) {
                            training_injury_case = injury_type - 77;
                            switch ((s32)training_injury_case) {
                            case 4:
                                format_text((u32)text_buffer, (u32)news_text_text_116, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                                goto go_on_11;
                            case 0:
                                format_text((u32)text_buffer, (u32)news_text_text_117, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, *(s32 *)clubs + player_club_id * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                goto go_on_11;
                            case 1:
                                format_text((u32)text_buffer, (u32)news_text_text_118, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, *(s32 *)clubs + player_club_id * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                goto go_on_11;
                            default:
                                format_text((u32)text_buffer, (u32)news_text_text_119, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, *(s32 *)clubs + player_club_id * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                                goto go_on_11;
                            case 3:
                                break;
                            }
                        } else {
                            recurring_injury_type = *(s32 *)nation_or_recurring_type;
                            ((T *)injury_manager)->describe_injury_type(recurring_injury_type, (u32)(*(u8 (*)[200])(whole_frame + 392)), 50, 1);
                            switch (injury_type) {
                            default:
                                recurring_club_offset = player_club_id * 581;
                                recurring_club_table = *(s32 *)clubs;
                                recurring_club_gender = ((Club *)(recurring_club_offset + recurring_club_table))->short_name_gender;
                                recurring_club_name = recurring_club_offset + recurring_club_table + 56;
                                recurring_injury_gender = ((T *)injury_manager)->get_injury_gender(recurring_injury_type);
                                format_text((u32)text_buffer, (u32)news_text_text_120, recurring_club_gender, recurring_club_gender, 100, ((T *)injury_manager)->get_injury_gender(recurring_injury_type), recurring_injury_gender, recurring_club_name, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                goto go_on_11;
                            case 80:
                                break;
                            case 78:
                                recurring_78_club_table = *(s32 *)clubs;
                                recurring_78_club_offset = player_club_id * 581;
                                recurring_78_club_gender = ((Club *)(recurring_78_club_offset + recurring_78_club_table))->short_name_gender;
                                recurring_78_club_name = recurring_78_club_offset + recurring_78_club_table + 56;
                                recurring_78_injury_gender = ((T *)injury_manager)->get_injury_gender(recurring_injury_type);
                                format_text((u32)text_buffer, (u32)news_text_text_121, recurring_78_club_gender, recurring_78_club_gender, ((T *)injury_manager)->get_injury_gender(recurring_injury_type), recurring_78_injury_gender, recurring_78_club_name, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                goto go_on_11;
                            case 77:
                                recurring_77_club_table = *(s32 *)clubs;
                                recurring_77_club_offset = player_club_id * 581;
                                recurring_77_club_gender = ((Club *)(recurring_77_club_offset + recurring_77_club_table))->short_name_gender;
                                recurring_77_club_name = recurring_77_club_offset + recurring_77_club_table + 56;
                                recurring_77_injury_gender = ((T *)injury_manager)->get_injury_gender(recurring_injury_type);
                                format_text((u32)text_buffer, (u32)news_text_text_122, recurring_77_club_gender, recurring_77_club_gender, ((T *)injury_manager)->get_injury_gender(recurring_injury_type), recurring_77_injury_gender, recurring_77_club_name, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)));
                                goto go_on_11;
                            }
                        }
                        format_text((u32)text_buffer, (u32)news_text_text_123, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, ((Club *)(*(s32 *)clubs + player_club_id * 581))->short_name_gender, *(s32 *)clubs + player_club_id * 581 + 56, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                    } else {
                        training_club_offset = player_club_id * 581;
                        *&training_club_gender = ((Club *)(training_club_offset + *(s32 *)clubs))->short_name_gender;
                        club_training_weekday_name = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                        training_club_name = training_club_offset + *(s32 *)clubs + 56;
                        training_weekday = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                        training_word_form = uses_alternate_word_form(get_current_language(), training_weekday);
                        training_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                        format_text((u32)text_buffer, (u32)news_text_text_124, *&training_club_gender, *&training_club_gender, 100, 100, 100, ((T *)injury_manager)->get_injury_gender(injury_type), training_injury_gender, training_word_form, 100, training_club_name, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), club_training_weekday_name);
                    }
                } else if (((T *)injury_manager)->get_injury_category(injury_type) == 12) {
                    general_injury_case = injury_type - 77;
                    switch ((s32)general_injury_case) {
                    case 4:
                        format_text((u32)text_buffer, (u32)news_text_text_125, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                        break;
                    case 0:
                        format_text((u32)text_buffer, (u32)news_text_text_126, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                        break;
                    case 1:
                        format_text((u32)text_buffer, (u32)news_text_text_127, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                        break;
                    case 3:
                        format_text((u32)text_buffer, (u32)news_text_text_128, (u32)(*(u8 (*)[50])(whole_frame + 592)));
                        break;
                    default:
                        format_text((u32)text_buffer, (u32)news_text_text_129, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)));
                    }
                } else {
                    unattached_weekday_name = get_weekday_name(((T *)(u32)(u8 *)&o_frame_297)->weekday());
                    unattached_weekday = ((T *)(u32)(u8 *)&o_frame_297)->weekday();
                    unattached_word_form = uses_alternate_word_form(get_current_language(), unattached_weekday);
                    unattached_injury_gender = ((T *)injury_manager)->get_injury_gender(injury_type);
                    format_text((u32)text_buffer, (u32)news_text_text_130, ((T *)injury_manager)->get_injury_gender(injury_type), unattached_injury_gender, unattached_word_form, 100, (u32)(*(u8 (*)[50])(whole_frame + 592)), (u32)(*(u8 (*)[61])(whole_frame + 892)), (u32)(*(u8 (*)[200])(whole_frame + 392)), unattached_weekday_name);
                }
                go_on_11:;
                ((T *)a2)->set_text((u32)text_buffer);
                ((T *)a2)->add_replacement((u32)(*(u8 (*)[50])(whole_frame + 592)), 2008, *(s32 *)persons + person_id * 110);
                if (player_club_id > -1) {
                    shown_club_step = player_club_id * 145;
                    shown_club_base = *(s32 *)clubs + player_club_id;
                    named_club_address = shown_club_base + shown_club_step * 4;
                    ((T *)a2)->add_replacement(named_club_address + 56, 2005, named_club_address);
                }
                return;
            }
            if (person_news_type == 2001) {
                ((T *)injury_manager)->compose_recovery_news(self, a3, a2);
                return;
            }
            if (person_news_type == 2002) {
                ((T *)discipline_manager)->format_global_ban_news(self, a3, a2);
                return;
            }
            if (person_news_type == 2003) {
                ((T *)discipline_manager)->format_ban_news(self, a3, a2);
                return;
            }
        }
        goto otherwise_3;
    }
    ((T *)a2)->set_text((u32)text_buffer);
    ((T *)a2)->add_replacement(short_competition_offset + competitions + 56, 2000, short_competition_offset + competitions);
    return;
    otherwise_3:;
    if ((s8)((T *)self)->get_category() == 6) {
        money_news_type = ((NewsObject2 *)self)->news_type;
        if (money_news_type == 0x1779) {
            ((T *)finance_manager)->write_club_money_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x177f) {
            ((T *)finance_manager)->fill_relocation_news_text(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1780) {
            ((T *)finance_manager)->fill_competition_news_text(self, a3, a2);
            return;
        }
        if (money_news_type == 0x177d) {
            ((T *)finance_manager)->fill_stadium_news_text(self, a3, a2);
            return;
        }
        if (money_news_type == 0x177a) {
            ((T *)finance_manager)->write_stand_closure_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x177b) {
            ((T *)finance_manager)->write_financial_crisis_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1783) {
            ((T *)finance_manager)->fill_club_money_news_text(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1786) {
            ((T *)manager_manager)->describe_board_answer(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1784) {
            ((T *)fine_manager)->fill_fine_outcome_news_text(self, a3, a2);
            return;
        }
        if (money_news_type == 0x177c) {
            ((T *)finance_manager)->write_dividend_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1775) {
            ((T *)manager_manager)->format_job_offer_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1778) {
            ((T *)manager_manager)->format_player_exit_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1774) {
            ((T *)manager_manager)->describe_job_offer(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1777) {
            ((T *)manager_manager)->format_board_statement_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1776) {
            ((T *)manager_manager)->format_job_link_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1770) {
            ((T *)manager_manager)->format_manager_exit_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1773) {
            ((T *)manager_manager)->format_board_reply_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x177e) {
            ((T *)manager_manager)->describe_association_expectations(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1771) {
            ((T *)manager_manager)->describe_board_expectations(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1772) {
            ((T *)manager_manager)->describe_board_confidence(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1782) {
            ((T *)manager_manager)->describe_supporter_protest(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1781) {
            ((T *)manager_manager)->describe_competition_verdict(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1788) {
            ((T *)finance_manager)->write_cancelled_work_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1789) {
            ((T *)manager_manager)->describe_association_answer(self, a3, a2);
            return;
        }
        if (money_news_type == 0x178a) {
            ((T *)manager_manager)->describe_ban_appeal(self, a3, a2);
            return;
        }
        if (money_news_type == 0x178e) {
            ((T *)media_manager)->format_manager_outburst_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x178d) {
            ((T *)manager_manager)->describe_board_trophy_message(self, a3, a2);
            return;
        }
        if (money_news_type == 0x178f) {
            ((T *)manager_manager)->describe_board_reply_to_demand(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1790) {
            ((T *)media_manager)->format_club_finance_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x178c) {
            write_association_ruling_news(self, a3, a2);
            return;
        }
        if (money_news_type == 0x1787) {
            ((T *)manager_manager)->describe_manager_appointment(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 4) {
        player_news_type = ((NewsObject2 *)self)->news_type;
        if (player_news_type == 3003) {
            ((T *)player_regen)->write_retirement_announcement(self, a3, a2);
            return;
        }
        if (player_news_type == 3035) {
            ((T *)media_manager)->format_player_comment_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3037) {
            ((T *)media_manager)->format_player_praise_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3036) {
            ((T *)media_manager)->format_player_quoted_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3024) {
            ((T *)media_manager)->format_grievance_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3039) {
            ((T *)media_manager)->format_press_question_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3034) {
            ((T *)media_manager)->format_player_response_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3038) {
            write_manager_praise_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3023) {
            ((T *)media_manager)->format_agent_statement_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3033) {
            ((T *)media_manager)->format_manager_comment_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3022) {
            ((T *)player_regen)->write_youth_signing_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3021) {
            write_staff_unhappiness_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3002) {
            ((T *)player_regen)->write_retirement_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3000) {
            ((T *)*(s32 *)contract_manager_2)->write_contract_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3001) {
            ((T *)*(s32 *)contract_manager_2)->fill_staff_contract_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3004) {
            ((T *)*(s32 *)contract_manager_2)->fill_offer_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3006) {
            ((T *)*(s32 *)contract_manager_2)->fill_transfer_news_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3005) {
            ((T *)*(s32 *)contract_manager_2)->fill_contract_kind_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3007) {
            ((T *)*(s32 *)contract_manager_2)->fill_move_request_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3041) {
            write_manager_bid_comment_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3044) {
            ((T *)media_manager)->format_departure_comment_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3045) {
            ((T *)media_manager)->format_signing_reaction_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3042) {
            write_manager_backing_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3043) {
            write_manager_club_comment_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3046) {
            ((T *)media_manager)->format_player_clash_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3049) {
            ((T *)dispute_manager)->write_dispute_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3048) {
            ((T *)media_manager)->format_player_plea_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3050) {
            ((T *)*(s32 *)contract_manager_2)->fill_unhappy_player_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3008) {
            ((T *)*(s32 *)contract_manager_2)->fill_renewal_news_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3009) {
            ((T *)*(s32 *)contract_manager_2)->fill_playing_time_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3010) {
            ((T *)*(s32 *)contract_manager_2)->fill_contract_wish_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3013) {
            ((T *)awol_manager)->describe_awol_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3014) {
            ((T *)fine_manager)->fill_penalty_news_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3015) {
            write_friction_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3016) {
            write_staff_complaint_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3017) {
            ((T *)awol_manager)->describe_unfit_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3019) {
            ((T *)media_manager)->format_match_incident_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3018) {
            write_staff_apology_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3011) {
            ((T *)all_transfers)->compose_permit_decision_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3012) {
            ((T *)*(s32 *)contract_manager_2)->fill_contract_news_text(self, a3, a2);
            return;
        }
        if (player_news_type == 3020) {
            ((T *)all_transfers)->compose_contract_offer_news(self, a3, a2);
            return;
        }
        if (player_news_type == 3040) {
            ((T *)media_manager)->format_confidence_news(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 5) {
        transfer_news_type = ((NewsObject2 *)self)->news_type;
        if (transfer_news_type == 4000) {
            ((T *)all_transfers)->compose_offer_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4001) {
            ((T *)all_transfers)->compose_offer_response_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4028) {
            ((T *)media_manager)->format_transfer_rumour_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4029) {
            write_scout_watching_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4030) {
            write_player_invite_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4002) {
            ((T *)all_transfers)->compose_counter_offer_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4003) {
            ((T *)all_transfers)->compose_offer_accepted_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4012) {
            ((T *)all_transfers)->compose_contract_talks_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4004) {
            ((T *)all_transfers)->compose_transfer_offer_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4005) {
            ((T *)all_transfers)->compose_transfer_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4007) {
            ((T *)all_transfers)->compose_sell_on_fee_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4006) {
            ((T *)all_transfers)->compose_clause_payment_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4008) {
            ((T *)all_transfers)->compose_signing_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4009) {
            ((T *)all_transfers)->compose_proposed_move_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4011) {
            ((T *)all_transfers)->compose_club_approach_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4013) {
            ((T *)all_transfers)->compose_swap_change_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4014) {
            ((T *)all_transfers)->compose_offer_rejected_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4015) {
            ((T *)all_transfers)->compose_player_removed_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4016) {
            ((T *)all_transfers)->compose_transfer_collapsed_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4017) {
            ((T *)all_transfers)->compose_release_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4018) {
            ((T *)all_transfers)->compose_rule_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4019) {
            ((T *)all_transfers)->compose_agreed_date_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4020) {
            ((T *)all_transfers)->compose_work_permit_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4021) {
            ((T *)all_transfers)->compose_loan_offer_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4022) {
            ((T *)all_transfers)->compose_loan_date_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4023) {
            ((T *)all_transfers)->compose_loan_proposal_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4024) {
            ((T *)*(s32 *)contract_manager_2)->fill_loan_news_text(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4025) {
            ((T *)all_transfers)->compose_transfer_blocked_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4026) {
            ((T *)all_transfers)->compose_permit_granted_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4027) {
            ((T *)all_transfers)->compose_player_permit_refused_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4031) {
            ((T *)all_transfers)->compose_release_clause_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4032) {
            ((T *)all_transfers)->compose_loan_request_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4034) {
            write_compensation_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4033) {
            write_transfer_system_news(self, a3, a2);
            return;
        }
        if (transfer_news_type == 4035) {
            ((T *)all_transfers)->compose_training_compensation_news(self, a3, a2);
            return;
        }
    } else if ((s8)((T *)self)->get_category() == 1) {
        staff_news_type = ((NewsObject2 *)self)->news_type;
        if (staff_news_type == 0x138d) {
            write_coach_report_news(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x138f) {
            ((T *)awol_manager)->describe_fitness_news(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x1390) {
            ((T *)manager_manager)->format_board_rumour_news(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x1391) {
            ((T *)(u32)coach_report_club_screens)->build_coach_news_text(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x1393) {
            ((T *)staff_note_manager)->write_reminder_news(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x1394) {
            ((T *)fine_manager)->fill_coach_news_text(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x1392) {
            ((T *)(u32)shared_physio)->write_physio_report_news(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x138e) {
            ((T *)scout_manager)->write_scout_report_text(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x138c) {
            ((T *)manager_manager)->describe_match_reaction(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x1388) {
            staff_person_id = (s32)((NewsObject2 *)self)->field_5;
            staff_news_variant = (s32)((NewsObject2 *)self)->field_9;
            quoted_news_id = ((NewsObject2 *)self)->field_d;
            if (a3 != 0) {
                if (quoted_news_id != 0 && a4 == 0) {
                    Date &o_frame_135 = *new (record_135) Date;
                    *(s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44) = 0;
                    *(s8 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 48) = 0;
                    memset((s32 *)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 49), 0, 200);
                    ((T *)(u32)(u8 *)&o_frame_135)->copy_date((u32)game_date);
                    *(s8 *)&(*(u8 (*)[290])(record_135 + 8)) = time_of_day;
                    *(s32 *)((u8 *)&(*(u8 (*)[290])(record_135 + 8)) + 1) = 0;
                    *(s32 *)((u8 *)&(*(u8 (*)[290])(record_135 + 8)) + 5) = 0;
                    Text o_frame_14(0);
                    if (((T *)news_manager)->find_news(0, quoted_news_id, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44)) != 0) {
                        ((T *)(u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44))->format_news_text(a1, (u32)(u8 *)&o_frame_14, 1, 1);
                        ((T *)a2)->append_text((u32)news_text_text_131);
                        ((T *)a2)->append_text(*(s32 *)&o_frame_14);
                        ((T *)a2)->append_text((u32)news_text_text_132);
                    }
                }
                ((T *)self)->get_text_value(3, (u32)text_buffer, 2000);
                ((T *)a2)->append_text((u32)text_buffer);
                return;
            }
            format_person_name(*(s32 *)persons + staff_person_id * 110, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44), 200, 1);
            if (staff_news_variant != 0) {
                format_text((u32)text_buffer, (u32)news_text_text_133, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
            } else {
                format_text((u32)text_buffer, (u32)news_text_text_134, (u32)((u8 *)&(*(u8 (*)[249])(record_34 + 8)) + 44));
            }
            ((T *)a2)->set_text((u32)text_buffer);
            return;
        }
        if (staff_news_type == 0x1389) {
            write_search_started_news(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x138a) {
            write_scouting_report_news(self, a3, a2);
            return;
        }
        if (staff_news_type == 0x138b) {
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
    s32 get_squad_type(s32, s32);  // fn_0076d780
    s32 is_transfer_offer_over(s32);  // fn_008d0d90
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
    s8 delay_response_state;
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
    s8 submit_state;
    s32 reply_offer_key;
    TransferOffer *retry_offer;
    Club *retry_reader_club;
    Person *retry_offer_person;
    s8 reply_state;
    s8 reply_kind;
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
    s8 talks_state;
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
    s8 review_state;
    Person *review_offer_person;
    s32 reviewer_club_index;
    Club *ban_today_word;
    s8 foreign_club_flag;
    s8 value_25;
    s32 ban_type_code;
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
    s8 contract_offer_state;
    Club *keyed_contract_offer;
    Person *wanted_offer_person;
    Block158 *keyed_transfer_offer;
    s32 first_offer_key;
    Club *offer_reader_club;
    s32 transfer_news_type;
    Club *contract_reader_club;
    Club *status_reader_club;
    s8 media_response_state;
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
    s8 ultimatum_handled;
    s8 ultimatum_state;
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
        job_news_type = self->news_type;
        if (job_news_type == 0x1774) {
            if (*(s8 *)((s32)self + 9) == 0) {
                format_text(label, respond_action_label);
                *(s32 *)action = (u32)open_news_job_offer;
                result = 2;
                return result;
            }
        } else if (job_news_type == 0x1786) {
            ultimatum_state = self->field_d;
            ultimatum_handled = *(s8 *)((s32)self + 25);
            if (*(s8 *)((s32)self + 9) != 5 && ultimatum_state != 0 && ultimatum_state != 6 && ultimatum_handled == 0) {
                format_text(label, get_news_action_text_1, empty_text);
                *(s32 *)action = (u32)show_ultimatum_confirm;
                result = 1;
                return result;
            }
        }
    }
    if (((NewsObject2 *)self)->get_category() == 2) {
        competition_news_type = self->news_type;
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
                tournament = friendly_manager->find_friendly_slot_for_club(*(s8 *)(u8 (*)[12])(s32)&text[8], (u32)(u8 *)&o_frame_6f);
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
                    if (!(competition_object->current_round < round_index && *(s8 *)(competition_object->rounds[round_index - 1].field_1a * 53 + ((s32 *)competition_object->split_phase)[round_index - 1] - 1) != 3)) {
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
            award_record = *(s32 *)(((s32 *)((TransferRules *)((s32 *)award_manager->nation_awards)[(s32)self->field_5])->transfer_windows)[(s32)self->field_9] + 31);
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
        transfer_news_type = self->news_type;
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
                media_response_state = self->field_2d;
                topic_case_offset = self->field_29 - 62;
                news_club = &clubs[(s32)self->field_15];
                switch ((s32)topic_case_offset) {
                default:
                    if (news_club->manager == reader && media_response_state == 0) {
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
                        contract_offer_state = self->field_2d;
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
                            } else if (contract_offer_state != 5) {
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
            ban_news_type = self->news_type;
            if (ban_news_type != 2003 && ban_news_type != 2002) {
                result = 0;
                return result;
            }
            value_25 = *(s8 *)((s32)self + 5);
            second_date_day = *(s16 *)((s32)self + 65);
            first_date_day = *(s16 *)((s32)self + 21);
            ban_type_code = *(s32 *)((s32)self + 45);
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
                            if (is_national_team(&clubs[match_club_index]) != 0 || competition->nation == 0 || reader->club != record_person->club) {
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
                if (ban_type_code == 4 || ban_type_code == 0 || ban_type_code == 1) {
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
            offer_news_type = self->news_type;
            if (offer_news_type == 4000) {
                reviewer_club_index = (s32)self->field_19;
                review_offer_person = self->field_21;
                review_state = self->field_29;
                reviewed_offer = (TransferOffer *)all_transfers->get_offer_slot(self->field_1d)->id;
                if (reviewed_offer != 0 && reviewer_club_index != -1 && clubs[reviewer_club_index].manager == reader && reviewed_offer->news_serial == review_offer_person && review_state != 1 && review_state != 5 && review_state != 2 && review_state != 17 && reviewed_offer->status == 0) {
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
            if (self->news_type == 4002) {
                first_offer_person = self->field_21;
                linked_offer_person = (Person *)*(s32 *)((s32)self + 41);
                first_offer_slot = all_transfers->get_offer_slot(self->field_1d);
                first_offer = (Preferences *)first_offer_slot->id;
                if (first_offer != 0 && first_offer->favourite_staff[2] == first_offer_person) {
                    linked_slot_index = (s32)first_offer->disliked_staff[0];
                    if (linked_slot_index != -1 && linked_offer_person == ((TransferOffer *)all_transfers->get_negotiation_slot(linked_slot_index)->offer)->news_serial && *(s8 *)(first_offer_slot->id + 44) == 1) {
                        format_text(label, respond_action_label);
                        result = 2;
                        *(s32 *)action = (u32)open_news_offer;
                        return result;
                    }
                }
            }
            if (self->news_type == 4012) {
                talks_state = self->field_29;
                talks_offer_person = self->field_25;
                talks_reader_club = reader->club;
                *(s32 *)&text_2[16] = (s32)self->field_5;
                transfer_manager = all_transfers;
                club[0] = talks_reader_club;
                talks_slot = transfer_manager->get_offer_slot(self->field_21);
                if (talks_state != 1 && talks_state != 4) {
                    talks_offer_address = talks_slot->id;
                    if (talks_offer_address != 0 && *(s32 *)(talks_offer_address + 36) == (s32)talks_offer_person && ((T *)all_transfers)->is_transfer_offer_over(talks_offer_address) == 0) {
                        talks_offer = (TransferOffer *)talks_slot->id;
                        talks_offer_status = talks_offer->status;
                        if (talks_offer_status != 1) {
                            talks_club_copy = club[0];
                            if (talks_club_copy != 0 && talks_club_copy->id == (s32)talks_offer->buying_club_id) {
                                if (talks_offer->amended_by_manager == 0 || talks_offer_status == 5 || talks_offer_status == 6) {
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
            if (self->news_type == 4004) {
                reply_kind = *(s8 *)((s32)self + 29);
                reply_offer_key = (s32)self->field_21;
                reply_state = self->field_29;
                if (reply_kind == 3) {
                    if (reply_offer_key != -1) {
                        signing_offer_person = self->field_25;
                        signing_offer = (TransferOffer *)all_transfers->get_offer_slot((Person *)reply_offer_key)->id;
                        if (signing_offer != 0 && signing_offer->news_serial == signing_offer_person) {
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
                } else if (reply_kind == 4) {
                    if (reply_offer_key != -1) {
                        if (reply_state == 0) {
                            retry_offer_person = self->field_25;
                            retry_offer = (TransferOffer *)all_transfers->get_offer_slot((Person *)reply_offer_key)->id;
                            if (retry_offer != 0 && retry_offer->news_serial == retry_offer_person) {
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
            reply_news_type = self->news_type;
            if (reply_news_type == 4005) {
                submit_offer_key = self->field_1d;
                submit_offer_person = self->field_21;
                submit_reader_club = reader->club;
                submit_state = self->field_29;
                if (submit_state != 14 && submit_state != 13 && submit_state != 12 && submit_state != 3 && submit_state != 2 && submit_state != 16 && submit_state != 18 && submit_state != 17) {
                    submit_slot = all_transfers->get_offer_slot(submit_offer_key);
                    submit_offer = (TransferOffer *)submit_slot->id;
                    if (submit_offer != 0 && submit_offer->news_serial == submit_offer_person) {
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
            bid_news_type = self->news_type;
            if (bid_news_type == 4011) {
                delay_response_state = *(s8 *)((s32)self + 33);
                delay_reader_club = reader->club;
                if (delay_reader_club != 0) {
                    delay_club_id = (Club *)delay_reader_club->id;
                    if ((delay_club_id == self->field_5 || delay_club_id == self->field_9) && delay_response_state == 0) {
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
                                if (transfer_offer->news_serial == bid_offer_person && transfer_offer->is_free_signing == 0 && transfer_offer->status == 1 && value_4 == 0 && value_3 == 1) {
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
            loan_news_type = self->news_type;
            if (loan_news_type == 4021) {
                wage_club_index = (s32)self->field_19;
                wage_offer_person = self->field_21;
                offer = (TransferOffer *)all_transfers->get_offer_slot(self->field_1d)->id;
                if (offer != 0 && wage_club_index != -1 && clubs[wage_club_index].manager == reader && offer->news_serial == wage_offer_person && offer->status == 0) {
                    format_text(label, respond_action_label);
                    result = 2;
                    *(s32 *)action = (u32)open_news_loan_wage_offer;
                    return result;
                }
            } else if (loan_news_type == 4022) {
                result = 0;
                return result;
            }
            if (self->news_type == 4032) {
                loan_offer_person = self->field_21;
                linked_loan_person = (Person *)*(s32 *)((s32)self + 41);
                loan_slot = all_transfers->get_offer_slot(self->field_1d);
                loan_offer = (Preferences *)loan_slot->id;
                if (loan_offer != 0 && loan_offer->favourite_staff[2] == loan_offer_person) {
                    linked_loan_slot_index = (s32)loan_offer->disliked_staff[0];
                    if (linked_loan_slot_index != -1 && linked_loan_person == ((TransferOffer *)all_transfers->get_negotiation_slot(linked_loan_slot_index)->offer)->news_serial && *(s8 *)(loan_slot->id + 44) == 1) {
                        format_text(label, respond_action_label);
                        result = 2;
                        *(s32 *)action = (u32)open_news_loan_reply;
                        return result;
                    }
                }
            }
            if (self->news_type == 4033) {
                format_text(label, get_news_action_text_5);
                result = 1;
                *(s32 *)action = (u32)open_transfer_rules_screen;
                return result;
            }
            result = 0;
            return result;
        }
        if (((NewsObject2 *)self)->get_category() == 1 && self->news_type == 0x1388) {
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
    s8 judge_transfer_bid(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0084af00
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
        is_human_team = (Person *)is_national_team(team);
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
                        squad_numbers->pick_registration_squad(&clubs[(s32)self->field_5], *(s8 *)&self->field_d, (s32)is_human_team);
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
                        competition_manager->call_up_replacement(&nations[(s32)self->field_31], self->field_2d, *(s8 *)&self->field_29, &persons[(s32)self->field_5]);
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
    { s32 off = slot * 4; copy_text_padded((char *)((s32)this + 5 + off), (char *)string, 200 - off); }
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
            copy_text_padded(output, (char *)((s32)this + slot * 4 + 5), output_size);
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
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 load_or_create_news(s32);  // fn_00785b20
    s32 load_from_file(s32);  // fn_00787780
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
    if (file == 0 || ((T *)self)->load_from_file(file) == 0) {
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
            do_nothing_at_all();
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
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *NewsObject::free_news()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)*self;
    if (value != 0) {
        here::free_memory((u32)value);
        *self = 0;
        self[1] = 0;
    }
    value = (char *)self[2];
    if (value != 0) {
        value = (char *)here::free_memory((u32)value);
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
        grown = (char *)resize_memory_block(*self, new_capacity * 223);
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
        if (is_news_auto_answer_forced != 0 || human_managers->get_holiday_value(person) != 0) {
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
                s16 page = screens.find_person_seat((Person *)page_managers[current_page].manager);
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
u32 __stdcall does_club_have_human_manager(u32 club)  // fn_007875e0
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
extern "C" u8 news_object_load_from_file_text_1[];  // g_00a69490
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void close_buffered_file(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 load_from_file(s32);  // fn_00787780
};

u32 T::load_from_file(s32 file)  // fn_00787780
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
    s32 result = open_zip_entry(file, (u32)news_object_load_from_file_text_1, 0, 22, 4);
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
        do_nothing_at_all();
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
            do_nothing_at_all();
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
            do_nothing_at_all();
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
        do_nothing_at_all();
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
        do_nothing_at_all();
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
        do_nothing_at_all();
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
        do_nothing_at_all();
        exit_program(-1);
    }
    close_buffered_file((u32)&value);
    return 1;
}

// fn_00787c30 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 news_source[];
extern "C" u8 news_object_load_from_file_text_1[];  // g_00a69490
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void close_buffered_file(s32);  // fn_00932b00
s32 write_buffered(s32, s32, s32, s32);  // fn_00932e10
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 save_to_file(s32);  // fn_00787c30
};

u32 T::save_to_file(s32 file)  // fn_00787c30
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
    s32 stream = open_zip_entry(file, (u32)news_object_load_from_file_text_1, 1, 22, 4);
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
        do_nothing_at_all();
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
        do_nothing_at_all();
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
        do_nothing_at_all();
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
        do_nothing_at_all();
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
        do_nothing_at_all();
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
        do_nothing_at_all();
        exit_program(-1);
    }
    close_buffered_file((u32)&value);
    return 1;
}
