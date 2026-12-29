#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 display_source[];  // g_009c36ec
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 g_009c37b0[];
extern "C" u8 g_009c3814[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 network_packet[];  // g_00ae28f8
extern "C" u8 packet_cursor[];  // g_00ae28fc
extern "C" u8 packet_length[];  // g_00ae2900
extern "C" u8 left_button_down[];  // g_00b67a34
void format_text(s32, s32, ...);  // fn_0066f4e0
struct T {
    void send_reply_byte(s32, s16, s8);  // fn_00568290
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
};

void T::send_reply_byte(s32 network, s16 player, s8 value)
{
    s32 self = (s32)this;
    *(s32 *)packet_cursor = 0;
    if (*(u32 *)packet_length < 1) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                fn_00944cff((u32)scrman_source, 0, 0, (u32)file_name, (u32)file_type);
                fn_00944c9f((u32)message_text, (u32)error_format, fn_0090d130(), (u32)file_name, (u32)file_type, 133);
            }
        }
        fn_005e8290((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)network_packet = 5;
        *(s32 *)packet_cursor += 1;
    }
    ((Packet *)network_packet)->w133(value);
    if (((T *)network)->send_packet(*(s32 *)network_packet, *(s32 *)packet_cursor, player) == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                fn_00944cff((u32)display_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                fn_00944c9f((u32)message_text, (u32)error_format, fn_0090d130(), (u32)file_name_2, (u32)file_type_2, 3154);
            }
        }
        format_text((u32)message_title, (u32)g_009c3814);
        format_text((u32)message_body, (u32)g_009c37b0, (u32)message_text);
        fn_005e8290((u32)message_title, (u32)message_body, 0);
    }
}
