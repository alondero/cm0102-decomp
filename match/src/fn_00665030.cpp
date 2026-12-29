#include "game.h"

u32 League::collect_division_clubs_jap_j2()
{
    u32 self = (u32)this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    u8 selected = 0;
    *(u16 *)(self + 0x3e) = 12;
    allocation = (char *)allocate(0x2c4);
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (allocation == 0) {
        split_path(jap_j2_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x13a);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return 0;
    }
    u32 count = *(u32 *)&club_count;
    club = clubs;
    u32 row = 0;
    if ((s32)count > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                u32 id = *(u32 *)nation;
                u32 target = *(u32 *)&JAPANESE_J_LEAGUE_2;
                if (id == target) {
                    if ((s16)(s8)selected < (s16)*(u16 *)(self + 0x3e)) {
                        ((League *)self)->set_table_entry(selected++, club, 0, 0);
                    } else {
                        club->division = 0;
                    }
                }
            }
            count = *(u32 *)&club_count;
            row++;
            club++;
        } while ((s32)(s16)row < (s32)count);
    }
    return (s16)(s8)selected == (s16)*(u16 *)(self + 0x3e);
}
