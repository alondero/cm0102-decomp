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
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    void write_word(u16);  // fn_005601e0
    void receive_screen_message(s32, s32, s32);  // fn_00564080
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_message_packet(s32, s32, s32, s16);  // fn_00802f80
};

inline void put2(Packet *k, const void *s, u32 len) { memcpy((s32 *)(k->p + k->n), (s32 *)s, len); k->n += len; }
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_message_packet(s32 value, s32 first, s32 second, s16 seat)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 packet_2 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)packet_2)->w133(7);
    ((Packet *)packet_2)->w136(first);
    ((Packet *)packet_2)->w136(second);
    s16 length = strlen((s8 *)value) + 1;
    ((T *)packet_2)->write_word(length);
    s32 value_2 = length;
    ((Net_ *)self)->packet.put((const void *)value, value_2);
    ;
    if (seat != -1) {
        s16 sender = *(s16 *)(seat * 768 + self + 2004);
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
            return;
        }
        s32 n, p;
        if (*(s16 *)(self + seat * 2 + 0x380a) > 0 && (((((((n = *(s32 *)(self + 0x3802))))))), ((((((p = *(s32 *)packet_2)))))), ((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender)) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)message_text, (u32)error_format, version_text(), (s32)file_name_5, (s32)file_type_6, 3188);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
    } else {
        s32 seat_row = self + 2004;
        s32 depth_slot = self + 0x380a;
        for (s32 seats_left = 16; seats_left != 0; seats_left--) {
            if (*(s16 *)depth_slot > 0) {
                s16 other_sender = *(s16 *)seat_row;
                if (other_sender == 0) {
                    ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, packet_2);
                } else {
                    s32 n2 = *(s32 *)(self + 0x3802); s32 value_3 = *(s32 *)packet_2; if (((T *)*(s32 *)(self + 0x3840))->send_packet(value_3, n2, other_sender) == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 3212);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    }
                }
            }
            depth_slot += 2;
            seat_row += 768;
        }
    }
}
