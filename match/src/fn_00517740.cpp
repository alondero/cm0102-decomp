#include "game.h"

u32 CroCup::get_round_schedule(u8 mode, u32 count_out, u32 zero_out, u32 optional_out)
{
    u32 self = (u32)this;
    u32 scratch[128];
    if (mode == 0xff) {
        u32 optional_pointer = optional_out;
        if (optional_pointer != 0) {
            *(u32 *)optional_pointer = 0;
        }
        *(u16 *)count_out = 6;
        *(u16 *)zero_out = 0;
        u32 p = allocate(0x270);
        if (p == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(cro_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x99);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
        } else {
            set_round_day(p, 0, 0x10, 6, 0, 4, (u32)(s32)(s16)*(u16 *)(self + 0x40));
            set_round_dates_with_time(p, 0, 0xf, 7, 0, 6, 1, (u32)(s32)(s16)*(u16 *)(self + 0x40), 0);
            *(u16 *)(p + 7) = 0xe6;
            *(u16 *)(p + 9) = 0;
            *(u16 *)(p + 0xb) = 0;
            *(u16 *)(p + 0xd) = 1;
            *(u8 *)(p + 0x17) = 4;
            *(u16 *)(p + 0x18) = 0x20;
            *(u16 *)(p + 0x1a) = 0x10;
            *(u16 *)(p + 0x1c) = 0x20;
            *(u16 *)(p + 0xf) = 0;
            *(u16 *)(p + 0x1e) = 0;
            *(u8 *)(p + 0x20) = 0;
            *(u8 *)(p + 0x21) = 1;
            *(u8 *)(p + 0x22) = 0;
            *(u32 *)(p + 0x5c) = 0;
            *(u32 *)(p + 0x60) = 0xffffffffu;
            *(u32 *)(p + 100) = 0;
            set_round_day(p, 1, 0x14, 7, 0, 4, (u32)(s32)(s16)*(u16 *)(self + 0x40));
            set_round_dates_with_time(p, 1, 0x16, 8, 0, 2, 2, (u32)(s32)(s16)*(u16 *)(self + 0x40), 0);
            *(u16 *)(p + 0x6f) = 10;
            *(u16 *)(p + 0x71) = 1;
            *(u16 *)(p + 0x73) = 0;
            *(u16 *)(p + 0x75) = 1;
            *(u8 *)(p + 0x7f) = 4;
            *(u16 *)(p + 0x80) = 0x20;
            *(u16 *)(p + 0x82) = 0x10;
            *(u16 *)(p + 0x84) = 0x10;
            *(u16 *)(p + 0x77) = 0;
            *(u16 *)(p + 0x86) = 0x20;
            *(u8 *)(p + 0x88) = 0;
            *(u8 *)(p + 0x89) = 1;
            *(u8 *)(p + 0x8a) = 0;
            *(u32 *)(p + 0xc4) = 0;
            *(u32 *)(p + 200) = 0xffffffffu;
            *(u32 *)(p + 0xcc) = 0;
            set_round_day(p, 2, 0x18, 8, 0, 4, (u32)(s32)(s16)*(u16 *)(self + 0x40));
            set_round_dates_with_time(p, 2, 0x1b, 9, 0, 2, 2, (u32)(s32)(s16)*(u16 *)(self + 0x40), 0);
            *(u16 *)(p + 0xd7) = 0x14;
            *(u16 *)(p + 0xd9) = 2;
            *(u16 *)(p + 0xdb) = 0;
            *(u16 *)(p + 0xdd) = 1;
            *(u16 *)(p + 0xdf) = 0;
            *(u8 *)(p + 0xe7) = 4;
            *(u16 *)(p + 0xe8) = 0x10;
            *(u16 *)(p + 0xea) = 8;
            *(u16 *)(p + 0xec) = 0;
            *(u16 *)(p + 0xee) = 0;
            *(u8 *)(p + 0xf0) = 0;
            *(u8 *)(p + 0xf1) = 1;
            *(u8 *)(p + 0xf2) = 0;
            *(u32 *)(p + 300) = 0;
            *(u32 *)(p + 0x130) = 0xffffffffu;
            *(u32 *)(p + 0x134) = 0;
            set_round_day(p, 3, 0x1d, 9, 0, 4, (u32)(s32)(s16)*(u16 *)(self + 0x40));
            set_round_dates_with_time(p, 3, 7, 10, 0, 2, 2, (u32)(s32)(s16)*(u16 *)(self + 0x40), 0);
            *(u16 *)(p + 0x13f) = 0x78;
            *(u16 *)(p + 0x141) = 3;
            *(u16 *)(p + 0x143) = 0;
            *(u16 *)(p + 0x145) = 0;
            *(u16 *)(p + 0x147) = 1;
            *(u8 *)(p + 0x14f) = 4;
            *(u16 *)(p + 0x150) = 8;
            *(u16 *)(p + 0x152) = 4;
            *(u16 *)(p + 0x154) = 0;
            *(u16 *)(p + 0x156) = 0;
            *(u8 *)(p + 0x158) = 0;
            *(u8 *)(p + 0x159) = 2;
            *(u8 *)(p + 0x15a) = 0xe;
            *(u32 *)(p + 0x194) = 0;
            *(u32 *)(p + 0x198) = 0xffffffffu;
            *(u32 *)(p + 0x19c) = 0;
            set_round_day(p, 4, 0x17, 10, 0, 4, (u32)(s32)(s16)*(u16 *)(self + 0x40));
            set_round_dates_with_time(p, 4, 0x14, 2, 1, 2, 2, (u32)(s32)(s16)*(u16 *)(self + 0x40), 0);
            *(u16 *)(p + 0x1a7) = 0x82;
            *(u16 *)(p + 0x1a9) = 4;
            *(u16 *)(p + 0x1ab) = 0;
            *(u16 *)(p + 0x1ad) = 0;
            *(u16 *)(p + 0x1af) = 3;
            *(u8 *)(p + 0x1b7) = 4;
            *(u16 *)(p + 0x1b8) = 4;
            *(u16 *)(p + 0x1ba) = 2;
            *(u16 *)(p + 0x1bc) = 0;
            *(u16 *)(p + 0x1be) = 0;
            *(u8 *)(p + 0x1c0) = 0;
            *(u8 *)(p + 0x1c1) = 2;
            *(u8 *)(p + 0x1c2) = 0xe;
            *(u32 *)(p + 0x1fc) = 0;
            *(u32 *)(p + 0x200) = 0xffffffffu;
            *(u32 *)(p + 0x204) = 0;
            set_round_day(p, 5, 4, 3, 1, 3, (u32)(s32)(s16)*(u16 *)(self + 0x40));
            set_round_dates_with_time(p, 5, 0x18, 4, 1, 2, 2, (u32)(s32)(s16)*(u16 *)(self + 0x40), 0);
            *(u16 *)(p + 0x222) = 1;
            *(u16 *)(p + 0x217) = 1;
            *(u16 *)(p + 0x20f) = 0x96;
            *(u16 *)(p + 0x211) = 5;
            *(u16 *)(p + 0x213) = 0;
            *(u16 *)(p + 0x215) = 0;
            *(u8 *)(p + 0x21f) = 6;
            *(u16 *)(p + 0x220) = 2;
            *(u16 *)(p + 0x224) = 0;
            *(u16 *)(p + 0x226) = 0;
            *(u8 *)(p + 0x228) = 0;
            *(u8 *)(p + 0x229) = 2;
            *(u8 *)(p + 0x22a) = 7;
            *(u32 *)(p + 0x264) = 0;
            *(u32 *)(p + 0x268) = 0xffffffffu;
            *(u32 *)(p + 0x26c) = 0;
            return p;
        }
    }
    return 0;
}
