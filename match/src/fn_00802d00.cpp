#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void receive_screen_message(s32, u16, s32);  // fn_00564080
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
    void send_refresh_packet(s32, s32);  // fn_00802d00
};

#define GAME_NETWORK
#include "classes.h"
struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net {
    u8 pad[0x37fe];
    Packet packet;
};
#pragma pack(pop)
void T::send_refresh_packet(s32 to_all_seats, s32 remote_only)
{
    s32 self = (s32)this;
    if (*(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + 0x12f53d) == 0) {
        *(s32 *)(self + 0x3802) = 0;
        Packet *packet = &((Net *)this)->packet;
        ;
        ((Net *)this)->packet.w133(9);
        if (to_all_seats != 0) {
            for (s32 i = 0; i < 16; i++) {
                if (((s16 *)(self + 0x380a))[i] > 0) {
                    s16 id = *(s16 *)((u8 *)&((Row *)self)[i] + 2004);
                    if (id == 0) {
                        if (remote_only == 0) {
                            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, (s32)packet);
                        }
                    } else {
                        s32 n = ((Net *)this)->packet.n; s32 p = (s32)packet->p;
                        if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, id) == 0) {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3136);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    }
                }
            }
        } else {
            s16 id = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004);
            if (id == 0) {
                if (remote_only == 0) {
                    ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, (s32)packet);
                }
            } else {
                s32 n = ((Net *)this)->packet.n; s32 p = (s32)packet->p;
                if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, id) == 0) {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3156);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            }
        }
    }
}
