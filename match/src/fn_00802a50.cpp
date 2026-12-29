#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 sound_manager[];  // g_00dd7eec
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
struct T {
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void close_progress_bar(s32);  // fn_00802a50
    void release_all_sounds();  // fn_0084cb10
    void release_sound(s32);  // fn_0084cb70
};

#pragma pack(push, 1)
struct Slots { s32 slot[10]; };
struct Net_ { u8 pad[0x37fe]; Packet packet; u8 gap[0x382a - 0x380a]; s16 row; u8 gap2[0x26250a - 0x382c]; Slots table[16]; };
#pragma pack(pop)
void T::close_progress_bar(s32 slot)
{
    s32 self = (s32)this;
    if (*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004) == 0) {
        if ((s8)slot == -1) {
            if (*(s32 *)sound_manager != 0) {
                ((T *)*(s32 *)sound_manager)->release_all_sounds();
            }
        } else if (*(s32 *)sound_manager != 0) {
            ((T *)*(s32 *)sound_manager)->release_sound(slot);
        }
    } else {
        ((Net_ *)self)->packet.n = 0;
        ((Net_ *)self)->packet.w133(11);
        ((Net_ *)self)->packet.w133(slot);
        s32 n = ((Net_ *)self)->packet.n; s32 p = (s32)((Net_ *)self)->packet.p; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004)) == 0) {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)scrman_source_2, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 3043);
            s32 z24;
            z24 = (u32)error_title;
            show_message(z24, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
    if ((s8)slot == -1) {
        for (s8 i = 0; i < 10; i++) ((Net_ *)self)->table[((Net_ *)self)->row].slot[i] = 0;
    } else {
        ((Slots *)(self + 0x26250a))[*(s16 *)(self + 0x382a)].slot[(s8)slot] = 0;
    }
}
