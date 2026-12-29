#include "match.h"
#include "disc.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 human_manager_source[];  // g_009cf11c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_005fb690_005fb700 {
    fn_005fb690_005fb700();
    ~fn_005fb690_005fb700();
    u8 a[0xa6ef];
};
struct Tab { fn_005fb690_005fb700 *r; };
struct R110 { u8 a[110]; };
struct T {
    s32 construct_human_managers(s32);  // fn_005fb430
    void reset_manager_record(s32);  // fn_005fb810
    s32 load_managers_from_save(s32);  // fn_005fee50
};

s32 T::construct_human_managers(s32 save_file)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    if (save_file == 0 || ((T *)self)->load_managers_from_save(save_file) == 0) {
        *(s32 *)(self + 4) = 16;
        ((Tab *)self)->r = new fn_005fb690_005fb700[16];
        s32 drive = *(s32 *)self;
        if (drive == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)human_manager_source, drive, drive, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 75);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
        } else {
            memset((s32 *)drive, 0, *(s32 *)(self + 4) * 0xa6ef);
            for (s32 i = 0; i < *(s32 *)(self + 4); i++) {
                ((T *)self)->reset_manager_record((s32)&((R110 *)*(s32 *)g_00ae23bc)[*(s32 *)person_count - i - 1]);
            }
            *(s32 *)(self + 8) = 0;
            *(s32 *)(self + 12) = 0;
        }
    }
    return self;
}
