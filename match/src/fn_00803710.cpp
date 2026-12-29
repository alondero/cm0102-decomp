#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 g_00ae24d0[];  // message_text
extern "C" u8 left_button_down[];  // g_00b67a34
s32 version_text();  // fn_0090d130
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 receive_screen_message(s32, u16, s32);  // fn_00564080
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
    void send_caption_packet(s32);  // fn_00803710
};

void T::send_caption_packet(s32 caption)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (caption == 0) {
        caption = (u32)empty_text;
    }
    s32 packet = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)packet)->w133(25);
    s16 length = strlen((s8 *)caption) + 1;
    ((Packet *)packet)->w134(length);
    s32 value = length;
    ((Packet *)packet)->put((const void *)caption, value);
    ;
    s16 sender = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (sender == 0) {
        s32 network = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->receive_screen_message(network, 0, packet);
        return;
    }
    s32 n = *(s32 *)(self + 0x3802); s32 value_2 = *(s32 *)packet;
    s32 r = ((T *)*(s32 *)(self + 0x3840))->send_packet(value_2, n, sender);
    if (r == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)error_format, version_text(), file_name_3, file_type_4, 3330);
            fn_005e8290((u32)error_title, (u32)g_00ae24d0, 0);
            *(s32 *)left_button_down = 0;
        }
        ;
    }
    ;
}
