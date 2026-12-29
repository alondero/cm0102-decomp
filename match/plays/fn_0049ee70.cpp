#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" u8 g_0099cac8[];
extern "C" s32 record_history_file;  // g_00adae14
extern "C" s32 competition_stats_count;  // g_00adae18
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void reset_record_book(s32);  // fn_004ad8c0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    void construct_empty_dated_value();  // fn_00448670
    void construct_dated_streak();  // fn_00450c60
    void construct_dated_count();  // fn_00450d30
    void construct_dated_row();  // fn_00453c50
    u32 init_competition_stats(s32);  // fn_0049ee70
    void init_record_book();  // fn_0049f160
    void fn_0049f2a0();
    void fn_0049f2f0();
    void fn_0049f340();
    void fn_0049f390();
    void fn_0049f3f0();
    void update_most_titles_record();  // fn_004ad680
    void init_fixture_date();  // fn_00645800
};

u32 T::init_competition_stats(s32 comp)
{
    s32 self = (s32)this;
    u8 text[264];
    u8 frame[4];
    *(s32 *)((u8 *)&text + 4) = self;
    s32 current_book = self + 38;
    *(s32 *)&text = current_book;
    ((T *)(current_book + 41))->init_fixture_date();
    ((T *)(current_book + 76))->init_fixture_date();
    ((T *)(current_book + 117))->init_fixture_date();
    ((T *)(current_book + 148))->init_fixture_date();
    ((T *)(current_book + 179))->construct_empty_dated_value();
    ((T *)(current_book + 203))->construct_empty_dated_value();
    ((T *)(current_book + 227))->fn_0049f2a0();
    ((T *)(current_book + 251))->fn_0049f2f0();
    ((T *)(current_book + 275))->construct_dated_streak();
    ((T *)(current_book + 306))->fn_0049f340();
    ((T *)(current_book + 362))->construct_dated_streak();
    ((T *)(current_book + 393))->construct_dated_row();
    ((T *)(current_book + 428))->construct_dated_streak();
    ((T *)(current_book + 459))->construct_dated_count();
    ((T *)(current_book + 491))->fn_0049f390();
    ((T *)(current_book + 554))->fn_0049f3f0();
    ((T *)(self + 655))->init_record_book();
    *(s32 *)(self + 1382) = 0;
    s32 value = competition_stats_count + 1;
    competition_stats_count = value;
    if (value == 1) {
        s32 history_file = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_0099cac8), 619);
        record_history_file = history_file;
        if (history_file == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 89);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    *(s8 *)(self + 24) = -2;
    *(s8 *)(self + 37) = -2;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 25) = 0;
    *(s32 *)(self + 29) = 0;
    *(s32 *)(self + 33) = 0;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    memset((s32 *)(self + 1386), 0, 100);
    reset_record_book(current_book);
    reset_record_book(self + 655);
    *(s32 *)(self + 1272) = -1;
    *(s32 *)(self + 1276) = -1;
    *(s32 *)(self + 1282) = comp;
    *(s16 *)(self + 1280) = 0;
    memset((s32 *)(self + 1286), 0, 92);
    *(s32 *)(self + 1378) = 0;
    ((T *)self)->update_most_titles_record();
    return self;
}
