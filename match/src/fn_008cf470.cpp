#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 transfer_manager_source[];  // g_00a8d514
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct D2 { s16 day, year; s32 leap; D2 fn_0054c5b0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    void find_next_window_date_2(s32, s32);  // fn_008cf470
    s32 is_window_open(s32, s32);  // fn_008e8e50
};

void T::find_next_window_date_2(s32 club, s32 window_date)
{
    s32 self = (s32)this;
    s32 rules;
    s32 rule_slot;
    s32 unused;
    s8 i;
    s32 nation;
    Date date;
    Date limit_date = ((T *)(u32)game_date)->fn_0054c5b0(365);
    i = 0;
    nation = *(s32 *)(club + 83);
    rule_slot = self + 2220;
    while (i < 28) {
        if (*(s32 *)(*(s32 *)rule_slot + 10) == nation) {
            rules = *(s32 *)rule_slot;
            goto L4_l;
        }
        i++;
        rule_slot += 4;
    }
    rules = 0;
L4_l:;
    ;
    ((T *)(u32)(u8 *)&date)->copy_date((u32)game_date);
    while (date_later((u32)(u8 *)&limit_date, (u32)(u8 *)&date) != 0) {
        if (rules == 0 || ((T *)rules)->is_window_open((u32)(u8 *)&date, 0) != 0) {
            ((T *)window_date)->copy_date((u32)(u8 *)&date);
            return;
        }
        ;
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&((D2 *)(u8 *)&date)->fn_0054c5b0(1));
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x32c6);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
}
