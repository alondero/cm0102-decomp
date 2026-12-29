#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 network_packet[];  // g_00ae28f8
extern "C" u8 packet_cursor[];  // g_00ae28fc
extern "C" u8 packet_length[];  // g_00ae2900
extern "C" u8 remote_player[];  // g_00ae2914
extern "C" u8 g_00ca72f5[];
struct T {
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_value_pair_packet(s16, s32);  // fn_00800330
};

void T::send_value_pair_packet(s16 first, s32 second)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    u32 value = *(u32 *)packet_length;
    *(s32 *)packet_cursor = 0;
    if (value < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)*(s32 *)network_packet = 15;
        *(s32 *)packet_cursor += 1;
    }
    s32 unused_3 = *(s32 *)packet_cursor;
    ((Packet *)network_packet)->w134(first);
    s32 unused_4 = *(s32 *)packet_cursor;
    ((Packet *)network_packet)->w136(second);
    if (*(s32 *)(self + 2044) == (u32)g_00ca72f5 && ((T *)*(s32 *)(self + 0x3840))->send_packet(*(s32 *)network_packet, *(s32 *)packet_cursor, *(s16 *)remote_player) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 2571);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
}
