#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    void free_scratch_buffer();  // fn_0055f270
    void disconnect_client(s16);  // fn_0077ac00
    void send_packet(s32, s32, s32);  // fn_0077ac30
    void close_network_seats();  // fn_007fc690
    void close_player_seat(s32, s32);  // fn_007ff990
};

void T::close_network_seats()
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (*(s32 *)(self + 0x3840) != 0) {
        ((T *)(self + 0x132ea5))->free_scratch_buffer();
        if (*(s32 *)(self + 0x3830) != 0) {
            *(s32 *)(self + 0x3830) = 0;
            *(s32 *)(self + 0x3802) = 0;
            ((Packet *)(self + 0x37fe))->w133(4);
            ((T *)*(s32 *)(self + 0x3840))->send_packet(*(s32 *)(self + 0x37fe), *(s32 *)(self + 0x3802), 0);
            s32 depth_slot = self + 0x380c;
            s32 seat_row = self + 2772;
            for (s32 seats_left = 15; seats_left != 0; seats_left--) {
                if (*(s16 *)depth_slot > 0) {
                    do {
                        ((T *)self)->close_player_seat(*(s32 *)(seat_row + 2), -1);
                        ((T *)*(s32 *)(self + 0x3840))->disconnect_client(*(s16 *)seat_row);
                    } while (*(s16 *)depth_slot > 0);
                }
                depth_slot += 2;
                seat_row += 768;
            }
        }
    }
}
