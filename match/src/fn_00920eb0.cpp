#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 League::setup_entrant_table()
{
    u32 self = (u32)this;
    u32 scratch_0[1];
    u32 scratch_4[2];
    char scratch_c[256];
    char scratch_10c[256];
    Club *omitted;
    char *allocation;
    Nation *nation;
    Continent *region;
    Club *club;
    scratch_0[0] = 0xffffffffu;
    scratch_4[0] = 0xffffffffu;
    u8 found = 0;
    host_countries->get_host_nations(*(u32 *)&FIFA_WORLD_CUP, (s16)(u16)(*(u16 *)(self + 0x40) + 2), (s32)scratch_0, (s32)scratch_4, 1);
    omitted = get_latest_placed_club(&competitions[*(u32 *)&FIFA_WORLD_CUP], 0);
    scratch_4[1] = (u32)omitted;
    *(u16 *)(self + 0x3e) = (u16)(10 - (s32)(s8)*(u8 *)(self + 0xee));
    allocation = (char *)allocate((u32)(s32)(s16)(u16)(10 - (s32)(s8)*(u8 *)(self + 0xee)) * 59);
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (!allocation) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_south_american_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x204);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return 0;
    }
    u32 total = *(u32 *)&nation_count;
    nation = (Nation *)*(u32 *)g_00ae23a8;
    u32 scanned = 0;
    if ((s32)total > 0) {
        do {
            region = nation->continent;
            if (region) {
                u32 id = *(u32 *)region;
                u32 target = *(u32 *)&SOUTH_AMERICA;
                if (id == target && (s16)(s8)found < (s16)*(u16 *)(self + 0x3e)) {
                    club = get_national_team(nation);
                    id = *(u32 *)nation;
                    u32 a = scratch_0[0];
                    if (id != a && id != scratch_4[0] && (u32)club != scratch_4[1]) {
                        ((League *)self)->set_table_entry(found++, club, 0, 0);
                    }
                }
            }
            total = *(u32 *)&nation_count;
            ++scanned;
            nation++;
        } while ((s32)(s16)scanned < (s32)total);
    }
    return (u16)(s16)(s8)found == *(u16 *)(self + 0x3e);
}
