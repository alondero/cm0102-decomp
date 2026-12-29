#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ita_cup_source[];  // g_009ea23c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void set_round_day(s32, s32, s32, s32, s32, s32, s32);  // fn_00521e60
void set_round_dates_with_time(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00521eb0
void show_message(s32, s32, s32);  // fn_005e8290
void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
void set_round_draw(s32, s32, s32, s32, s32, s32, s32);  // fn_0068a1c0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    s32 fn_0063ec50(s8, s32, s32, s32);  // get_round_schedule
};

s32 T::fn_0063ec50(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 value;
    if (stage < 7) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = stage + 1001;
        s32 rounds = allocate(195);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)ita_cup_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 193);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = value;
            }
            return 0;
        }
        set_round_date(rounds, 0, 12, 7, 0, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 19, 7, 0, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 29, 7, 0, 2, 2, *(s16 *)(self + 64), 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 7) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = 0;
        s32 memory = allocate(520);
        if (memory == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)ita_cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 225);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = value;
            }
            return 0;
        }
        set_round_day(memory, 0, 30, 7, 0, 3, *(s16 *)(self + 64));
        set_round_dates_with_time(memory, 0, 19, 8, 0, 2, 2, *(s16 *)(self + 64), 0);
        *(s16 *)(memory + 7) = 10;
        *(s16 *)(memory + 9) = 0;
        *(s16 *)(memory + 11) = 0;
        *(s16 *)(memory + 13) = 1024;
        *(s8 *)(memory + 23) = 4;
        *(s16 *)(memory + 24) = 16;
        *(s16 *)(memory + 26) = 8;
        *(s16 *)(memory + 28) = 16;
        *(s16 *)(memory + 15) = 3;
        *(s16 *)(memory + 30) = 0;
        *(s8 *)(memory + 32) = 0;
        *(s8 *)(memory + 33) = 2;
        *(s8 *)(memory + 34) = 35;
        *(s32 *)(memory + 92) = 0;
        *(s32 *)(memory + 96) = -1;
        *(s32 *)(memory + 100) = 0;
        set_round_day(memory, 1, 25, 9, 0, 3, *(s16 *)(self + 64));
        set_round_dates_with_time(memory, 1, 11, 10, 0, 6, 1, *(s16 *)(self + 64), 0);
        *(s16 *)(memory + 111) = 20;
        *(s16 *)(memory + 113) = 1;
        *(s16 *)(memory + 115) = 0;
        *(s16 *)(memory + 117) = 1024;
        *(s8 *)(memory + 127) = 4;
        *(s16 *)(memory + 128) = 16;
        *(s16 *)(memory + 130) = 8;
        *(s16 *)(memory + 132) = 8;
        *(s16 *)(memory + 119) = 3;
        *(s16 *)(memory + 134) = 16;
        *(s8 *)(memory + 136) = 0;
        *(s8 *)(memory + 137) = 2;
        *(s8 *)(memory + 138) = 17;
        *(s32 *)(memory + 196) = 0;
        *(s32 *)(memory + 200) = -1;
        *(s32 *)(memory + 204) = 0;
        set_round_day(memory, 2, 29, 10, 0, 3, *(s16 *)(self + 64));
        set_round_dates_with_time(memory, 2, 12, 11, 0, 2, 2, *(s16 *)(self + 64), 0);
        *(s16 *)(memory + 215) = 120;
        *(s16 *)(memory + 217) = 2;
        *(s16 *)(memory + 219) = 0;
        *(s16 *)(memory + 221) = 0;
        *(s8 *)(memory + 231) = 6;
        *(s16 *)(memory + 232) = 8;
        *(s16 *)(memory + 234) = 4;
        *(s16 *)(memory + 236) = 0;
        *(s16 *)(memory + 223) = 3;
        *(s16 *)(memory + 238) = 0;
        *(s8 *)(memory + 240) = 0;
        *(s8 *)(memory + 241) = 2;
        *(s8 *)(memory + 242) = 28;
        *(s32 *)(memory + 300) = 0;
        *(s32 *)(memory + 304) = -1;
        *(s32 *)(memory + 308) = 0;
        set_round_day(memory, 3, 10, 0, 1, 3, *(s16 *)(self + 64));
        set_round_dates_with_time(memory, 3, 23, 0, 1, 2, 2, *(s16 *)(self + 64), 0);
        *(s16 *)(memory + 319) = 130;
        *(s16 *)(memory + 321) = 3;
        *(s16 *)(memory + 323) = 0;
        *(s16 *)(memory + 325) = 0;
        *(s8 *)(memory + 335) = 6;
        *(s16 *)(memory + 336) = 4;
        *(s16 *)(memory + 338) = 2;
        *(s16 *)(memory + 340) = 0;
        *(s16 *)(memory + 327) = 3;
        *(s16 *)(memory + 342) = 0;
        *(s8 *)(memory + 344) = 0;
        *(s8 *)(memory + 345) = 2;
        *(s8 *)(memory + 346) = 14;
        *(s32 *)(memory + 404) = 0;
        *(s32 *)(memory + 408) = -1;
        *(s32 *)(memory + 412) = 0;
        set_round_day(memory, 4, 7, 1, 1, 3, *(s16 *)(self + 64));
        set_round_dates_with_time(memory, 4, 6, 2, 1, 2, 2, *(s16 *)(self + 64), 0);
        *(s16 *)(memory + 431) = 3;
        *(s16 *)(memory + 423) = 150;
        *(s16 *)(memory + 425) = 4;
        *(s16 *)(memory + 427) = 0;
        *(s16 *)(memory + 429) = 0;
        *(s8 *)(memory + 439) = 6;
        *(s16 *)(memory + 440) = 2;
        *(s16 *)(memory + 442) = 1;
        *(s16 *)(memory + 444) = 0;
        *(s16 *)(memory + 446) = 0;
        *(s8 *)(memory + 448) = 0;
        *(s8 *)(memory + 449) = 2;
        *(s8 *)(memory + 450) = 57;
        *(s32 *)(memory + 508) = 0;
        *(s32 *)(memory + 512) = -1;
        *(s32 *)(memory + 516) = 0;
        return memory;
    }
    return 0;
}
