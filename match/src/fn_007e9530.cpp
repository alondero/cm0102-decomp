#include "match.h"
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 rus_cup_source[];  // g_00a7ac58
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void set_round_day(s32, s32, s32, s32, s32, s32, s32);  // fn_00521e60
void set_round_dates_with_time(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00521eb0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    u32 fn_007e9530(s8, s32, s32, s32);  // get_round_schedule
};

u32 T::fn_007e9530(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_points = 0;
        s32 rounds = allocate(624);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)rus_cup_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 177);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            set_round_day(rounds, 0, 23, 5, 0, 2, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 0, 30, 5, 0, 2, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 7) = 20;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 3;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 32;
            *(s16 *)(rounds + 26) = 16;
            *(s16 *)(rounds + 28) = 32;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 10, 6, 0, 5, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 1, 12, 9, 0, 1, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 111) = 30;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 8;
            *(s16 *)(rounds + 117) = 1027;
            *(s16 *)(rounds + 119) = 0;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 32;
            *(s16 *)(rounds + 130) = 16;
            *(s16 *)(rounds + 132) = 16;
            *(s16 *)(rounds + 134) = 32;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 13, 9, 0, 2, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 2, 13, 10, 0, 5, 1, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 215) = 40;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 1027;
            *(s16 *)(rounds + 223) = 0;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 16;
            *(s16 *)(rounds + 234) = 8;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 14, 10, 0, 6, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 3, 4, 3, 1, 1, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 319) = 120;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 1027;
            *(s16 *)(rounds + 327) = 0;
            *(s8 *)(rounds + 335) = 6;
            *(s16 *)(rounds + 336) = 8;
            *(s16 *)(rounds + 338) = 4;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 0;
            *(s8 *)(rounds + 345) = 1;
            *(s8 *)(rounds + 346) = 0;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = -1;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 5, 3, 1, 2, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 4, 3, 4, 1, 2, 2, *(s16 *)(self + 64), 0);
            *(s16 *)(rounds + 423) = 130;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s16 *)(rounds + 429) = 1027;
            *(s16 *)(rounds + 431) = 0;
            *(s8 *)(rounds + 439) = 6;
            *(s16 *)(rounds + 440) = 4;
            *(s16 *)(rounds + 442) = 2;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 0;
            *(s8 *)(rounds + 449) = 1;
            *(s8 *)(rounds + 450) = 0;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = -1;
            *(s32 *)(rounds + 516) = 0;
            set_round_day(rounds, 5, 4, 4, 1, 3, *(s16 *)(self + 64));
            set_round_dates_with_time(rounds, 5, 21, 4, 1, 1, 2, *(s16 *)(self + 64), 4);
            *(s32 *)(rounds + 616) = -1;
            *(s16 *)(rounds + 527) = 150;
            *(s16 *)(rounds + 529) = 5;
            *(s16 *)(rounds + 531) = 0;
            *(s16 *)(rounds + 533) = 3;
            *(s16 *)(rounds + 535) = 0;
            *(s8 *)(rounds + 543) = 6;
            *(s16 *)(rounds + 544) = 2;
            *(s16 *)(rounds + 546) = 1;
            *(s16 *)(rounds + 548) = 0;
            *(s16 *)(rounds + 550) = 0;
            *(s8 *)(rounds + 552) = 0;
            *(s8 *)(rounds + 553) = 1;
            *(s8 *)(rounds + 554) = 0;
            *(s32 *)(rounds + 612) = 0;
            *(s32 *)(rounds + 620) = 0;
            return rounds;
        }
    }
    return 0;
}
