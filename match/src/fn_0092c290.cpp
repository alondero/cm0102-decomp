#include "game.h"

s32 WorldCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 left_button_down_2;
    if (stage < 7) {
        left_button_down_2 = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = stage + 1056;
        s32 rounds = allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(world_cup_source, 204);
            return 0;
        }
        set_round_date(rounds, 0, 12, 5, 0, 4, 1, this->year, 1);
        set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(rounds, 1, 19, 5, 0, 4, 1, this->year, 1);
        set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(rounds, 2, 24, 5, 0, 2, 1, this->year, 1);
        set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
        u32 group = stage + 1;
        switch ((s32)group) {
        case 0:
            set_round_draw(rounds, 0, 0, 2, 1, 3, 4);
            set_round_draw(rounds, 0, 1, 2, 2, 3, 0x4000);
            set_round_draw(rounds, 1, 0, 1, 1, 3, 0x1000);
            set_round_draw(rounds, 1, 1, 1, 2, 3, 1024);
            set_round_draw(rounds, 2, 0, 1, 2, 3, 64);
            set_round_draw(rounds, 2, 1, 1, 2, 3, 0x2000);
            break;
        case 1:
            set_round_draw(rounds, 0, 0, 3, 1, 3, 0x1000);
            set_round_draw(rounds, 0, 1, 3, 2, 3, 2048);
            set_round_draw(rounds, 1, 0, 2, 1, 3, 0x2000);
            set_round_draw(rounds, 1, 1, 2, 2, 3, 0x4000);
            set_round_draw(rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw(rounds, 2, 1, 1, 1, 3, 1024);
            break;
        case 2:
            set_round_draw(rounds, 0, 0, 4, 1, 3, 512);
            set_round_draw(rounds, 0, 1, 4, 2, 3, 64);
            set_round_draw(rounds, 1, 0, 3, 2, 3, 2048);
            set_round_draw(rounds, 1, 1, 3, 1, 3, 4);
            set_round_draw(rounds, 2, 0, 2, 1, 3, 256);
            set_round_draw(rounds, 2, 1, 2, 1, 3, 0x1000);
            break;
        case 3:
            set_round_draw(rounds, 0, 0, 4, 1, 3, 0x4000);
            set_round_draw(rounds, 0, 1, 5, 1, 3, 1024);
            set_round_draw(rounds, 1, 0, 5, 1, 3, 0x2000);
            set_round_draw(rounds, 1, 1, 5, 2, 3, 128);
            set_round_draw(rounds, 2, 0, 2, 2, 3, 512);
            set_round_draw(rounds, 2, 1, 2, 2, 3, 2048);
            break;
        case 4:
            set_round_draw(rounds, 0, 0, 5, 1, 3, 256);
            set_round_draw(rounds, 0, 1, 5, 2, 3, 4);
            set_round_draw(rounds, 1, 0, 5, 1, 3, 0x1000);
            set_round_draw(rounds, 1, 1, 5, 2, 3, 64);
            set_round_draw(rounds, 2, 0, 3, 1, 3, 0x2000);
            set_round_draw(rounds, 2, 1, 3, 1, 3, 128);
            break;
        case 5:
            set_round_draw(rounds, 0, 0, 6, 1, 3, 0x2000);
            set_round_draw(rounds, 0, 1, 0, 2, 3, 128);
            set_round_draw(rounds, 1, 0, 6, 1, 3, 512);
            set_round_draw(rounds, 1, 1, 6, 2, 3, 256);
            set_round_draw(rounds, 2, 0, 3, 2, 3, 0x4000);
            set_round_draw(rounds, 2, 1, 3, 2, 3, 1024);
            break;
        case 6:
            set_round_draw(rounds, 0, 0, 0, 1, 3, 64);
            set_round_draw(rounds, 0, 1, 0, 2, 3, 256);
            set_round_draw(rounds, 1, 0, 0, 1, 3, 0x4000);
            set_round_draw(rounds, 1, 1, 0, 2, 3, 2048);
            set_round_draw(rounds, 2, 0, 4, 2, 3, 4);
            set_round_draw(rounds, 2, 1, 4, 2, 3, 512);
            break;
        case 7:
            set_round_draw(rounds, 0, 0, 6, 1, 3, 2048);
            set_round_draw(rounds, 0, 1, 6, 2, 3, 512);
            set_round_draw(rounds, 1, 0, 5, 1, 3, 1024);
            set_round_draw(rounds, 1, 1, 6, 1, 3, 128);
            set_round_draw(rounds, 2, 0, 4, 1, 3, 0x1000);
            set_round_draw(rounds, 2, 1, 4, 1, 3, 256);
            break;
        }
        return rounds;
    } else {
        if (stage == 7) {
            left_button_down_2 = 0;
            if (out_is_knockout != 0) {
                *(s32 *)out_is_knockout = 0;
            }
            *(s16 *)out_rounds = 5;
            *(s16 *)out_name_id = 0;
            s32 knockout = allocate(520);
            if (knockout == 0) {
                REPORT_ERROR(world_cup_source, 302);
                return 0;
            }
            set_round_day(knockout, 0, 26, 5, 0, 4, this->year);
            set_round_dates_with_time(knockout, 0, 30, 5, 0, 1, 1, this->year, 1);
            set_round_broadcast_slot(knockout, 0, 0, 5, 1, 3, 64);
            set_round_broadcast_slot(knockout, 0, 1, 5, 2, 3, 128);
            set_round_broadcast_slot(knockout, 0, 2, 6, 2, 3, 512);
            set_round_broadcast_slot(knockout, 0, 3, 6, 1, 3, 4);
            set_round_broadcast_slot(knockout, 0, 4, 0, 2, 3, 0x4000);
            set_round_broadcast_slot(knockout, 0, 5, 0, 1, 3, 2048);
            set_round_broadcast_slot(knockout, 0, 6, 1, 2, 3, 0x1000);
            set_round_broadcast_slot(knockout, 0, 7, 1, 1, 3, 0x2000);
            *(s16 *)(knockout + 7) = 20;
            *(s16 *)(knockout + 9) = 0;
            *(s16 *)(knockout + 11) = 0;
            *(s16 *)(knockout + 13) = 899;
            *(s8 *)(knockout + 23) = 10;
            *(s16 *)(knockout + 24) = 16;
            *(s16 *)(knockout + 26) = 8;
            *(s16 *)(knockout + 28) = 16;
            *(s16 *)(knockout + 15) = 0;
            *(s16 *)(knockout + 30) = 0;
            *(s8 *)(knockout + 32) = 0;
            *(s8 *)(knockout + 33) = 1;
            *(s8 *)(knockout + 34) = 0;
            *(s32 *)(knockout + 92) = 0;
            *(s32 *)(knockout + 96) = 0;
            *(s32 *)(knockout + 100) = 0;
            set_round_day(knockout, 1, 1, 6, 0, 2, this->year);
            set_round_dates_with_time(knockout, 1, 4, 6, 0, 5, 1, this->year, 1);
            set_round_broadcast_slot(knockout, 1, 0, 4, 2, 3, 4);
            set_round_broadcast_slot(knockout, 1, 1, 4, 1, 3, 1024);
            set_round_broadcast_slot(knockout, 1, 2, 5, 2, 3, 64);
            set_round_broadcast_slot(knockout, 1, 3, 5, 1, 3, 256);
            set_round_broadcast_slot(knockout, 1, 4, -1, -1, -1, 0);
            *(s16 *)(knockout + 111) = 120;
            *(s16 *)(knockout + 113) = 1;
            *(s16 *)(knockout + 115) = 0;
            *(s16 *)(knockout + 117) = 899;
            *(s8 *)(knockout + 127) = 10;
            *(s16 *)(knockout + 128) = 8;
            *(s16 *)(knockout + 130) = 4;
            *(s16 *)(knockout + 132) = 0;
            *(s16 *)(knockout + 119) = 0;
            *(s16 *)(knockout + 134) = 0;
            *(s8 *)(knockout + 136) = 0;
            *(s8 *)(knockout + 137) = 1;
            *(s8 *)(knockout + 138) = 0;
            *(s32 *)(knockout + 196) = 0;
            *(s32 *)(knockout + 200) = 0;
            *(s32 *)(knockout + 204) = 0;
            set_round_day(knockout, 2, 5, 6, 0, 6, this->year);
            set_round_dates_with_time(knockout, 2, 8, 6, 0, 2, 2, this->year, 1);
            set_round_broadcast_slot(knockout, 2, 0, 1, 2, 3, 64);
            set_round_broadcast_slot(knockout, 2, 1, 2, 2, 3, 4);
            set_round_broadcast_slot(knockout, 2, 2, -1, -1, -1, 0);
            *(s16 *)(knockout + 215) = 130;
            *(s16 *)(knockout + 217) = 2;
            *(s16 *)(knockout + 219) = 0;
            *(s16 *)(knockout + 221) = 899;
            *(s8 *)(knockout + 231) = 10;
            *(s16 *)(knockout + 232) = 4;
            *(s16 *)(knockout + 234) = 2;
            *(s16 *)(knockout + 236) = 0;
            *(s16 *)(knockout + 223) = 0;
            *(s16 *)(knockout + 238) = 0;
            *(s8 *)(knockout + 240) = 0;
            *(s8 *)(knockout + 241) = 1;
            *(s8 *)(knockout + 242) = 0;
            *(s32 *)(knockout + 300) = 0;
            *(s32 *)(knockout + 304) = 0;
            *(s32 *)(knockout + 308) = 0;
            set_round_day(knockout, 3, 9, 6, 0, 3, this->year);
            set_round_dates_with_time(knockout, 3, 12, 6, 0, 6, 1, this->year, 4);
            *(s16 *)(knockout + 319) = 150;
            *(s16 *)(knockout + 321) = 3;
            *(s16 *)(knockout + 323) = 0;
            *(s16 *)(knockout + 325) = 131;
            *(s8 *)(knockout + 335) = 10;
            *(s16 *)(knockout + 336) = 2;
            *(s16 *)(knockout + 338) = 1;
            *(s16 *)(knockout + 340) = 0;
            *(s16 *)(knockout + 327) = 0;
            *(s16 *)(knockout + 342) = 0;
            *(s8 *)(knockout + 344) = 0;
            *(s8 *)(knockout + 345) = 1;
            *(s8 *)(knockout + 346) = 0;
            *(s32 *)(knockout + 404) = 0;
            *(s32 *)(knockout + 408) = 0;
            *(s32 *)(knockout + 412) = 0;
            set_round_day(knockout, 4, 9, 6, 0, 3, this->year);
            set_round_dates_with_time(knockout, 4, 11, 6, 0, 5, 1, this->year, 128);
            *(s16 *)(knockout + 423) = 140;
            *(s16 *)(knockout + 425) = 4;
            *(s16 *)(knockout + 427) = 0;
            *(s16 *)(knockout + 429) = 3;
            *(s8 *)(knockout + 439) = 10;
            *(s16 *)(knockout + 440) = 2;
            *(s16 *)(knockout + 442) = 1;
            *(s16 *)(knockout + 444) = 0;
            *(s16 *)(knockout + 431) = 0;
            *(s16 *)(knockout + 446) = 0;
            *(s8 *)(knockout + 448) = 0;
            *(s8 *)(knockout + 449) = 1;
            *(s8 *)(knockout + 450) = 0;
            *(s32 *)(knockout + 508) = 0;
            *(s32 *)(knockout + 512) = 0;
            *(s32 *)(knockout + 516) = 0;
            return knockout;
        }
        return 0;
    }
    left_button_down = left_button_down_2;
    return 0;
}
