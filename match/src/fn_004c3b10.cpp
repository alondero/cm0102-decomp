#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 conmebol_liber_source[];  // g_009a7de4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    u32 create_group_stage_conmebol_liber(s32);  // fn_004c3b10
    void send_group_draw_news();  // fn_00684230
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::create_group_stage_conmebol_liber(s32 group_index)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 clubs = allocate(*(s16 *)(self + 62) * 4);
    if (clubs == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)conmebol_liber_source, clubs, clubs, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 536);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    } else {
        s32 count = group_index * 4 + 4;
        s32 value_3 = group_index * 4 + 8;
        if (count < value_3) {
            s32 *d = (s32 *)clubs;
            do {
                *d++ = (*(s32 **)(self + 238))[count];
                count++;
            } while (count < value_3);
        }
        s32 rounds = ((V3c_0 *)self)->call(group_index, (u32)&value, (u32)&value_2, 0);
        *(s32 *)(*(s32 *)(self + 12) + group_index * 4) = (s32)(u32)new fn_0068b100(self, *(s16 *)(self + 62), clubs, *(s16 *)(self + 60), *(s32 *)(self + 4), rounds, *&value, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), group_index, *&value_2, *(s8 *)(self + 81), 2, 0, *(s16 *)(self + 217), -1, 0, 2);
        free_memory(clubs);
        free_memory(rounds);
        s32 value_4 = *(s32 *)(*(s32 *)(self + 12) + group_index * 4);
        if (value_4 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)conmebol_liber_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_1, (s32)file_type_2, 558);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        } else {
            ((T *)value_4)->send_group_draw_news();
            *(s32 *)(self + 48) = group_index;
            result = 1;
            return result;
        }
    }
    return result;
}
