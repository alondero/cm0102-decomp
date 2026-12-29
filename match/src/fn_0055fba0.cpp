#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 outgoing_packet_buffer[];  // g_00ae2908
extern "C" u8 g_00ae290c[];
extern "C" u8 g_00ae2910[];
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void set_up_area(s32, s32, u16, s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_00402ac0
    s16 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void write_byte(u8);  // fn_00560140
    void write_word(u16);  // fn_005601e0
    void write_short(u16);  // fn_00560290
    void fn_00560340(s32);  // write_long
    void add_area_to_order(s16);  // fn_005603e0
    void write_sized_block(s32, s16);  // fn_00569540
};

;
struct Buf { u8 *p; s32 n; u32 size; void put16(s16 v) { if ((u32)(n + 2) > size) { u8 file_name[256]; u8 file_type[256]; split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type); print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 134); show_message((u32)error_title, (u32)message_text, 0); *(s32 *)left_button_down = 0; } else { *(s16 *)(p + n) = v; n += 2; } } __forceinline void put8(s8 v) { if ((u32)(n + 1) > size) { u8 file_name[256]; u8 file_type[256]; split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type); print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 138); show_message((u32)error_title, (u32)message_text, 0); *(s32 *)left_button_down = 0; } else { *(s8 *)(p + n) = v; n += 1; } } void putb(s8 v) { if ((u32)(n + 1) > size) { u8 file_name[256]; u8 file_type[256]; split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type); print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 133); show_message((u32)error_title, (u32)message_text, 0); *(s32 *)left_button_down = 0; } else { *(s8 *)(p + n) = v; n += 1; } } void put(const void *s, s16 len) { ((T *)this)->write_word(len); memcpy((s32 *)(p + n), (s32 *)s, len); n += len; } };
inline void put2(const void *s, u32 l) { memcpy((s32 *)(((Buf *)outgoing_packet_buffer)->p + ((Buf *)outgoing_packet_buffer)->n), (s32 *)s, l); }
s16 T::draw_text(s32 left, s32 top, s32 right, s32 bottom, u8 rows, s32 row_data, u8 columns, s32 column_data, s32 flags, s16 colour, s16 font)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    ((Buf *)outgoing_packet_buffer)->put16(left);
    ((Buf *)outgoing_packet_buffer)->put16(top);
    ((Buf *)outgoing_packet_buffer)->put16(right);
    ((Buf *)outgoing_packet_buffer)->put16(bottom);
    ((Buf *)outgoing_packet_buffer)->put8(rows);
    ((Buf *)outgoing_packet_buffer)->putb(row_data != 0);
    if (row_data != 0) {
        ((Buf *)outgoing_packet_buffer)->put((const void *)row_data, rows);
    }
    ((Buf *)outgoing_packet_buffer)->put8(columns);
    ((T *)(u32)outgoing_packet_buffer)->write_byte((s8)(column_data != 0));
    if (column_data != 0) {
        ((T *)(u32)outgoing_packet_buffer)->write_sized_block(column_data, columns);
    }
    ((T *)(u32)outgoing_packet_buffer)->fn_00560340(flags);
    ((T *)(u32)outgoing_packet_buffer)->write_short(colour);
    ((T *)(u32)outgoing_packet_buffer)->write_word(font);
    s16 value = *(s16 *)(self + 0x12e99e);
    if (value >= 249) {
        *(s32 *)(self + 0x12f54d) = 1;
        return -1;
    }
    memset((s32 *)((*(s16 *)(self + 0x12e99e))++ * 3057 + self + 4), 0, 3057);
    ((T *)(*(s16 *)(self + 0x12e99e) * 3057 + self - 3053))->set_up_area(self + 4, self + 0xba95e, (s16)(*(s16 *)(self + 0x12e99e) - 1), left, top, right, bottom, rows, row_data, columns, column_data, flags, colour, font);
    ((T *)self)->add_area_to_order((s16)(*(s16 *)(self + 0x12e99e) - 1));
    return *(s16 *)(self + 0x12e99e) - 1;
}
