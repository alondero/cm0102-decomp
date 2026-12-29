#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23a8[];

s32 RusPrm::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    s32 playoff;
    s32 value;
    s32 rounds;
    s32 i;
    char *objects;
    if (stage == -1) {
        value = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 30;
        *(s16 *)out_points = 0;
        rounds = allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(rus_prm_source, 170);
            return 0;
        }
        objects = (char *)*(s32 *)g_00adadfc;
        if (objects != 0) {
            if (((s32 *)objects)[FIFA_WORLD_CUP] != 0) {
                if (((Comp *)((s32 *)*(s32 *)g_00adadfc)[FIFA_WORLD_CUP])->can_club_play_in(get_national_team((Nation *)(*(s32 *)g_00ae23a8 + RUSSIA * 290))) != 0) {
                    goto L11_l;
                }
                objects = (char *)*(s32 *)g_00adadfc;
            }
            if (((s32 *)objects)[EUROPEAN_FOOTBALL_CHAMPIONSHIP] == 0 || ((Comp *)((s32 *)*(s32 *)g_00adadfc)[EUROPEAN_FOOTBALL_CHAMPIONSHIP])->can_club_play_in(get_national_team((Nation *)(*(s32 *)g_00ae23a8 + RUSSIA * 290))) == 0) {
                goto L12_l;
            }
        L11_l:;
            ;
            set_round_date(rounds, 0, 25, 2, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 1, 1, 3, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 2, 8, 3, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 3, 12, 3, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 4, 15, 3, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 5, 22, 3, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 6, 26, 3, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 7, 30, 3, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 8, 7, 4, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 9, 13, 4, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 10, 17, 4, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 11, 20, 4, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 12, 28, 4, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 13, 31, 4, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 14, 22, 6, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 15, 29, 6, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 16, 5, 7, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 17, 9, 7, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 18, 13, 7, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 19, 19, 7, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 20, 27, 7, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 21, 30, 7, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 22, 6, 8, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 23, 20, 8, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 24, 23, 8, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 25, 1, 9, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 26, 14, 9, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 27, 21, 9, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 28, 28, 9, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 29, 5, 10, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 30, 12, 10, 0, 6, 1, this->year, 0);
            goto L13_l;
        }
    L12_l:;
        ;
        set_round_date(rounds, 0, 25, 2, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 1, 1, 3, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 2, 8, 3, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 3, 15, 3, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 4, 22, 3, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 5, 30, 3, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 6, 7, 4, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 7, 13, 4, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 8, 17, 4, 0, 2, 2, this->year, 0);
        set_round_date(rounds, 9, 26, 4, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 10, 8, 5, 0, 3, 2, this->year, 0);
        set_round_date(rounds, 11, 12, 5, 0, 0, 2, this->year, 0);
        set_round_date(rounds, 12, 18, 5, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 13, 23, 5, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 14, 27, 5, 0, 1, 2, this->year, 0);
        set_round_date(rounds, 15, 8, 6, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 16, 15, 6, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 17, 22, 6, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 18, 29, 6, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 19, 5, 7, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 20, 13, 7, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 21, 19, 7, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 22, 27, 7, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 23, 6, 8, 0, 2, 2, this->year, 0);
        set_round_date(rounds, 24, 23, 8, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 25, 1, 9, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 26, 14, 9, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 27, 21, 9, 0, 5, 1, this->year, 0);
        set_round_date(rounds, 28, 5, 10, 0, 6, 1, this->year, 0);
        set_round_date(rounds, 29, 12, 10, 0, 6, 1, this->year, 0);
    L13_l:;
        ;
        for (i = 0; (s16)i < 30; i++) {
            set_round_draw(rounds, i, 0, -1, -1, -1, 0);
        }
        if ((s16)i != 30) {
            REPORT_ERROR(rus_prm_source, 252);
        }
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_points = 0;
        playoff = allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(rus_prm_source, 271);
            return 0;
        }
        set_round_day(playoff, 0, 13, 10, 0, 0, this->year);
        set_round_dates_with_time(playoff, 0, 18, 10, 0, 5, 1, this->year, 0);
        *(s16 *)(playoff + 7) = 160;
        *(s16 *)(playoff + 9) = 0;
        *(s16 *)(playoff + 11) = 0;
        *(s16 *)(playoff + 13) = 515;
        *(s8 *)(playoff + 23) = 5;
        *(s16 *)(playoff + 24) = this->field_ee * 2;
        *(s16 *)(playoff + 26) = this->field_ee;
        *(s16 *)(playoff + 28) = this->field_ee * 2;
        *(s16 *)(playoff + 15) = 0;
        *(s16 *)(playoff + 30) = 0;
        *(s8 *)(playoff + 32) = 0;
        *(s8 *)(playoff + 33) = 1;
        *(s8 *)(playoff + 34) = 0;
        *(s32 *)(playoff + 92) = 0;
        *(s32 *)(playoff + 96) = 0;
        *(s32 *)(playoff + 100) = 0;
        return playoff;
    }
    return 0;
}
