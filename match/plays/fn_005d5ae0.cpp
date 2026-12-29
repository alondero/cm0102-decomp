#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
struct fn_0084b940 { u8 body[0x8]; fn_0084b940(s32); };
SLOT(3, Vc_0, s8, ());
SLOT(11, V2c_1, s32, ());
SLOT(2, V8_2, void, ());
#pragma pack(1)
void before() {}

void run_daily_season_updates()
{
    struct Frame {
        u8 unused[52];
        char out[200];
        u8 unused_2[12];
    } frame;
    char frame__0[12];
    char *simulated_stats_2;
    SimulatedStats *simulated_stats_3;
    Club *game_date_2;
    Person *person;
    Person *person_2;
    u16 *pointer;
    s8 value = g_00ae2c89;
    if ((s8)(value & 1) == 0) {
        g_00ae2c89 = value | 1;
        g_00ae2c80.init_default_date_2();
        at_exit((u32)destroy_season_date);
    }
    s32 step_total = 0;
    pointer = (u16 *)g_00b63d75;
    do {
        if (game_date.day == *pointer) {
            step_total += 2;
        } else if (((T *)&game_date)->add_days_to_date(1).day == *pointer) {
            step_total += 4;
        }
        pointer += 36;
    } while ((s32)pointer < (s32)(u32)g_00b6474d);
    s32 step = 0;
    if (step_total >= 10 && g_00dd7118 != 0) {
        format_text(frame.out, g_009a820c);
        screens.send_message_packet(frame.out, 0, step_total, -1);
    }
    for (s32 entry = 0; entry < 35; entry++) {
        s32 value_2 = entry * 9;
        s32 record = (u32)nation_season_table + value_2 * 8;
        if (game_date.day == *(u16 *)((u32)g_00b63d75 + value_2 * 8)) {
            s32 value_3 = *(s32 *)record;
            if (value_3 == 0 || *(s8 *)(value_3 + 284) != 0) {
                s16 game_year_2 = *(s16 *)(record + 53);
                if (game_year_2 != game_year) {
                    s16 value_4 = *(s8 *)(record + 29);
                    *(s16 *)(record + 68) += value_4;
                    s16 value_5 = game_year_2 + value_4;
                    *(s16 *)(record + 53) = value_5;
                    ((ClubRecords2 *)(record + 42))->copy_date((Date *)(u32)&Date(*(s16 *)(record + 50), *(s8 *)(record + 52), value_5, *(s16 *)(record + 55)));
                    ((ClubRecords2 *)(record + 57))->copy_date((Date *)(u32)&Date(*(s16 *)(record + 65), *(s8 *)(record + 67), *(s16 *)(record + 68), *(s16 *)(record + 70)));
                }
            }
            if (entry == 3) {
                person_2 = (Person *)*(s32 *)g_00ae23bc;
                for (s32 i = 0; i < person_count; i++) {
                    person_2->squad_selected_for = 0;
                    person_2++;
                }
            }
            step++;
            if (step_total >= 10 && g_00dd7118 != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            for (s32 index = 0; index < *(s32 *)(record + 12); index++) {
                s32 competition = ((s32 *)*(s32 *)(record + 16))[index];
                if (competition != 0 && ((Vc_0 *)competition)->call() != 0 && ((V2c_1 *)competition)->call() == 0) {
                    s32 fixture = competition;
                    if (has_club_league_table(*(s32 *)*(s32 *)(competition + 4)) != 0) {
                        do {
                            update_match_attendance(fixture);
                            s32 value_6 = *(s32 *)(fixture + 32);
                            if (value_6 == -1) {
                                break;
                            }
                            fixture = *(s32 *)(g_00adadfc + value_6 * 4);
                        } while (fixture != 0);
                    }
                    ((V8_2 *)competition)->call();
                    ((Discipline *)(T *)g_00ae28f0)->update_competition_body(*(s32 *)(competition + 4));
                    game_date_2 = (Club *)*(s32 *)&game_date;
                    person = g_00ae2c94;
                    *(s32 *)&frame__0 = (s32)game_date_2;
                    s16 value_7 = g_00ae2c82;
                    *(s32 *)((u8 *)&frame__0 + 4) = (s32)person;
                    if (*(s16 *)((u8 *)&frame__0 + 2) != value_7 || (s16)(s32)game_date_2 != g_00ae2c80.day) {
                        simulated_stats_3 = (SimulatedStats *)simulated_stats;
                        if (simulated_stats_3 != 0) {
                            simulated_stats_3->free_groups();
                            delete_object((s32)simulated_stats_3);
                        }
                        simulated_stats_2 = (char *)(u32)(new fn_0084b940(0));
                        simulated_stats = (s32)simulated_stats_2;
                        ((ClubRecords2 *)&g_00ae2c80)->copy_date(&game_date);
                    }
                }
            }
            step++;
            if (step_total >= 10 && g_00dd7118 != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
        } else if (((T *)&game_date)->add_days_to_date(1).day == *(u16 *)(record + 21)) {
            club_records->update_nation_season_records(record);
            step++;
            if (step_total >= 10 && g_00dd7118 != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            ((PlayerStats *)player_stats)->archive_club_stats(record);
            step++;
            if (step_total >= 10 && g_00dd7118 != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            ((Finance *)(T *)g_00ae2a38)->close_finance_season(record);
            step++;
            if (step_total >= 10 && g_00dd7118 != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            staff_records->settle_club_payments(record);
            step++;
            if (step_total >= 10 && g_00dd7118 != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
        }
    }
}
