#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}
// Emulator: differs, but only in bytes of a date that nothing has set before 549f70 sets it
void before() {}

s32 NorFirst::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    s32 rounds;
    DbFiles *db_files;
    Club **club;
    DbFiles *db_files_2;
    Club **club_2;
    Club *division;
    Club *all_clubs;
    if (stage == -1) {
        s32 left = club_count;
        all_clubs = clubs;
        s16 division_teams = 0;
        s32 rounds_total = 26;
        if (left > 0) {
            s32 value = NORWEGIAN_FIRST_DIVISION;
            division = (Club *)&all_clubs->division;
            do {
                s32 value_2 = *(s32 *)division;
                if (value_2 != 0 && *(s32 *)value_2 == value) {
                    division_teams++;
                }
                division++;
                left--;
            } while (left != 0);
            rounds_total = 26;
            if (division_teams == 16) {
                rounds_total = 30;
            }
        }
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = rounds_total;
        *(s16 *)stage_id = 0;
        rounds = allocate((s16)rounds_total * 65);
        if (rounds == 0) {
            REPORT_ERROR(nor_first_source, 193);
        } else {
            here::fn_0068a160(rounds, 0, 19, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            {
            Date date(30, 3, this->year, -1);
            club_2 = (Club **)&date;
            db_files_2 = (DbFiles *)(u32)&Date(3, 4, this->year, 6);
            }
            if (db_files_2->get_days_since(*club_2, (Person *)club_2[1]) < 2) {
                here::fn_0068a160(rounds, 1, 26, 3, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 2, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            } else {
                here::fn_0068a160(rounds, 1, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 2, 3, 4, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            }
            here::fn_0068a160(rounds, 3, 6, 4, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 4, 10, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            {
            Date date_2(13, 4, this->year, 2);
            club = (Club **)&date_2;
            db_files = (DbFiles *)(u32)&Date(16, 4, this->year, -1);
            }
            if (db_files->get_days_since(*club, (Person *)club[1]) < 2) {
                here::fn_0068a160(rounds, 5, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 6, 20, 4, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            } else {
                here::fn_0068a160(rounds, 5, 13, 4, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 6, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            }
            here::fn_0068a160(rounds, 7, 24, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 8, 27, 4, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 9, 31, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            s32 round = 10;
            if ((s16)rounds_total == 30) {
                here::fn_0068a160(rounds, 10, 7, 5, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
                round = 11;
            }
            here::fn_0068a160(rounds, round, 14, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 17, 5, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)rounds_total == 30) {
                here::fn_0068a160(rounds, round, 17, 5, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            here::fn_0068a160(rounds, round, 21, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 28, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 5, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 12, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 26, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)rounds_total == 30) {
                here::fn_0068a160(rounds, round, 29, 6, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            here::fn_0068a160(rounds, round, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 5, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)rounds_total == 30) {
                here::fn_0068a160(rounds, round, 16, 7, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            here::fn_0068a160(rounds, round, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::fn_0068a160(rounds, round, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            s32 last_round = round + 1;
            here::fn_0068a160(rounds, last_round, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, last_round, 0, -1, -1, -1, 0);
            if ((s16)(last_round + 1) != (s16)rounds_total) {
                REPORT_ERROR(nor_first_source, 529);
            }
            return rounds;
        }
    } else if (stage == 0) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)stage_id = 0;
        rounds = allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(nor_first_source, 548);
        } else {
            set_round_day(rounds, 0, 19, 9, 0, 0, this->year);
            set_round_dates_with_time(rounds, 0, 25, 9, 0, 6, 1, this->year, 0);
            *(s16 *)(rounds + 24) = 2;
            *(s16 *)(rounds + 28) = 2;
            *(s8 *)(rounds + 33) = 2;
            *(s16 *)(rounds + 7) = 160;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 0;
            *(s8 *)(rounds + 23) = 5;
            *(s16 *)(rounds + 26) = 1;
            *(s16 *)(rounds + 15) = 3;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 34) = 7;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            return rounds;
        }
    }
    rounds = 0;
    return rounds;
}
