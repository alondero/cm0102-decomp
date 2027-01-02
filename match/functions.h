/* The game's functions that belong to no class. */
#ifndef FUNCTIONS_H
#define FUNCTIONS_H
s32 get_slot34_value(); // fn_00404480
u8 find_club_nation_index(Club *, u32, s8); // fn_0040cba0
s32 is_club_in_main_table(Club *club); // fn_0040e7b0
s8 get_slot20_value(); // fn_004110b0
u32 raise_person_reputation(Person *person, Club *club, s16 reputation, s16 world_floor, s32 is_player); // fn_00412f00
s32 is_person_recent(Person *person); // fn_00414b20
s32 is_record_of_current_nation(Person *person, StaffContracts *contract); // fn_00414b40
void open_award_page(s32 competition); // fn_00414c20
s32 draw_award_page(); // fn_00414cf0
void draw_award_history(s32 top, s32 bottom); // fn_004156a0
void draw_team_of_the_year(s32 top, s32 bottom); // fn_00415f60
s32 handle_award_page_click(s32 row); // fn_00416960
void open_award_from_news(Person *, u32); // fn_00416cb0
void open_award_nominations(void *); // fn_00416d50
s16 draw_award_nominations(); // fn_00416e40
s32 handle_vote_click(s32 row); // fn_004172f0
void compare_nominee_names(s32 first, s32 second); // fn_00418340
s32 compare_nominee_scores(s32 first, s32 second); // fn_004183f0
s32 compare_nominee_votes(s32 first, s32 second); // fn_00418420
void load_picture_config(); // fn_0041b3d0
char *add_picture_file(CharacterMap *entry, char *file_name, s32 is_second_list); // fn_0041b8c0
void free_picture_lists(); // fn_0041bad0
void verify_picture_names(); // fn_0041bc20
u32 set_backgrounds_disabled(u32); // fn_0041bf80
u32 are_backgrounds_enabled(); // fn_0041bfa0
void show_random_background(); // fn_0041bfb0
u32 set_background(char *); // fn_0041c0d0
u32 set_nation_background(Nation *, s32, s32); // fn_0041c100
u32 set_club_background(Club *club, s32 variant, s32 no_fallback); // fn_0041c250
u32 set_competition_background(Competition *, s32, s32); // fn_0041c410
u32 set_club_colour_background(Club *club, s32 variant, s32 no_fallback); // fn_0041c560
u32 set_stadium_background(Stadium *stadium, s32 variant, s32 no_fallback); // fn_0041c670
u32 set_person_background(Person *person, s32 variant, s32 no_fallback); // fn_0041c790
u32 set_section_background(s32 section, s32 no_fallback); // fn_0041c8e0
char *find_nation_picture(Nation *nation, s32 second_list); // fn_0041c9d0
char *find_club_picture(Club *club, s32 second_list); // fn_0041cad0
char *find_competition_picture(Competition *competition, s32 second_list); // fn_0041cbd0
char *find_award_picture(Club *club, s32 second_list); // fn_0041ccd0
char *find_stadium_picture(Stadium *stadium, s32 second_list); // fn_0041cdd0
char *find_person_picture(Person *person, s32 second_list); // fn_0041ced0
void split_second_division(); // fn_0041ef70
s32 compare_period_tables(s32 first, s32 second); // fn_00424380
u32 open_board_request_page(u32); // fn_00425390
void draw_board_request_page(); // fn_004253f0
s32 handle_board_request_click(s32 row); // fn_004257f0
void fill_state_qualifiers(); // fn_0042bba0
void swap_bytes_in_words(u16 *data, s32 count); // fn_0043f2d0
void swap_bytes_in_dwords(u32 *data, s32 count); // fn_0043f300
void swap_bytes_in_qwords(s64 *, s32); // fn_0043f350
u32 set_currency(s8 currency); // fn_0043f7f0
u8 get_currency(); // fn_004415e0
u32 get_currency_name(char *out, s16 size, s8 currency); // fn_004415f0
u32 format_money_amount(char *, s32, s64, s32); // fn_00441c10
s64 get_money_rounding_step(s64, s32); // fn_004426e0
u32 find_club_table_row(Club *club, s32 out_row, s32 out_position, s32 out_table, s32 use_reserve); // fn_00444190
s32 compare_ints(s32 left, s32 right); // fn_00444500
u32 clear_club_record(ClubRecordBook *record); // fn_00452fe0
u32 pack_record_news(s32 club_id, Block86 *record, s8 record_type, NewsObject *news); // fn_00453120
void init_club_screen_data(); // fn_00453b90
void free_club_screen_data(); // fn_00453bb0
void init_club_table_data(); // fn_00453c60
void destroy(); // fn_00453cf0
void free_club_table_data(); // fn_00453d40
void open_club_screen(Club *club, s32 reserves, s32 keep_state, s32 alternate_view, s32 extra_flag); // fn_00453d60
void open_club_screen_for_person(Person *person, s32 reserves, Club *keep_state, Club *alternate_view, Club *extra_flag); // fn_004542f0
void draw_club_screen(); // fn_00454900
void draw_squad_list(s32 top, s32 bottom); // fn_00456900
u32 is_player_available(Person *person, Fixture *match, Club *club, Date *date); // fn_0045cbe0
void draw_forthcoming_matches(s32 top, s32 bottom); // fn_0045ccf0
void draw_club_schedule(s32 top, s32 bottom); // fn_0045f380
u32 find_club_picture_club_screens(Club *club, u32 unused); // fn_00460450
void draw_club_info(s32 top, s32 bottom); // fn_00460590
s32 on_club_screen_input(s32 row); // fn_004671f0
u32 on_match_list_input(s16 row); // fn_00468c10
u32 on_schedule_input(s16 row); // fn_004691d0
void free_club_page_data(); // fn_00469da0
void open_club_history(Club *club, s32 keep_state, s32 alternate_view); // fn_00469e70
void draw_club_history(); // fn_0046a1e0
void draw_competition_history(s32 top, s32 bottom); // fn_0046adc0
void draw_position_records(s32 top, s32 bottom); // fn_0046c030
void draw_attendance_records(s32 top, s32 bottom); // fn_0046c510
void draw_attendance_records_club_screens(s32 top, s32 bottom); // fn_0046c9e0
void draw_sequence_records(s32 top, s32 bottom); // fn_0046ceb0
void draw_player_records(s32 top, s32 bottom); // fn_0046d370
void draw_transfer_records(s32 top, s32 bottom); // fn_0046d860
s32 click_club_history(s32 item); // fn_0046dd20
u32 select_record_type(s16 item); // fn_0046e260
u32 select_record_type_club_screens(s16 item); // fn_0046e360
u32 select_player_record_type(s16 item); // fn_0046e460
void free_club_history(); // fn_0046e560
void open_past_meetings(Club *club, Club *opponent, s32 source); // fn_0046e6b0
u32 draw_past_meetings(); // fn_0046e820
s32 click_past_meetings(s32 item); // fn_0046ffd0
void open_friendly_dates(Club *club, s32 friendly_type, s32 nation); // fn_004701f0
s16 draw_friendly_dates(); // fn_00470400
s32 click_friendly_dates(s32 item); // fn_00470fe0
void free_friendly_dates(); // fn_004718f0
void open_tour_nations(Club *club); // fn_004719a0
void draw_tour_nations(); // fn_00471a90
s32 click_tour_nations(s32 item); // fn_00472180
void draw_tour_clubs(); // fn_00472380
s32 click_tour_clubs(s32 item); // fn_00472850
void open_tournament_setup(TournamentSetup *setup, s32 is_new); // fn_00472900
void draw_tournament_setup(); // fn_00472a00
s32 click_tournament_setup(s32 item); // fn_004735f0
void open_tournament_entrants(u32, u32); // fn_004739d0
void draw_tournament_entrants(); // fn_00473ad0
s32 click_tournament_entrants(s32 item); // fn_00473fb0
void open_friendly_invite(Person *person, s32 message_index); // fn_004740c0
void draw_friendly_invite(); // fn_00474280
u32 click_friendly_invite(s32 item); // fn_004744b0
u32 open_tournament_invite(Person *, u32); // fn_00474720
void draw_tournament_invite(); // fn_004748a0
u32 click_tournament_invite(s32 item); // fn_00474ac0
u32 open_registration_if_needed(Menubar *menu); // fn_00474e00
u32 open_registration_news(Person *person, s32 message_index); // fn_00475070
u32 open_european_registration(Person *person, s32 message_index); // fn_004752b0
void draw_squad_registration(); // fn_00475520
s32 click_squad_registration(s32 item); // fn_0047a9e0
void free_squad_registration(); // fn_0047c070
void open_player_signup(TransferOffer *); // fn_0047c0b0
void draw_player_signup(); // fn_0047c180
s32 click_player_signup(s32 item); // fn_004814e0
u32 draw_squad_menu(Club *, s16, s16, s32, s32, s32, s32, s32); // fn_00481ef0
u32 draw_club_action_button(Club *club, s16 colour, s16 paper); // fn_00482a40
s32 click_club_action(s32); // fn_00482d10
s8 get_record_group(s32 record_type, s32 page_slot); // fn_00483920
u32 draw_fixture_row(Club *club, MatchFixture *fixture, s16 table, s32 row, s32 date_action); // fn_00483a90
u32 build_player_list(Club *, s32, s32, s8, s8, s8, s8, s32, LinkedList *, ClubScreens *, Preferences *, s32, RoundScheduleEntry *squad, s32); // fn_004841d0
u32 list_players_by_value(Club *, LinkedList *, u32); // fn_00484980
void list_squad_players(Club *club, LinkedList *player_list); // fn_004849c0
s8 get_player_status(Person *, Club *, Preferences *); // fn_004849f0
s32 compare_by_selection(s32 first, s32 second); // fn_00485470
s32 compare_by_manager_pick(s32 first, s32 second); // fn_00485630
s32 compare_by_status(s32 first, s32 second); // fn_004856a0
s32 compare_by_name(s32 first, s32 second); // fn_004857a0
s32 compare_by_position_text(s32 first, s32 second); // fn_00485830
s32 compare_by_club_name(s32 first, s32 second); // fn_00485960
s32 compare_by_contract_status(s32 first, s32 second); // fn_00485a60
s32 compare_by_squad_number(s32 first, s32 second); // fn_00485ba0
s32 compare_by_contract_note(s32 first, s32 second); // fn_00485d20
s32 compare_by_selected_squad(s32 first, s32 second); // fn_00485ed0
s32 compare_by_player_stats(s32 first, s32 second); // fn_00485fd0
s32 compare_by_contract_rank(s32 first, s32 second); // fn_004860e0
s32 compare_by_record_byte(s32 first, s32 second); // fn_004861e0
s32 compare_by_injury_value(s32 first, s32 second); // fn_004862c0
s32 compare_by_fitness(s32 first, s32 second); // fn_004863c0
s32 compare_by_average_rating(s32 first, s32 second); // fn_004864e0
s32 compare_by_nation_value(s32 first, s32 second); // fn_00486620
s32 compare_by_nation_code(s32 first, s32 second); // fn_00486760
s32 compare_by_small_value(s32 first, s32 second); // fn_004868c0
s32 compare_by_byte_value(s32 first, s32 second); // fn_00486970
s32 compare_by_byte_value_club_screens(s32 first, s32 second); // fn_00486a30
s32 compare_by_wage(s32 first, s32 second); // fn_00486af0
s32 compare_by_contract_expiry(s32 first, s32 second); // fn_00486c70
s32 compare_by_contract_score(s32 first, s32 second); // fn_00486e60
s32 compare_by_value(s32 first, s32 second); // fn_00486f80
s32 compare_by_recent_rating(s32 first, s32 second); // fn_00487030
s32 compare_by_recent_rating_club_screens(s32 first, s32 second); // fn_00487140
s32 compare_by_recent_conceded(s32 first, s32 second); // fn_00487250
s32 compare_by_recent_assists(s32 first, s32 second); // fn_00487360
s32 compare_by_average_rating_club_screens(s32 first, s32 second); // fn_00487470
s32 compare_by_status_byte(s32 first, s32 second); // fn_004875a0
s32 compare_by_status_byte_club_screens(s32 first, s32 second); // fn_00487660
s32 compare_nation_names(s32 first, s32 second); // fn_00487720
s32 compare_dates(ClubScreens *first, s32 second); // fn_004877c0
void get_squad_statistics(Club *club, Person *reserve_flag, SquadStatistics *stats); // fn_00487840
void register_exit_cleanup(); // fn_00487c50
void do_nothing_at_exit(); // fn_00487c60
void open_coach_report_screen(Person *coach, Person *player); // fn_0048bc00
void draw_coach_report_page(); // fn_0048bd20
s32 click_coach_report_page(s32 row); // fn_0048c290
u32 return_zero(); // fn_0048ce70
s32 return_true(); // fn_0048ce90
s32 compare_match_dates(s32 first, s32 second); // fn_0048da90
u32 find_league_setup_index(s8 code); // fn_0048dcd0
u8 get_competition_detail_level(Competition *, Preferences *); // fn_0048dd70
u8 get_club_detail_level(Club *); // fn_0048dee0
u8 get_stadium_detail_level(Stadium *); // fn_0048df40
s8 return_two(); // fn_0048e180
s32 compare_by_score_descending(s32 first, s32 second); // fn_0048f410
s32 compare_by_sort_column(s32 first, s32 second); // fn_0048f450
void open_competition_screen(Competition *competition, s32 stage_index, s32 round_index, s32 keep_settings); // fn_0048f4a0
void open_competition_date_screen(Competition *competition, u16 day, u16 year, s32 is_history); // fn_0048f8e0
void draw_competition_screen(); // fn_0048fcd0
void draw_competition_table_view(Comp *stage, s32 top, s32 bottom); // fn_00491380
void draw_cup_draw_view(KnockoutStage *stage, s32 top, s32 bottom); // fn_00492980
void draw_results_by_date_view(Comp *stage, s32 top, s32 bottom); // fn_00493ee0
void draw_schedule_view(Comp *stage, s32 top, s32 bottom); // fn_004947a0
void draw_seedings_view(Comp *comp, s32 top, s32 bottom); // fn_00494c60
void draw_average_points_view(Comp *comp, s32 top, s32 bottom); // fn_00495050
void draw_team_stats_view(Comp *comp, s32 top, s32 bottom); // fn_004956e0
void draw_player_stats_view(Comp *comp, s32 top, s32 bottom); // fn_00495bc0
s32 click_competition_screen(s32 row); // fn_004965d0
u32 click_competition_stage_view(s16 row); // fn_00497050
s32 click_results_by_date_view(s16 row); // fn_00497930
u32 click_schedule_view(u32 row); // fn_00497dd0
u32 click_player_stats_view(s16 row); // fn_00498300
u32 click_average_points_view(s16 row); // fn_00498520
void close_competition_screen(); // fn_004985e0
void open_competition_history_screen(Competition *competition, s32 keep_settings); // fn_00498780
void draw_competition_history_screen(); // fn_00498a30
void draw_winners_history_view(Comp *comp, s32 top, s32 bottom); // fn_004991f0
void draw_record_list_view(Comp *comp, s32 top, s32 bottom); // fn_00499900
void draw_record_list_view_comp_screens(Comp *comp, s32 top, s32 bottom); // fn_00499e10
void draw_streak_records_view(Comp *comp, s32 top, s32 bottom); // fn_0049a320
void draw_team_records_view(Comp *comp, s32 top, s32 bottom); // fn_0049a830
void draw_player_records_view(Comp *comp, s32 top, s32 bottom); // fn_0049ad40
s32 click_competition_history_screen(s32 row); // fn_0049b250
u32 select_record_type_comp_screens(s16 item); // fn_0049b6e0
void free_history_records(); // fn_0049b7e0
void open_league_progress_screen(MatchFixture *match_key); // fn_0049b830
void draw_league_progress_screen(); // fn_0049b990
u32 click_league_progress_screen(s32 row); // fn_0049bef0
u32 open_world_rankings_screen(); // fn_0049c0b0
void draw_world_rankings_screen(); // fn_0049c120
s32 click_world_rankings_screen(s32 row); // fn_0049c510
void free_screen_list(); // fn_0049c6c0
u32 open_uefa_coefficients_screen(); // fn_0049c700
u32 draw_uefa_coefficients_screen(); // fn_0049c740
u32 click_uefa_coefficients_screen(s32 row); // fn_0049cc10
void open_apply_confirm_screen(s32 person, s32 news_index); // fn_0049cc60
void draw_apply_confirm_screen(); // fn_0049ccb0
s32 click_apply_confirm_screen(s32 row); // fn_0049ce50
u8 draw_competition_shortcuts(Comp *comp, s16 back_colour, s16 text_colour, s32 club_action, s32 history_action); // fn_0049d070
u32 draw_stage_menus(Comp *comp, s32 selected_stage, s32 top); // fn_0049d380
u32 add_stage_menu_item(s32 menu, s32 left, s32 top, s32 right, s32 bottom, char *title, s32 name_id, s32 round_id, s32 stage_index, s32 item_index); // fn_0049d930
u32 draw_fixture_row_comp_screens(MatchFixture *match, s16 list, s32 row, s32 click_action); // fn_0049db00
void open_competition_from_news(Person *, u32); // fn_0049eac0
s8 get_history_tab_for_record(s32 record_type, s32 out_value_index); // fn_0049eb80
u32 find_match_table_entries(MatchFixture *match, s32 out_stage, s32 out_home, s32 out_away); // fn_0049ecd0
s32 compare_club_records(ClubCompetitionTally *first, ClubCompetitionTally *second); // fn_004ad1a0
s32 compare_player_records(PlayerCompetitionTally *first, PlayerCompetitionTally *second); // fn_004ad250
u32 reset_record_book(RecordBook *book); // fn_004ad8c0
u32 fill_record_news(s32 competition_id, RecordBook *book, s8 record_type, NewsObject *news); // fn_004ad9c0
s16 get_position_group_mask(Player *player, u32 unused_a, u32 unused_b, u32 unused_c); // fn_004ae4f0
s8 get_home_side_choice(Club *, Preferences *); // fn_004afa80
void shuffle_pointers(char *, s32); // fn_004afb40
s32 compare_by_value_descending(s32 first, s32 second); // fn_004afba0
void shuffle_top_clubs(s32, s16, s16, u32, u32); // fn_004afbd0
void add_winner_history(s32 competition, Club *winner, Club *runner_up, Club *third, Club *host); // fn_004afce0
Club *get_latest_placed_club(Competition *competition, s32 place); // fn_004afd80
u32 write_match_to_news(Fixture *match, NewsObject *news, s32 next_index); // fn_004afeb0
void read_match_from_news(NewsObject *news, Fixture *match, s32 next_index); // fn_004b0010
u32 get_stage_group_name_id(s32); // fn_004b01d0
u8 get_table_clash_type(Club *home_club, Club *away_club); // fn_004b02e0
u32 has_club_league_table(s32 competition_id); // fn_004b0700
s32 compare_by_rating_byte_descending(s32 first, s32 second); // fn_004b0780
s32 compare_listed_reputation_descending(s32 first, s32 second); // fn_004b07b0
s32 compare_club_reputation_nulls_last(s32 first, s32 second); // fn_004b07d0
s32 compare_club_reputation_ascending_nulls(s32 first, s32 second); // fn_004b0810
s8 get_stage_code_digit(s32 code); // fn_004b0850
u32 strip_stage_code_digit(u16); // fn_004b0870
s8 rate_match_result_for_club(Club *, Fixture *played); // fn_004b0890
char *format_cup_result_news(Club *club_index, Fixture *match, s32 unused_a, s32 fate, s32 unused_b, CompText *text_out); // fn_004b0b80
char *format_league_result_news(Club *club_index, Fixture *match, char *fate, CompText *text_out); // fn_004b4420
s8 format_qualification_news(s32 club_index, s32 stage_id, Competition *competition, s8 fate, s32 with_stage, CompText *text_out); // fn_004b4590
char *format_stage_name(char *out, s32 out_size, s32 name_id, s32 short_form); // fn_004b4850
u32 get_stage_name_gender(s16 name_id, s8 short_form); // fn_004ba8f0
s8 interpolate_percentage(s8 first, s8 last, s16 index, s16 count); // fn_004bf850
s32 format_match_title(MatchFixture *match, s32 style, char *out, s32 out_size); // fn_004bf930
u32 format_competition_stage_title(Competition *competition, s32 stage_id, s32 round_id, s32 style, char *out, s32 out_size); // fn_004bfa30
s8 get_stage_title_gender(Competition *competition, s32 stage_id, s32 round_id, s32 style); // fn_004bff70
u32 format_stage_and_round(s32 stage_id, s32 round_id, char *out, s32 out_size, s32 short_form); // fn_004bffc0
u32 collect_history_without_clubs(Club *club, Club *other_club, s32 out_list); // fn_004c0140
s32 compare_history_entries(s32 first, s32 second); // fn_004c02f0
s32 sort_fixture_list(LinkedList *list); // fn_004c0520
s32 compare_fixtures(MatchFixture *first, MatchFixture *second); // fn_004c06c0
u32 estimate_club_strength(Club *club); // fn_004c0720
void sort_clubs_by_strength(s32, s32); // fn_004c08f0
s32 compare_clubs_by_last_finish(s32 first, s32 second); // fn_004c0a40
u32 find_first_matching_file(char *pattern, FileSearch *search, s32 attribute); // fn_004c0aa0
u32 find_next_matching_file(FileSearch *search); // fn_004c0b50
u32 close_file_search(s32); // fn_004c0c10
void init_week_ahead_date(); // fn_004c6d40
void destroy_week_ahead_date(); // fn_004c6d60
void init_month_ahead_date(); // fn_004c6d70
void destroy_month_ahead_date(); // fn_004c6d90
void init_two_months_date(); // fn_004c6da0
void destroy_two_months_date(); // fn_004c6dc0
void init_three_months_date(); // fn_004c6dd0
void destroy_three_months_date(); // fn_004c6df0
void init_four_months_date(); // fn_004c6e00
void destroy_four_months_date(); // fn_004c6e20
void init_five_months_date(); // fn_004c6e30
void destroy_five_months_date(); // fn_004c6e50
void init_six_months_date(); // fn_004c6e60
void destroy_six_months_date(); // fn_004c6e80
void init_year_ahead_date(); // fn_004c6e90
void destroy_year_ahead_date(); // fn_004c6eb0
void init_eighteen_months_date(); // fn_004c6ec0
void destroy_eighteen_months_date(); // fn_004c6ee0
void init_three_years_date(); // fn_004c6ef0
void destroy_three_years_date(); // fn_004c6f10
void init_second_week_date(); // fn_004c6f20
void destroy_second_week_date(); // fn_004c6f40
void init_second_month_date(); // fn_004c6f50
void destroy_second_month_date(); // fn_004c6f70
void init_six_weeks_date(); // fn_004c6f80
void destroy_six_weeks_date(); // fn_004c6fa0
void init_second_two_months_date(); // fn_004c6fb0
void destroy_second_two_months_date(); // fn_004c6fd0
void init_ten_weeks_date(); // fn_004c6fe0
void destroy_ten_weeks_date(); // fn_004c7000
void init_second_three_months_date(); // fn_004c7010
void destroy_second_three_months_date(); // fn_004c7030
u32 compare_contract_entries(s32 left, s32 right); // fn_004dc910
void open_person_contract(Person *, u32); // fn_004dc9b0
void open_transfer_request_page(Person *, u32); // fn_004dca40
void build_transfer_request_page(); // fn_004dcb30
s32 handle_transfer_request_button(s32 button_row); // fn_004dcd70
void open_contract_offer(Person *, Person *, u32, u32); // fn_004dd0f0
s16 build_squad_role_page(); // fn_004dd6c0
s32 handle_squad_role_button(s32 button_row); // fn_004ddf20
void build_offer_page(); // fn_004deac0
s32 handle_offer_button(s32 button_row); // fn_004e01e0
void release_offer_page(); // fn_004e06a0
void draw_offer_details(StaffContracts *, StaffContracts *, Person *, s32, s32); // fn_004e06e0
u32 handle_contract_edit_button(s16 button_row); // fn_004e2280
u32 handle_bonus_button(s16 button_row); // fn_004e39c0
u32 handle_offer_term_button(s16 button_row); // fn_004e4160
void open_contract_offer_page(Block50 *offer_ref, s8 offer_slot, s8 kind, s32 amount, s32 start_date, s8 timing); // fn_004e4730
void build_contract_offer_page(); // fn_004e4820
s32 handle_contract_offer_button(s32 button_row); // fn_004e4ea0
u32 open_terminate_contract_page(Person *); // fn_004e53e0
void build_terminate_contract_page(); // fn_004e5420
s32 handle_terminate_contract_button(s32 button_row); // fn_004e5610
void open_offer_from_news(Person *person, u32); // fn_004e5770
s32 compare_player_ratings(s32 left, s32 right); // fn_004e5850
u32 open_credits_page(); // fn_004e5920
void draw_credits_company(); // fn_004e5970
void draw_credits_consultants(); // fn_004e6a70
void draw_credits_research(); // fn_004e6dc0
void draw_credits_testing(); // fn_004e92f0
void draw_credits_feral(); // fn_004eb110
void draw_credits_eidos(); // fn_004eb480
void draw_credits_translation(); // fn_004eccd0
void draw_credits_additional(); // fn_004eda90
void draw_credits_additional_testing(); // fn_0050e000
void draw_credits_special_thanks(); // fn_00511320
void draw_credits_best_wishes(); // fn_00512d40
s32 respond_to_credits_input(s32 control); // fn_005133c0
u32 open_uefa_coefficients_screen_cro_a1(); // fn_005134c0
void draw_fan_site_links(); // fn_00513750
s32 show_web_sites(); // fn_00513a20
s32 set_up_rules(); // fn_00518710
s32 compare_draw_seed(s32 left, s32 right); // fn_0051ebc0
s32 set_round_day(s32, s32, s32, s32, s32, s32, s32); // fn_00521e60
void set_round_dates_with_time(s32, s32, s32, s32, s32, s32, s32, s32, s32); // fn_00521eb0
void set_round_broadcast_slot(CupRound *rounds, s32, s32, s16, s32, s8, s32); // fn_00521f10
s32 compare_entrants(s32 left, s32 right); // fn_00522190
s32 compare_entrants_cup(s32 left, s32 right); // fn_005221c0
void init_database_date(); // fn_00524cd0
void do_nothing_at_exit_database(); // fn_00524d00
void load_database_flagged(char *path, s32 mode); // fn_00524d10
u32 write_database(char *, u32, u32); // fn_00524d30
s32 load_database_unflagged(char *path, s32 mode); // fn_00524d50
void prepare_staff_table(s32 database_size); // fn_00524d70
void compact_club_table(s8 database_size); // fn_005267c0
u32 generate_extra_staff(); // fn_00527240
void free_city_table(); // fn_00527ee0
void free_city_table_database(); // fn_00527f20
u32 grow_record_table(s32 extra_count); // fn_00527f60
u32 free_database_tables(); // fn_00528080
u32 load_database(char *path, s32 mode, s32 is_packed); // fn_00528540
u32 save_database(char *path, s32 is_packed, s32 extra_a, s32 extra_b); // fn_0052dad0
void resolve_database_indexes(s32 is_after_save); // fn_005315a0
void scramble_database_people(); // fn_00532e00
void swap_random_players(); // fn_00533080
void shuffle_squad_attributes(); // fn_00533710
void switch_language(u32 language, s32 is_nested); // fn_005339a0
u32 get_loaded_language(); // fn_00535920
u32 has_language_file(s32 language); // fn_00535930
void initialise_players(Date *date); // fn_00535a80
void refine_player_attributes(Person *person); // fn_00538bc0
void balance_player_attributes(Person *person); // fn_00538ec0
void balance_staff_attributes(Person *person); // fn_00539490
Nation *build_nation_name_ranges(); // fn_00539750
void compact_history_records(); // fn_00539ae0
PersonName *random_first_name(Nation *nation); // fn_00539b90
PersonName *pick_first_name(Nation *nation); // fn_00539c60
PersonName *random_second_name(Nation *nation); // fn_0053a0e0
PersonName *pick_second_name(Nation *nation); // fn_0053a1b0
PersonName *pick_common_name(Nation *unused); // fn_0053a5b0
void unpack_player_attributes(s8 *, s8 *, UnpackedPlayerAttributes *values, u8 *, u8 *, u8 *); // fn_0053a610
void unpack_staff_attributes(u8 *, Person *, u8 *, u8 *); // fn_0053a8b0
void pack_staff_attributes(void *, Person *, void *); // fn_0053a980
void pack_player_attributes(u8 *, u8 *, u8 *); // fn_0053aa10
s8 get_age_on_date(Person *person, s32 date); // fn_0053ab90
char *get_staff_job_name(s8 job, s32 out_flag); // fn_0053ac40
char *format_job_title(s32 job, s32 is_short, s32 is_capitalised, s32 out_flag); // fn_0053ad00
Club *get_national_team(Nation *nation); // fn_0053b3d0
Club *get_youth_national_team(Nation *nation); // fn_0053b4f0
u32 is_not_player_only_job(s32); // fn_0053b610
u32 is_player_job(s32); // fn_0053b620
u32 get_club_colours(Club *club, u8 colour_set, s32 out_foreground, s32 out_background); // fn_0053b640
u32 get_competition_colours(Competition *competition, s32 out_foreground, s32 out_background); // fn_0053b7c0
u32 is_national_team(Club *club); // fn_0053b900
u32 has_job_vacancy(Club *club, s8 job, Person *person); // fn_0053b9a0
u32 add_person_to_club(Club *club, Person *person, s8 job, Date *date, s32 set_person_fields, s32 is_player_only); // fn_0053bd10
u32 remove_person_from_club(Club *club, Person *person, Date *date, s32 clear_person_fields, s32 is_player_only); // fn_0053c190
s8 count_club_squad(Club *club, s32 squad_mask, s32 skip_loaned); // fn_0053c590
u8 count_club_coaches(Club *club); // fn_0053c8d0
u8 count_club_physios(Club *club); // fn_0053c9b0
Person *get_acting_manager(Club *club); // fn_0053ca90
Person *get_assistant_manager(Club *club); // fn_0053cb80
u32 get_club_coaches(Club *club, s32 out_list); // fn_0053cc30
u32 get_club_scouts(Club *club, s32 out_list); // fn_0053cd60
u8 get_contract_status_code(Person *, Club *); // fn_0053ce90
char *get_language_name(s8 language); // fn_0053cee0
u32 is_eu_person(Person *person, Nation *nation); // fn_0053d740
u32 is_eu_club(Club *); // fn_0053d7d0
u32 is_special_english_club(Club *club); // fn_0053d7f0
u32 is_in_nation_group(Nation *); // fn_0053d900
u32 is_in_nation_group_database(Nation *); // fn_0053d940
u32 is_foreign_player(Person *person, Nation *nation, s32 apply_exemptions); // fn_0053d980
u32 sort_club_id_list(s8 refill); // fn_0053db40
u32 format_person_name(Person *person, char *out, s32 size, s32 style); // fn_0053dba0
u32 format_name_by_indexes(Club *, Club *, char *, char *, s32, s32, s32); // fn_0053e140
u32 compose_person_name(PersonName *first, PersonName *second, PersonName *nickname, char *out_name, s16 size, u8 style, s32 unused); // fn_0053e2e0
u32 matches_person_identity(Person *person, Club *first_index, Club *second_index, char *common_index, CompStats *birth_info); // fn_0053e990
u32 format_record_name(s32 record, char *out_name, s16 size, u8 style); // fn_0053eab0
u32 format_player_position(Player *player, char *out_text, s16 size, s8 style); // fn_0053ee50
s32 compare_clubs_by_latitude(s32 left, s32 right); // fn_0053fd40
s32 compare_clubs_by_latitude_database(s32 left, s32 right); // fn_0053fe50
void compare_people_by_surname(s32 left, s32 right); // fn_0053ff60
s32 compare_clubs_by_reputation(s32 left, s32 right); // fn_0053ffe0
s16 compare_club_indexes_by_reputation(s32 left, s32 right); // fn_00540020
s32 compare_records_by_name(s32 left, s32 right); // fn_00540080
s32 compare_people_by_age(s32 left, s32 right); // fn_00540130
s32 compare_people_by_name(u32 *, u32 *); // fn_00540270
s32 compare_people_by_ability(s32 left, s32 right); // fn_005402f0
u32 format_age(s32 date, RecordHolder *birth_date, char *out_text, s32 size); // fn_00540340
s8 do_colours_clash(Colour *first, Colour *second); // fn_00540490
s8 get_colour_group(Colour *colour); // fn_00540520
u32 compare_history_records(s32 left, MatchMan *right); // fn_00540780
s16 get_reputation_seen_by(Person *person, Person *viewer, s32 use_staff); // fn_005407e0
u8 get_reputation_scope(Person *person, Person *viewer); // fn_005408c0
u32 is_youth_national_team(Club *club); // fn_005409b0
Club *get_linked_club(Club *club, Person *out_info, s32 check_flag); // fn_00540a50
u32 link_reserve_clubs(); // fn_00541e60
u32 get_combined_squad(Club *club, RoundScheduleEntry *out_players, s32 is_full); // fn_00541f90
u32 format_team_name(Club *club, s32 is_reserve, char *out_name, s32 size, s8 style, s32 is_b_team); // fn_00542100
u32 has_internal_reserves(Club *club); // fn_00542740
u32 get_attribute_name(s8 attribute, char *out_name, s16 size, s32 is_short); // fn_005428a0
u8 get_player_attribute(Person *, s32); // fn_005431e0
s8 is_attribute_known(Person *viewer, Person *person, u8 attribute); // fn_00543280
u8 get_attribute_seen_by(Person *viewer, Person *person, s8 attribute); // fn_00543440
u8 get_attribute_value(Person *person, Player *player, s8 attribute); // fn_00543540
u32 get_staff_attribute_name(s8 attribute, char *out_name, s16 size, s32 is_short); // fn_00543b10
u8 get_staff_attribute(Person *, s32); // fn_00543f30
u8 get_staff_attribute_value(Person *person, NonPlayer *staff, s8 attribute); // fn_00543fd0
s32 scale_attribute_dampened(Player *player, s8 raw_value); // fn_005442f0
s32 scale_attribute_by_ability(Player *player, s8 raw_value); // fn_00544380
s32 scale_staff_attribute(NonPlayer *staff, s32 raw_value); // fn_00544410
u32 has_first_contract_flag(Person *, Club *); // fn_005444a0
u32 has_contract_status_flags(Person *person, Club *club); // fn_00544520
u32 has_contract_status_flags_database(Person *person, Club *club); // fn_00544590
u32 is_listed_at_own_request(Person *person, Club *club); // fn_00544600
u32 is_special_rules_nation(Nation *nation); // fn_00544670
u32 is_british_isles_nation(Nation *); // fn_005446d0
u32 adjust_player_morale(Person *person, s32 change, s32 respect_contract); // fn_00544710
s8 is_in_running_competition(Club *club); // fn_00544820
u32 is_reserve_link_hidden(Club *club); // fn_005448c0
void merge_reserves_into_parents(); // fn_00544970
s8 get_club_staff_list(Club *club, s32 out_staff, s8 max_count); // fn_00544c70
char *get_nation_name(Nation *nation); // fn_005453f0
char *get_nation_code(Nation *nation); // fn_005454c0
char *get_competition_name(Competition *competition); // fn_005455a0
char *get_localised_record_name(Club *record); // fn_005456a0
char *get_club_short_name(Club *club); // fn_00545770
char *get_club_name(Club *club); // fn_00545880
char *get_stadium_name(Stadium *stadium); // fn_00545990
s32 get_adjective_form_index(s8 attribute, s32 group); // fn_00545a60
s32 get_sorted_position_list(s8); // fn_00545dc0
s32 compare_positions_by_name(s32 left, s32 right); // fn_00545e00
u16 get_club_standing_for_person(Club *club, Person *person); // fn_00545e90
s8 format_position_noun(s32 position_flags, char *out_text, s32 size, s32 unused); // fn_005461b0
u8 format_player_description(s32 person_index, s16 position_flags, s32 strength_flags, char *out_text, s32 size, s32 default_gender, s32 unused); // fn_005465a0
u32 get_player_strength_flags(Person *person, Club *club); // fn_00546ab0
u32 get_player_weakness_flags(Person *person, Club *club); // fn_005470d0
u32 get_club_default_lookup(Club *); // fn_00547770
u32 does_club_favour_person(Person *, Club *); // fn_00547790
u32 does_club_dislike_person(Person *, Club *); // fn_005477d0
u32 is_favourite_person_of(Person *, Person *); // fn_00547810
u32 is_disliked_person_of(Person *, Person *); // fn_00547840
void add_club_favourite_person(Club *club, Person *person, s32 replace_random); // fn_00547870
void add_club_disliked_person(Club *club, Person *person, s32 replace_random); // fn_00547940
void add_favourite_person(Person *person, Person *other, s32 replace_random); // fn_00547a10
void add_disliked_person(Person *person, Person *other, s32 replace_random); // fn_00547af0
void remove_club_favourite_person(Club *, Person *); // fn_00547bd0
void remove_favourite_person(Person *, Person *); // fn_00547c10
void remove_disliked_person(Person *, Person *); // fn_00547c50
u8 count_disliked_people_at_club(Person *person, Club *club); // fn_00547c90
u8 count_favourite_people_at_club(Person *person, Club *club); // fn_00547ce0
u32 is_disliked_club(Person *, Club *); // fn_00547d30
u32 is_favourite_club(Person *, Club *); // fn_00547d60
void add_favourite_club(Person *person, Club *club, s32 replace_random); // fn_00547d90
void add_disliked_club(Person *person, Club *club, s32 replace_random); // fn_00547e70
void remove_favourite_club(Person *, Club *); // fn_00547f50
void fade_personal_opinions(Person *person); // fn_00547f90
void list_favourite_people(Person *, u32, u32); // fn_00548090
void list_disliked_people(Person *, s32, s32); // fn_005480f0
s8 count_players_with_position(Club *club, s32 position_flags); // fn_00548150
u32 get_position_flags(Person *person); // fn_005481a0
u8 format_position_name(s32 position_flags, char *out_text, s8 is_capitalised); // fn_005482f0
s8 is_foreign_nation_club(Club *club); // fn_005487b0
s8 is_outside_three_nations(Club *club); // fn_005487d0
u8 is_closest_teammate(Person *person, Club *club, Person *teammate); // fn_00548810
Person *find_closest_teammate(Person *person, Club *club); // fn_00548da0
u8 has_enough_defenders(Club *club); // fn_00549100
u8 has_enough_midfielders(Club *club); // fn_00549200
u8 has_enough_attackers(Club *club); // fn_005492c0
u8 has_hard_working_squad(Club *club); // fn_005493c0
u8 has_fit_goalkeeper(Club *club); // fn_00549470
u8 lacks_aerial_attackers(Club *club); // fn_005494d0
u8 lacks_aerial_defenders(Club *club); // fn_005495b0
u8 lacks_fast_defenders(Club *club); // fn_00549690
u8 has_fast_attacker(Club *club); // fn_00549770
u8 has_ball_winning_midfield(Club *club); // fn_00549850
u8 has_creative_midfield(Club *club); // fn_00549940
u8 get_squad_strength_level(Club *club, Club *opponent); // fn_00549a30
s32 compare_players_for_strength(s32 left, s32 right); // fn_00549c30
void clear_person_links(Person *person); // fn_00549c90
void add_person_link(Person *, Person *, u32); // fn_00549cf0
void remove_person_link(Person *person, s32 reason); // fn_00549d60
Person *get_linked_person(Person *person, s32 reason); // fn_00549dd0
s8 is_in_six_nation_group(Club *club); // fn_00549e50
s8 is_one_of_six_nations(Nation *nation); // fn_00549ea0
void destroy_shared_sum_date(); // fn_0054c760
void destroy_shared_week_date(); // fn_0054c8d0
void destroy_shared_earlier_date(); // fn_0054caa0
void destroy_shared_week_back_date(); // fn_0054cc20
void destroy_shared_span(); // fn_0054cda0
void destroy_shared_count_date(); // fn_0054cf60
u32 is_leap_year(u16 year_number); // fn_0054cfe0
char *get_time_of_day_name(u8, s32); // fn_0054d040
s8 get_language_word_form(u8 grammatical_form); // fn_0054d130
char *get_weekday_name(s16 weekday_index); // fn_0054d170
char *get_short_month_name(s8); // fn_0054d210
char *get_month_name(s8); // fn_0054d3b0
s8 uses_alternate_word_form(s32 language, s32 case_number); // fn_0054d550
char *open_file_for_reading(char *, NonPlayer *name); // fn_0054d580
char *open_file_for_writing(char *, char *); // fn_0054d5b0
u32 read_continent_records(char *, u32, Continent *, CompStats *); // fn_0054d5e0
u32 write_continent_records(char *, u32, Continent *buffer, u32); // fn_0054d6e0
u32 read_nation_records(char *stream, s32 is_buffered, Nation *records, CompStats *file_info); // fn_0054d740
u32 write_nation_records(char *, u32, Nation *buffer, u32); // fn_0054d840
u32 read_56_byte_records(char *stream, s32 is_buffered, char *records, CompStats *file_info); // fn_0054d8a0
u32 write_56_byte_records(char *, u32, char *, u32); // fn_0054d9a0
u32 read_stadium_records(char *stream, s32 is_buffered, Stadium *records, CompStats *file_info); // fn_0054da00
u32 write_stadium_records(char *, u32, Stadium *buffer, u32); // fn_0054daf0
u32 read_club_records(char *stream, s32 is_buffered, Club *records, CompStats *file_info); // fn_0054db50
u32 read_old_club_records(char *stream, u32 is_buffered, u32 records, u32 count); // fn_0054dc90
u32 write_club_records(char *, u32, Club *buffer, u32); // fn_0054e5d0
u32 read_person_records(char *, u32, Person *, CompStats *); // fn_0054e630
u32 write_person_records(char *, u32, Person *buffer, u32); // fn_0054e720
u32 read_157_byte_records(char *stream, s32 is_buffered, char *records, CompStats *file_info); // fn_0054e780
u32 read_non_player_records(char *, u32, NonPlayer *, CompStats *); // fn_0054e880
u32 read_old_non_player_records(char *stream, u32 is_buffered, NonPlayer *records, u32 count); // fn_0054e9a0
u32 write_non_player_records(char *, u32, NonPlayer *buffer, u32); // fn_0054efd0
u32 read_player_records(char *stream, s32 is_buffered, Player *records, CompStats *file_info); // fn_0054f030
u32 read_old_player_records(char *, s32, s32, u32); // fn_0054f150
u32 write_player_records(char *, u32, Player *buffer, u32); // fn_0054fbb0
u32 read_preference_records(char *stream, s32 is_buffered, Preferences *records, CompStats *file_info); // fn_0054fc10
u32 write_preference_records(char *, u32, Preferences *, u32); // fn_0054fd00
u32 read_staff_history_records(char *stream, s32 is_buffered, StaffHistory *records, CompStats *file_info); // fn_0054fd60
u32 write_staff_history_records(char *, u32, StaffHistory *buffer, u32); // fn_0054fe50
u32 read_competition_records(char *stream, s32 is_buffered, Competition *records, CompStats *file_info); // fn_0054feb0
u32 read_old_competition_records(char *stream, s32 is_buffered, Competition *records, u32 count); // fn_0054ffd0
u32 write_competition_records(char *, u32, Competition *buffer, u32); // fn_005501d0
u32 read_157_byte_records_db_files(char *stream, s32 is_buffered, char *records, CompStats *file_info); // fn_00550230
u32 write_26_byte_records(char *, u32, char *, u32); // fn_00550320
u32 read_101_byte_records(char *, u32, char *, CompStats *); // fn_00550380
u32 write_101_byte_records(char *, u32, char *, u32); // fn_00550470
u32 read_58_byte_records(char *, u32, char *, CompStats *); // fn_005504d0
u32 read_official_records(char *stream, s32 is_buffered, char *records, CompStats *file_info); // fn_005505c0
u32 write_43_byte_records(char *, u32, char *, u32); // fn_005506b0
u32 read_colour_records(char *stream, s32 is_buffered, char *records, CompStats *file_info); // fn_00550710
u32 write_58_byte_records(char *, u32, char *, u32); // fn_00550800
u32 read_person_name_records(char *stream, s32 is_buffered, PersonName *records, CompStats *file_info); // fn_00550860
u32 write_person_name_records(char *, u32, PersonName *buffer, u32); // fn_00550950
s32 compare_ban_keys(s32 left, s32 right); // fn_0055e5f0
void open_ban_news_page(Person *person, s32 news_index); // fn_0055e620
void draw_ban_appeal_confirm(); // fn_0055ea10
s32 handle_ban_appeal_confirm(s32 button); // fn_0055ed00
void init_packet_buffer_a(); // fn_0055eef0
void destroy_packet_buffer_a(); // fn_0055ef10
void init_packet_buffer_b(); // fn_0055ef20
void destroy_packet_buffer_b(); // fn_0055ef40
u32 free_scratch_buffer(); // fn_0055f270
void localise_data_path(char *path, s32 check_media); // fn_005680f0
void open_apply_confirm_screen_eng_fa_trophy(s32 person, s32 news_index); // fn_005708f0
void draw_apply_confirm_screen_eng_fa_trophy(); // fn_00570940
s32 handle_cup_choice_screen(s32 button); // fn_00570ae0
Competition *get_finals_competition(); // fn_0057d060
s32 compare_clubs_by_seeding(s32 first, s32 second); // fn_00586f60
s32 compare_group_draw_entries(s32 first, s32 second); // fn_005871e0
void post_scout_watching_news(Person *person, Club *club); // fn_00587220
void write_scout_watching_news(NewsObject *news, s32 full, CompText *text); // fn_00587370
void post_player_invite_news(Person *person, Club *club, Person *official, s32 from_club); // fn_00587600
char *write_player_invite_news(NewsObject *news, s32 full, CompText *text); // fn_00587800
void post_friction_news(Person *person, Person *other, s32 kind); // fn_00587c60
void write_friction_news(NewsObject *news, s32 full, CompText *text); // fn_00587e90
void post_staff_complaint_news(void *, void *); // fn_005882d0
void write_staff_complaint_news(NewsObject *news, s32 full, CompText *text); // fn_005883f0
void post_staff_unhappiness_news(Person *); // fn_005885c0
char *write_staff_unhappiness_news(NewsObject *news, s32 full, CompText *text); // fn_005886d0
void post_staff_apology_news(Person *, Person *); // fn_005888a0
void write_staff_apology_news(NewsObject *news, s32 full, CompText *text); // fn_005889e0
void post_coach_report_news(Person *player, Person *coach, Club *club, s32 is_assistant_report); // fn_00588cd0
void write_coach_report_news(NewsObject *news, s32 full, CompText *text); // fn_00588f00
void post_manager_praise_news(Person *person, Club *club); // fn_00589300
void write_manager_praise_news(NewsObject *news, s32 full, CompText *text); // fn_00589480
void post_manager_bid_comment_news(Person *person, Club *club, Club *other_club, s32 amount); // fn_005896d0
void write_manager_bid_comment_news(NewsObject *news, s32 full, CompText *text); // fn_00589880
void post_manager_backing_news(Person *person, Club *club); // fn_00589bc0
void write_manager_backing_news(NewsObject *news, s32 full, CompText *text); // fn_00589d60
void post_manager_club_comment_news(Person *person, Club *club, Club *other_club); // fn_0058a070
void write_manager_club_comment_news(NewsObject *news, s32 full, CompText *text); // fn_0058a210
void post_association_ruling_news(Club *club, s8 is_major, s32 amount); // fn_0058a4d0
char *write_association_ruling_news(NewsObject *news, s32 full, CompText *text); // fn_0058a660
u32 post_transfer_system_news(u32); // fn_0058a890
void write_transfer_system_news(NewsObject *news, s32 full, CompText *text); // fn_0058a900
void post_compensation_news(u32 *, u32 *, u32); // fn_0058a980
void write_compensation_news(NewsObject *news, s32 full, CompText *text); // fn_0058aa60
u32 open_board_request_page_fifa_confed(u32); // fn_0058acd0
void draw_association_meeting_screen(); // fn_0058ad30
s32 handle_association_meeting_screen(s32 button); // fn_0058b0f0
s32 compare_results_by_points(s32 first, s32 second); // fn_0058e220
s32 compare_nations_by_rating(s32 first, s32 second); // fn_0058e240
void open_file_dialog(char *title, char *colour_text, s32 mode, char *directory, char *extension, char *file_name, char *filter, s32 param_a, s32 param_b, s32 param_c, char *param_d, s32 param_e, char *param_f, s32 param_g); // fn_0058f500
s16 draw_file_dialog(); // fn_0058f7c0
s32 handle_file_dialog(s32 button); // fn_0058ff80
void draw_save_game_info(); // fn_00590c00
s32 handle_single_button_screen(s16 button); // fn_005917f0
void open_message_box(char *colour_text, char *title, char *message, s32 buttons, s32 param_a, s32 param_b, s32 result_tag); // fn_00591840
u32 open_message_box_copy(char *, char *, s32, s32, s32, s32, s32); // fn_005919b0
s16 draw_message_box(); // fn_00591b70
s32 handle_message_box(s32 button); // fn_00591dc0
u32 fill_save_game_summary(s32 summary); // fn_00591f80
void open_club_picker(s8 mode, Continent *continent, Nation *nation, s8 show_flag); // fn_005a0650
void draw_club_search_page(); // fn_005a0840
void draw_continent_under21_list(s32 top, s32 bottom); // fn_005a1030
void draw_continent_major_list(s32 top, s32 bottom); // fn_005a1480
void draw_nation_league_list(s32 top, s32 bottom); // fn_005a1990
void draw_nation_non_league_list(s32 top, s32 bottom); // fn_005a1e10
void draw_continent_other_list(s32 top, s32 bottom); // fn_005a2250
s32 handle_club_search_pick(s32 row); // fn_005a2780
s32 handle_search_row_pick(s16 row); // fn_005a2b30
void open_search_form_screen(s8 tab); // fn_005a2c30
void draw_search_form_page(); // fn_005a2e60
void draw_nation_search_results(s32 top, s32 bottom); // fn_005a30f0
void draw_club_search_results(s32 top, s32 bottom); // fn_005a35b0
void draw_non_player_search_results(s32 top, s32 bottom); // fn_005a3af0
void draw_player_search_results(s32 top, s32 bottom); // fn_005a4060
u32 handle_search_form_pick(s32 row); // fn_005a45c0
u32 handle_search_form_row(s16 row); // fn_005a4950
u32 handle_search_form_row_fine(s16 row); // fn_005a4c00
void clear_search_engines(); // fn_005a4eb0
void do_nothing(); // fn_005a53c0
u32 open_discipline_screen(Person *person); // fn_005a8380
void draw_discipline_page(); // fn_005a83e0
s32 handle_discipline_pick(s32 row); // fn_005a8990
void do_nothing_at_all(); // fn_005a8f60
void init_fix_list(); // fn_005a9cc0
void clear_fix_list(); // fn_005a9ce0
void load_club_dates(); // fn_005aee90
void save_club_dates(); // fn_005af040
void record_club_date(NationalTeams *team); // fn_005af180
void load_fixture_legs(); // fn_005af390
void save_fixture_legs(); // fn_005af4a0
s8 find_nation_slot(Club *club); // fn_005af5b0
void set_current_font(Person *font); // fn_005b1f30
u32 get_font_count(); // fn_005b1fc0
void get_font_name(Person *font, char *buffer, s32 size); // fn_005b2040
u32 load_font_list(); // fn_005b2170
u32 read_name_string(s32 file, s32 record, s16 platform, s32 offset, char *buffer, s32 max_length); // fn_005b26e0
s32 read_bytes_at(s32 file, s32 offset, char *buffer, s32 length); // fn_005b2770
u32 split_position_mask(s32 mask, s32 row_code, s32 column_code); // fn_005b73a0
u32 describe_position_mask(s16 mask, char *text, s32 size, s32 strict); // fn_005b7580
u32 format_short_position(s16 mask, char *text, s32 size, s32 with_side); // fn_005b7810
u32 describe_single_position(s16 position, char *text, s32 size); // fn_005b7ab0
s16 get_player_position_mask(Player *player); // fn_005b7d20
u32 get_point_for_position(s16 mask, s8 half, u32 point, s32 out); // fn_005b7e60
u32 read_formation_header(char *path, char *name, char *description, s32 encoded); // fn_005b8600
s16 check_formation_owner(char *path); // fn_005b87e0
s16 check_encoded_formation_owner(char *path); // fn_005b88a0
s32 compare_friendly_by_strength(s32 left, s32 right); // fn_005c5270
s32 compare_friendly_by_nation(s32 left, s32 right); // fn_005c5290
s32 compare_nation_by_reputation(s32 left, s32 right); // fn_005cc5f0
s32 compare_friendly_date(s32 left, s32 right); // fn_005cc610
void init_game_date_once(); // fn_005cc650
void noop_cleanup(); // fn_005cc670
void init_game_date_b(); // fn_005cc680
void noop_cleanup_b(); // fn_005cc6a0
u32 run_startup_sequence(); // fn_005cc6b0
u32 init_game_objects(char *config_path); // fn_005cc6d0
char *shut_down_game(); // fn_005cc7d0
void run_game_days_until_now(); // fn_005cc850
void play_intro_screens(); // fn_005cccd0
s8 check_newest_managers(ClubRecords2 *last_date); // fn_005cde40
u32 update_all_competitions(s8); // fn_005ce060
void drift_ai_squad_players(); // fn_005ce0b0
void update_all_persons_daily(); // fn_005ce2d0
double raise_to_power(double, double); // fn_005d5a20
void run_daily_season_updates(); // fn_005d5ae0
void destroy_season_date(); // fn_005d5f10
void update_nation_coefficients(); // fn_005d5f20
void reset_optional_window(); // fn_005d61b0
s8 add_within_limits(s8 value, s8 delta, s8 low, s8 high); // fn_005d61d0
s32 compare_first_shorts(s32 left, s32 right); // fn_005d6200
s32 compare_by_two_shorts(s32 left, s32 right); // fn_005d6220
u8 is_listed_code(s16 code); // fn_005d6250
void update_match_attendance(ScheduledMatch *fixture); // fn_005d6280
void update_squad_relationships(); // fn_005d6d10
void complain_about_disliked_staff(Club *club); // fn_005d7190
u32 is_font_allowed(s32 charset, char *font_name); // fn_005d8b80
s32 return_zero_ger_regional(); // fn_005dce00
void init_static_array(); // fn_005e25d0
void destroy_static_array(); // fn_005e2600
u32 init_display(s32 width, s32 height, s32 depth, Person *charset, s32 fullscreen, char *title); // fn_005e2620
void shut_down_display(); // fn_005e2cc0
u32 restore_lost_surfaces(); // fn_005e2e50
u32 is_fullscreen(); // fn_005e2ea0
char *present_screen_area(s32 left, s32 top, s32 right, s32 bottom); // fn_005e2eb0
void fade_in_screen_area(s32 left, s32 top, s32 right, s32 bottom, s32 steps); // fn_005e30e0
char *clip_rect_to_screen(VirtualTable *x1, s32 y1, VirtualTable *x2, s32 y2, s32 *rect); // fn_005e3680
char *draw_line(s32 x1, s32 y1, VirtualTable *x2, s32 y2, s32 style, s32 colour); // fn_005e3730
void draw_box(s32 left, s32 top, s32 right, s32 bottom, s8 style, s32 colour); // fn_005e3b50
void draw_mask(VirtualTable *x, s32 y, s16 colour, s32 mask); // fn_005e3ce0
char *copy_screen_area(s32 left, s32 top, s32 right, s32 bottom, char *reuse); // fn_005e3dd0
void draw_saved_image(VirtualTable *x, s32 y, char *image); // fn_005e3fd0
char *load_image_file(char *path, char *reuse); // fn_005e40d0
void free_image(char *); // fn_005e42b0
void dim_screen_area(s32 left, s32 top, s32 right, s32 bottom); // fn_005e42e0
void set_up_colours(); // fn_005e4560
u32 make_pixel_colour(s32 red, s32 green, s32 blue, s32 format); // fn_005e4800
u32 scale_pixel_colour(u16 colour, u8 percent, Preferences *format); // fn_005e4890
void split_pixel_colour(u32, u32, u32, u32, Preferences *); // fn_005e49f0
u32 load_fonts(Person *); // fn_005e4a60
u32 load_font(s16 slot, char *path); // fn_005e4ba0
void expand_to_wide_text(s32 out, char *text); // fn_005e5060
void draw_glyph_text(VirtualTable *x, s32 y, s16 font, s32 colour, char *text, s32 marked_index); // fn_005e5160
s32 note_marked_position(s16 position); // fn_005e5aa0
s32 get_text_width(u16 font, char *text); // fn_005e5ad0
u32 get_font_height(s16 font); // fn_005e5cd0
s32 get_kerning_offset(s16 font, s32 text, s32 index); // fn_005e5d60
u32 draw_panel(s32 left, s32 top, s32 right, s32 bottom, s32 style, s16 colour, s32 border_colour); // fn_005e5df0
void draw_text_in_box(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 font, s32 colour, char *text, s32 marked_index); // fn_005e6d80
u32 show_progress_bar(char *message, s32 step, s32 total); // fn_005e76f0
void draw_rounded_shape(s32 left, s32 top, s32 right, s32 bottom, s8 style, s16 colour); // fn_005e7840
void plot_curve_points(ScreenPixelRow *pixels, s32 x_offset, s32 y_offset, s32 left, s32 top, s32 right, s32 bottom, s16 colour, char *spans); // fn_005e7aa0
u32 get_overlap_area(s32 left, s32 top, s32 right, s32 bottom, s32 other_left, s32 other_top, s32 other_right, s32 other_bottom); // fn_005e7f00
char *grey_out_screen_area(s32 left, s32 top, s32 right, s32 bottom); // fn_005e7f60
u32 get_cursor_kind(); // fn_005e8160
u32 set_cursor_kind(s32); // fn_005e8170
void refresh_cursor(); // fn_005e81e0
void set_cursor_hiding(u32); // fn_005e8280
s32 show_message(char *title, char *message, s32 buttons); // fn_005e8290
void draw_formatted_cell(s32 left, s32 top, s32 right, s32 bottom, s32 colour, char *style, s32 window_colour, s32 font, s16 text_colour, char *text, ...); // fn_005ed070
u32 draw_text_cell(s32 left, s32 top, s32 right, s32 bottom, s32 colour, u32 style, u32 window_colour, u32 font, u16 text_colour, u32 text_object); // fn_005ed200
u32 draw_sorted_button_grid(s32 left, s32 top, s32 right, s32 bottom, s32 columns, s32 window_style, s32 default_colour, s32 count, s32 items, s32 selected_mask, s32 sorted); // fn_005ed300
u32 add_back_next_buttons(s32, s32); // fn_005edcc0
u32 add_page_buttons(s32 right, s32 top, s32 page, s32 page_count, s32 first_action, s32 previous_action, s32 next_action, s32 last_action); // fn_005ede20
void init_static_entries(); // fn_005efd00
void destroy_static_entries(); // fn_005efd30
s32 compare_fame_entries(u32, u32); // fn_005f0620
u32 decrypt_and_check_sum(HallOfFame *data, s32 size, s32 expected_sum); // fn_005f0680
u32 get_fame_category_name(s8 category, char *out, s32 size, s32 short_name); // fn_005f07c0
s16 import_hall_of_fame_file(char *path); // fn_005f1090
s32 sort_fame_categories(s32 short_names); // fn_005f10c0
s32 compare_fame_categories(s32 left, s32 right); // fn_005f1100
void open_history_page(char *); // fn_005f11c0
void draw_history_page(); // fn_005f1360
s32 respond_history_input(s16 widget); // fn_005f1ba0
void close_history_page(); // fn_005f1d60
u32 load_history_file(char *name, s32 keep_first_section); // fn_005f1e50
u32 has_history_file(char *); // fn_005f2500
s32 get_history_category(s32 name); // fn_005f2580
char *get_history_title(s32 name); // fn_005f2700
void verify_history_files(); // fn_005f2840
u32 open_history_index(s32 category); // fn_005f2b80
void draw_history_index(); // fn_005f2c00
s32 respond_history_index_input(s32 widget); // fn_005f31c0
void close_history_index(); // fn_005f33d0
s32 compare_history_titles(s32 left, s32 right); // fn_005f3410
s32 compare_by_year_and_day(s32 left, s32 right); // fn_005fb3f0
u32 is_managed_by_human(Club *club, s32 ignore_absence, u8 forced, Person *person, s32 other_managed); // fn_00600a50
u32 is_managed_by_current_human(Club *club, Club *ignore_absence, s32 forced); // fn_00600c90
Person *get_best_coach(Club *club); // fn_00600e90
s32 compare_indexed_records(s32 left, s32 right); // fn_00601a10
u32 find_named_record_indexes(); // fn_00601a40
u32 replace_record_index(s32 old_index, s32 new_index); // fn_0060ba80
void report_missing_index(char *name); // fn_0060d780
void set_nation_index(char *name, s32 index); // fn_0060d810
s32 set_competition_index(char *name, MatchFixture *index); // fn_0060efd0
s32 set_award_index(char *name, s32 index); // fn_006115e0
s32 set_club_index(char *name, s32 index); // fn_006146b0
u32 get_region_name(s32 region, char *out, s32 size, s32 form); // fn_00616f20
u8 get_region_gender(s8 region); // fn_00617780
u32 get_continent_adjective(Continent *continent, char *out, s32 size, s32 form); // fn_006177f0
s32 get_nation_adjective(Nation *nation, char *out, s32 size, s32 form); // fn_006181d0
void destroy_cached_end_date(); // fn_0062ce00
void destroy_cached_start_date(); // fn_0062ce10
void destroy_cached_today(); // fn_0062ce20
s32 compare_friendly_date_inter_amer_cup(s32 left, s32 right); // fn_00632040
u32 is_leinster_club(Club *club); // fn_006399c0
s32 compare_clubs_by_last_finish_ita_ser_a(s32 left_ref, s32 right_ref); // fn_00640590
void create_nation_season_table(); // fn_006670b0
void destroy_nation_season_table(); // fn_006670e0
void init_nation_season_entry(); // fn_00667100
u32 set_up_nation_seasons(); // fn_00667150
s32 number_active_nations(); // fn_00669140
u32 run_nation_set_up(); // fn_00669180
void delete_nation_competitions(); // fn_00669290
s32 update_nation_competitions(); // fn_006692f0
u8 find_nation_slot_key_nation(Nation *nation); // fn_00669340
u8 get_club_nation_slot(Club *club); // fn_00669360
s8 get_competition_nation_slot(Competition *competition); // fn_00669470
Continent *get_main_continent(); // fn_006695c0
Nation *get_main_nation(); // fn_00669600
u32 format_club_season(s16 year, Club *club, char *out, s32 size); // fn_00669630
u32 format_competition_season(s16 year, Competition *competition, char *out, s32 size); // fn_006697c0
s16 get_club_season_year(Club *club); // fn_00669950
u32 is_continent_selected(Continent *); // fn_006699d0
u32 is_group_zero_competition(Competition *competition); // fn_00669a10
u32 is_group_one_competition(u32 *); // fn_00669ae0
u32 get_club_season_dates(Club *club, ClubRecords2 *start_out, ClubRecords2 *end_out); // fn_00669bd0
u32 format_lower_division_name(s32 competition, char *out, s32 size); // fn_00669f50
s32 sort_nation_slots(s32 short_names); // fn_0066a0c0
s32 compare_nation_slots(s32 left, s32 right); // fn_0066a100
s32 init_language_from_keyboard(char *database_path, s32 use_cache); // fn_0066e790
void free_language_table(); // fn_0066e9c0
u32 has_language(s32 language); // fn_0066ea50
u32 load_language(s32 language, s32 show_progress); // fn_0066eb40
s32 get_current_language(); // fn_0066f4d0
char *format_text(char *out, char *format, ...); // fn_0066f4e0
s32 find_translation(TranslationEntry *entry_out, s32 key_text, s32 index_out); // fn_0066fbb0
char *apply_word_grammar(char *word, char *prefix_form, char *suffix_form, s32 gender, s32 number); // fn_006701f0
s32 compare_text_descending(s32 left, s32 right); // fn_00682060
void replace_word_form(char *word, s8 form); // fn_006820a0
void replace_word_form_league(char *word, s8 form); // fn_00682150
s32 set_up_rules_league(); // fn_006826f0
void start_new_season(); // fn_00682760
s32 compare_table_rows(s32 left, s32 right); // fn_00683210
s32 compare_table_rows_by_name(s32 left, s32 right); // fn_00683410
s32 compare_table_stats(s32 left, s32 right); // fn_006834f0
s32 compare_dates_league(s32 left, s32 right); // fn_00685cf0
s32 next_team_index(s32 index, s32 pattern_state, s32 competition_id, s16 team_total, s16 leg, s16 count, s8 flags); // fn_0068a030
LeagueRound *set_round_date(s32, s32, s32, s32, s32, s32, s32, s16, s32); // fn_0068a160
u32 set_round_draw(s32 rounds, s32 round, s32 slot, s32 kind_a, s32 kind_b, s32 kind_c, s32 value); // fn_0068a1c0
s32 compare_rating_descending(s32 left, s32 right); // fn_0068afb0
s32 compare_score_descending(s32 left, s32 right); // fn_0068afd0
s32 pump_messages(); // fn_0068d520
s32 quit_game(); // fn_0068dbc0
void open_manager_stats_screen(); // fn_006ae1a0
void draw_manager_stats_screen(); // fn_006ae2a0
s32 manager_stats_screen_click(s32 widget); // fn_006b05e0
void free_screen_list_manager_screens(); // fn_006b09d0
u32 open_job_info_screen(); // fn_006b0a10
void draw_job_info_screen(); // fn_006b0b10
s8 job_info_screen_click(s32 widget); // fn_006b1790
void free_job_list_cache(); // fn_006b1980
void open_job_apply_confirm(s32 club); // fn_006b19d0
void draw_job_apply_confirm(); // fn_006b1a80
s32 job_apply_confirm_click(s32 widget); // fn_006b1c30
void open_job_apply_confirm_manager_screens(s32 club); // fn_006b1d10
void draw_job_apply_confirm_manager_screens(); // fn_006b1dc0
s32 accept_job_offer_click(s32 widget); // fn_006b1f70
void open_board_confidence_screen(s32 club); // fn_006b2080
void draw_board_confidence_screen(); // fn_006b2130
s32 board_confidence_screen_click(s32 widget); // fn_006b2370
u32 open_news_job_offer(Person *, u32); // fn_006b2450
void draw_job_accept_confirm(); // fn_006b25e0
s32 job_offer_screen_click(s32 widget); // fn_006b2790
u32 open_resign_confirm(); // fn_006b28b0
void draw_resign_confirm(); // fn_006b28d0
s32 resign_confirm_click(s32 widget); // fn_006b2b40
u32 open_holiday_screen(); // fn_006b2d60
void draw_holiday_screen(); // fn_006b2d80
s32 holiday_screen_click(s32 widget); // fn_006b3440
s32 compare_manager_stats_rows(ManagerStatsEntry *row_a, ManagerStatsEntry *row_b); // fn_006b36f0
s32 compare_word_field(s32 row_a, s32 row_b); // fn_006b3be0
u32 is_match_relevant_to_humans(MatchFixture *fixture); // fn_006b61e0
s32 compare_match_entries(s32 left, s32 right); // fn_006b6510
u32 get_match_state_rank(s16, u8); // fn_006b6570
u32 is_match_simulated_quickly(MatchFixture *fixture); // fn_006b66a0
void leave_shared_match(); // fn_006b6970
u32 apply_match_player_results(MatchFixture *fixture, Row1573_416 *match_stats_2); // fn_006b6cc0
void apply_match_incidents(MatchFixture *fixture); // fn_006b74a0
void react_to_match_result(Club *, Club *opponent_club, MatchFixture *fixture, s8, char *); // fn_006b79a0
u32 did_club_win_fixture(MatchFixture *fixture, Club *club); // fn_006b7cf0
s32 compare_player_turn_order(s32 left, s32 right); // fn_006bd840
s32 rate_match_performances(MatchEng *engine); // fn_006d1cc0
MatchPerformance *update_player_reputation(MatchPerformance *record, Person *person, Club *club, Person *opponent, RegistrationFixture *fixture, float rating, s8 extra_a, s8 extra_b); // fn_006d26b0
void update_manager_reputation(MatchMan *record, Club *club, Person *opponent, MatchFixture *fixture, float rating, s8 is_league, s8 update_world); // fn_006d3610
u32 update_club_reputation(MatchEng *engine, s8 team, float rating, s8 is_league, s8 apply_bonus); // fn_006d3de0
s8 count_distinct_colour_pairs(s32, Person *, u8); // fn_006d47e0
void free_commentary_texts(); // fn_006d5b50
void load_commentary_config(); // fn_006d9e50
void format_team_player_name(MatchReportSheet *, s32, s32, char *, s32, s32, s32, s32); // fn_006db2d0
s32 compare_substitutes(s32 left, s32 right); // fn_006e0df0
s32 compare_players_by_condition(s32 left, s32 right); // fn_006e0fe0
s16 rate_captain_suitability(Person *person, MatchPlayer *player, Club *club); // fn_006e1cf0
s32 assign_players_to_positions(s32, s32, s32, s32, s32, s32, s32, Club *, MatchMan *, Person *, s32, char *, char *, s32, char *); // fn_006e2000
u32 rate_player_for_position(Person *person, Player *player, MatchPlayer *match_player, s32 position, s32 flags, Club *club, MatchMan *manager, Person *staff, s32 slot, s32 wanted_first, s32 wanted_second, s32 wanted_third, s32 style, s32 role, Club *preselected); // fn_006e2f20
u32 rate_player_for_selection(Person *person, s32 position, s32 flags, Club *club, s32 slot, Person *staff); // fn_006e6340
u32 estimate_player_ability(Person *judge, Person *person, Club *club, s8 want_current, s16 known_percent); // fn_006e86d0
void enforce_team_selection_rules(Club *club, Person *staff, SelectionRule *rule, s32 flags, s8 slot_count, s8 extra_count, s8 reserve_count, s32 selected, s32 extras, char *reserves, s32 squad, s32 positions, s32 fixed_slots, s32 fixed_flags, s32 roles, MatchMan *manager); // fn_006e8910
void open_competition_day_screen(Person *person, s32 day_info); // fn_00717cc0
s32 draw_competition_day_screen(); // fn_00717db0
s32 click_competition_day_screen(s32 row); // fn_00718930
void open_match_screen(Person *, MatchDay *); // fn_00718aa0
void draw_match_screen(); // fn_00718e90
s32 click_match_screen(s32 row); // fn_0071a240
void close_match_screen(); // fn_0071b120
void open_latest_scores_screen(Person *person, s32 day_info); // fn_0071b1b0
void draw_latest_scores_screen(); // fn_0071b300
s32 click_latest_scores_screen(s32 row); // fn_0071b3d0
void open_past_match_screen(Club *club); // fn_0071b4a0
void draw_past_match_screen(); // fn_0071b630
s32 click_past_match_screen(s32 row); // fn_0071bdc0
void close_past_match_screen(); // fn_0071c170
void draw_match_overview(s32 top, s32 bottom); // fn_0071c270
void update_match_overview(); // fn_0071d9e0
void draw_match_stats(s32 top, s32 bottom); // fn_0071e040
void update_match_stats(); // fn_0071e750
void draw_action_zones(s32 top, s32 bottom); // fn_0071f500
void update_action_zones(); // fn_00720320
void draw_match_report(s32 top, s32 bottom); // fn_00721000
void draw_team_stats(s8 side, s32 top, s32 bottom); // fn_007217a0
void fill_team_stats_rows(s32 create, s32 table); // fn_00721cd0
u32 click_team_stats(s16 row); // fn_00722dc0
void draw_player_ratings(s32 top, s32 bottom); // fn_00722ed0
void update_player_ratings(); // fn_00723350
void draw_latest_scores(s32 top, s32 bottom); // fn_00723d20
void update_latest_scores(); // fn_00724520
u32 click_latest_scores(s32 row); // fn_00725860
u32 get_continue_button_text(s8 state, s32 match_flags, char *text, s32 size, s32 style); // fn_00725a70
s32 click_continue_button(s16 row); // fn_00725ca0
void open_team_confirm_screen(); // fn_00725f70
void draw_team_confirm_screen(); // fn_007260f0
s32 click_team_confirm_screen(s32 row); // fn_00727c30
u8 find_best_starter(Club *club, s32 tactic); // fn_00727e20
u32 open_match_wait_screen(Person *person); // fn_00727f00
void draw_match_wait_screen(); // fn_00727fa0
s32 wait_for_other_managers(); // fn_00727fb0
void draw_live_league_table(League *, s32, s32, u32); // fn_007280e0
MatchFixture *count_match_goals(s32, s32, MatchFixture *fixture); // fn_00728e90
void exit_nothing(); // fn_0072aa70
s32 compare_media_responses(s32 first, s32 second); // fn_0072b160
void open_media_response_screen(Person *person, s32 news_id); // fn_00741f50
void draw_media_response_screen(); // fn_007423c0
s32 click_media_response_screen(s32 row); // fn_00742de0
s32 compare_interest_entries(s32 first, s32 second); // fn_00757ea0
s32 compare_media_entries(s32 first, s32 second); // fn_00757ee0
u32 pick_club_media_source(Club *); // fn_00757f30
u32 pick_player_media_source(Person *); // fn_00757fa0
void create_menubars(); // fn_0075da50
void destroy_menubars(); // fn_0075dae0
Person *draw_menubar(u8 mode, char *title); // fn_0075db00
u32 draw_change_player_menu(s16 parent_box, s32 row_count, s32 ignore_busy); // fn_007612c0
s32 run_menubar_action(s32 widget); // fn_007615d0
u32 follow_screen_link(s32 widget); // fn_007643d0
s32 draw_continent_menu(s32 parent_box, s32 command, Continent *selected); // fn_00765010
u32 draw_league_nation_menu(s32 parent_box, s32 command, Nation *selected); // fn_007651e0
Menubar *get_menubar(Person *); // fn_00765480
s32 draw_manager_chat_screen(); // fn_007654d0
s32 run_manager_chat_click(s32 widget); // fn_007657c0
s32 compare_continent_names(s32 left_index, s32 right_index); // fn_00765b90
s32 compare_average_ratings(s32 left, s32 right); // fn_00768200
s32 compare_rating_bytes(s32 left, s32 right); // fn_0076a460
s32 compare_scores_ascending(s32 left, s32 right); // fn_0076a480
s32 compare_scores_descending(s32 left, s32 right); // fn_0076a4b0
u32 compare_release_dates(ClubScreens *left, s32 right); // fn_00778e90
s32 compare_player_reputation(s32 left, s32 right); // fn_00778ed0
s32 compare_by_club_squad(s32 left, s32 right); // fn_00778ef0
u32 open_squad_change_screen(Person *person, s8 squad_type, s32 is_adding); // fn_00778f60
void draw_squad_change_screen(); // fn_00778fd0
s32 run_squad_change_click(s32 widget); // fn_00779610
void open_squad_confirm_screen(Person *person, s32 news_id); // fn_007798c0
void draw_squad_confirm_screen(); // fn_00779a50
s32 run_squad_confirm_click(s32 widget); // fn_00779df0
void open_squad_update_screen(Person *person, s32 news_id); // fn_0077a140
void draw_squad_update_screen(); // fn_0077a270
s32 run_squad_update_click(s32 widget); // fn_0077a610
void open_transfer_rules_screen(Person *, u32); // fn_0077b700
void draw_transfer_rules_screen(); // fn_0077b850
s32 run_transfer_rules_click(s32 widget); // fn_0077bb30
u32 open_news_page(Person *manager, s32 news_index); // fn_00788010
void draw_news_page(); // fn_007881e0
s32 on_news_page_click(s32 widget); // fn_007892b0
void free_history_records_nir_charity(); // fn_007897a0
void open_message_page(u32, u32); // fn_007897f0
void open_reply_page(Person *manager, s32 message_kind); // fn_00789860
void draw_message_page(); // fn_00789990
s32 on_message_page_click(s32 widget); // fn_00789bb0
void open_staff_note_page(Person *person); // fn_007961b0
void draw_staff_note_page(); // fn_00796340
u32 on_staff_note_click(s32 widget); // fn_00796b30
void draw_official_stats_page(Competition *competition, s32 top, s32 bottom); // fn_0079a530
s32 on_official_stats_click(s32 widget); // fn_0079aba0
s32 compare_officials_by_name(s32 first, s32 second); // fn_0079b040
s32 compare_officials_by_name_reversed(s32 first, s32 second); // fn_0079b090
s32 compare_officials_fewest_games(s32 first, s32 second); // fn_0079b0e0
s32 compare_officials_most_games(s32 first, s32 second); // fn_0079b150
s32 compare_officials_fewest_reds(s32 first, s32 second); // fn_0079b1c0
s32 compare_officials_fewest_reds_officials_manager(s32 first, s32 second); // fn_0079b230
s32 compare_officials_fewest_games_officials_manager(s32 first, s32 second); // fn_0079b2a0
s32 compare_officials_most_games_officials_manager(s32 first, s32 second); // fn_0079b310
s32 compare_officials_best_rating(s32 first, s32 second); // fn_0079b380
s32 compare_officials_worst_rating(s32 first, s32 second); // fn_0079b410
s32 compare_officials_harshest_first(s32 first, s32 second); // fn_0079b4a0
s32 compare_officials_lenient_first(s32 first, s32 second); // fn_0079b510
void repair_official_records(); // fn_0079caa0
s32 compare_competition_entries(s32 first, s32 second); // fn_0079d410
s32 compare_officials_by_nation(OfficialListEntry *first, OfficialListEntry *second); // fn_0079d480
s32 compare_officials_best_first(OfficialListEntry *first, OfficialListEntry *second); // fn_0079d4e0
s32 get_physical_memory_megabytes(); // fn_007a16d0
u32 get_available_memory_megabytes(); // fn_007a1710
s8 get_processor_speed_class(); // fn_007a1750
s32 get_free_disk_megabytes(char *drive_path); // fn_007a1820
void register_exit_hook(); // fn_007a1a70
void do_nothing_at_exit_os(); // fn_007a1a80
void open_physio_request_page(u32 *, u32 *); // fn_007a2a50
void draw_physio_request_page(); // fn_007a2ab0
s32 on_physio_request_click(s32 widget); // fn_007a2f10
void load_player_config(s32 type_mask, s32 show_errors); // fn_007a30c0
u32 get_config_type_flag(char *name); // fn_007a3140
s8 get_injury_code(char *name); // fn_007a32e0
u8 read_player_config_line(char *file, char *line, s32 type_mask, s32 show_errors); // fn_007a3a10
char *read_quoted_field(char *text, s32 out_field); // fn_007a5090
Person *find_person_by_names(char *first_name, char *common_name, char *second_name, Person *club_name, s8 search_squad); // fn_007a50f0
u32 compare_queue_entries(u32, u32); // fn_007ae240
s32 compare_retirements(s32 first, s32 second); // fn_007ae2a0
u32 write_search_started_news(NewsObject *news_item, s32 part, CompText *text); // fn_007b7840
void write_scouting_report_news(NewsObject *news_item, s32 part, CompText *text); // fn_007b81f0
u32 write_player_report_news(NewsObject *news_item, s32 part, CompText *text); // fn_007b95c0
u32 calculate_scouting_value(Club *club, s32 out_rating, s32 rating_override); // fn_007bca90
s32 compare_entry_ids(s32 first, s32 second); // fn_007bce50
s32 compare_entry_ids_player_search(s32 first, s32 second); // fn_007bce80
s32 compare_by_potential_rating(s32 first, s32 second); // fn_007bceb0
u32 read_search_filter_file(char *path, s32 filter, u8 type); // fn_007bcee0
s16 check_search_filter_file(char *path); // fn_007bd010
s16 check_search_filter_file_player_search(char *path); // fn_007bd0d0
s16 check_staff_search_file(char *path); // fn_007bd190
s16 check_scout_search_file(char *path); // fn_007bd250
u8 get_personality_flags(Person *person, Person *club_person, s32 out_positive, s32 out_negative); // fn_007bd9d0
u8 does_staff_notice_trait(Person *staff, Person *person, s8 trait_value); // fn_007bdd70
void describe_personality(s16 positive_flags, s16 negative_flags, s16 reputation, s8 age, char *out_text, char *scout_name, char *player_name); // fn_007bdee0
u32 compare_two_keys(u32, u32); // fn_007be640
void write_opposition_report(char *out_text, Club *own_club, Club *opposition_club, s8 report_kind, OppositionForm *form, s8 unused_flag, MatchFixture *fixture, s32 out_value, s32 out_flag); // fn_007be670
u8 filter_competitive_entries(s8 count, Preferences *entries, Club *club, s32 out_entries); // fn_007bfbd0
u8 filter_competitive_entries_player_stats(s8 count, Preferences *entries, Club *club, s32 out_entries); // fn_007bfc50
u8 filter_competitive_entries_2(s8 count, Preferences *entries, Club *club, s32 out_entries); // fn_007bfcd0
s32 compare_language_records(s32 first, s32 second); // fn_007c6d40
s32 compare_history_entries_player_stats(s32 first, s32 second); // fn_007c6d90
u32 compare_season_records(u32, u32); // fn_007c6de0
s32 compare_top_division_first(s32 first, s32 second); // fn_007ca450
void init_print_start_date(); // fn_007d4400
void cleanup_print_start_date(); // fn_007d4420
void init_print_end_date(); // fn_007d4430
void cleanup_print_end_date(); // fn_007d4450
s32 print_club_report(Club *club, s32 competitive_only, s8 sections, char *file_name, s32 send_to_printer); // fn_007d4460
s32 print_club_stats(Club *club, s32 unused, char *file); // fn_007d5280
u32 print_club_transfers(Club *club, u32 unused, char *file); // fn_007d60c0
s32 print_club_fixtures(Club *club, s32 competitive_only, char *file); // fn_007d69f0
u32 print_competition_report(Competition *competition, s8 sections, char *file_name, s32 send_to_printer); // fn_007d7c80
u32 print_league_tables(Competition *competition, char *file); // fn_007d8120
u32 print_player_ranking(Competition *competition, s32 statistic, char *file); // fn_007d9720
char *pad_to_width(char *text, u32 width); // fn_007da070
s32 compare_transfer_dates(s32 first, s32 second); // fn_007da130
s32 fill_match_record(MatchFixture *fixture, Club *club, MatchRecordSummary *record); // fn_007e4750
u32 fill_person_record(Person *person, s32 *record); // fn_007e4920
u32 is_bigger_win(s32 record, s32 best); // fn_007e4a30
u32 is_bigger_defeat(s32 record, s32 best); // fn_007e4b00
u32 is_higher_scoring(s32 record, s32 best); // fn_007e4be0
u32 format_venue_letter(s8 venue, char *text, s32 size); // fn_007e4ca0
s32 write_match_record(ScoutReport *record, NewsObject *news, s32 index); // fn_007e4de0
s32 read_match_record(NewsObject *news, s32 index, MatchRecordNews *record); // fn_007e4fa0
s32 write_person_record(Person *person, NewsObject *news, s32 index); // fn_007e5160
s32 read_person_record(NewsObject *news, s32 index, s32 *record); // fn_007e52c0
s32 write_spell_record(s32 record, NewsObject *news, s32 index); // fn_007e5420
s32 read_spell_record(NewsObject *news, s32 index, s32 record); // fn_007e5570
s8 get_match_result_kind(s32 record); // fn_007e56d0
s32 format_time_length(s32 days, char *text, s32 size, s32 approximate); // fn_007e5780
void open_send_player_screen(Person *person, s8 forced_choice); // fn_007e5b10
void draw_send_player_screen(); // fn_007e5c00
s32 click_send_player_screen(s32 widget); // fn_007e5e30
s32 compare_split_group(s32 left, s32 right); // fn_007f3220
void init_scout_list(); // fn_007f6730
void clear_scout_list(); // fn_007f6750
u32 format_search_name(s8, char *, s32); // fn_007fc150
u32 compare_interests(u32, u32); // fn_007fc270
s32 compare_scout_reports(s32 left, s32 right); // fn_007fc2a0
void init_screens(); // fn_007fc350
void shutdown_screens(); // fn_007fc370
void push_player_seat(s32 sender); // fn_007ff630
void remove_sender_seats(s16 sender); // fn_007ff7b0
u32 continent_matches_text(Continent *continent, char *pattern); // fn_00805f10
u32 nation_matches_text(Nation *nation, char *pattern); // fn_00805fb0
u32 club_matches_text(Club *, char *); // fn_00806030
u32 person_matches_text(Person *person, char *pattern); // fn_00806080
u32 competition_matches_text(Competition *competition, char *pattern); // fn_008061f0
u32 contains_text(char *text, char *pattern, s32 any_word); // fn_00806260
void open_search_screen(u32); // fn_00808540
void draw_search_screen(); // fn_00808690
s32 click_search_screen(s32 widget); // fn_0080eb00
void close_search_screen(); // fn_008131c0
void open_filter_screen(char *session); // fn_00813210
void draw_filter_screen(); // fn_008133a0
s32 click_filter_screen(s32 widget); // fn_00818100
s32 compare_by_marked_score(s32 left, s32 right); // fn_008189f0
s32 compare_by_best_value(s32 left, s32 right); // fn_00818ab0
s32 compare_by_report_count(s32 left, s32 right); // fn_00818b60
s32 compare_by_report_rating(s32 left, s32 right); // fn_00818ce0
s32 compare_by_report_rating_setup(s32 left, s32 right); // fn_00818e70
s32 compare_by_report_goals_conceded(s32 left, s32 right); // fn_00819000
s32 compare_by_report_score(s32 left, s32 right); // fn_00819190
u32 compare_by_report_date(s32 left, s32 right); // fn_00819340
s32 compare_by_first_score(s32 left, s32 right); // fn_00819620
s32 compare_by_second_score(s32 left, s32 right); // fn_008196e0
s32 compare_by_rating(s32 left, s32 right); // fn_00819780
s32 compare_by_second_score_setup(s32 left, s32 right); // fn_00819870
void compare_by_person_name(s32 left, s32 right); // fn_00819910
s32 compare_by_club_name_setup(s32 left, s32 right); // fn_00819990
s32 compare_by_employer_name(s32 left, s32 right); // fn_00819a80
s32 compare_by_division(s32 left, s32 right); // fn_00819ba0
s32 compare_by_position(s32 left, s32 right); // fn_00819da0
s32 compare_by_nation_order(s32 left, s32 right); // fn_00819ea0
s32 compare_by_value_setup(s32 left, s32 right); // fn_00819f70
s32 compare_by_adjusted_reputation(s32 left, s32 right); // fn_0081a000
s32 compare_by_role_score(s32 left, s32 right); // fn_0081a0f0
s32 compare_by_attribute(s32 left, s32 right); // fn_0081a220
s32 compare_by_staff_attribute(s32 left, s32 right); // fn_0081a360
s32 compare_by_nationality(s32 left, s32 right); // fn_0081a450
s32 compare_by_age(s32 left, s32 right); // fn_0081a5a0
s32 compare_by_caps(s32 left, s32 right); // fn_0081a630
s32 compare_by_international_goals(s32 left, s32 right); // fn_0081a6c0
s32 compare_by_player_score(s32 left, s32 right); // fn_0081a750
s32 compare_by_contract_amount(s32 left, s32 right); // fn_0081a860
s32 compare_by_injury(s32 left, s32 right); // fn_0081a940
s32 compare_by_contract_field(s32 left, s32 right); // fn_0081aa50
s32 compare_by_contract_date(s32 left, s32 right); // fn_0081ab60
s32 compare_by_contract_status_setup(s32 left, s32 right); // fn_0081aca0
s32 compare_attribute_names(s32 left, s32 right); // fn_0081ae60
s32 compare_staff_attribute_names(s32 left, s32 right); // fn_0081af00
s32 compare_staff_attribute_names_setup(s32 left, s32 right); // fn_0081afa0
s32 compare_staff_attribute_full_names(s32 left, s32 right); // fn_0081b040
u8 get_filter_bit_index(s32 low_bits, s32 high_bits); // fn_0081b0e0
s64 get_filter_bit_mask(s8 index); // fn_0081b4e0
void init_setup_start_date(); // fn_0081b830
void shutdown_setup_start_date(); // fn_0081b850
void init_setup_second_date(); // fn_0081b860
void shutdown_setup_second_date(); // fn_0081b880
s32 run_game_setup(); // fn_0081b890
void draw_main_menu(); // fn_0081bab0
s32 click_main_menu(s32 widget); // fn_0081bd70
void open_league_selection(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // fn_0081ce00
void draw_league_selection(); // fn_0081d010
s32 click_league_selection(s32 widget); // fn_0081dc30
void draw_start_season_screen(); // fn_0081e8d0
s32 run_main_menu_input(s32 key); // fn_0081eb00
void draw_network_menu(); // fn_0081edd0
s32 run_network_menu_input(s32 key); // fn_0081ef70
void draw_network_game_name(); // fn_0081f1a0
s32 run_network_game_name_input(s32 key); // fn_0081f2c0
void draw_network_game_list(); // fn_0081f8d0
s32 run_network_game_list_input(s32 key); // fn_0081fbd0
u32 open_manager_status_screen(); // fn_0081fea0
void draw_manager_status(); // fn_0081ff10
s32 run_manager_status_input(s32 key); // fn_00820950
void open_new_manager_name_screen(); // fn_00820d40
s16 draw_manager_name_entry(); // fn_00820f50
s32 run_manager_name_input(s32 key); // fn_00821520
s32 draw_nation_selection(); // fn_00821900
s32 run_nation_selection_input(s32 key); // fn_00822040
void draw_team_selection(); // fn_00822260
s32 run_team_selection_input(s32 key); // fn_008228f0
u32 open_take_control_screen(u32); // fn_00822a60
void draw_take_control_confirm(); // fn_00822aa0
s32 run_take_control_input(s32 key); // fn_00822c50
void draw_enter_password(); // fn_00822ec0
s32 run_enter_password_input(s32 key); // fn_008230b0
void draw_resume_control_confirm(); // fn_00823420
s32 run_resume_control_input(s32 key); // fn_00823660
void open_game_settings_screen(s32); // fn_00823890
void open_game_settings_by_flag(s32 flag); // fn_00823930
s16 draw_game_settings(); // fn_00823950
s32 run_game_settings_input(s32 key); // fn_008259a0
u32 open_hall_of_fame_screen(); // fn_00825cc0
void draw_hall_of_fame(); // fn_00825d10
s32 run_hall_of_fame_input(s32 key); // fn_00826690
u32 open_disk_full_screen(u32); // fn_00826a60
void draw_disk_full(); // fn_00826aa0
s32 run_error_screen_input(s32 key); // fn_00826c20
u32 open_out_of_memory_screen(u32); // fn_00826ce0
void draw_out_of_memory(); // fn_00826d20
s32 run_error_screen_input_setup(s32 key); // fn_00826e60
u32 give_manager_club_control(Person *manager, Club *club); // fn_00826f20
u32 load_setup_file(char *path, char *quick_start_name); // fn_00827110
u32 select_default_league(); // fn_00827d50
u32 check_system_and_cd(s32 silent); // fn_00828110
u32 load_saved_game(char *path); // fn_0082a9c0
u32 save_game(char *path, s32 mode); // fn_0082e430
u32 close_all_screens(s32 full); // fn_0082ff40
u32 set_start_date(); // fn_00830520
s32 create_world_cup_comps(NationSeasonSetup *continent); // fn_00830620
s32 create_other_international_comps(NationSeasonSetup *continent); // fn_00830ac0
s32 create_world_club_comps(NationSeasonSetup *continent); // fn_00830fe0
s32 create_european_club_comps(ContinentSetup *continent); // fn_008312e0
s32 create_north_american_club_comps(ContinentSetup *continent); // fn_00831650
s32 create_south_american_club_comps(ContinentSetup *continent); // fn_008318f0
s32 create_asian_club_comps(ContinentSetup *continent); // fn_00831ba0
s32 create_oceanian_club_comps(ContinentSetup *continent); // fn_00831eb0
s32 create_argentine_comps(NationSeasonSetup *nation); // fn_00832100
s32 create_australian_comps(NationSeasonSetup *nation); // fn_00832380
s32 create_belgian_comps(NationSeasonSetup *nation); // fn_008325d0
s32 create_brazilian_comps(NationSeasonSetup *nation); // fn_00832980
s32 create_croatian_comps(NationSeasonSetup *nation); // fn_008330b0
s32 create_danish_comps(NationSeasonSetup *nation); // fn_00833400
s32 create_english_comps(NationCompetitions *nation); // fn_00833750
s32 create_finnish_comps(NationSeasonSetup *nation); // fn_00833cf0
s32 create_french_comps(NationSeasonSetup *nation); // fn_00833ff0
s32 create_german_comps(NationCompetitions *nation); // fn_008343f0
s32 create_greek_comps(NationSeasonSetup *nation); // fn_008347c0
s32 create_dutch_comps(NationSeasonSetup *nation); // fn_00834b10
s32 create_irish_comps(NationSeasonSetup *nation); // fn_00834e60
s32 create_italian_comps(NationCompetitions *nation); // fn_00835320
s32 create_japanese_comps(NationSeasonSetup *nation); // fn_00835900
s32 create_northern_irish_comps(NationSeasonSetup *nation); // fn_00835c90
s32 create_norwegian_comps(NationSeasonSetup *nation); // fn_00836050
s32 create_polish_comps(NationSeasonSetup *nation); // fn_00836350
s32 create_portuguese_comps(NationCompetitions *nation); // fn_008366e0
s32 create_russian_comps(NationSeasonSetup *nation); // fn_00836ac0
s32 create_scottish_comps(NationSeasonSetup *nation); // fn_00836dc0
s32 create_south_korean_comps(NationSeasonSetup *nation); // fn_00837200
s32 create_spanish_comps(NationCompetitions *nation); // fn_00837560
s32 create_swedish_comps(NationCompetitions *nation); // fn_008379f0
s32 create_turkish_comps(NationSeasonSetup *nation); // fn_00837d70
s32 create_american_comps(NationSeasonSetup *nation); // fn_008380c0
s32 create_welsh_comps(NationSeasonSetup *nation); // fn_008383b0
u32 build_competition_index(); // fn_008386f0
u32 resume_all_human_managers(); // fn_008387e0
u32 start_network_game(s32 joining, char *game_name); // fn_008388e0
void return_to_manager_screen(s16 screen); // fn_00838a80
void end_manager_turn(); // fn_00838c00
Person *find_free_manager_record(); // fn_00838c60
u32 count_human_managers(s32 waiting_only); // fn_00838d10
u32 is_new_manager_page(); // fn_00838de0
s16 check_saved_game_file(char *path); // fn_00838e10
u32 is_saved_game_version_valid(char *path); // fn_00838eb0
s16 check_quick_start_file(char *path); // fn_00839290
s32 matches_nation_group(Nation *nation, char *group_name); // fn_00839340
s32 compare_nation_names_setup(s32 left, s32 right); // fn_00839530
char *get_game_title(); // fn_00839570
u16 pick_title_colour(s32); // fn_00839590
void save_fifa_transfer_rules(char *path); // fn_008395b0
void load_fifa_transfer_rules(char *path); // fn_00839760
void set_division_team_count(s32 competition_id, s16 team_count); // fn_00839920
s32 compare_value_then_nation(s32 left, s32 right); // fn_0083b670
s32 compare_shortlist_slots(s32 left, s32 right); // fn_0083b690
s32 compare_slot_order(s32 left, s32 right); // fn_0083b6c0
s32 compare_by_club_then_person(s32 left, s32 right); // fn_00844740
u32 is_person_named(Person *person, char *name); // fn_0084b8b0
void destroy_static_screens(); // fn_0084c500
void register_exit_hook_simulated_stats(); // fn_0084c7d0
void exit_hook(); // fn_0084c7e0
s8 has_printer(); // fn_0084c7f0
u32 compare_by_nation_capacity(u32, u32); // fn_0085e2f0
s32 compare_by_continent_capacity(s32 first, s32 second); // fn_0085e320
s32 compare_by_capacity(s32 first, s32 second); // fn_0085e350
u32 compare_bookings(s32 first, s32 second); // fn_0085e380
void init_default_date(); // fn_0085e3d0
void destroy_default_date(); // fn_0085e400
char *get_bonus_name(s8, char *); // fn_008679a0
char *get_release_clause_name(s8 clause, char *buffer); // fn_00867a00
u32 is_valid_clean_sheet_bonus(Person *, u32); // fn_00867aa0
u32 is_clause_allowed(Person *person, Club *club, s8 clause); // fn_00867ad0
s32 compare_staff_record_values(s32 first, s32 second); // fn_00870220
void open_person_screen(Person *person, s32 view, s32 mode, s32 restore, s32 tab); // fn_008702a0
u32 open_player_comparison(s32 ignore_missing); // fn_00870650
void draw_person_screen(); // fn_00870700
void draw_player_comparison(); // fn_00876520
void draw_profile_tab(s32 top, s32 bottom); // fn_0087a510
void draw_contract_tab(s32 top, s32 bottom); // fn_0087cd90
void draw_transfer_tab(s32 top, s32 bottom); // fn_0087dd80
void draw_history_tab(s32 top, s32 bottom); // fn_00885820
s32 on_person_screen_click(s32 click); // fn_00888260
s32 on_comparison_click(s32 click); // fn_00889c30
u32 change_tab_or_page(s16 click); // fn_0088b2f0
u32 on_history_tab_click(s16 click); // fn_0088b4b0
void free_person_screen_data(); // fn_0088b8a0
void draw_person_team_tabs(Person *person, s8 team_mode, s16 colour, s16 text_colour, s32 teammate_action, s32 history_action); // fn_0088b910
void copy_text_via_library(char *target, char *source); // fn_0088bc50
void draw_nickname_dialog(); // fn_0088bc70
s32 on_nickname_click(s32 click); // fn_0088bee0
void draw_scout_confirm_dialog(); // fn_0088c100
s32 on_scout_confirm_click(s32 click); // fn_0088c360
u32 open_compare_error_dialog(); // fn_0088c440
void draw_compare_error_dialog(); // fn_0088c460
u32 on_okay_click(s32 click); // fn_0088c660
void open_tactics_screen(Club *club, s32 view, MatchEng *match, s32 flag_4, s32 opponent, s32 flag_6); // fn_00899a50
s16 draw_tactics_screen(); // fn_00899ea0
void redraw_tactics_screen(); // fn_0089f700
u32 on_tactics_click(s32 click); // fn_0089f710
void free_tactics_screen(); // fn_008a2c60
void close_tactics_screen_applying(); // fn_008a2d70
s8 draw_team_instructions(); // fn_008a2db0
void redraw_team_instructions(); // fn_008a4830
u32 on_team_instructions_click(s32 click); // fn_008a4840
void draw_player_instructions(); // fn_008a5330
s32 on_player_instructions_click(s32 click); // fn_008a6f80
u32 draw_pitch(s32 left, s32 top, s32 right, s32 bottom, s32 out_left, s32 out_top, s32 out_right, s32 out_bottom, s32 draw_background, s32 surface, s32 scale); // fn_008ac600
u32 get_position_on_pitch(s16 position_mask, s32 left, s32 top, s32 right, s32 bottom, s32 out_x, s32 out_y, s32 wide); // fn_008ad780
s32 get_bit_number(s32, s32, s32, s32); // fn_008adbb0
u64 get_bit_of_index(s8); // fn_008ade80
s32 compare_person_ids(s32 left, s32 right); // fn_008b4e00
u32 format_training_area_name(s8 area, char *out, s32 out_size); // fn_008b5520
u32 format_intensity_name(s8 intensity, char *out, s32 out_size); // fn_008b5690
s16 check_schedule_file(char *path); // fn_008b57e0
u32 read_schedule_header(char *path, s32 out_header); // fn_008b5820
void open_training_screen(Club *); // fn_008b5930
void draw_training_screen(); // fn_008b5a10
s32 on_training_click(s32 click); // fn_008b83f0
void close_training_screen(); // fn_008b97a0
u32 open_schedule_editor(char *session); // fn_008b97e0
void draw_schedule_editor(); // fn_008b9940
s32 on_schedule_editor_click(s32 click); // fn_008ba530
void draw_coaches_dialog(); // fn_008ba940
s32 on_coaches_click(s32 click); // fn_008baea0
s32 compare_by_position_training_screens(s32 first, s32 second); // fn_008bb190
s32 compare_by_name_transfer_manager(s32 first, s32 second); // fn_008bb2a0
s32 compare_by_player_text(s32 first, s32 second); // fn_008bb340
s32 compare_by_value_transfer_manager(s32 first, s32 second); // fn_008bb460
s32 compare_by_intensity_rating(s32 first, s32 second); // fn_008bb510
s32 compare_by_age_transfer_manager(s32 first, s32 second); // fn_008bb620
s32 compare_by_player_stat(s32 first, s32 second); // fn_008bb6d0
s32 compare_by_contract_status_transfer_manager(s32 first, s32 second); // fn_008bb7d0
s32 compare_by_injury_transfer_manager(s32 first, s32 second); // fn_008bb8d0
s32 compare_value_then_nation_transfer_offer(s32 left, s32 right); // fn_008e54d0
s32 compare_person_club_entries(s32 first, s32 second); // fn_008e54f0
u32 compare_entries_by_date(s32 first, s32 second); // fn_008e5540
s32 compare_rule_dates(s32 first, s32 second); // fn_008e5590
s32 compare_ids_empty_last(s32 first, s32 second); // fn_008e55c0
s32 compare_dated_person_entries(u8 *, PlayerCompetitionTally *second); // fn_008e55f0
void open_transfer_offer_screen(Person *person, Person *offer); // fn_008e9350
void open_offer_review_screen(Person *offer, s32 only_if_open); // fn_008e9550
void draw_transfer_offer_screen(); // fn_008e9760
void open_offer_confirm_screen(u32, u32, u32); // fn_008ef1e0
void draw_offer_confirm_screen(); // fn_008ef240
s32 click_offer_confirm_screen(s32 click); // fn_008ef9f0
void draw_reject_bid_screen(); // fn_008efda0
s32 click_reject_bid_screen(s32 click); // fn_008f06f0
void draw_bid_blocked_screen(); // fn_008f0bc0
void open_bid_refused_screen(Person *person, Club *club, s16 reason, s8 deal_type); // fn_008f0e40
s16 draw_bid_refused_screen(); // fn_008f0f90
u32 on_okay_click_transfer_screens(s32 click); // fn_008f16c0
u32 open_news_offer_review(Person *, u32); // fn_008f1730
u32 open_news_offer(Person *, u32); // fn_008f1830
u32 open_news_contract_talks(Person *, u32); // fn_008f1950
Person *open_news_bid_delay(Person *, u32); // fn_008f1a60
u32 open_news_new_offer(Person *news_owner, s32 news_id); // fn_008f1b40
u32 open_news_loan_wage_offer(Person *, u32); // fn_008f1c30
void draw_bid_delay_screen(); // fn_008f2010
s32 click_bid_delay_screen(s32 click); // fn_008f22c0
u32 open_offer_changed_screen(TransferOffer *, Person *); // fn_008f2470
void draw_offer_changed_screen(); // fn_008f24c0
u32 on_offer_changed_click(s32 click); // fn_008f2800
u32 open_remove_exchange_screen(u32, Person *); // fn_008f2870
u32 draw_remove_exchange_screen(); // fn_008f28c0
s32 click_remove_exchange_screen(s32 click); // fn_008f2b90
u32 open_news_offer_submit(Person *, u32); // fn_008f2d20
void open_offer_submit_screen(s32 *, Person *, u32); // fn_008f2e10
void draw_offer_submit_screen(); // fn_008f2ec0
s32 click_offer_submit_screen(s32 click); // fn_008f3c70
void open_comparison_shortlist_screen(Person *, u32); // fn_008f4160
void open_compare_slot_screen(Person *person, u32 unused_value, s8 slot_number); // fn_008f41b0
void draw_compare_slot_screen(); // fn_008f4210
s32 click_compare_slot_screen(s32 click); // fn_008f44d0
void draw_shortlist_confirm_screen(); // fn_008f4650
s32 click_shortlist_confirm_screen(s32 click); // fn_008f48b0
u32 open_take_control_screen_transfer_screens(u32); // fn_008f4c70
void draw_withdraw_bid_screen(); // fn_008f4cb0
s32 click_withdraw_bid_screen(s32 click); // fn_008f4ed0
void open_transfers_screen(); // fn_008f4fa0
u32 draw_transfers_screen(); // fn_008f5080
s32 click_transfers_screen(s32 click); // fn_008f5f40
void free_screen_list_transfer_screens(); // fn_008f6690
u32 open_news_status_screen(Person *, u32); // fn_008f66d0
void open_status_screen(Person *person, Person *news_owner, s32 news_id, s32 is_news); // fn_008f6770
void draw_status_screen(); // fn_008f6a10
u32 open_list_confirm_screen(Person *, u32); // fn_008f8120
void draw_list_confirm_screen(); // fn_008f8170
s32 click_list_confirm_screen(s32 click); // fn_008f8450
u32 open_terminate_contract_page_transfer_screens(Person *); // fn_008f8630
u32 draw_release_confirm_screen(); // fn_008f8670
s32 click_release_confirm_screen(s32 click); // fn_008f8b00
void open_trial_offer_screen(Person *); // fn_008f8be0
void draw_trial_offer_screen(); // fn_008f8c30
s32 click_trial_offer_screen(s32 click); // fn_008f9080
void open_news_loan_reply(Person *news_owner, s32 news_id); // fn_008f93b0
u32 open_loan_bid_screen(Person *person); // fn_008f9690
void draw_loan_bid_screen(); // fn_008f9a20
s32 click_loan_bid_screen(s32 click); // fn_008fac30
void open_trial_confirm_screen(u32, s8); // fn_008fb530
void open_loan_confirm_screen(u32, s8, u16, s8, u32, u32, TransferOffer *); // fn_008fb5e0
void draw_loan_confirm_screen(); // fn_008fb6a0
s32 click_loan_confirm_screen(s32 click); // fn_008fb9e0
void open_loan_recall_screen(Person *person); // fn_008fbcc0
void draw_loan_recall_screen(); // fn_008fbdf0
s32 click_loan_recall_screen(s32 click); // fn_008fc0e0
void announce_draw_dates(); // fn_009058e0
s32 compare_scores_descending_uefa_seeding(s32 left, s32 right); // fn_00905cb0
s32 compare_club_entries(s32 first, s32 second); // fn_00905ce0
void check_euro_config(); // fn_00905d40
s32 compare_qualifier_clubs(s32 first, s32 second); // fn_00906410
void show_ultimatum_confirm(Person *person, s32 news_id); // fn_009064a0
void draw_ultimatum_screen(); // fn_00906610
s32 click_ultimatum_screen(s32 click); // fn_00906830
s16 get_conference_code(Club *club); // fn_00909ec0
s16 get_side_conference_code(Club *club); // fn_0090a000
s32 compare_squad_ratings(s32 first, s32 second); // fn_0090a130
s32 swap_bytes(s32 first, s32 second, s32 length); // fn_0090ba90
void trim_control_characters(char *text); // fn_0090bb70
char *get_folder_name(char *folder_key); // fn_0090bc50
char *build_file_path(char *folder_key, char *file); // fn_0090bde0
u32 create_user_folder(char *folder_name, char *out_path); // fn_0090bea0
u32 does_folder_exist(char *path); // fn_0090bf90
u32 does_file_exist(char *); // fn_0090c120
s32 read_file_signature(char *file); // fn_0090c140
u32 append_file_signature(char *, u32); // fn_0090c1a0
s32 compare_text_folded(char *first, char *second, s32 case_sensitive, s32 max_length); // fn_0090c1d0
u8 fold_character(s32); // fn_0090c2d0
u8 strip_accent(u32); // fn_0090c2f0
char *format_ordinal(s32 number, s32 gender); // fn_0090c310
s32 get_tick_count(u32 first, u32 second, u32 third); // fn_0090c510
u32 write_number_word(s32 number, char *out_text, s32 text_size, s32 use_lower_case); // fn_0090c520
u32 break_line_at_middle(char *text, s32 search_left, s32 search_right); // fn_0090cb20
u32 read_text_line(char *file, char *out_line); // fn_0090cba0
u32 copy_file_contents(char *source_path, char *target_path); // fn_0090cc50
void delete_matching_temp_files(char *pattern); // fn_0090cd50
void copy_shortened_name(char *source, char *target); // fn_0090cf20
s32 random_below(s32 limit); // fn_0090cfc0
char *seed_random_numbers(s32); // fn_0090d0a0
char *version_text(); // fn_0090d130
Competition *get_finals_competition_wc_oceania_league(); // fn_0091e1c0
s32 compare_clubs_by_strength(s32 first, s32 second); // fn_0092b400
s32 compare_by_pot(s32 first, s32 second); // fn_0092f660
s32 compare_attacking_rating(s32 first, s32 second); // fn_00931f90
s32 compare_attacking_rating_zipdir(s32 first, s32 second); // fn_009320e0
s32 compare_ability_rating(s32 first, s32 second); // fn_00932230
s32 compare_reputation_rating(s32 first, s32 second); // fn_009323b0
s32 compare_average_ratings_zipdir(s32 left, s32 right); // fn_00932500
s32 compare_character_rating(s32 first, s32 second); // fn_00932590
char *open_zip_entry(char *zip_path, char *entry_name, s32 mode, s32 version, s32 user_value); // fn_009326e0
char *close_buffered_file(s32 file); // fn_00932b00
u32 read_buffered(char *out, s32 size, s32 count, ZipArchive *file); // fn_00932c30
u32 write_buffered(char *data, s32 size, s32 count, BufferedFile *file); // fn_00932e10
u32 seek_zip_entry(ZipArchive *zip, Person *offset, u32 origin); // fn_00933080
u32 tell_zip_entry(ZipArchive *object); // fn_00933170
u32 get_zip_version(char *zip_path); // fn_009331c0
u32 extract_matching_files(char *zip_path, char *out_folder, char *pattern); // fn_00933320
u32 add_files_to_zip(char *zip_path, char *folder, char *pattern, s32 version, s32 user_value); // fn_00933610
s32 sum_matching_sizes(char *zip_path, char *pattern); // fn_00933860
u32 match_wildcard(char *pattern, char *name); // fn_00933a00
u16 find_blue_zone(AutoHinter *hinter, s32 point); // fn_00933b20
void link_stem(AutoHinter *hinter, GlyphOutline *outline, s32 coords, s32 is_x, s32 is_y, s32 first_delta, s32 second_delta, s32 third_delta, s32 fourth_delta, s32 first_point, s32 second_point); // fn_00933da0
void place_point_between(AutoHinter *hinter, GlyphOutline *outline, s16 is_x, u32 unused, s16 first, s16 second, s16 target); // fn_00933e50
void balance_stem_spacing(AutoHinter *hinter, GlyphOutline *outline, s32 first, s32 second, s32 third, s32 fourth); // fn_00933fa0
AutoHinter *reset_step_sizes(AutoHinter *object); // fn_009340a0
void snap_point(AutoHinter *hinter, GlyphOutline *outline, s16 is_x, s16 width_index, s16 point); // fn_009340d0
u32 keep_point_above(AutoHinter *unused, GlyphOutline *outline, s16 is_x, s16 floor_point, s16 point); // fn_009341e0
u32 keep_point_below(AutoHinter *unused, GlyphOutline *outline, s16 is_x, s16 ceiling_point, s16 point); // fn_00934220
u32 shift_points_down(AutoHinter *unused, GlyphOutline *outline, s16 is_x, s16 limit_point, s16 point, s16 other_point); // fn_00934260
u32 set_stem_width_x(AutoHinter *hinter, GlyphOutline *outline, s16 width_index, u32 unused, s16 force_visible, u32 unused_a, u32 unused_b, u32 unused_c, s32 first_point, s32 second_point); // fn_009342c0
u32 set_stem_width_y(AutoHinter *hinter, s32 outline, s16 width_index, u32 unused, s16 force_visible, u32 unused_a, u32 unused_b, u32 unused_c, s32 first_point, s32 second_point); // fn_00934380
void round_point_if_set(AutoHinter *unused, GlyphOutline *object, u32, u32); // fn_00934440
void snap_point_toward_width(AutoHinter *hinter, GlyphOutline *outline, u16 enabled, u32 point, s16 width_index); // fn_00934480
void snap_point_toward_width_zipdir(AutoHinter *hinter, GlyphOutline *outline, u16 enabled, u32 point, s16 width_index); // fn_009344e0
u32 interpolate_point(u32, u32, u32, u32, u32); // fn_00934540
u32 interpolate_point_alt(u32, GlyphOutline *, u32, u32, u32); // fn_00934590
void interpolate_untouched_points(AutoHinter *hinter, GlyphOutline *outline); // fn_009345e0
void interpolate_untouched_points_zipdir(AutoHinter *hinter, GlyphOutline *outline); // fn_009347a0
u32 call_stem_width(s32 hinter, s32 outline, s32 width_index, s32 first_point, s32 second_point, s16 is_x); // fn_00934960
s32 find_standard_width(AutoHinter *hinter, s16 want_x, s16 want_y, s16 unused, s32 width); // fn_009349a0
s16 get_largest_width(u32); // fn_00934ab0
s16 get_largest_width_zipdir(u32); // fn_00934ae0
u32 hint_glyph_checked(AutoHinter *hinter, GlyphOutline *outline, s32 direction, s32 mode, s32 out_x, s32 x_count, s32 out_y, s32 y_count); // fn_00934b10
u32 run_auto_hinter(AutoHinter *hinter, GlyphOutline *outline, s32 direction, s32 mode, s32 command, s32 out_x, s32 x_count, s32 out_y, s32 y_count); // fn_00934b60
void compute_point_directions(AutoHinter *hinter); // fn_00934e00
u32 normalize_vector(s32 x_ptr, s32 y_ptr); // fn_00935080
u32 classify_outline_points(AutoHinter *hinter); // fn_00935140
u32 find_stem_partners(AutoHinter *hinter); // fn_00935cb0
s32 is_facing_point(AutoHinter *hinter, s32 from, s32 to, s32 dir_x, s32 dir_y); // fn_00935f90
void build_link_list(AutoHinter *hinter, StemLink *links, s32 out_count); // fn_00936060
u32 collect_stem_widths(AutoHinter *hinter, GlyphOutline *outline, s32 x_list, s32 x_count, s32 y_list, s32 y_count); // fn_009362b0
u32 set_blue_zones(AutoHinter *hinter, s32 zones, s32 mode); // fn_009364c0
u32 hint_outline(AutoHinter *hinter, GlyphOutline *outline, s32 command, s32 direction, s32 mode, s16 is_light, s16 extra_points); // fn_00936510
u32 create_hinter(MemoryPool *memory, s32 max_points, s16 units_per_em, s32 out_hinter); // fn_009365d0
u32 delete_hinter(AutoHinter *hinter); // fn_00936840
u32 set_hinter_size(AutoHinter *hinter, s32 x_ppem, s32 y_ppem, s32 out_is_small); // fn_009368e0
u32 scale_hinter_values(AutoHinter *hinter, s32 apply, s32 out_is_small); // fn_00936930
s32 round_to_half_grid(s32 context, s32 distance, s32 compensation); // fn_00936e80
s32 round_down_to_grid(s32 context, s32 distance, s32 compensation); // fn_00936eb0
s32 round_up_to_grid(s32 context, s32 distance, s32 compensation); // fn_00936ee0
s32 round_up_to_grid_zipdir(s32 context, s32 distance, s32 compensation); // fn_00936f10
s32 round_to_pixel_center(s32 context, s32 distance, s32 compensation); // fn_00936f40
s32 round_nothing(s32 context, s32 distance); // fn_00936f80
s32 super_round(BytecodeInterpreter *context, s32 distance, s32 compensation); // fn_00936f90
s32 super_round_diagonal(BytecodeInterpreter *context, s32 distance, s32 compensation); // fn_00936ff0
extern "C" s32 run_bytecode(GlyphZone *zone, s32 start, s32 end, GraphicsState *font, s32 debug_hook); // fn_00937090
void move_point_x(s32 context, GlyphZone *zone, s32 point, s32 distance); // fn_00937260
s32 project_x(s32 dx, s32 dy); // fn_00937290
s32 read_control_value(BytecodeInterpreter *context, s32 entry_index); // fn_009372a0
void read_stretched_value(BytecodeInterpreter *context, s32 entry_index); // fn_009372c0
s32 get_pixels_per_em(BytecodeInterpreter *context); // fn_00937350
s32 get_stretched_pixels_per_em(BytecodeInterpreter *context); // fn_00937360
void run_traced_instructions(HintingState *state, u32, u32); // fn_00937410
s32 run_instructions(GlyphInterpreter *context, u32 start, u32 end, u32 unused, u32 unused_two, u32 unused_three); // fn_00937500
void set_vectors_to_y(BytecodeInterpreter *context); // fn_00937550
void move_point_y(s32 context, GlyphZone *zone, s32 point, s32 distance); // fn_00937590
s32 project_y(s32 context, s32 dx, s32 dy); // fn_009375c0
void init_opcode_table(GraphicsState *graphics); // fn_009375d0
void raise_bad_opcode(s32 context); // fn_00937d70
void set_vectors_to_x(BytecodeInterpreter *context); // fn_00937d90
void set_projection_to_axis(BytecodeInterpreter *context); // fn_00937dd0
void move_point_along_freedom(BytecodeInterpreter *context, GlyphZone *zone, TeamAward *point, TeamAward *distance); // fn_00937e50
void set_freedom_to_axis(BytecodeInterpreter *context); // fn_00937f60
u32 set_projection_to_line(BytecodeInterpreter *context); // fn_00937fd0
s32 project_vector(BytecodeInterpreter *context, TeamAward *dx, TeamAward *dy); // fn_009380c0
s32 set_dual_projection_to_line(BytecodeInterpreter *context); // fn_009380f0
s32 project_dual_vector(BytecodeInterpreter *context, TeamAward *dx, TeamAward *dy); // fn_00938250
u32 set_freedom_to_line(BytecodeInterpreter *context); // fn_00938280
void set_projection_from_stack(s32 context); // fn_00938360
void set_freedom_from_stack(s32 context); // fn_009383f0
void push_projection_vector(BytecodeInterpreter *context); // fn_00938470
void push_projection_vector_zipdir(BytecodeInterpreter *context); // fn_009384a0
void set_freedom_to_projection(HintingContext *context); // fn_009384d0
s32 move_point_to_intersection(BytecodeInterpreter *context); // fn_009384f0
void set_minimum_distance(BytecodeInterpreter *context); // fn_00938790
void set_control_cut_in(BytecodeInterpreter *context); // fn_009387b0
void set_single_width_cut_in(BytecodeInterpreter *context); // fn_009387d0
void set_single_width(BytecodeInterpreter *context); // fn_009387f0
void set_zone_pointers(BytecodeInterpreter *context); // fn_00938880
void set_rounding_mode(GlyphInterpreter *context); // fn_00938930
GraphicsState *parse_super_rounding(BytecodeInterpreter *context, s32 selector, s32 is_grid_unit); // fn_00938a10
void duplicate_top(BytecodeInterpreter *context); // fn_00938bc0
void clear_stack(BytecodeInterpreter *context); // fn_00938be0
void push_stack_depth(BytecodeInterpreter *context); // fn_00938c10
s32 copy_indexed_value(BytecodeInterpreter *context); // fn_00938c40
s32 *move_indexed_value(u32); // fn_00938c60
extern "C" void round_point_in_place(s32); // fn_00938cc0
s32 move_point_to_control_value(BytecodeInterpreter *context); // fn_00938d40
s8 interpolate_untouched(BytecodeInterpreter *context); // fn_00938e20
void shift_points_by_reference(BytecodeInterpreter *context); // fn_00939110
GlyphZone *get_reference_shift(BytecodeInterpreter *context, s32 out_x, s32 out_y, s32 out_point); // fn_009391a0
void shift_contour_by_reference(BytecodeInterpreter *context); // fn_009392a0
s32 shift_zone_by_reference(s32 context); // fn_00939360
void shift_points_by_pixels(BytecodeInterpreter *context); // fn_009394a0
extern "C" void interpolate_points_between(s32); // fn_00939540
s8 move_point_to_stack_distance(BytecodeInterpreter *context); // fn_00939670
s32 align_points_to_reference(BytecodeInterpreter *context); // fn_00939750
extern "C" void align_two_points(s32); // fn_009397d0
void set_angle_weight(BytecodeInterpreter *context); // fn_00939840
void flip_points(u8 *); // fn_00939860
void set_points_on_curve(u8 *); // fn_009398a0
BytecodeInterpreter *set_points_off_curve(BytecodeInterpreter *context); // fn_009398e0
DomesticLeague *set_scan_control(BytecodeInterpreter *context); // fn_00939920
s8 set_instruction_control(BytecodeInterpreter *context); // fn_009399a0
s16 adjust_angle(BytecodeInterpreter *context); // fn_00939a00
s8 push_counted_bytes(BytecodeInterpreter *context); // fn_00939d50
u32 push_words(HintingContext *context); // fn_00939d90
u32 push_counted_words(BytecodeInterpreter *context); // fn_00939de0
void write_storage(BytecodeInterpreter *context); // fn_00939e30
void read_storage(BytecodeInterpreter *context); // fn_00939e60
void write_control_value(BytecodeInterpreter *context); // fn_00939e90
void write_control_value_units(BytecodeInterpreter *context); // fn_00939ef0
HintStackSlot *push_control_value(BytecodeInterpreter *context, u32, u32, u32); // fn_00939f20
s32 set_point_coordinate(BytecodeInterpreter *context); // fn_00939fc0
extern "C" void push_point_distance(s32); // fn_0093a020
void push_pixels_per_em(BytecodeInterpreter *context); // fn_0093a0d0
void push_point_size(BytecodeInterpreter *context); // fn_0093a190
void push_scaler_info(BytecodeInterpreter *context); // fn_0093a1b0
void enable_auto_flip(BytecodeInterpreter *context); // fn_0093a210
void disable_auto_flip(BytecodeInterpreter *context); // fn_0093a220
void pop_value(BytecodeInterpreter *context); // fn_0093a230
u32 apply_binary_operator(GlyphInterpreter *context); // fn_0093a240
u32 apply_unary_operator(GlyphInterpreter *context); // fn_0093a400
s32 skip_if_false(GlyphInterpreter *context); // fn_0093a4d0
s32 skip_else_block(GlyphInterpreter *context); // fn_0093a600
void end_if(); // fn_0093a710
void jump_relative(BytecodeInterpreter *context); // fn_0093a720
s32 jump_if_true(BytecodeInterpreter *context); // fn_0093a740
s32 jump_if_false(BytecodeInterpreter *context); // fn_0093a770
BytecodeInterpreter *keep_top_value(BytecodeInterpreter *context); // fn_0093a7d0
extern "C" void move_relative_point(s32); // fn_0093a7e0
s32 move_relative_to_control_value(GlyphInterpreter *context); // fn_0093a960
void define_function(InstructionContext *context); // fn_0093ac30
void loop_call_function(BytecodeInterpreter *context); // fn_0093ad80
s32 run_user_instruction(BytecodeInterpreter *context); // fn_0093adf0
s32 define_instruction(GlyphInterpreter *context); // fn_0093ae60
void untouch_point(BytecodeInterpreter *context); // fn_0093aff0
void set_delta_base(BytecodeInterpreter *context); // fn_0093b030
void set_delta_shift(BytecodeInterpreter *context); // fn_0093b050
void apply_point_delta_low(BytecodeInterpreter *context); // fn_0093b070
s32 apply_delta_exceptions(BytecodeInterpreter *context, s32 apply, s16 base, s16 shift); // fn_0093b0a0
void apply_point_delta_middle(BytecodeInterpreter *context); // fn_0093b1f0
void apply_point_delta_high(BytecodeInterpreter *context); // fn_0093b220
void apply_value_delta_low(BytecodeInterpreter *context); // fn_0093b250
void add_to_control_value(BytecodeInterpreter *context, s32 zone, s32 entry_index, s32 delta); // fn_0093b280
void apply_value_delta_middle(BytecodeInterpreter *context); // fn_0093b2a0
void apply_value_delta_high(BytecodeInterpreter *context); // fn_0093b2d0
u32 load_height_records(s32 records, FontStream *stream); // fn_0093b300
void measure_font_metrics(FontFace *font, AutoHinter *hinter, FontMetrics *metrics, s32); // fn_0093b370
s16 measure_reference_height(FontFace *font, char *characters, s16 want_highest); // fn_0093ba30
u32 decode_point_delta(FontStream *stream, s32 out_x, s32 out_y); // fn_0093bbd0
Glyph *create_empty_glyph(MemoryPool *memory, u32 unused, s16 advance_width, s16 top_offset, s16 advance_height); // fn_0093bd70
Glyph *load_glyph(MemoryPool *memory, FontStream *stream, u32 unused, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height, char *unused_two); // fn_0093be40
void append_component_glyph(YearRatings *target, Glyph *component, s32 flags, s32 first_offset, s32 second_offset); // fn_0093c200
u32 allocate_glyph_points(Glyph *glyph, s32 point_count); // fn_0093c590
void destroy_glyph(u32 *); // fn_0093c5e0
s32 apply_glyph_hints(GlyphOutline *outline, AutoHinter *hinter); // fn_0093c680
void sift_heap(u32 *, s32, s32, s16 *); // fn_0093d780
void widen_advance_widths(s32 metrics, s32 unused, s16 amount, s32 factor); // fn_0093d820
void embolden_glyph(Glyph *glyph, MemoryPool *memory, s16 amount, s32 factor); // fn_0093d870
extern "C" s32 create_scaler(MemoryPool *memory, FontFace *font, s32 *out_error); // fn_0093dd90
extern "C" void set_scaler_size(s32 scaler, s32 prepare_now, s32 x_resolution, s32 y_resolution, s32 *matrix, s32 unused, s32 *out_error); // fn_0093de70
u32 prepare_hinter(GlyphScaler *scaler); // fn_0093e5b0
void release_resources_checked(Block171 *scaler, s32 level, s32 out_error); // fn_0093e780
void release_resources(GlyphScaler *self, s32); // fn_0093e7d0
extern "C" void render_glyph(s32 scaler, s32 code, s32 origin_x, s32 origin_y, s32 sharpness, s32 grey_mode, s32 *out_error); // fn_0093e8c0
void build_glyph_bitmap(GlyphScaler *scaler, s32 code, s32 depth, s32 origin_x, s32 origin_y, s32 grey_mode, s32 flags); // fn_0093e970
u32 scale_values(FontUnitCoordinate *source, Block238 *dest, s32 count, s32 scaling); // fn_0093f9a0
extern "C" void destroy_scaler(s32 scaler, s32 *out_error); // fn_0093fa90
GlyphHinter *apply_subpixel_filter(GlyphScaler *scaler); // fn_0093fb70
GlyphRasterizer *rasterize_outline(MemoryPool *memory, s16 contour_count, s32 starts, s32 ends, s32 x_points, s32 y_points, s32 on_curve, u8 grey_levels, s8 dropout_mode, s8 fill_flag, s8 smear_flag, s32 curve_limit); // fn_0093fd10
GlyphHinter *grow_edge_pool(GlyphRasterizer *raster); // fn_00940160
void add_line_edges(GlyphRasterizer *raster, s32 start_x, s32 start_y, s32 end_x, s32 end_y); // fn_00940290
void add_curve_edges(GlyphRasterizer *raster, s32 start_x, s32 start_y, s32 control_x, s32 control_y, s32 end_x, s32 end_y); // fn_00940820
void fill_bitmap(GlyphRasterizer *raster, u32 grey_levels, s8 is_lsb_first); // fn_009409b0
void destroy_rasterizer(GlyphRasterizer *raster, u32); // fn_00941480
u32 read_dword(FontStream *stream); // fn_00941580
s16 read_word(FontStream *); // fn_009415c0
void copy_stream_bytes(FontStream *stream, s32 out, s32 count); // fn_009415e0
u32 get_stream_length(FontStream *); // fn_00941620
extern "C" FontStream *create_data_stream(MemoryPool *memory, s32 *data, s32 start, s32 length, s32 is_cached, s32 *out_error); // fn_00941630
extern "C" s32 create_file_stream(MemoryPool *memory, s32 file, s32 length, s32 *out_error); // fn_009416c0
u32 rewind_stream(FontStream *); // fn_00941730
u32 seek_stream(FontStream *, s32); // fn_00941740
extern "C" void close_stream(FontStream *stream, s32 *out_error); // fn_00941760
u32 read_variable_integer(FontStream *stream); // fn_009417f0
FontHintingContext *create_hinting_context(MemoryPool *memory, FontStream *stream, FontFace *font); // fn_00941830
void set_hinting_size(GlyphInterpreter *context, s32 x_ppem, s32 y_ppem); // fn_00941ba0
s32 scale_units_by_shift(s32 graphics, s32 units); // fn_00941e80
s32 scale_units_by_divide(GraphicsState *graphics, s32 units); // fn_00941ea0
void scale_units_by_fixed(GraphicsState *graphics, s32 units); // fn_00941ef0
void run_glyph_instructions(FontHintingContext *context, Glyph *glyph); // fn_00941f10
void destroy_hinting_context(HintingContext *context); // fn_00942140
void prepare_scale_ratio(s32 size, s32 units_per_em, s32 out); // fn_00942200
u32 find_font_table(FontFace *font, s32 tag); // fn_00942290
FontStream *open_font_table(FontFace *font, s32 tag); // fn_009422d0
u32 get_last_glyph_index(FontFace *); // fn_00942330
Glyph *load_font_glyph(FontFace *font, s32 entry_index, s32 keep_instructions, s32 out_advance, s32 out_height); // fn_00942350
Glyph *load_truetype_glyph(MemoryPool *memory, FontStream *stream, s8 keep_instructions, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height); // fn_00942560
u32 get_glyph_index(FontFace *font, s32 code); // fn_00942a40
CharacterMap *load_character_map(MemoryPool *memory, s16 platform_id, s16 encoding_id, FontStream *stream); // fn_00942c00
u32 is_digit_glyph(FontFace *font, s16 glyph); // fn_00942f50
extern "C" FontFace *open_font(MemoryPool *memory, s16 font_type, s32 font_number, FontStream *data, s32 *callbacks, s32 *out_error); // fn_00942ff0
void load_font_tables(FontFace *font, FontStream *stream, s32 font_number); // fn_009430e0
void destroy_kerning_pairs(GlyphHinter *pairs, u32); // fn_00943960
ListNode *load_kerning_table(MemoryPool *memory, FontStream *stream); // fn_00943990
u32 load_table_record(MemoryPool *, FontStream *); // fn_00943b60
MatchReportSheet *load_metrics_header(MemoryPool *memory, FontStream *stream); // fn_00943bb0
Club *load_glyph_metrics(MemoryPool *memory, FontStream *stream, s32 glyph_count, s32 metric_count); // fn_00943c80
s16 get_units_per_em(FontFace *font); // fn_00943d30
u32 get_max_point_count(FontFace *arg); // fn_00943d50
void get_line_metrics(FontFace *font, LineMetrics *out_horizontal, LineMetrics *out_vertical); // fn_00943d70
void destroy_character_map(FontFace *font, u32); // fn_00943ec0
extern "C" void close_font(s32 font, s32 *out_error); // fn_00943f30
s32 raise_font_error(MemoryPool *pool, s32 code); // fn_00944180
MemoryPool *create_memory_pool(s32 out_error); // fn_009441a0
u32 allocate_cached_block(MemoryPool *pool, s32 size, s32 slot); // fn_00944250
u32 release_cached_blocks(MemoryPool *); // fn_009442c0
u32 destroy_memory_pool(MemoryPool *self); // fn_00944300
void free_pool_memory(MemoryPool *pool, u32); // fn_00944350
u32 allocate_guarded_memory(MemoryPool *pool, s32 size); // fn_009443a0
u32 resize_guarded_memory(MemoryPool *pool, char *memory, s32 size); // fn_00944480
void check_guarded_memory(MemoryPool *pool, char *memory); // fn_009445d0
void sort_shorts_ascending(s32 values, s32 count); // fn_009446a0
s32 multiply_fixed(s32 left, s32 right); // fn_009446e0
u32 multiply_to_fraction(s32 left, s32 right); // fn_00944760
u32 multiply_by_fraction(TeamAward *value, s16 fraction); // fn_009447e0
u32 divide_fixed(s32 dividend, s32 divisor); // fn_00944840
u32 get_vector_length(s32 x, s32 y); // fn_009448b0
extern "C" char *delete_object(s32); // fn_00944c94
extern "C" s32 print_to_text(char *out, char *format, ...); // fn_00944c9f
extern "C" char *allocate_object(s32); // fn_00944cf1
extern "C" void split_path(char *path, char *drive, char *folder, char *file_name, char *file_type); // fn_00944cff
extern "C" u32 allocate(s32); // fn_00944e46
extern "C" void *allocate_with_retry(s32, s32); // fn_00944e58
extern "C" char *allocate_heap_block(u32); // fn_00944e84
extern "C" u32 run_guarded_catch_block(u32, u32, u32, s32, u32); // fn_00944fbf
extern "C" u32 handle_throw_inside_catch(char *, s32, s32); // fn_00945013
extern "C" s32 call_exception_translator(u32 *, u32, u32, u32, u32, u32, u32); // fn_00945038
extern "C" u32 handle_throw_in_translator(u32, u32, u32); // fn_009450ec
extern "C" void unwind_stack_to_frame(u32); // fn_009451dc
extern "C" s32 handle_unwind_during_finally(s32, s32, s32, s32); // fn_009451fc
extern "C" void run_finally_blocks(u32, s32); // fn_0094521e
extern "C" s32 was_try_left_early(); // fn_00945286
extern "C" void free_memory(s32); // fn_009452ca
extern "C" void sort_short_array(u32, u32, s32, s32); // fn_00945487
extern "C" void swap_elements(char *, char *, u32); // fn_009454d5
extern "C" s32 allocate_zeroed(s32, s32); // fn_00945501
extern "C" void fn_009455b2();
extern "C" void do_nothing_about_numbers(); // fn_009455c9
extern "C" u32 set_float_format_hooks(); // fn_009455ca
extern "C" s32 truncate_float_to_integer(); // fn_00945640
extern "C" u32 resize_memory_block(s32, s32); // fn_00945667
extern "C" void run_startup_initializers(); // fn_00945907
extern "C" void exit_program(s32); // fn_00945934
extern "C" void quit_without_exit_handlers(s32); // fn_00945945
extern "C" void shut_down_program(s32, s32, s32); // fn_00945956
extern "C" void call_function_table(s32, s32); // fn_009459ef
extern "C" u32 close_file(s32); // fn_00945a09
extern "C" char *open_shared_file(char *, char *, s32); // fn_00945ae0
extern "C" char *open_file(char *, char *); // fn_00945b00
extern "C" void join_path_parts(char *, char *, char *, char *, char *); // fn_00945b13
extern "C" u32 move_file_to_path(s32, char *); // fn_00945ba4
extern "C" u32 make_directory(char *); // fn_00945bd2
extern "C" u32 read_file(s32, s32, s32, char *); // fn_00945bfe
extern "C" u32 write_file(s32, s32, s32, char *); // fn_00945ce6
extern "C" void compute_power(); // fn_00946012
extern "C" void classify_power_exponent(); // fn_009461e5
extern "C" u32 add_exit_handler(u32); // fn_0094620d
extern "C" u32 at_exit(s32); // fn_0094627a
extern "C" void make_exit_table(); // fn_0094628c
extern "C" void destroy_rest_after_failed_destroy(); // fn_00946323
extern "C" s32 fn_00946399(u32);
extern "C" s32 end_if_thrown_by_cpp(u32 **); // fn_00946399
extern "C" void destroy_partly_constructed_array(); // fn_00946419
extern "C" void call_missing_virtual_function(); // fn_00946431
extern "C" u32 delete_file_at_path(char *); // fn_0094643a
extern "C" s32 print_to_file(s32, char *, ...); // fn_009464f0
extern "C" u32 convert_to_lower_case(u32); // fn_009465fc
extern "C" char *copy_text_padded(char *, char *, s32); // fn_009466d0
extern "C" u32 end_file_search(s32); // fn_0094695d
extern "C" s32 convert_file_time(s32); // fn_0094697c
extern "C" u32 set_runtime_random_seed(s32); // fn_009469fa
extern "C" u32 next_runtime_random(); // fn_00946a04
extern "C" s32 seek_in_file(s32, s32, s32); // fn_00946a22
extern "C" void restore_file_position(char *, s32 *); // fn_00946c06
extern "C" u32 convert_to_local_time(s32); // fn_00946c40
extern "C" char *get_current_folder(char *, s32); // fn_00946da0
extern "C" char *get_drive_current_folder(u32, char *, u32); // fn_00946db3
extern "C" s32 does_drive_exist(s32); // fn_00946e84
extern "C" s32 get_current_time_seconds(s32); // fn_00946ebb
extern "C" s32 parse_formatted_string(char *, char *, ...); // fn_00946fd8
extern "C" char *read_file_line(char *, s32, char *); // fn_0094700c
extern "C" u32 is_hex_digit_character(s32); // fn_00947063
extern "C" u32 is_space_character(s32); // fn_00947090
extern "C" void parse_formatted_file(char *, char *, ...); // fn_009470b8
extern "C" u32 format_arguments_into_buffer(char *, char *, s32); // fn_009470ce
extern "C" u32 convert_to_upper_case(s32); // fn_009471cd
extern "C" u32 get_elapsed_milliseconds(); // fn_00947299
extern "C" void fn_009472dc();
extern "C" s32 parse_decimal_number(u8 *); // fn_00947311
extern "C" s32 forward_to_parse_decimal(char *); // fn_0094739c
extern "C" u32 get_current_drive_number(); // fn_009473a7
extern "C" u32 run_system_command(s32); // fn_009473ea
extern "C" char *get_environment_value(char *); // fn_00947480
extern "C" u16 get_file_mode_bits(u32, char *); // fn_009474fd
extern "C" u32 get_file_status(char *, s32); // fn_009475b5
extern "C" u32 is_network_share_root(char *); // fn_00947868
extern "C" u32 check_file_access(char *, s8); // fn_009478d8
extern "C" void jump_to_saved_state(s32 *, s32); // fn_0094791c
extern "C" void fn_00947a13();
extern "C" void exit_with_runtime_error(s32); // fn_00947b09
extern "C" void end_process_with_runtime_error(s32); // fn_00947b2e
extern "C" char *read_next_argument(s32); // fn_00948446
extern "C" s16 read_short_argument(s32); // fn_00948463
extern "C" s32 set_multibyte_codepage(u32); // fn_00948471
extern "C" u32 resolve_codepage_request(u32); // fn_0094860a
extern "C" u32 get_codepage_locale(s32); // fn_00948654
extern "C" void reset_multibyte_tables(); // fn_00948687
extern "C" void build_multibyte_case_tables(); // fn_009486b0
extern "C" void init_multibyte_once(); // fn_00948835
extern "C" u8 *copy_multibyte_text_bounded(u8 *, u8 *, u32); // fn_00948851
extern "C" u32 measure_text(char *); // fn_009488e0
extern "C" u32 call_new_handler(s32); // fn_0094895b
extern "C" void get_linker_version(s32); // fn_00948976
extern "C" u32 choose_heap_kind(); // fn_009489a3
extern "C" u32 create_runtime_heap(s32); // fn_00948aeb
extern "C" s32 init_small_block_heap(u32); // fn_00948b48
extern "C" char *allocate_small_block(s32); // fn_00948ee4
extern "C" u32 add_small_block_group(s32); // fn_0094929e
extern "C" u32 create_paragraph_region(); // fn_0094968f
extern "C" u32 release_paragraph_region(s32); // fn_009497d3
extern "C" void decommit_unused_pages(s32); // fn_00949829
extern "C" u32 find_paragraph_block(s32, s32, s32); // fn_009498eb
extern "C" u32 free_paragraph_block(s32, s32, s32); // fn_00949942
extern "C" char *allocate_paragraph_block(s32); // fn_00949987
extern "C" char *allocate_block_in_page(s32, u32, u32); // fn_00949b8f
extern "C" u32 find_catch_for_foreign_exception(char *, s32, s32, s32, s32, s32, s32, s32); // fn_00949f9e
extern "C" u32 does_catch_match_type(u32, u32, u32); // fn_0094a046
extern "C" void enter_catch_block(char *, u32, u32, u32, u32, u32, u32, s32 *, u32, u32, u32); // fn_0094a141
extern "C" u32 run_catch_block(char *, u32, u32, u32, u32, u32, u32); // fn_0094a1bc
extern "C" s32 is_rethrown(u32); // fn_0094a2c8
extern "C" char *adjust_object_pointer(char *, s32); // fn_0094a51d
extern "C" s32 run_terminate_handler(); // fn_0094a58c
extern "C" s32 report_inconsistent_exception_tables(); // fn_0094a5e2
extern "C" u8 *fill_bytes(u8 *, s32, s32); // fn_0094a640
extern "C" u32 set_default_float_precision(); // fn_0094a698
extern "C" s32 has_flawed_pentium_division(); // fn_0094a6aa
extern "C" u32 check_processor_division_flaw(); // fn_0094a6e8
extern "C" u32 force_decimal_point(s32); // fn_0094a711
extern "C" void strip_trailing_zeros(char *); // fn_0094a76b
extern "C" s32 is_not_negative(double *); // fn_0094a7b9
extern "C" s16 convert_text_to_float(u32, u32, int); // fn_0094a7d1
extern "C" s8 *format_exponent_notation(double *, char *, s32, s32); // fn_0094a80f
extern "C" char *format_fixed_notation(s32, char *, s32); // fn_0094a913
extern "C" void format_general_notation(u32, char *, s32, u32); // fn_0094a9f1
extern "C" char *format_general_as_exponent(s32, char *, s32, s32); // fn_0094aa8c
extern "C" char *format_general_as_fixed(s32, char *, s32); // fn_0094aab3
extern "C" char *format_float_number(s32, char *, s32, s32, s32); // fn_0094aad6
extern "C" void shift_text_right(char *, s32); // fn_0094ab27
extern "C" u32 close_file_handle(s32); // fn_0094ae85
extern "C" u32 free_stream_buffer(s32); // fn_0094af38
extern "C" u32 flush_and_commit_stream(s32); // fn_0094af63
extern "C" u32 write_stream_buffer(s32); // fn_0094af9e
extern "C" s32 write_out_all_files(); // fn_0094affa
extern "C" s32 flush_all_streams(s32); // fn_0094b003
extern "C" u8 *step_back_one_char(u8 *, u8 *); // fn_0094b258
extern "C" u32 set_error_from_system(s32); // fn_0094b2a0
extern "C" s32 refill_stream_and_read(s32); // fn_0094b307
extern "C" s32 read_from_handle(s32, void *, s32); // fn_0094b3e0
extern "C" u32 write_file_handle(s32, char *, u32); // fn_0094b5d6
extern "C" void load_signed_infinity_result(); // fn_0094b8a0
extern "C" void report_two_argument_math_error(); // fn_0094bb70
extern "C" void report_one_argument_math_error(); // fn_0094bb87
extern "C" void raise_two_to_power(); // fn_0094bbd0
extern "C" void set_internal_control_word(); // fn_0094bbe5
extern "C" void load_special_double(); // fn_0094bc15
extern "C" void restore_fpu_control_word(); // fn_0094bc6e
extern "C" void check_math_result_range(); // fn_0094bcb9
extern "C" s32 power_with_infinite_operand(double, double, double *); // fn_0094bd5c
extern "C" s32 classify_whole_number(double); // fn_0094be8c
extern "C" u32 get_block_size(s32); // fn_0094bef1
extern "C" u32 give_console_stream_buffer(char *); // fn_0094c034
extern "C" void drop_console_stream_buffer(s32, char *); // fn_0094c0c1
extern "C" s32 check_char_type(s32, s32); // fn_0094c322
extern "C" s32 append_to_text(char *, char *); // fn_0094c3b0
extern "C" s32 make_time_from_fields(s32, s32, s32, s32, s32, s32, s32); // fn_0094c490
extern "C" u32 seek_file_handle(s32, s32, s32); // fn_0094c552
extern "C" u32 init_file_handles(); // fn_0094c5ec
extern "C" void init_time_zone_once(); // fn_0094c9ae
extern "C" void read_time_zone_settings(); // fn_0094c9c3
extern "C" void set_daylight_transition(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // fn_0094cdcd
extern "C" u32 normalize_hex_digit(s32); // fn_0094da2b
extern "C" void push_back_unless_end(s32, char *); // fn_0094da7c
extern "C" u32 read_past_spaces(s32, char *); // fn_0094da93
extern "C" void make_file_table(); // fn_0094db28
extern "C" void finish_files(); // fn_0094dbcd
extern "C" s32 spawn_on_search_path(s32, char *, s32, s32); // fn_0094dbe1
extern "C" s32 spawn_with_extension_search(s32, char *, char **, char **); // fn_0094dd44
extern "C" s32 spawn_with_packed_environment(u32, char *, u32, u32); // fn_0094de8d
extern "C" u32 compare_prefix_ignoring_case(char *, char *, s32); // fn_0094dede
extern "C" u32 build_narrow_environment(); // fn_0094df1d
extern "C" u32 compare_multibyte_ignoring_case(char *, char *); // fn_0094df8b
extern "C" u8 *find_last_multibyte_letter(u8 *, s32); // fn_0094e0f9
extern "C" char *make_full_path(char *, char *, u32); // fn_0094e159
extern "C" u32 lower_multibyte_char(u32); // fn_0094e1fc
extern "C" char *find_any_listed_multibyte_character(char *, char *); // fn_0094e277
extern "C" s32 convert_multibyte_character_to_wide(s32, s32, s32); // fn_0094e2fc
extern "C" s32 filter_runtime_exception(u32, void *); // fn_0094e497
extern "C" u32 find_exception_action_entry(s32); // fn_0094e5d8
extern "C" u32 skip_program_name_in_command(); // fn_0094e61b
extern "C" void build_environment_table(); // fn_0094e673
extern "C" void build_argument_table(); // fn_0094e72c
extern "C" void split_command_line(u8 *, u8 **, u8 *, s32 *, s32 *); // fn_0094e7c5
extern "C" s8 *copy_process_environment_block(); // fn_0094e979
extern "C" void show_runtime_error_banner(); // fn_0094eaab
extern "C" void show_runtime_error_message(s32); // fn_0094eae4
extern "C" u32 allocate_stream_buffer(s32); // fn_0094ec37
extern "C" u32 is_file_handle_device(s32); // fn_0094ec7b
extern "C" u32 convert_wide_character_to_bytes(s16, s16); // fn_0094eca1
extern "C" u32 convert_text_to_unsigned(s32, s32, s32); // fn_0094eece
extern "C" u32 parse_integer_text(u8 *, u8 **, s32, s32); // fn_0094eee5
extern "C" void watch_uncaught_exceptions(); // fn_0094f46b
extern "C" void restore_exception_filter(); // fn_0094f47c
extern "C" u32 is_memory_readable(char *, s32); // fn_0094f489
extern "C" u32 is_memory_writable(s32, s32); // fn_0094f4a5
extern "C" u32 is_code_address_valid(s32); // fn_0094f4c1
extern "C" s32 compare_text_bytes(char *, char *); // fn_0094f4e0
extern "C" s32 abort_program(); // fn_0094f564
extern "C" u32 change_float_control_word(u32, u32); // fn_0094f57b
extern "C" u32 change_float_control_keeping_denormal(s32, s32); // fn_0094f5b0
extern "C" u32 decode_processor_control_word(s32); // fn_0094f5c6
extern "C" u32 encode_processor_control_word(s32); // fn_0094f658
extern "C" s32 are_mantissa_low_bits_zero(u32 *, s32); // fn_0094f6e1
extern "C" void increment_mantissa_at_bit(u32 *, s32); // fn_0094f72a
extern "C" u32 round_mantissa_at_bit(s32, s32); // fn_0094f780
extern "C" u32 copy_mantissa_words(s32, s32); // fn_0094f80c
extern "C" void clear_mantissa_words(s32); // fn_0094f827
extern "C" u32 is_mantissa_zero(s32); // fn_0094f833
extern "C" void shift_mantissa_right(s32, s32); // fn_0094f84e
extern "C" u32 convert_extended_to_double(s32, s32); // fn_0094fa47
extern "C" u32 convert_extended_to_single(s32, s32); // fn_0094fa5d
extern "C" u32 parse_text_as_double(s32, u32); // fn_0094fa73
extern "C" u32 parse_text_as_single(s32, u32); // fn_0094faa0
extern "C" s32 *convert_double_to_digits(double); // fn_0094fb44
extern "C" void widen_double_to_extended(s32, s32); // fn_0094fba8
extern "C" void fn_0094fc5e();
extern "C" u32 reserve_free_file_handle(); // fn_0094fc67
extern "C" u32 set_system_file_handle(s32, s32); // fn_0094fcfc
extern "C" u32 clear_system_file_handle(s32); // fn_0094fd73
extern "C" u32 get_system_file_handle(s32); // fn_0094fded
extern "C" s32 flush_file_to_disk(u32); // fn_0094fe2a
extern "C" s32 open_file_handle(char *, s32, s32, u32); // fn_0094fe81
extern "C" void handle_float_math_error(s32, u32 *, u16 *); // fn_00950ecb
extern "C" double set_double_exponent(double, s32); // fn_00950f9b
extern "C" s32 classify_special_double(double); // fn_00950fc4
extern "C" double split_fraction_and_exponent(double, s32 *); // fn_0095101e
extern "C" double round_to_whole_number(double); // fn_009510df
extern "C" s32 classify_double_value(double); // fn_009510f1
extern "C" s32 close_all_files(); // fn_00951234
extern "C" char *extract_next_search_path(char *, char *, s32); // fn_0095128c
extern "C" u8 *find_multibyte_character(u8 *, u32); // fn_00951300
extern "C" u32 start_child_program(s32, char *, u32, u32); // fn_00951373
extern "C" u32 build_child_command_and_environment(s32, s32, s32, s32); // fn_00951552
extern "C" u32 measure_bounded_text_length(char *, u32); // fn_009519d3
extern "C" u32 update_environment_variable(char *, s32); // fn_009519fe
extern "C" u32 find_environment_entry(char *, s32); // fn_00951b85
extern "C" u32 copy_environment_table(s32); // fn_00951bdd
extern "C" s32 string_length_checked(char *, char *); // fn_00951c50
extern "C" u32 is_multibyte_lead_byte(s32); // fn_00951d4a
extern "C" u32 test_character_type_masks(u8, s32, s8); // fn_00951d5b
extern "C" u32 show_message_box_late_bound(char *, char *, s32); // fn_00951d8c
extern "C" u32 raise_program_signal(s32); // fn_00951e15
extern "C" u32 add_words_with_carry(s32, s32, s32); // fn_00951f87
extern "C" u32 add_three_word_numbers(s32, s32); // fn_00951fa8
extern "C" void shift_three_words_left(u32 *); // fn_00952006
extern "C" u32 shift_three_words_right(s32); // fn_00952034
extern "C" u32 parse_text_to_extended(s32, s32, s32, s32, s32, s32, s32); // fn_00952128
extern "C" u32 convert_extended_to_digits(u32, u32, s16, s32, s8, s32); // fn_009525f9
extern "C" u32 change_open_file_size(s32, s32); // fn_0095288c
extern "C" s32 apply_masked_float_result(u32, double *, u32); // fn_00952c85
extern "C" void set_math_error_number(s32); // fn_00952e9c
extern "C" u32 call_default_math_error_hook(); // fn_00952ec2
extern "C" s32 read_float_status_word(); // fn_00952ec5
extern "C" s32 read_and_clear_float_status(); // fn_00952ed3
extern "C" s32 set_float_control_bits(s32, s32); // fn_00952ee2
extern "C" void raise_float_unit_exceptions(s32); // fn_00952f05
extern "C" char *duplicate_text(char *); // fn_00952f5b
extern "C" u32 multiply_extended_numbers(s32, s32); // fn_00952f86
extern "C" u32 set_file_translation_mode(s32, s32); // fn_00953222
extern "C" char *lower_case_text_in_place(char *); // fn_009532a6
extern "C" u32 change_current_directory(s32); // fn_00953344
extern "C" void spawn_program_with_listed_arguments(s32, char *, char *, ...); // fn_009533ca
extern "C" u32 upper_case_multibyte_character(u32); // fn_009533e0
extern "C" void spawn_program_with_argument_array(s32, char *, s32); // fn_0095345b
extern "C" char *strcat(char *, char *);
extern "C" s32 strcmp(char *, char *);
extern "C" char *strcpy(char *, char *);
extern "C" u32 strlen(char *);
#endif
