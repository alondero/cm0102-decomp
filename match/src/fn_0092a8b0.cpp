#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 UEFA_CUP[];  // g_009cf6f0
extern "C" u8 AFRICA[];  // g_009cfa08
extern "C" u8 ASIA[];  // g_009cfa0c
extern "C" u8 EUROPE[];  // g_009cfa10
extern "C" u8 NORTH_AMERICA[];  // g_009cfa14
extern "C" u8 OCEANIA[];  // g_009cfa18
extern "C" u8 SOUTH_AMERICA[];  // g_009cfa1c
extern "C" u8 world_club_champ_source[];  // g_00ad5764
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 host_countries[];  // g_00b5e134
extern "C" u8 left_button_down[];  // g_00b67a34
u32 show_message(u32, u32, u32);  // fn_005e8290
u32 random_below(u32);  // fn_0090cfc0
u32 version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, u32, u32);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct T {
    u8 get_host_nations(u32, u16, u32, u32, u32);  // fn_005fa730
    u32 collect_entrants_world_club_champ();  // fn_0092a8b0
    u32 pick_continent_club(u32, u32, u32, u32, u32);  // fn_0092ae60
};

u32 T::collect_entrants_world_club_champ()
{
    u32 self = (u32)this;
    u8 scratch_0[4];
    u8 scratch_4[4];
    u8 scratch_8[256];
    u8 scratch_108[256];
    *(u32 *)(self + 0xf2) = 12;
    u32 eax = allocate(0x30);
    *(u32 *)(self + 0xee) = eax;
    if (eax == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)world_club_champ_source, 0, 0, (u32)file_name, (u32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x3fb);
            show_message((u32)error_title, (u32)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return 0;
    }
    if (((T *)*(u32 *)host_countries)->get_host_nations(*(u32 *)*(u32 *)(self + 4), *(u16 *)(self + 0x40), (u32)scratch_0, (u32)scratch_4, 1) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)world_club_champ_source, 0, 0, (u32)file_name_1, (u32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x402);
            show_message((u32)error_title, (u32)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        *(u32 *)scratch_0 = random_below(*(u32 *)nation_count);
    }
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 0 * 4) = ((T *)self)->pick_continent_club(*(u32 *)AFRICA, 0xffffffffu, *(u32 *)(self + 0xee), 0, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 1 * 4) = ((T *)self)->pick_continent_club(*(u32 *)AFRICA, 0xffffffffu, *(u32 *)(self + 0xee), 1, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 2 * 4) = ((T *)self)->pick_continent_club(*(u32 *)ASIA, 0xffffffffu, *(u32 *)(self + 0xee), 2, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 3 * 4) = ((T *)self)->pick_continent_club(*(u32 *)ASIA, 0xffffffffu, *(u32 *)(self + 0xee), 3, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 4 * 4) = ((T *)self)->pick_continent_club(*(u32 *)EUROPE, 0xffffffffu, *(u32 *)(self + 0xee), 4, 0xffffffffu);
    } while (0);
    *(u32 *)(*(u32 *)(self + 0xee) + 0x14) = ((T *)self)->pick_continent_club(*(u32 *)EUROPE, 0xffffffffu, *(u32 *)(self + 0xee), 5, *(u32 *)UEFA_CUP);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 6 * 4) = ((T *)self)->pick_continent_club(*(u32 *)NORTH_AMERICA, 0xffffffffu, *(u32 *)(self + 0xee), 6, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 7 * 4) = ((T *)self)->pick_continent_club(*(u32 *)NORTH_AMERICA, 0xffffffffu, *(u32 *)(self + 0xee), 7, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 8 * 4) = ((T *)self)->pick_continent_club(*(u32 *)OCEANIA, 0xffffffffu, *(u32 *)(self + 0xee), 8, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 9 * 4) = ((T *)self)->pick_continent_club(*(u32 *)SOUTH_AMERICA, 0xffffffffu, *(u32 *)(self + 0xee), 9, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)(*(u32 *)(self + 0xee) + 10 * 4) = ((T *)self)->pick_continent_club(*(u32 *)SOUTH_AMERICA, 0xffffffffu, *(u32 *)(self + 0xee), 10, 0xffffffffu);
    } while (0);
    *(u32 *)(*(u32 *)(self + 0xee) + 0x2c) = ((T *)self)->pick_continent_club(0xffffffffu, *(u32 *)scratch_0, *(u32 *)(self + 0xee), 11, 0xffffffffu);
    return 1;
}
