#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_source[];  // g_0099b80c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    u32 is_stage_round_available(s32, s32);  // fn_0048d410
    inline T *item(s32 i);
};

inline T *T::item(s32 i)
{
    if (i >= -1 && i <= *(s32 *)((u8 *)this + 48)) {
        if (i == -1) {
            return this;
        }
        return (T *)*(s32 *)(*(s32 *)((u8 *)this + 12) + i * 4);
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)comp_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 878);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
    return 0;
}

u32 T::is_stage_round_available(s32 stage_index, s32 round_index)
{
    if (stage_index <= *(s32 *)((u8 *)this + 48)) {
        u8 *self = (u8 *)item(stage_index);
        if (*(s8 *)(self + 67) == 2) {
            return 1;
        }
        s8 round_count = *(s8 *)(self + 171);
        s16 value;
        if (round_index < round_count || (round_index == round_count && (((((((value = *(s16 *)(self + 60))))))), round_count == value - 1) && *(s16 *)(*(s32 *)(self + 163) + value * 104 - 97) == 140)) {
            return 1;
        }
    }
    return 0;
}
