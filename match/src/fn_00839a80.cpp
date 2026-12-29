#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u8 scratch[536];
    A1 frame;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 shortlist_manager_source[];  // g_00a825a4
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
u32 shut_down_game();  // fn_005cc7d0
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
struct T {
    Date copy_date(u16 *);  // fn_00417c10
    u32 *fn_00839a80(u32);  // init
    void build_transfer_lists(s32);  // fn_00839e60
    void fn_0083a9d0(u32);  // load
};

u32 *T::fn_00839a80(u32 arg)
{
    u32 *self = (u32 *)this;
    s32 i;
    u32 SELF = (u32)self;
    u32 p = allocate(*(u32 *)club_count * 9u);
    *(u32 *)(SELF + 0xdc) = p;
    if (p == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)shortlist_manager_source, 0u, 0u, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x54u);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0u;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(0xffffffffu);
    }
    for (i = 0; i < 0x20; i++) {
        *(u32 *)(SELF + 0x18u + (u32)i * 4u) = 0;
    }
    if (arg != 0) {
        ((T *)(void *)self)->fn_0083a9d0(arg);
    } else {
        for (i = 0; i < (s32)*(u32 *)club_count; i++) {
            *(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) = (u32)(u64)allocate(0x5c8u);
            if (*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)shortlist_manager_source, 0u, 0u, (void *)file_name_1, (void *)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x6fu);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0u;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(0xffffffffu);
            }
            *(u8 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 4u) = 0;
            *(u16 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 5u) = *(u16 *)(*(u32 *)clubs + (u32)i * 0x245u + 0x80u);
            *(u8 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 8u) = 0;
            for (s32 j = 0; j < 0x5c8; j += 0x25) {
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j) = 0xb;
                *(u16 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 1u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 3u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 7u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0xbu) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0xfu) = 0xffffffffu;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x13u) = 0xffffffffu;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) |= 0x1eu;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x17u) = 0xffffffffu;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) &= 0xfeu;
                *(s8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x23u) = -1;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) &= 0xdfu;
                ;
                ;
                ((T *)(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x1bu))->copy_date((u16 *)(u32)&(Date(1u, 0x7cdu)));
            }
        }
        *(u32 *)(SELF + 8u) = 0;
        *(u32 *)(SELF + 0xcu) = 0;
        *(u32 *)(SELF + 0x10u) = 0;
        *(u32 *)(SELF + 0x14u) = 0;
        *(u32 *)SELF = 0;
        *(u32 *)(SELF + 4u) = 0;
        ((T *)(void *)self)->build_transfer_lists(1);
    }
    return self;
}
