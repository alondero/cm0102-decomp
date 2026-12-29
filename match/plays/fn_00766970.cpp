#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 mini_league_source[];  // g_00a5ab3c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void set_round_draw(s32, s32, s32, s32, s32, s32, s32);  // fn_0068a1c0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 weekday();  // fn_0054a3f0
    Date fn_0054c5b0(s32);  // add_days_to_date
    u32 fn_00766970(s8, s32, s32, s32);  // get_round_schedule
};

u32 T::fn_00766970(s8 round, s32 stage_count, s32 first_stage, s32 has_replays)
{
    s32 self = (s32)this;
    s32 rounds;
    if (round == -1) {
        if (has_replays != 0) {
            *(s32 *)has_replays = 1;
        }
        *(s16 *)stage_count = 3;
        *(s16 *)first_stage = 0;
        rounds = allocate(195);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)mini_league_source, rounds, rounds, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 182);
                show_message((u32)error_title, (u32)message_text, rounds);
                *(s32 *)left_button_down = rounds;
            }
        } else {
            s32 date_low = *(s32 *)(self + 238);
            s32 date_high = *(s32 *)(self + 242);
            Date date = *(Date *)(s32 *)(self + 238);
            *(s16 *)rounds = date_low;
            *(s16 *)(rounds + 2) = *(s16 *)((u8 *)&date + 2) - *(s16 *)(self + 64);
            *(s8 *)(rounds + 4) = 1;
            *(s32 *)(rounds + 61) = 1;
            set_round_draw(rounds, 0, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_draw(rounds, 0, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
            *(s16 *)(rounds + 65) = *(s16 *)&date;
            *(s16 *)(rounds + 67) = *(s16 *)((u8 *)&date + 2) - *(s16 *)(self + 64);
            *(s8 *)(rounds + 69) = 1;
            *(s32 *)(rounds + 126) = 1;
            set_round_draw(rounds, 1, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_draw(rounds, 1, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
            *(s16 *)(rounds + 130) = *(s16 *)&date;
            s16 year_offset = *(s16 *)((u8 *)&date + 2) - *(s16 *)(self + 64);
            *(s8 *)(rounds + 134) = 1;
            *(s16 *)(rounds + 132) = year_offset;
            *(s32 *)(rounds + 191) = 1;
            set_round_draw(rounds, 2, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_draw(rounds, 2, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
            return rounds;
        }
    }
    rounds = 0;
    return rounds;
}
