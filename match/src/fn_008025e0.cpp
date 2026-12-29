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
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void create_progress_bar(s32, s8, s32, s32);  // fn_008025e0
    s32 play_sound_file(s8, s32, s32);  // fn_0084cbc0
    void set_sound_volume(s32, s32);  // fn_0084ccc0
};

void T::create_progress_bar(s32 out_slot, s8 kind, s32 title, s32 flags)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 slots[2];
    *(s8 *)out_slot = -1;
    if (*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004) == 0) {
        if (*(s32 *)sound_manager != 0) {
            slots[1] = ((T *)*(s32 *)sound_manager)->play_sound_file(kind, title, flags);
            *(s8 *)out_slot = slots[1];
            ((T *)*(s32 *)sound_manager)->set_sound_volume(slots[1], 100);
            return;
        }
    } else {
        { u8 *at = (u8 *)(self + 0x3802); *(s32 *)at = 0; }
        ((Packet *)(self + 0x37fe))->w133(10);
        ((Packet *)(self + 0x37fe))->w137(out_slot);
        ((Packet *)(self + 0x37fe))->w133(kind);
        ((Packet *)(self + 0x37fe))->w133(flags);
        s16 len = strlen((s8 *)title) + 1;
        ((Packet *)(self + 0x37fe))->w134(len);
        ((Packet *)(self + 0x37fe))->put((const void *)title, len);
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)(self + 0x37fe);
        ;
        if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004)) == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)scrman_source_2, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)message_text, (u32)error_format, version_text(), (s32)file_name_9, (s32)file_type_10, 2992);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}
