#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 area_source[];  // g_009873c0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
void fn_00800000();  // send_signal_packet
struct T {
    void get_popup_position(s32, s32);  // fn_00403760
};

void T::get_popup_position(s32 out_x, s32 out_y)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (*(s16 *)(self + 526) == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)area_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 718);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (*(s16 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 122) != -1 && *(s16 *)(*(s32 *)(self + 516) + *(s16 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 122) * 3057 + 526) != -1 && (*(s32 *)(*(s32 *)(self + 516) + *(s16 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 122) * 3057 + 24) & 256) == 0) {
        if (*(s32 *)(self + 12) + *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 20) - *(s32 *)(self + 4) < 600) {
            *(s32 *)out_y = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 20);
        } else {
            *(s32 *)out_y = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 28) + *(s32 *)(self + 4) - *(s32 *)(self + 12) > 0 ? *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 28) + *(s32 *)(self + 4) - *(s32 *)(self + 12) : 0;
        }
        if (*(s32 *)(*(s32 *)(self + 520) + *(s16 *)(*(s16 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 122) * 3057 + *(s32 *)(self + 516) + 526) * 396 + 24) < *(s32 *)(*(s16 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 122) * 3057 + *(s32 *)(self + 516))) {
            *(s32 *)out_x = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 24) + 3;
            return;
        }
        *(s32 *)out_x = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 16) + *(s32 *)self - *(s32 *)(self + 8) - 3;
        return;
    }
    if ((*(s32 *)(self + 24) & 256) != 0) {
        if (*(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 28) + *(s32 *)(self + 12) - *(s32 *)(self + 4) + 3 < 600) {
            *(s32 *)out_y = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 28) + 3;
        } else {
            *(s32 *)out_y = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 20) + *(s32 *)(self + 4) - *(s32 *)(self + 12) - 3;
        }
        if (*(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 16) <= 400) {
            *(s32 *)out_x = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 16);
            return;
        }
        *(s32 *)out_x = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 24) + *(s32 *)self - *(s32 *)(self + 8);
        return;
    }
    if ((*(s32 *)(self + 12) + *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 20) - *(s32 *)(self + 4) < 600 || (*(s32 *)(self + 24) & (u32)fn_00800000) != 0) && (*(s32 *)(self + 24) & 0x400000) == 0) {
        *(s32 *)out_y = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 20);
    } else {
        *(s32 *)out_y = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 28) + *(s32 *)(self + 4) - *(s32 *)(self + 12) > 0 ? *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 28) + *(s32 *)(self + 4) - *(s32 *)(self + 12) : 0;
    }
    if ((*(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 16) <= 400 || (*(s32 *)(self + 24) & 0x200000) != 0) && (*(s32 *)(self + 24) & 0x100000) == 0) {
        *(s32 *)out_x = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 24) + 3;
        return;
    }
    *(s32 *)out_x = *(s32 *)(*(s32 *)(self + 520) + *(s16 *)(self + 526) * 396 + 16) + *(s32 *)self - *(s32 *)(self + 8) - 3;
}
