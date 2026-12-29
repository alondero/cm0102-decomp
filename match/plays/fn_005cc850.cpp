#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
struct fn_006b3c10 { u8 body[0x38]; fn_006b3c10(s32, u8); };
SLOT(5, V14_0, void, (s32, s32));
void before() {}

void run_game_days_until_now()
{
    char frame__0[8];
    u8 text[8];
    s32 *pointer;
    Person *date_b;
    Person *person;
    MatchDay *match_day_2;
    MatchDay *match_day_3;
    s16 last_year = 0;
    s32 index = 0;
    load_player_config(256, 0);
    load_player_config(0x1000, 0);
    load_player_config(2048, 0);
    load_player_config(512, 0);
    u16 year = game_year;
    s32 day_count = *(u16 *)&g_00dd6eca * 365 + *(s16 *)(u8 *)&g_00dd6ec8 - year * 365 - *(s16 *)(u8 *)&game_date;
    while (1) {
        *(Words2 *)(s32)text = *(Words2 *)(s32)(u8 *)&g_00dd6ec8;
        s32 date_year = *(s32 *)text;
        u16 date_year_b = *(u16 *)&text[2];
        if (date_year_b <= year && (date_year_b < year || (s16)date_year <= *(s16 *)(u8 *)&game_date)) {
            break;
        }
        if (year != (u16)last_year) {
            ((FixMan *)*(s32 *)&fixture_manager)->set_fixture_year(year);
            last_year = game_year;
        }
        match_day_3 = (MatchDay *)(u32)(new fn_006b3c10((u32)(u8 *)&game_date, time_of_day));
        *(s32 *)&match_day = (s32)match_day_3;
        match_day_3->play_match_day();
        ((FixMan *)*(s32 *)&fixture_manager)->run_fixture_day();
        ((StaffRecords *)*(s32 *)&staff_records)->roll_monthly_records((u32)(u8 *)&game_date);
        for (s32 index_c = 0; index_c < competition_count; index_c++) {
            s32 competition = *(s32 *)(g_00adadfc + index_c * 4);
            if (competition != 0) {
                ((V14_0 *)competition)->call((u32)(u8 *)&game_date, 0);
            }
        }
        match_day_2 = (MatchDay *)*(s32 *)&match_day;
        if (match_day_2 != 0) {
            match_day_2->free_match_day();
            delete_object((s32)match_day_2);
        }
        *(s32 *)&match_day = 0;
        ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->update_contracts_daily((Date *)(u8 *)&game_date, time_of_day, 1);
        if (time_of_day == 2) {
            person = (Person *)*(s32 *)g_00ae23bc;
            for (s32 index_d = 0; index_d < *(s32 *)(u8 *)&person_count; index_d = index_d + 1, person = person + 1) {
                person->year_of_birth = get_age_on_date(person, (u32)(u8 *)&game_date);
            }
            ((Weather *)*(s32 *)&match_weather)->update_city_weather();
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009cd244);
            ((Scrman *)(u8 *)&screens)->send_message_packet((char *)(u8 *)&text_buffer, index, day_count, -1);
            index++;
            ((Discipline *)(T *)g_00ae28f0)->update_ruling_bodies((Date *)(u8 *)&game_date);
            ((Injury *)(T *)g_00b63d28)->update_injuries_daily();
            ((UefaSeeding *)*(s32 *)&g_00de1f58)->update_uefa_seeding(1);
            ((AwardManager *)*(s32 *)&award_manager)->run_daily_updates((Date *)(u8 *)&game_date);
            for (s32 index_e = 0; index_e < competition_count; index_e++) {
                s32 competition_b = *(s32 *)(g_00adadfc + index_e * 4);
                if (competition_b != 0) {
                    ((V14_0 *)competition_b)->call((u32)(u8 *)&game_date, 1);
                }
            }
            ((FixMan *)*(s32 *)&fixture_manager)->run_fixture_day();
            ((HostCountry *)*(s32 *)&host_countries)->update_host_bids((Date *)(u8 *)&game_date);
            run_daily_season_updates();
            update_nation_coefficients();
            ((NationalTeams *)*(s32 *)&competition_manager)->update_national_teams((Date *)(u8 *)&game_date);
            ((Finance *)(T *)g_00ae2a38)->update_finances_for_date((Date *)(u8 *)&game_date);
            ((OfficialsManager *)*(s32 *)&officials_2)->clear_entries();
            ((ManagerManager *)*(s32 *)&manager_manager)->update_managers_daily();
            ((StadiumObject *)*(s32 *)&g_00dd7ef4)->update_daily((Date *)(u8 *)&game_date);
        }
        ((ClubRecords *)*(s32 *)&club_records)->post_record_news();
        u8 flag = time_of_day += 1;
        if (flag > 2) {
            time_of_day = 0;
            ((ClubRecords2 *)(u8 *)&game_date)->copy_date(&((T *)(u8 *)&game_date)->add_days_to_date(1));
            if (g_009b5980 != 0) {
                s8 flag_b = g_00ae233c;
                if (flag_b == 0) {
                    date_b = (Person *)*(s32 *)&g_00ae2334;
                    *(s32 *)&frame__0 = *(s32 *)(u8 *)&current_date;
                    *(s32 *)((u8 *)&frame__0 + 4) = (s32)date_b;
                    if (date_earlier((u32)(u8 *)&frame__0, (u32)(u8 *)&game_date) != 0) {
                        g_00ae233c = 1;
                        *(s8 *)&g_00a83608 = 5;
                        post_transfer_system_news(1);
                    } else if (flag_b == 0) {
                        Date date = ((T *)(u8 *)&current_date)->fn_0054c8e0(25);
                        pointer = (s32 *)&date;
                        s32 game_date_2 = *pointer;
                        s32 unused = pointer[1];
                        Date date_2 = *(Date *)pointer;
                        s16 game_year_2 = game_year;
                        if (date_2.year == game_year_2 && (s16)game_date_2 == *(s16 *)(u8 *)&game_date) {
                            post_transfer_system_news(0);
                        }
                    }
                }
            }
        }
        pump_messages();
        year = game_year;
    }
    ((ClubRecords2 *)second_game_date)->copy_date(&((T *)(u8 *)&game_date)->fn_0054c8e0(1));
    *(s8 *)&g_00ae2cfc = 2;
    ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->build_club_shortlists();
    load_player_config(0x203b, 0);
    ((Injury *)(T *)g_00b63d28)->set_starting_condition();
}
