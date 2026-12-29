#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_area(s16, s16, s16, s16, s16);  // fn_00800890
};

struct Row { u8 size[768]; };
void T::send_control_area(s16 control, s16 left, s16 top, s16 right, s16 bottom)
{
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        *(s32 *)(((s32)this) + 0x3802) = 0;
        ((Packet *)(((s32)this) + 0x37fe))->w133(8);
        ((Packet *)(((s32)this) + 0x37fe))->w134(control);
        ((Packet *)(((s32)this) + 0x37fe))->w133(1);
        ((Packet *)(((s32)this) + 0x37fe))->w134(left);
        ((Packet *)(((s32)this) + 0x37fe))->w134(top);
        ((Packet *)(((s32)this) + 0x37fe))->w134(right);
        ((Packet *)(((s32)this) + 0x37fe))->w134(bottom);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)] + 2004); s32 row = (s32)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)];
        if (sender == 0) {
            ((T *)(((s32)this) + 0x3844))->receive_screen_message(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(((s32)this) + 0x132ea5))->receive_screen_message(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        s32 n = *(s32 *)(((s32)this) + 0x3802); s32 p = *(s32 *)(((s32)this) + 0x37fe); if (((T *)*(s32 *)(((s32)this) + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)message_text, (u32)error_format, version_text(), (s32)file_name_13, (s32)file_type_14, 2644);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}
