#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
    s32 go(Packet &k, s16 id) { return send_packet((s32)k.p, k.n, id); }
    void send_word_packet_2(s16);  // fn_008033e0
};

#pragma pack(push, 1)
struct Net { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
inline s32 go(T *net, Packet &k, s16 id) { return net->send_packet((s32)k.p, k.n, id); }
void T::send_word_packet_2(s16 value)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 packet_2 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)packet_2)->w133(23);
    ((Packet *)packet_2)->w134(value);
    s16 sender = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (sender == 0) {
        s32 network = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->receive_screen_message(network, 0, packet_2);
        return;
    }
    ;
    s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3280);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
}
