#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 discipline_source[];  // g_009b8f18
extern "C" u8 g_009b8f48[];
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 load_discipline(s32);  // fn_00555860
    void create_ruling_bodies(s32);  // fn_0055d420
};

#pragma pack(push, 1)
struct fn_005554a0 { u8 gap_0[0x1c]; List m_1c; fn_005554a0(s32); };
#pragma pack(pop)

fn_005554a0::fn_005554a0(s32 save_name)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    *(s32 *)(self + 4) = 0;
    *(s16 *)(self + 8) = 0;
    *(s16 *)(self + 10) = 0;
    *(s32 *)(self + 12) = 0;
    *(s16 *)(self + 16) = 0;
    *(s16 *)(self + 18) = 0;
    s32 value = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_009b8f48), 20);
    *(s32 *)(self + 24) = value;
    if (value == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)discipline_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 124);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        if (save_name == 0 || ((T *)self)->load_discipline(save_name) == 0) {
            s32 memory = allocate(*(s32 *)person_count * 29);
            *(s32 *)(self + 20) = memory;
            if (memory == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)discipline_source, memory, memory, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1603);
                    show_message((u32)error_title, (u32)message_text, memory);
                    *(s32 *)left_button_down = memory;
                }
            } else {
                memset((s32 *)memory, -1, *(s32 *)person_count * 29);
                s32 count = 0;
                if (*(s32 *)person_count > 0) {
                    s32 value_2 = 0;
                    do {
                        count++;
                        *(s8 *)(value_2 + *(s32 *)(self + 20) + 28) = 0;
                        value_2 += 29;
                    } while (count < *(s32 *)person_count);
                }
            }
            ((T *)self)->create_ruling_bodies(0);
        }
    }
}
