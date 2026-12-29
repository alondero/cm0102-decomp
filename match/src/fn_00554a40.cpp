#include "game.h"

u32 League::pick_division_clubs_den_second()
{
    u32 self = (u32)this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    *(u16 *)(self + 0x3e) = 0x10;
    allocation = (char *)allocate(0x3b0);
    u32 scanned = 0;
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (allocation == 0) {
        split_path(den_second_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x149);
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
                group = (Competition *)*(u32 *)&DANISH_SECOND_DIVISION;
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
    allocation = ((League *)self)->get_prize_pool(0x1388);
    *(u32 *)(self + 0x28) = (u32)allocation;
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
