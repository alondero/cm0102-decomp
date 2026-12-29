#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}
// Emulator: differs, but only in bytes of a date that nothing has set before 549f70 sets it
void before() {}

s32 NorPrm::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    s32 rounds;
    DbFiles *db_files;
    Club **club;
    DbFiles *db_files_2;
    Club **club_2;
    DbFiles *db_files_3;
    Club **club_3;
    DbFiles *db_files_4;
    Club **club_4;
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 26;
        *(s16 *)stage_id = 0;
        rounds = allocate(1690);
        if (rounds == 0) {
            REPORT_ERROR(nor_prm_source, 160);
        } else {
            s16 year = this->year;
            if (year % 2 == 0) {
                here::fn_0068a160(rounds, 0, 5, 3, 0, 6, 1, year, 0);
                set_round_draw(rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 1, 8, 3, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 2, 12, 3, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 3, 15, 3, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 4, 19, 3, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
                {
                Date date(30, 3, this->year, -1);
                club_4 = (Club **)&date;
                db_files_4 = (DbFiles *)(u32)&Date(3, 4, this->year, 6);
                }
                if (db_files_4->get_days_since(*club_4, (Person *)club_4[1]) < 2) {
                    here::fn_0068a160(rounds, 5, 26, 3, 0, 6, 1, this->year, 0);
                    set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
                    here::fn_0068a160(rounds, 6, 30, 3, 0, -1, 2, this->year, 0);
                    set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
                } else {
                    here::fn_0068a160(rounds, 5, 30, 3, 0, -1, 2, this->year, 0);
                    set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
                    here::fn_0068a160(rounds, 6, 3, 4, 0, 6, 1, this->year, 0);
                    set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
                }
                here::fn_0068a160(rounds, 7, 6, 4, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 8, 10, 4, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
                {
                Date date_2(13, 4, this->year, 2);
                club_3 = (Club **)&date_2;
                db_files_3 = (DbFiles *)(u32)&Date(16, 4, this->year, -1);
                }
                if (db_files_3->get_days_since(*club_3, (Person *)club_3[1]) < 2) {
                    here::fn_0068a160(rounds, 9, 16, 4, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
                    here::fn_0068a160(rounds, 10, 20, 4, 0, 2, 2, this->year, 0);
                    set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
                } else {
                    here::fn_0068a160(rounds, 9, 13, 4, 0, 2, 2, this->year, 0);
                    set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
                    here::fn_0068a160(rounds, 10, 16, 4, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
                }
                here::fn_0068a160(rounds, 11, 24, 4, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 12, 31, 4, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 13, 26, 6, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 14, 29, 6, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 15, 2, 7, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 16, 5, 7, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 17, 9, 7, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 17, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 18, 23, 7, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 19, 30, 7, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 20, 13, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 21, 20, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 22, 27, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 23, 30, 8, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 24, 4, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 25, 18, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
                return rounds;
            }
            here::fn_0068a160(rounds, 0, 12, 3, 0, 6, 1, year, 0);
            set_round_draw(rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 1, 19, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
            {
            Date date_3(30, 3, this->year, -1);
            club_2 = (Club **)&date_3;
            db_files_2 = (DbFiles *)(u32)&Date(3, 4, this->year, 6);
            }
            if (db_files_2->get_days_since(*club_2, (Person *)club_2[1]) < 2) {
                here::fn_0068a160(rounds, 2, 26, 3, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 3, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            } else {
                here::fn_0068a160(rounds, 2, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 3, 3, 4, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            }
            here::fn_0068a160(rounds, 4, 6, 4, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 5, 10, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            {
            Date date_4(13, 4, this->year, 2);
            club = (Club **)&date_4;
            db_files = (DbFiles *)(u32)&Date(16, 4, this->year, -1);
            }
            if (db_files->get_days_since(*club, (Person *)club[1]) < 2) {
                here::fn_0068a160(rounds, 6, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 7, 20, 4, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            } else {
                here::fn_0068a160(rounds, 6, 13, 4, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
                here::fn_0068a160(rounds, 7, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            }
            here::fn_0068a160(rounds, 8, 24, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 9, 31, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 10, 14, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 11, 17, 5, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 12, 21, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 13, 28, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 14, 5, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 15, 12, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 16, 26, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 17, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 17, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 18, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 19, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 20, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 21, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 22, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 23, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 23, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 24, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
            here::fn_0068a160(rounds, 25, 18, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    rounds = 0;
    return rounds;
}
