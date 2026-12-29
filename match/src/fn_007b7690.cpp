#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 report_list[];  // g_00b74438
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Big;
struct Reg { void fn_0068d0d0(Big *, s16); void fn_0068d1f0(Big *); };
struct Big {
    u8 data[0x51a8];
    Big(const Big &o) { *this2() = *o.c(); ((Reg *)report_list)->fn_0068d0d0(this, 4); }
    ~Big() { ((Reg *)report_list)->fn_0068d1f0(this); }
    struct Raw { u8 d[0x51a8]; };
    Raw *this2() { return (Raw *)data; }
    const Raw *c() const { return (const Raw *)data; }
};
struct T {
    void fn_0068d0d0(s32, s16);  // append_item
    void fn_0068d1f0(s32);  // remove_matching_item
    void copy_search(s32);  // fn_007b7690
};

void T::copy_search(s32 source)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 494) != 0) {
        free_memory(*(s32 *)(self + 494));
        *(s32 *)(self + 494) = 0;
    }
    if (*(Big **)(self + 368) != 0) {
        delete *(Big **)(self + 368);
        *(s32 *)(self + 368) = 0;
    }
    memcpy((s32 *)self, (s32 *)source, 688);
    if (*(s32 *)(self + 498) > 0) {
        *(s32 *)(self + 494) = allocate(*(s32 *)(self + 498) * 45);
        if (*(s32 *)(self + 494) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 0x127f);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (*(s32 *)(self + 502) > 0) {
            memcpy((s32 *)*(s32 *)(self + 494), (s32 *)*(s32 *)(source + 494), *(s32 *)(self + 502) * 45);
        }
    }
    if (*(s32 *)(self + 368) != 0) {
        *(Big **)(self + 368) = new Big(**(Big **)(source + 368));
    }
}
