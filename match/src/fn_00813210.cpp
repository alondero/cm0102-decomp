#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 search_screens_source[];  // g_00a7e840
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Part { void fn_00806450(); };
struct Entry { u8 body[0x99]; Entry() { ((Part *)this)->fn_00806450(); } };
void draw_filter_screen();  // fn_008133a0
void click_filter_screen();  // fn_00818100
struct T {
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

void fn_00813210(s32 a1)
{
    u8 frame[4];
    s8 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)search_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x100c);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)screens)->open_page((u32)draw_filter_screen, (u32)click_filter_screen, 1, 0, 0) != 0) {
        v2 = (u32)new Entry;
        memcpy((s32 *)v2, (s32 *)(*(s8 *)a1 * 688 + a1 + 507), 153);
        v1 = *(s8 *)(*(s8 *)a1 * 688 + a1 + 676);
        ((T *)(u32)screens)->set_page_value(0, a1, 0);
        ((T *)(u32)screens)->set_page_value(1, v2, 0);
        ((T *)(u32)screens)->set_page_value(2, v1, 0);
    }
}
