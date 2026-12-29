#include "match.h"
#include "classes.h"
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

extern "C" s32 *memcpy(s32 *, s32 *, u32);

struct Packet {
    u8 *p;
    s32 n;
    u32 size;
    __forceinline void w133(s8 v) {
        if ((u32)(n + sizeof(s8)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 133);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s8 *)at = v;
            n += sizeof(s8);
        }
    }
    __forceinline void w134(s16 v) {
        if ((u32)(n + sizeof(s16)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 134);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s16 *)at = v;
            n += sizeof(s16);
        }
    }
    __forceinline void w141(s32 v) {
        if ((u32)(n + sizeof(s32)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 141);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            u8 *at = p + n;
            *(s32 *)at = v;
            n += sizeof(s32);
        }
    }
    void put(const void *s, u32 len) {
        memcpy((s32 *)(p + n), (s32 *)s, len);
        n += len;
    }
};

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
    s32 send_packet(s32, s32, s16);  // fn_0077ac30
    void send_control_number(s16, s32);  // fn_00800580
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::send_control_number(s16 control, s32 value)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (control != -1) {
        ((Net_ *)this)->packet.n = 0;
        ((Net_ *)this)->packet.w133(8);
        ((Net_ *)this)->packet.w134(control);
        ((Net_ *)this)->packet.w133(0);
        ((Net_ *)this)->packet.w141(value);
        ;
        s16 sender = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); s32 row = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        if (sender == 0) {
            ((T *)(self + 0x3844))->receive_screen_message(*(s32 *)(self + 0x3840), 0, self + 0x37fe);
            return;
        }
        if (*(s32 *)(*(s32 *)(row + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->receive_screen_message(*(s32 *)(self + 0x3840), 0, self + 0x37fe);
            return;
        }
        s32 n = ((Net_ *)this)->packet.n; s32 p = (s32)((Net_ *)this)->packet.p; if (((T *)*(s32 *)(self + 0x3840))->send_packet(p, n, sender) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)scrman_source_2, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_7, (s32)file_type_8, 2606);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
    }
}
