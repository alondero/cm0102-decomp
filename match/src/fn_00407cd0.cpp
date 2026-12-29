#include "game.h"

u32 League::pick_league_clubs_arg_second()
{
    u32 self = (u32)this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *pointer;
    u32 id;
    Club *holder;
    Competition *competition;
    u8 count = 0;
    *(u16 *)(self + 0x3e) = 25;
    allocation = (char *)allocate(0x5c3);
    u32 scanned = 0;
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (allocation == 0) {
        split_path(arg_second_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x247);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return 0;
    }
    u32 total = *(u32 *)&club_count;
    club = clubs;
    if ((s32)total > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                pointer = club->reserve_division;
                if (pointer != 0) {
                    id = *(u32 *)nation;
                    u32 selected = *(u32 *)&ARGENTINE_SECOND_DIVISION;
                    if (id == selected) {
                        ((League *)self)->set_table_entry(count++, club, 0, 0);
                        if ((u16)(s16)(s8)count == *(u16 *)(self + 0x3e)) {
                            break;
                        }
                    }
                }
            }
            total = *(u32 *)&club_count;
            scanned++;
            club++;
        } while ((s32)(s16)scanned < (s32)total);
        if (count == 24) {
            id = *(u32 *)&HURACAN_DE_TRES_ARROYOS;
            holder = clubs;
            pointer = (Competition *)&holder[id].division;
            competition = (Competition *)*(u32 *)(self + 4);
            if (*(u32 *)pointer != (u32)competition) {
                *(u32 *)pointer = (u32)competition;
                id = *(u32 *)&HURACAN_DE_TRES_ARROYOS;
                holder = clubs;
                club = &holder[id];
                ((League *)self)->set_table_entry(24, club, 0, 0);
                count = 25;
            }
        }
    }
    if ((u16)(s16)(s8)count != *(u16 *)(self + 0x3e)) {
        return 0;
    }
    *(u32 *)(self + 0x28) = 0;
    *(u8 *)(self + 0xe1) = 2;
    return 1;
}
