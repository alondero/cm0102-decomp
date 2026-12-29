#include "game.h"

u32 League::select_league_clubs_fin_first()
{
    u32 self = (u32)this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *competition;
    u8 selected = 0;
    *(u16 *)(self + 0x3e) = 10;
    allocation = (char *)allocate(0x24e);
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (allocation == 0) {
        split_path(fin_first_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x1ad);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return 0;
    }
    u32 count = *(u32 *)&club_count;
    club = clubs;
    u32 index = 0;
    if ((s32)count > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                competition = club->reserve_division;
                if (competition != 0) {
                    u32 id = *(u32 *)nation;
                    u32 target = *(u32 *)&FINNISH_FIRST_DIVISION;
                    if (id == target) {
                        id = *(u32 *)competition;
                        target = *(u32 *)&FINNISH_FIRST_DIVISION_NORTH;
                        if (id == target) {
                            ((League *)self)->set_table_entry(selected++, club, 0, 0);
                            if ((s16)(s8)selected == (s16)*(u16 *)(self + 0x3e)) {
                                break;
                            }
                        }
                    }
                }
            }
            count = *(u32 *)&club_count;
            index++;
            club++;
        } while ((s32)(s16)index < (s32)count);
    }
    return (s16)(s8)selected == (s16)*(u16 *)(self + 0x3e);
}
