#include "game.h"

u32 League::select_league_clubs_fin_prm()
{
    u32 self = (u32)this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    *(u16 *)(self + 0x3e) = 0xc;
    allocation = (char *)allocate(0x2c4);
    u32 scanned = 0;
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (allocation == 0) {
        split_path(fin_prm_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x157);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return 0;
    }
    s32 total = club_count;
    club = clubs;
    if (total > 0) {
        do {
            candidate = club->division;
            if (candidate != 0) {
                candidate = (Competition *)*(u32 *)candidate;
                group = (Competition *)*(u32 *)&FINNISH_PREMIER_DIVISION;
                if (candidate == group) {
                    ((League *)self)->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == *(s16 *)(self + 0x3e)) {
                        break;
                    }
                }
            }
            total = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < total);
    }
    if ((s16)(s8)selected != *(s16 *)(self + 0x3e)) {
        return 0;
    }
    allocation = ((League *)self)->get_prize_pool(0x88b8);
    *(u32 *)(self + 0x28) = (u32)allocation;
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
