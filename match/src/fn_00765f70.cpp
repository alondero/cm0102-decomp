#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 mini_cup_source[];  // g_00a5ab00
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void set_round_broadcast_slot(s32, s32, s32, s16, s32, s8, s32);  // fn_00521f10
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s16 weekday();  // fn_0054a3f0
    Date fn_0054c5b0(s16);  // add_days_to_date
    u32 fn_00765f70(s8, s32, s32, s32);  // get_round_schedule
};

u32 T::fn_00765f70(s8 round, s32 stage_count, s32 first_stage, s32 has_replays)
{
    s32 self = (s32)this;
    if (round == -1) {
        s32 competition_base = *(s32 *)(self + 182);
        Date date = *(Date *)(s32 *)(self + 178);
        if (has_replays != 0) {
            *(s32 *)has_replays = 0;
        }
        *(s16 *)stage_count = 3;
        *(s16 *)first_stage = 0;
        s32 rounds = allocate(312);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)mini_cup_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 161);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            *(s16 *)rounds = *(s16 *)&date;
            *(s8 *)(rounds + 2) = 0;
            *(s8 *)(rounds + 6) = 1;
            *(s16 *)(rounds + 3) = *(s16 *)&date;
            *(s8 *)(rounds + 5) = 0;
            *(s32 *)(rounds + 19) = 1;
            set_round_broadcast_slot(rounds, 0, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_broadcast_slot(rounds, 0, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_broadcast_slot(rounds, 0, 2, -1, -1, -1, 0);
            *(s16 *)(rounds + 7) = 130;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = *(u16 *)(self + 186) | 0x100;
            *(s8 *)(rounds + 23) = 1;
            *(s16 *)(rounds + 24) = 4;
            *(s16 *)(rounds + 26) = 2;
            *(s16 *)(rounds + 28) = 4;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
            *(s16 *)(rounds + 104) = *(s16 *)(rounds + 3);
            *(s8 *)(rounds + 106) = *(s8 *)(rounds + 5);
            *(s8 *)(rounds + 110) = 2;
            *(s16 *)(rounds + 107) = *(s16 *)&date;
            *(s8 *)(rounds + 109) = *(s8 *)((u8 *)&date + 2) - *(s8 *)(self + 64);
            *(s32 *)(rounds + 123) = 16;
            *(s16 *)(rounds + 111) = 150;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = *(s16 *)(self + 186);
            *(s8 *)(rounds + 127) = 1;
            *(s16 *)(rounds + 128) = 2;
            *(s16 *)(rounds + 130) = 1;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 208) = *(s16 *)(rounds + 3);
            *(s16 *)(rounds + 119) = 0;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = 0;
            *(s32 *)(rounds + 204) = 0;
            *(s8 *)(rounds + 210) = *(s8 *)(rounds + 5);
            *(s8 *)(rounds + 214) = 1;
            *(s16 *)(rounds + 211) = *(s16 *)&date;
            *(s8 *)(rounds + 213) = *(s8 *)((u8 *)&date + 2) - *(s8 *)(self + 64);
            *(s32 *)(rounds + 227) = 16;
            *(s16 *)(rounds + 215) = 140;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = *(s16 *)(self + 186);
            *(s16 *)(rounds + 232) = 2;
            *(s16 *)(rounds + 234) = 1;
            *(s8 *)(rounds + 231) = 1;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 223) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = 0;
            *(s32 *)(rounds + 308) = 0;
            return rounds;
        }
    }
    return 0;
}
