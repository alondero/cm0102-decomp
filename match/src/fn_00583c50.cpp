#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};

u32 EuropeanCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    s32 rounds;
    s32 value;
    if (stage == -1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 0;
        rounds = allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 300);
            rounds = 0;
            return rounds;
        }
        set_round_day(rounds, 0, 28, 5, 0, 2, this->year);
        set_round_dates_with_time(rounds, 0, 12, 6, 0, 2, 2, this->year, 0);
        *(s16 *)(rounds + 7) = 250;
        *(s16 *)(rounds + 9) = 0;
        *(s16 *)(rounds + 11) = 4;
        *(s16 *)(rounds + 13) = 0;
        *(s8 *)(rounds + 23) = 8;
        *(s16 *)(rounds + 24) = 18;
        *(s16 *)(rounds + 26) = 9;
        *(s16 *)(rounds + 28) = 18;
        *(s16 *)(rounds + 15) = 3;
        *(s16 *)(rounds + 30) = 0;
        *(s8 *)(rounds + 32) = 0;
        *(s8 *)(rounds + 33) = 2;
        *(s8 *)(rounds + 34) = 7;
        *(s32 *)(rounds + 92) = 0;
        *(s32 *)(rounds + 96) = 0;
        *(s32 *)(rounds + 100) = 0;
        set_round_day(rounds, 1, 28, 5, 0, 2, this->year);
        set_round_dates_with_time(rounds, 1, 26, 6, 0, 2, 2, this->year, 0);
        *(s16 *)(rounds + 111) = 260;
        *(s16 *)(rounds + 113) = 1;
        *(s16 *)(rounds + 115) = 4;
        *(s16 *)(rounds + 117) = 1024;
        *(s8 *)(rounds + 127) = 8;
        *(s16 *)(rounds + 128) = 28;
        *(s16 *)(rounds + 130) = 14;
        *(s16 *)(rounds + 132) = 19;
        *(s16 *)(rounds + 119) = 3;
        *(s16 *)(rounds + 134) = 18;
        *(s8 *)(rounds + 136) = 0;
        *(s8 *)(rounds + 137) = 2;
        *(s8 *)(rounds + 138) = 7;
        *(s32 *)(rounds + 196) = 0;
        *(s32 *)(rounds + 200) = 0;
        *(s32 *)(rounds + 204) = 0;
        set_round_day(rounds, 2, 21, 6, 0, 4, this->year);
        set_round_dates_with_time(rounds, 2, 9, 7, 0, 2, 2, this->year, 0);
        *(s16 *)(rounds + 215) = 270;
        *(s16 *)(rounds + 217) = 2;
        *(s16 *)(rounds + 219) = 4;
        *(s16 *)(rounds + 221) = 1024;
        *(s8 *)(rounds + 231) = 8;
        *(s16 *)(rounds + 232) = 32;
        *(s16 *)(rounds + 234) = 16;
        *(s16 *)(rounds + 236) = 18;
        *(s16 *)(rounds + 223) = 3;
        *(s16 *)(rounds + 238) = 37;
        *(s8 *)(rounds + 240) = 0;
        *(s8 *)(rounds + 241) = 2;
        *(s8 *)(rounds + 242) = 14;
        *(s32 *)(rounds + 300) = 0;
        *(s32 *)(rounds + 304) = 0;
        *(s32 *)(rounds + 308) = 0;
        return rounds;
    }
    if (stage < 8) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 6;
        *(s16 *)extra_days = stage + 1085;
        rounds = allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 378);
            rounds = 0;
            return rounds;
        }
        if (stage < 4) {
            set_round_date(rounds, 0, 12, 8, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 1, 20, 8, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 2, 27, 8, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 3, 17, 9, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 4, 25, 9, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 5, 7, 10, 0, 1, 2, this->year, 0);
        } else {
            set_round_date(rounds, 0, 13, 8, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 1, 19, 8, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 2, 26, 8, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 3, 18, 9, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 4, 24, 9, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 5, 8, 10, 0, 2, 2, this->year, 0);
        }
        for (s32 index = 0; (s16)index < 6; index++) {
            set_round_draw(rounds, index, 0, -1, -1, -1, 0);
        }
        return rounds;
    }
    if (stage < 12) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 6;
        *(s16 *)extra_days = stage + 1085;
        rounds = allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 426);
            rounds = 0;
            return rounds;
        }
        Date date(1, 2, (s16)(this->year + 1), 2);
        ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->fn_0054c8e0(1));
        if (stage < 10) {
            set_round_date(rounds, 0, 21, 10, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 1, 6, 11, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 2, 14, 1, 1, 2, 2, this->year, 0);
            set_round_date(rounds, 3, 20, 1, 1, 1, 2, this->year, 0);
            set_round_date(rounds, 4, 7, 2, 1, 2, 2, this->year, 0);
            set_round_date(rounds, 5, 13, 2, 1, 1, 2, this->year, 0);
        } else {
            set_round_date(rounds, 0, 22, 10, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 1, 5, 11, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 2, 13, 1, 1, 1, 2, this->year, 0);
            set_round_date(rounds, 3, 21, 1, 1, 2, 2, this->year, 0);
            set_round_date(rounds, 4, 6, 2, 1, 1, 2, this->year, 0);
            set_round_date(rounds, 5, 14, 2, 1, 2, 2, this->year, 0);
        }
        for (s32 i = 0; (s16)i < 6; i++) {
            set_round_draw(rounds, i, 0, -1, -1, -1, 0);
        }
        return rounds;
    }
    if (stage == 12) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 0;
        rounds = allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 475);
            rounds = 0;
            return rounds;
        }
        set_round_day(rounds, 0, 15, 2, 1, 3, this->year);
        set_round_dates_with_time(rounds, 0, 4, 3, 1, 2, 2, this->year, 0);
        set_round_broadcast_slot(rounds, 0, 0, -1, -1, -1, 0);
        *(s16 *)(rounds + 7) = 120;
        *(s16 *)(rounds + 9) = 0;
        *(s16 *)(rounds + 11) = 0;
        *(s16 *)(rounds + 13) = 512;
        *(s8 *)(rounds + 23) = 8;
        *(s16 *)(rounds + 24) = 8;
        *(s16 *)(rounds + 26) = 4;
        *(s16 *)(rounds + 28) = 8;
        *(s16 *)(rounds + 15) = 3;
        *(s16 *)(rounds + 30) = 0;
        *(s8 *)(rounds + 32) = 0;
        *(s8 *)(rounds + 33) = 2;
        *(s8 *)(rounds + 34) = 14;
        *(s32 *)(rounds + 92) = 0x186a00;
        *(s32 *)(rounds + 96) = 0;
        *(s32 *)(rounds + 100) = 0;
        set_round_day(rounds, 1, 20, 3, 1, 4, this->year);
        set_round_dates_with_time(rounds, 1, 2, 4, 1, 2, 2, this->year, 0);
        set_round_broadcast_slot(rounds, 1, 0, -1, -1, -1, 0);
        *(s16 *)(rounds + 111) = 130;
        *(s16 *)(rounds + 113) = 1;
        *(s16 *)(rounds + 115) = 0;
        *(s16 *)(rounds + 117) = 0;
        *(s8 *)(rounds + 127) = 8;
        *(s16 *)(rounds + 128) = 4;
        *(s16 *)(rounds + 130) = 2;
        *(s16 *)(rounds + 132) = 0;
        *(s16 *)(rounds + 119) = 3;
        *(s16 *)(rounds + 134) = 0;
        *(s8 *)(rounds + 136) = 0;
        *(s8 *)(rounds + 137) = 2;
        *(s8 *)(rounds + 138) = 7;
        *(s32 *)(rounds + 196) = 0x1e8480;
        *(s32 *)(rounds + 200) = 0;
        *(s32 *)(rounds + 204) = 0;
        set_round_day(rounds, 2, 3, 4, 1, 3, this->year);
        if (this->year == 2000) {
            set_round_dates_with_time(rounds, 2, 23, 4, 1, 2, 2, 2000, 128);
        } else {
            set_round_dates_with_time(rounds, 2, 23, 4, 1, 2, 2, this->year, 4);
        }
        set_round_broadcast_slot(rounds, 2, 0, -1, -1, -1, 0);
        *(s16 *)(rounds + 215) = 150;
        *(s16 *)(rounds + 217) = 2;
        *(s16 *)(rounds + 219) = 0;
        *(s16 *)(rounds + 221) = 131;
        *(s8 *)(rounds + 231) = 8;
        *(s16 *)(rounds + 232) = 2;
        *(s16 *)(rounds + 234) = 1;
        *(s16 *)(rounds + 236) = 0;
        *(s16 *)(rounds + 223) = 0;
        *(s16 *)(rounds + 238) = 0;
        *(s8 *)(rounds + 240) = 0;
        *(s8 *)(rounds + 241) = 1;
        *(s8 *)(rounds + 242) = 0;
        *(s32 *)(rounds + 300) = 0;
        *(s32 *)(rounds + 304) = 0x3d0900;
        *(s32 *)(rounds + 308) = 0x30d400;
        return rounds;
    }
    rounds = 0;
    return rounds;
}
