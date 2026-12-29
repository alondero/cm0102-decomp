#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 g_00a83ba8[];
extern "C" u8 g_00a83bbc[];
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 non_player_count[];  // g_00ae2368
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct E210 { u8 b[210]; };
struct T {
    s32 fn_00868390(s32);  // construct
    s32 fn_0086fce0(s32);  // load
};

s32 T::fn_00868390(s32 file_name_2)
{
    s32 self = (s32)this;
    Date unused(13, 11, 1975, -1);
    check_disc();
    ;
    *(s16 *)(self + 22) = 0;
    *(s16 *)(self + 20) = 0;
    *(s32 *)self = (s32)(u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00a83bbc), 53);
    *(s32 *)(self + 4) = (s32)(u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00a83ba8), 49);
    s32 records = allocate_zeroed(*(s32 *)non_player_count + 16, 210);
    *(s32 *)(self + 8) = records;
    if (records == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 135);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return self;
    }
    s32 person_index = allocate(*(s32 *)person_count * 8);
    *(s32 *)(self + 12) = person_index;
    if (person_index == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 143);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return self;
    }
    s32 club_index = allocate(*(s32 *)club_count * 8);
    *(s32 *)(self + 16) = club_index;
    if (club_index == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 151);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return self;
    }
    if (file_name_2 != 0 && ((T *)self)->fn_0086fce0(file_name_2) != 0) {
        return self;
    }
    s32 rows = *(s32 *)(self + 8);
    E210 *p = (E210 *)rows;
    for (s32 i = 0; i < *(s32 *)non_player_count + 16; i++, p++) {
        *(s32 *)((u8 *)p + 134) = -1;
        *(s32 *)((u8 *)p + 194) = -1;
        *(s32 *)((u8 *)p + 198) = -1;
        *(s32 *)((u8 *)p + 74) = -1;
        *(s32 *)((u8 *)p + 94) = -1;
        *(s32 *)((u8 *)p + 114) = -1;
    }
    s32 person = *(s32 *)g_00ae23bc;
    for (s32 j = 0; j < *(s32 *)person_count; j++, person += 110) {
        s8 job = *(s8 *)(person + 61);
        if ((job == 5 || job == 12) && *(s32 *)(person + 57) != 0) {
            s32 club = *(s32 *)(person + 105);
            if (club != 0) {
                s32 record = *(s32 *)(self + 8) + *(s32 *)club * 210;
                *(s32 *)(record + 134) = *(s32 *)person;
                *(s8 *)(record + 180) = 1;
            }
        }
        s8 value = *(s8 *)(person + 40);
        if ((value == 5 || value == 12) && *(s32 *)(person + 36) != 0) {
            s32 value_2 = *(s32 *)(person + 105);
            if (value_2 != 0) {
                s32 value_3 = *(s32 *)(self + 8) + *(s32 *)value_2 * 210;
                *(s32 *)(value_3 + 134) = *(s32 *)person;
                *(s8 *)(value_3 + 181) = 1;
            }
        }
    }
    memset((s32 *)*(s32 *)(self + 12), -1, *(s32 *)person_count * 8);
    memset((s32 *)*(s32 *)(self + 16), -1, *(s32 *)club_count * 8);
    return self;
    return self;
}
