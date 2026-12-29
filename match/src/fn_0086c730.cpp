#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 g_00adadfc[];
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 competition_manager[];  // g_00b74318
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Rec { Date date; u8 rest[0x2d]; Rec() {} ~Rec() {} };
struct T {
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    void record_manager_signing(s32, s32, s32, u16, s8);  // fn_0086c730
};
__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_manager_signing(s32 manager, s32 from_club, s32 to_club, u16 fee, s8 fee_type)
{
    if (manager == 0 || to_club == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2030);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
    Rec r;
    ((T *)(u32)(u8 *)&r)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&r + 12) = 50;
    if (from_club != 0) {
        *(s32 *)((u8 *)&r + 8) = *(s32 *)from_club;
    } else {
        *(s32 *)((u8 *)&r + 8) = -1;
    }
    *(s32 *)((u8 *)&r + 13) = *(s32 *)to_club;
    *(s32 *)((u8 *)&r + 17) = fee;
    *(s32 *)((u8 *)&r + 21) = fee_type;
    add_(manager, (u32)(u8 *)&r);
}
