#include "match.h"
#include "classes.h"
void before() {}

extern "C" s8 g_009b5980;
extern "C" u8 video_folder[];  // g_009c3718
extern "C" u8 media_folder[];  // g_009c382c
extern "C" s8 g_009cc270;
extern "C" s32 g_009cd1f8;
extern "C" u8 g_009cd25c[];
extern "C" u8 g_009cd268[];
extern "C" u8 g_009cd274[];
extern "C" u8 g_009cd27c[];
extern "C" u8 g_009cd28c[];
extern "C" u8 g_009cd298[];
extern "C" s32 A_LOWER_DIVISION;  // g_009cf764
extern "C" s8 g_00a83608;
extern "C" s32 award_manager;  // g_00ad9c60
extern "C" s32 g_00ad9c6c;
extern "C" s32 club_records;  // g_00ad9dac
extern "C" s32 competition_count;  // g_00adadf8
extern "C" s32 g_00adadfc;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 current_date[];  // g_00ae2330
extern "C" s32 g_00ae2334;
extern "C" s8 g_00ae233c;
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 dispute_manager;  // g_00ae2a30
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 fog_of_war;  // g_00ae2a60
extern "C" u8 second_game_date[];  // g_00ae2c78
extern "C" s32 g_00ae2c7c;
extern "C" s8 time_of_day;  // g_00ae2c88
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" s8 g_00ae2cfc;
extern "C" s32 g_00ae2d14;
extern "C" s32 sorted_club_ids;  // g_00ae2d1c
extern "C" s32 screen_height;  // g_00aebdd0
extern "C" s32 screen_width;  // g_00aebe08
extern "C" s32 host_countries;  // g_00b5e134
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 manager_manager;  // g_00b67a44
extern "C" s32 match_day;  // g_00b67a50
extern "C" s32 g_00b6b7c8;
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00b7433c;
extern "C" s32 officials_2;  // g_00b74340
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 scout_manager;  // g_00b74448
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00b77c5a[];
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 g_00ca71c9;
extern "C" s32 g_00dd6956;
extern "C" s32 g_00dd7124;
extern "C" s32 simulated_stats;  // g_00dd7ee4
extern "C" s32 sound_manager;  // g_00dd7eec
extern "C" s32 g_00dd7ef4;
extern "C" s32 staff_records;  // g_00dd7f00
extern "C" s32 training_manager;  // g_00de1f44
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 match_weather;  // g_00de2f74
s8 get_age_on_date(s32, s32);  // fn_0053ab90
s32 is_human_club(s32);  // fn_0053b900
void sort_club_id_list(s32);  // fn_0053db40
s32 is_favourite_person_of(s32, s32);  // fn_00547810
void post_transfer_system_news(s32);  // fn_0058a890
s8 check_newest_managers(s32);  // fn_005cde40
void update_all_competitions(s32);  // fn_005ce060
void drift_ai_squad_players();  // fn_005ce0b0
void update_all_persons_daily();  // fn_005ce2d0
void run_daily_season_updates();  // fn_005d5ae0
void update_nation_coefficients();  // fn_005d5f20
s8 is_listed_code(s32);  // fn_005d6250
void fn_005d6aa0();  // check_players_going_awol
void update_squad_relationships();  // fn_005d6d10
void fade_in_screen_area(s32, s32, s32, s32, s32);  // fn_005e30e0
void draw_saved_image(s32, s32, s32);  // fn_005e3fd0
s32 load_image_file(s32, s32);  // fn_005e40d0
void free_image(s32);  // fn_005e42b0
void pump_messages();  // fn_0068d520
s32 run_game_setup();  // fn_0081b890
void open_manager_status_screen();  // fn_0081fea0
void close_all_screens(s32);  // fn_0082ff40
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 forward_print_call();  // fn_0090c510
s32 random_below(s32);  // fn_0090cfc0
extern "C" void delete_object(s32);  // fn_00944c94
struct fn_006b3c10 { u8 body[0x38]; fn_006b3c10(s32, u8); };
extern "C" double pow(double, double);
void reset_optional_window();  // fn_005d61b0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    void run_daily_updates(s32);  // fn_00413540
    Date copy_date(s32);  // fn_00417c10
    void update_awol_returns();  // fn_004190d0
    void post_record_news();  // fn_00448e30
    s32 fn_00456740(s32, s32);
    s32 find_club_record(s32);  // fn_004a4850
    s32 fn_004a7f20(s32, s32);
    void update_contracts_daily(s32, s32, s32);  // fn_004c7ac0
    s32 find_contract(s32);  // fn_004cf5a0
    s16 weekday();  // fn_0054a3f0
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void update_ruling_bodies(s32);  // fn_00556240
    void resolve_due_disputes();  // fn_00569ed0
    void update_finances_for_date(s32);  // fn_0059b9c0
    void expire_awards();  // fn_005a5820
    void set_fixture_year(s32);  // fn_005aa2d0
    void update_fog_of_war();  // fn_005afce0
    void adjust_club_rating(s32, s32);  // fn_005cdde0
    void update_host_bids(s32);  // fn_005fa850
    void update_injuries_daily();  // fn_0062b7b0
    void announce_first_fixtures(s32);  // fn_00683ee0
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    void update_managers_daily();  // fn_0068f9c0
    void free_match_day();  // fn_006b4190
    void show_match_day_scores();  // fn_006b42a0
    void play_match_day();  // fn_006b4360
    void update_transfer_interests();  // fn_00754a30
    void purge_old_media_entries();  // fn_00757c70
    void update_national_teams(s32);  // fn_0076b100
    void check_due_reminders();  // fn_00795360
    void fn_0079bf40();  // clear_entries
    void collect_retiring_people();  // fn_007a5790
    void process_due_retirements();  // fn_007a59e0
    void create_reborn_staff();  // fn_007a65d0
    void update_player_interest();  // fn_007f8750
    void run_screen_loop();  // fn_007fc7e0
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
    void build_transfer_lists(s32);  // fn_00839e60
    void rebuild_club_shortlist(s32);  // fn_0083a730
    void price_transfer_lists();  // fn_0083a780
    s8 count_pending_targets(s32, s32);  // fn_00844540
    void act_on_shortlist_targets(s32);  // fn_0084a020
    void simulate_weekly_matches();  // fn_0084be20
    void release_all_sounds();  // fn_0084cb10
    s8 play_sound_file(s32, s32, s32);  // fn_0084cbc0
    s32 is_sound_playing(s32);  // fn_0084cc80
    void update_daily(s32);  // fn_0085b820
    void clear_complaint(s32);  // fn_008674e0
    s32 get_concerns();  // fn_008676f0
    void add_complaint(s32, s32);  // fn_00867700
    void roll_monthly_records(s32);  // fn_0086dda0
    void count_training_week(s32);  // fn_008b1730
    void update_transfers_for_date(s32, s32);  // fn_008c5880
    void update_uefa_seeding(s32);  // fn_009035a0
    void update_city_weather();  // fn_00922ee0
};
struct V14_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void call(s32, s32); };
struct V98_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void fn_005cccd0()
{
    u8 text[16];
    s32 i;
    s32 value;
    s32 club;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 result;
    s32 value_5;
    s32 value_6;
    u8 value_7;
    u8 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 count;
    s32 count_2;
    s32 club_2;
    s32 contract;
    s32 limit;
    s32 person;
    s32 value_12;
    s32 value_13;
    s32 club_record;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 unused;
    s8 value_20;
    s32 value_21;
    s8 value_22;
    double number;
    double number_2;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s16 value_27;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    u32 value_34;
    u32 club_3;
    double number_3;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    u8 value_38;
    s32 club_record_2;
    u8 value_39;
    u8 value_40;
    s32 value_41;
    s32 value_42;
    s32 j;
    s32 person_2;
    s32 value_43;
    s16 value_44;
    s16 value_45;
    s32 value_46;
    s32 value_47;
    s32 k;
    s32 value_48;
    s32 value_49;
    s32 unused_2;
    s16 count_3;
    s32 value_50;
    s32 value_51;
    s16 year_2;
    s16 flags;
    s32 count_4;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 unused_3;
    s32 value_56;
    s8 value_57;
    s32 item;
    s16 value_58;
    s16 count_5;
    s32 value_59;
    s32 kio;
    s32 eidos;
    s32 logo;
    s32 kio_end_y;
    s32 kio_h;
    s32 kio_y;
    s32 kio_end;
    s32 kio_x;
    s32 kio_w;
    s32 start_b;
    s32 eidos_end_y;
    s32 eidos_h;
    s32 eidos_y;
    s32 eidos_end;
    s32 eidos_x;
    s32 eidos_w;
    s32 logo_end_y;
    s32 logo_y;
    s32 logo_h;
    s32 logo_end_x;
    s32 logo_x;
    s32 logo_w;
    s32 start;
    s32 sound;
    s32 sound_c;
    s32 done;
    s32 start_time;
    s32 sound_b;
    s8 sound_done;
    s32 sound_a;
    flags = 0;
    Date &last_date = *new (text) Date;
    g_00dd6956 = (u32)reset_optional_window;
    sound_done = 0;
    pump_messages();
    logo = load_image_file(build_file_path((u32)video_folder, (u32)g_009cd298), 0);
    if (logo != 0) {
        if (random_below(20) != 0) {
            eidos = load_image_file(build_file_path((u32)video_folder, (u32)g_009cd28c), 0);
            if (eidos != 0) {
            } else {
                goto L39_l;
            }
        } else {
            eidos = load_image_file(build_file_path((u32)video_folder, (u32)g_009cd27c), 0);
            if (eidos == 0) {
                goto L39_l;
            }
        }
        kio = load_image_file(build_file_path((u32)video_folder, (u32)g_009cd274), 0);
        if (kio != 0) {
            if (sound_manager != 0) {
                sound_a = (u8)((T *)sound_manager)->play_sound_file(2, build_file_path((u32)media_folder, (u32)g_009cd268), 0);
                if (((T *)sound_manager)->is_sound_playing(sound_a) != 0) {
                    do {
                        pump_messages();
                        if (*(s32 *)left_button_down != 0) {
                            ((T *)sound_manager)->release_all_sounds();
                            free_image(logo);
                            free_image(eidos);
                            free_image(kio);
                            free_image(0);
                            goto L39_l;
                        }
                    } while (((T *)sound_manager)->is_sound_playing(sound_a) != 0);
                }
                sound_b = (u8)((T *)sound_manager)->play_sound_file(2, build_file_path((u32)media_folder, (u32)g_009cd25c), 0);
                sound_done = ((T *)sound_manager)->is_sound_playing(sound_b);
            }
            logo_w = *(s32 *)logo;
            logo_h = *(s32 *)(logo + 4);
            logo_x = (screen_width - logo_w) / 2;
            logo_y = (screen_height - logo_h) / 2;
            logo_end_x = logo_w + logo_x - 1;
            logo_end_y = logo_h + logo_y - 1;
            draw_saved_image(logo_x, logo_y, logo);
            fade_in_screen_area(logo_x, logo_y, logo_end_x, logo_end_y, 70);
            if (sound_done == 0) {
                start_time = forward_print_call();
            } else {
                start_time = sound_b;
            }
            do {
                if (sound_done != 0) {
                    done = ((T *)sound_manager)->is_sound_playing(sound_b);
                } else {
                    done = (u32)(forward_print_call() - start_time) < 1500;
                }
                if (done == 0) {
                    fade_in_screen_area(logo_x, logo_y, logo_end_x, logo_end_y, -50);
                    sound = sound_manager;
                    if (sound != 0) {
                        ((T *)sound)->release_all_sounds();
                    }
                    eidos_w = *(s32 *)eidos;
                    eidos_h = *(s32 *)(eidos + 4);
                    eidos_x = (screen_width - eidos_w) / 2;
                    eidos_y = (screen_height - eidos_h) / 2;
                    eidos_end = eidos_w + eidos_x - 1;
                    eidos_end_y = eidos_y + eidos_h - 1;
                    draw_saved_image(eidos_x, eidos_y, eidos);
                    fade_in_screen_area(eidos_x, eidos_y, eidos_end, eidos_end_y, 70);
                    start = forward_print_call();
                    if ((u32)(forward_print_call() - start) < 1500) {
                        do {
                            pump_messages();
                        } while (*(s32 *)left_button_down == 0 && (u32)(forward_print_call() - start) < 1500);
                    }
                    fade_in_screen_area(eidos_x, eidos_y, eidos_end, eidos_end_y, -50);
                    goto L33_l;
                }
                pump_messages();
            } while (*(s32 *)left_button_down == 0);
            sound_c = sound_manager;
            if (sound_c != 0) {
                ((T *)sound_c)->release_all_sounds();
            }
            fade_in_screen_area(logo_x, logo_y, logo_end_x, logo_end_y, -50);
        L33_l:;
            ;
            kio_w = *(s32 *)kio;
            kio_h = *(s32 *)(kio + 4);
            kio_y = (screen_height - kio_h) / 2;
            kio_x = (screen_width - kio_w) / 2;
            kio_end = kio_w + kio_x - 1;
            kio_end_y = kio_y + kio_h - 1;
            draw_saved_image(kio_x, kio_y, kio);
            fade_in_screen_area(kio_x, kio_y, kio_end, kio_end_y, 70);
            start_b = forward_print_call();
            if ((u32)(forward_print_call() - start_b) < 2500) {
                do {
                    pump_messages();
                    if (*(s32 *)left_button_down != 0) {
                        fade_in_screen_area(kio_x, kio_y, kio_end, kio_end_y, -50);
                        free_image(logo);
                        free_image(eidos);
                        free_image(kio);
                        free_image(0);
                        goto L39_l;
                    }
                } while ((u32)(forward_print_call() - start_b) < 2500);
            }
            fade_in_screen_area(kio_x, kio_y, kio_end, kio_end_y, -50);
            free_image(logo);
            if (eidos != 0) {
                free_image(eidos);
            }
            free_image(kio);
        }
    }
L39_l:;
    ;
    g_00ca71c9 = 1;
    if (run_game_setup() == 0) {
        close_all_screens(1);
        return;
    }
    ((T *)(u32)(u8 *)&last_date)->copy_date((u32)game_date);
    if (g_00dd7124 != 0) {
        {
        List list;
        value_52 = *(s32 *)person_count;
        count_4 = value_52 - 16;
        if (count_4 < value_52) {
            do {
                value_56 = *(s32 *)g_00ae23bc;
                value_57 = 1;
                if (*(s8 *)(value_56 + count_4 * 110 + 95) == 1) {
                    value_55 = *(s32 *)(value_56 + count_4 * 110 + 57);
                    if (value_55 != 0) {
                        value_54 = *(s32 *)(value_55 + 87);
                        if (value_54 != 0) {
                            value_53 = *(s32 *)(g_00adadfc + *(s32 *)value_54 * 4);
                            if (value_53 != 0) {
                                value_58 = *(s16 *)(value_53 + 62);
                                count_5 = 0;
                                if (value_58 > 0) {
                                    value_59 = *(s32 *)(value_53 + 177);
                                    do {
                                        if (*(s8 *)(count_5 * 59 + value_59 + 17) != 0) {
                                            value_57 = 0;
                                            break;
                                        }
                                        count_5++;
                                    } while (count_5 < value_58);
                                } else {
                                    value_57 = 1;
                                }
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                item = ((T *)(u32)(u8 *)&list)->next_item();
                                if (item != 0) {
                                    do {
                                        if (*(s32 *)item == *(s32 *)*(s32 *)(value_53 + 4)) {
                                            goto L60_l;
                                        }
                                        item = ((T *)(u32)(u8 *)&list)->next_item();
                                    } while (item != 0);
                                }
                                if (value_57 != 0) {
                                    ((T *)value_53)->announce_first_fixtures(0);
                                    ((T *)(u32)(u8 *)&list)->append_item(*(s32 *)(value_53 + 4), 4);
                                }
                            }
                        }
                    }
                }
            L60_l:;
                ;
                count_4++;
            } while (count_4 < *(s32 *)person_count);
        }
        }
        flags = 0;
    }
    while (1) {
        year_2 = game_year;
        if (year_2 != flags) {
            ((T *)fixture_manager)->set_fixture_year(year_2);
            flags = game_year;
        }
        value_51 = g_00b63c98;
        if (value_51 != 0 && *(s32 *)(value_51 + 8) > 0) {
            do {
                count_3 = 0;
                value_50 = (u32)g_00b77c5a;
                do {
                    if (*(s16 *)value_50 > 0) {
                        current_page = count_3;
                        open_manager_status_screen();
                    }
                    count_3++;
                    value_50 += 2;
                } while (count_3 < 16);
                ((T *)(u32)screens)->run_screen_loop();
            } while (*(s32 *)(g_00b63c98 + 8) > 0);
        }
        value_49 = (u32)new fn_006b3c10((u32)game_date, time_of_day);
        match_day = value_49;
        ((T *)value_49)->show_match_day_scores();
        ((T *)match_day)->play_match_day();
        for (k = 0; k < competition_count; k++) {
            value_48 = *(s32 *)(g_00adadfc + k * 4);
            if (value_48 != 0) {
                ((V14_0 *)value_48)->call((u32)game_date, 0);
            }
        }
        ((T *)staff_records)->roll_monthly_records((u32)game_date);
        ((T *)match_day)->show_match_day_scores();
        value_47 = match_day;
        if (value_47 != 0) {
            ((T *)value_47)->free_match_day();
            delete_object(value_47);
        }
        value_43 = *(s32 *)second_game_date;
        value_46 = g_00ae2c7c;
        *(s32 *)&(*(u8 (*)[8])(text + 8)) = value_43;
        value_45 = *(s16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2);
        value_44 = game_year;
        match_day = 0;
        *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = value_46;
        if (value_45 != value_44 || (s16)value_43 != *(s16 *)game_date || time_of_day != g_00ae2cfc) {
            person_2 = *(s32 *)g_00ae23bc;
            for (j = 0; j < *(s32 *)person_count; j = j + 1, person_2 = person_2 + 110) {
                *(s16 *)(person_2 + 24) = get_age_on_date(person_2, (u32)game_date);
            }
            ((T *)g_00de1f54)->update_transfers_for_date((u32)game_date, time_of_day);
            ((T *)*(s32 *)contract_manager_2)->update_contracts_daily((u32)game_date, time_of_day, 1);
            if (time_of_day == 2) {
                ((T *)g_00b7433c)->check_due_reminders();
                if (((T *)(u32)game_date)->weekday() == 1) {
                    club_3 = *(s32 *)clubs;
                    value_34 = club_3 + *(s32 *)club_count * 581;
                    if (club_3 < value_34) {
                        do {
                            value_37 = *(s32 *)(club_3 + 87);
                            if (value_37 != 0) {
                                value_36 = *(s32 *)value_37;
                                if (value_36 != -1 && is_human_club(club_3) == 0) {
                                    value_42 = *(s32 *)(g_00adadfc + value_36 * 4);
                                    if (value_42 != 0) {
                                        value_41 = *(s32 *)(value_42 + 8);
                                        if (value_41 != 0) {
                                            club_record_2 = ((T *)value_41)->find_club_record(club_3);
                                            value_35 = *(s32 *)(g_00adadfc + value_36 * 4) + 62;
                                            if (club_record_2 != 0 && *(s16 *)value_35 != 0 && *(s8 *)(club_record_2 + 116) != *(s8 *)(club_record_2 + 117)) {
                                                value_39 = *(u8 *)(club_record_2 + 115);
                                                value_40 = *(u8 *)(club_record_2 + 114);
                                                if (value_39 != value_40) {
                                                    value_38 = *(u8 *)(club_record_2 + 4);
                                                    if (value_38 > 6) {
                                                        number_3 = 400.0 - (double)value_38 * 300.0 / (double)(*(s16 *)value_35 * 2 - 2);
                                                        if (number_3 < 100.0) {
                                                            number_3 = 100.0;
                                                        }
                                                        *(s16 *)(club_3 + 128) = (s32)((double)*(s16 *)(club_3 + 128) * ((double)(value_40 - value_39) / ((double)*(s16 *)value_35 * number_3) + 1.0));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            club_3 += 581;
                        } while (club_3 < value_34);
                    }
                }
                count = *(s16 *)game_date % 7;
                if (count == 0) {
                    club_2 = *(s32 *)clubs;
                    if (*(s32 *)club_count > 0) {
                        value_13 = 0;
                        value_14 = 0;
                        value_18 = count;
                        do {
                            if (is_human_club(club_2) == 0) {
                                value_33 = *(s32 *)(club_2 + 83);
                                if (value_33 != 0 && *(s32 *)(value_33 + 113) != 0) {
                                    value_31 = *(s32 *)(club_2 + 87);
                                    value_32 = g_00adadfc;
                                    if (value_31 != 0 && *(s32 *)(value_32 + *(s32 *)value_31 * 4) != 0 || *(s16 *)(club_2 + 128) >= 0x1194) {
                                        if (value_31 != 0) {
                                            value_30 = *(s32 *)(value_32 + *(s32 *)value_31 * 4);
                                            if (value_30 != 0) {
                                                value_29 = *(s32 *)(value_30 + 8);
                                                if (value_29 != 0) {
                                                    club_record = ((T *)value_29)->find_club_record(club_2);
                                                    if (club_record != 0 && *(u8 *)(club_record + 4) > 8) {
                                                        value_22 = *(s8 *)(club_record + 115);
                                                        value_28 = *(s8 *)(club_record + 114);
                                                        value_14 = *(s32 *)(club_record + 45);
                                                        value_13 = *(s32 *)(club_record + 25);
                                                        value_24 = *(s32 *)(club_2 + 87);
                                                        value_23 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)value_24 * 4) + 62);
                                                        if (value_23 > 0) {
                                                            number_2 = 22.0 / (double)value_23;
                                                        } else {
                                                            number_2 = 1.0;
                                                        }
                                                        value_27 = *(s16 *)(value_24 + 105);
                                                        number = number_2;
                                                        if (value_27 >= 10) {
                                                            value_25 = *(s16 *)(club_2 + 128);
                                                            value_26 = value_27 * 500;
                                                            if (value_25 > value_26) {
                                                                number = pow((((double)(value_25 - value_26) + (double)(value_25 - 0x1388)) * 0.0002 + 1.0) * number, 1.5);
                                                            }
                                                        }
                                                        *(s8 *)(g_00ae2d14 + value_18 + 4) = (s32)((double)(value_28 - value_22) * number);
                                                        if (value_22 >= 3 && (((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club_2 + 87) * 4))->call() == 0 || value_22 >= 5)) {
                                                            goto L129_l;
                                                        }
                                                        value_21 = g_00ae2d14;
                                                        if (*(s8 *)(value_21 + value_18 + 4) < -1) {
                                                            *(s8 *)(value_21 + value_18 + 4) = -1;
                                                        }
                                                        goto L129_l;
                                                    }
                                                    *(s8 *)(g_00ae2d14 + value_18 + 4) = 0;
                                                    goto L129_l;
                                                }
                                            }
                                        }
                                        *(s8 *)(g_00ae2d14 + value_18 + 4) = 0;
                                    L129_l:;
                                        ;
                                        value_12 = club_2 + 215;
                                        count_2 = 50;
                                        *(s8 *)(g_00ae2d14 + value_18 + 5) = 0;
                                        while (count_2 != 0) {
                                            person = *(s32 *)value_12;
                                            if (person != 0 && *(s32 *)(person + 97) != 0 && *(s32 *)person < *(s32 *)person_count) {
                                                contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
                                                if (contract != 0 && *(s32 *)(contract + 69) != 0) {
                                                    value_20 = *(s8 *)(contract + 79) & 240;
                                                    if (value_20 == 16 || value_20 == 32 || value_20 == 48 || *(s16 *)(*(s32 *)(person + 97) + 13) > 0x128e || *(s8 *)(contract + 61) > 65) {
                                                        value_19 = club_of(person);
                                                        if (*(s32 *)(person + 57) == value_19 && (((T *)contract)->get_concerns() != 4 || *(s8 *)(person + 91) < 10)) {
                                                            *(s8 *)(g_00ae2d14 + value_18 + 5) += 1;
                                                        }
                                                    }
                                                }
                                                if (club_2 != 0) {
                                                    value_17 = *(s32 *)(club_2 + 207);
                                                    if (value_17 != 0) {
                                                        if (contract != 0) {
                                                            if (((T *)(u32)game_date)->get_days_since(*(s32 *)(value_17 + 62), *(s32 *)(value_17 + 66)) > 100 && value_14 > 1 && (*(s32 *)(contract + 69) & 0x10000000) == 0 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) > 30 && *(s8 *)(g_00ae2d14 + *(s32 *)club_2 * 6 + 4) < -2) {
                                                                value_16 = *(s8 *)(contract + 79) & 240;
                                                                if ((value_16 == 16 || value_16 == 32 || value_16 == 48) && is_favourite_person_of(person, *(s32 *)(club_2 + 207)) == 0) {
                                                                    value_15 = *(s8 *)(person + 89);
                                                                    if (value_15 < 18 && value_15 - value_14 < 5 && *(s8 *)(person + 87) + value_14 > 15) {
                                                                        ((T *)contract)->add_complaint(0x10000000, 0);
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            goto L172_l;
                                                        }
                                                    }
                                                }
                                                if (contract != 0 && (*(s32 *)(contract + 69) & 0x10000000) != 0) {
                                                    if (value_13 != 0) {
                                                        limit = *(s8 *)(person + 89);
                                                        if (limit + value_13 > 15 || value_13 > 2 || *(s8 *)(g_00ae2d14 + *(s32 *)club_2 * 6 + 4) > 0 || random_below(limit) > 5) {
                                                            ((T *)contract)->clear_complaint(0x10000000);
                                                            goto L172_l;
                                                        }
                                                    }
                                                    ((T *)manager_manager)->adjust_club_rating(club_2, -5);
                                                }
                                            }
                                        L172_l:;
                                            ;
                                            value_12 += 4;
                                            count_2--;
                                        }
                                    }
                                }
                            }
                            count++;
                            value_18 += 6;
                            club_2 += 581;
                        } while (count < *(s32 *)club_count);
                    }
                }
                ((T *)match_weather)->update_city_weather();
                ((T *)g_00b63d28)->update_injuries_daily();
                ((T *)g_00ae28f0)->update_ruling_bodies((u32)game_date);
                ((T *)g_00de1f58)->update_uefa_seeding(1);
                ((T *)award_manager)->run_daily_updates((u32)game_date);
                update_all_competitions(1);
                update_all_persons_daily();
                drift_ai_squad_players();
                ((T *)host_countries)->update_host_bids((u32)game_date);
                run_daily_season_updates();
                update_nation_coefficients();
                ((T *)competition_manager)->update_national_teams((u32)game_date);
                if (*(s16 *)game_date % 30 == 0) {
                    ((T *)*(s32 *)(g_00de1f54 + 2134))->build_transfer_lists(0);
                }
                ((T *)*(s32 *)(g_00de1f54 + 2134))->price_transfer_lists();
                ((T *)g_00ae2a38)->update_finances_for_date((u32)game_date);
                value_11 = player_regen;
                ((T *)value_11)->process_due_retirements();
                ((T *)value_11)->create_reborn_staff();
                ((T *)training_manager)->count_training_week((u32)game_date);
                if (is_listed_code(*(s16 *)game_date) != 0) {
                    ((T *)player_regen)->collect_retiring_people();
                }
                sort_club_id_list(0);
                ((T *)officials_2)->fn_0079bf40();
                ((T *)simulated_stats)->simulate_weekly_matches();
                ((T *)manager_manager)->update_managers_daily();
                ((T *)g_00dd7ef4)->update_daily((u32)game_date);
                ((T *)g_00ad9c6c)->update_awol_returns();
                ((T *)dispute_manager)->resolve_due_disputes();
                ((T *)g_00ae2a3c)->expire_awards();
                update_squad_relationships();
                fn_005d6aa0();
                if (g_009cc270 != 0) {
                    value_10 = fog_of_war;
                    if (value_10 != 0) {
                        ((T *)value_10)->update_fog_of_war();
                    }
                }
                if (g_009b5980 != 0 && g_00ae233c == 0 && ((T *)(u32)game_date)->fn_00456740(*(s32 *)current_date, g_00ae2334) != 0) {
                    g_00ae233c = 1;
                    g_00a83608 = 5;
                    post_transfer_system_news(1);
                } else if (g_009b5980 != 0 && g_00ae233c == 0) {
                    value_9 = (u32)&(((T *)(u32)current_date)->fn_0054c8e0(25));
                    if (((T *)(u32)game_date)->fn_004a7f20(*(s32 *)value_9, *(s32 *)(value_9 + 4)) != 0) {
                        post_transfer_system_news(0);
                    }
                }
            }
            ((T *)club_records)->post_record_news();
            ((T *)scout_manager)->update_player_interest();
            ((T *)(u32)second_game_date)->copy_date((u32)game_date);
            g_00ae2cfc = time_of_day;
        }
        if (check_newest_managers((u32)(u8 *)&last_date) != 0) {
            do {
            } while (check_newest_managers((u32)(u8 *)&last_date) != 0);
        }
        value_8 = time_of_day += 1;
        if (value_8 > 2) {
            time_of_day = 0;
            ((T *)(u32)game_date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(1)));
        }
        if (g_009cd1f8 != 0 && time_of_day == 0) {
            value = *(s32 *)(g_00de1f54 + 2134);
            result = random_below(2);
            for (i = 0; i < *(s32 *)club_count; i++) {
                value_3 = *(s32 *)(sorted_club_ids + i * 4);
                value_4 = *(s32 *)clubs + value_3;
                value_2 = value_3 * 580 + value_4;
                club = value_2;
                if (*(s32 *)(value_2 + 83) != 0) {
                    value_6 = *(s32 *)(value + 220) + value_3 * 9;
                    value_7 = *(u8 *)(value_6 + 8);
                    if (value_7 < 200) {
                        *(s8 *)(value_6 + 8) = value_7 + 1;
                    }
                    if (((T *)value)->count_pending_targets(club, -1) == 0 && *(s8 *)(value_6 + 4) == 2 || *(u8 *)(value_6 + 8) > random_below(70) + 30 && random_below(5) == 0) {
                        ((T *)value)->rebuild_club_shortlist(club);
                    }
                    if (*(s8 *)(*(s32 *)(club + 83) + 284) == 0) {
                        if (*(s16 *)(club + 128) <= 0x186a) {
                            if ((result + value_3) % 7 != 0) {
                                continue;
                            }
                        }
                    } else {
                        value_5 = *(s32 *)(club + 87);
                        if ((value_5 == 0 || *(s32 *)value_5 == A_LOWER_DIVISION) && (result + value_3) % 7 != 0) {
                            continue;
                        }
                    }
                    ((T *)value)->act_on_shortlist_targets(club);
                }
            }
            ((T *)g_00b6b7c8)->update_transfer_interests();
            ((T *)g_00b6b7c8)->purge_old_media_entries();
        }
        ((T *)(u32)game_date)->format_long_weekday_date((u32)text_buffer, 2000, time_of_day);
        ((T *)(u32)screens)->send_message_packet((u32)text_buffer, -1, 0, -1);
        pump_messages();
    }
}
