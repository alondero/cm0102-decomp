#include "game.h"

u32 League::pick_division_clubs_ita_ser_b()
{
    u32 self = (u32)this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    *(u16 *)(self + 0x3e) = 0x14;
    allocation = (char *)allocate(0x49c);
    u32 scanned = 0;
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (allocation == 0) {
        split_path(ita_ser_b_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x19d);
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
                group = (Competition *)*(u32 *)&ITALIAN_SERIE_B;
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
    allocation = ((League *)self)->get_prize_pool(0x11170);
    *(u32 *)(self + 0x28) = (u32)allocation;
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
